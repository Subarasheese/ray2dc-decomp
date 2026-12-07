/* The title's sequenced music cue, played from the disc's original PCM clips. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "port.h"
#include "sound.h"

extern const char *port_data_dir;

enum {
    TITLE_CUE = 0x0059005A,
    TITLE_CLIPS = 10,
    MUSIC_RATE = 22050,
    SECTOR_SIZE = 2048,
    ENTRY_SIZE = 44,
    FRAME_SIZE = 4,
};

static struct {
    uint8_t *archive;
    const uint8_t *pcm[TITLE_CLIPS];
    size_t frames[TITLE_CLIPS];
    unsigned clip;
    size_t frame;
    struct voice *voice;
} music;

static uint16_t le16(const uint8_t *p)
{
    return p[0] | (uint16_t)p[1] << 8;
}

static uint32_t le32(const uint8_t *p)
{
    return le16(p) | (uint32_t)le16(p + 2) << 16;
}

static uint8_t *read_title_archive(size_t *size)
{
    char path[1024];
    int len = snprintf(path, sizeof path, "%s/DCDATA/SOUND/MUSIC/MM.DCZ", port_data_dir);
    if (len < 0 || (size_t)len >= sizeof path)
        return NULL;
    FILE *file = fopen(path, "rb");
    if (!file)
        return NULL;
    uint8_t *archive = NULL;
    long length;
    if (fseek(file, 0, SEEK_END) == 0 && (length = ftell(file)) >= 16 &&
        fseek(file, 0, SEEK_SET) == 0) {
        *size = (size_t)length;
        archive = malloc(*size);
        if (archive && fread(archive, 1, *size, file) != *size) {
            free(archive);
            archive = NULL;
        }
    }
    fclose(file);
    return archive;
}

static int read_title_clips(const uint8_t *archive, size_t size)
{
    size_t count = le32(archive + 8);
    if (count > (size - 16) / ENTRY_SIZE)
        return 0;
    memset(music.frames, 0, sizeof music.frames);
    for (size_t i = 0; i < count; ++i) {
        const uint8_t *entry = archive + 16 + i * ENTRY_SIZE;
        const uint8_t *name = entry + 10;
        if (memcmp(name, "MM", 2) || memcmp(name + 4, ".WAV", 5) ||
            name[2] < '0' || name[2] > '1' || name[3] < '0' || name[3] > '9')
            continue;
        unsigned number = (name[2] - '0') * 10 + name[3] - '0';
        if (number == 0 || number > TITLE_CLIPS)
            continue;
        size_t offset = (size_t)le32(entry) * SECTOR_SIZE;
        size_t length = le32(entry + 4);
        if (offset > size || length > size - offset || length < 44)
            return 0;
        const uint8_t *wav = archive + offset;
        if (memcmp(wav, "RIFF", 4) || memcmp(wav + 8, "WAVEfmt ", 8) ||
            le32(wav + 16) != 16 || le16(wav + 20) != 1 || le16(wav + 22) != 2 ||
            le32(wav + 24) != MUSIC_RATE || le16(wav + 34) != 16 ||
            memcmp(wav + 36, "data", 4))
            return 0;
        /* These stereo files report mono block alignment. */
        size_t bytes = le32(wav + 40);
        if (bytes > length - 44 || bytes % FRAME_SIZE != 0)
            return 0;
        music.pcm[number - 1] = wav + 44;
        music.frames[number - 1] = bytes / FRAME_SIZE;
    }
    for (unsigned i = 0; i < TITLE_CLIPS; ++i)
        if (music.frames[i] == 0)
            return 0;
    return 1;
}

static int fetch_sample(struct voice *voice, int16_t *left, int16_t *right)
{
    (void)voice;
    const uint8_t *frame = music.pcm[music.clip] + music.frame * FRAME_SIZE;
    *left = (int16_t)le16(frame);
    *right = (int16_t)le16(frame + 2);
    return 1;
}

static void advance_sample(struct voice *voice)
{
    (void)voice;
    if (++music.frame == music.frames[music.clip]) {
        music.frame = 0;
        music.clip = (music.clip + 1) % TITLE_CLIPS;
    }
}

void port_play_title_music(const uint32_t *descriptor)
{
    if (descriptor[0] != TITLE_CUE || music.voice)
        return;
    size_t size;
    uint8_t *archive = read_title_archive(&size);
    if (!archive || !read_title_clips(archive, size)) {
        free(archive);
        fprintf(stderr, PORT_NAME ": could not read the title music from MM.DCZ\n");
        return;
    }
    sound_lock();
    struct voice *voice = sound_voice_alloc();
    if (voice) {
        music.archive = archive;
        music.clip = 0;
        music.frame = 0;
        music.voice = voice;
        voice->volume = (descriptor[3] & 0x7F) / 127.0f;
        voice->rate = MUSIC_RATE;
        voice->fetch = fetch_sample;
        voice->advance = advance_sample;
        voice->active = 1;
    }
    sound_unlock();
    if (!voice)
        free(archive);
    else if (getenv("PORT_DEBUG_AUDIO"))
        fprintf(stderr, PORT_NAME ": title music MM.DCZ playing (%d clips)\n", TITLE_CLIPS);
}

void port_stop_title_music(void)
{
    if (!music.voice)
        return;
    sound_lock();
    music.voice->active = 0;
    music.voice = NULL;
    sound_unlock();
    free(music.archive);
    music.archive = NULL;
}
