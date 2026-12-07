/* @shc-pic */
/* SH-4 operand cache range operations. Relative jumps preserve the uncached alias. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);

#pragma inline_asm(cache_ocbi)
static void cache_ocbi(unsigned int address)
{
    .DATA.W H'0493
}

static void scan_ocbi(unsigned int first, unsigned int last, unsigned int segment,
                     unsigned int offset, unsigned int end, unsigned int extra)
{
    for (; offset < end; offset += 32) {
        unsigned int tag = *(volatile unsigned int *)(0xf4000000u | offset);
        unsigned int address = (tag & 0x1ffffc00u) | offset | extra;

        if (first <= address && address <= last)
            cache_ocbi(address | segment);
    }
}

static unsigned int uncached_ocbi(unsigned int first, unsigned int last, unsigned int segment)
{
    unsigned int control = *(volatile unsigned int *)0xff00001cu;
    unsigned int span = control & 0x20u ? 0x1000u : 0x2000u;

    void (*scan)(unsigned int, unsigned int, unsigned int,
                 unsigned int, unsigned int, unsigned int);

    scan = (void (*)(unsigned int, unsigned int, unsigned int,
                     unsigned int, unsigned int, unsigned int))
        ((unsigned int)scan_ocbi | 0xa0000000u);
    scan(first, last, segment, 0, span, 0);
    if (control & 0x80u) {
        scan(first, last, segment, 0x2000u, 0x2000u + span, last);
        return 0;
    }
    return span;
}

void FUN_0c2ba8c8(unsigned int address, unsigned int size)
{
    unsigned int first = address & 0x9fffffe0u;

    if (size == 0)
        return;
    if (size < 0x30000u) {
        unsigned int lines = (size + (address & 31u) + 31u) >> 5;

        do {
            cache_ocbi(first);
            first += 32;
        } while (--lines);
    } else {
        unsigned int last = (address + size - 1) & 0x1fffffe0u;
        unsigned int segment = first & 0x80000000u;
        unsigned int (*worker)(unsigned int, unsigned int, unsigned int);
        int saved_mask;
        unsigned int span;

        first &= 0x1fffffffu;
        saved_mask = _builtin_get_imask();
        _builtin_set_imask(15);
        worker = (unsigned int (*)(unsigned int, unsigned int, unsigned int))
            ((unsigned int)uncached_ocbi | 0xa0000000u);
        span = worker(first, last, segment);
        if (span)
            scan_ocbi(first, last, segment, 0x2000u, 0x2000u + span, 0);
        _builtin_set_imask(saved_mask);
    }
}

#pragma inline_asm(cache_ocbp)
static void cache_ocbp(unsigned int address)
{
    .DATA.W H'04A3
}

static void scan_ocbp(unsigned int first, unsigned int last, unsigned int segment,
                     unsigned int offset, unsigned int end, unsigned int extra)
{
    for (; offset < end; offset += 32) {
        unsigned int tag = *(volatile unsigned int *)(0xf4000000u | offset);
        unsigned int address = (tag & 0x1ffffc00u) | offset | extra;

        if (first <= address && address <= last)
            cache_ocbp(address | segment);
    }
}

static unsigned int uncached_ocbp(unsigned int first, unsigned int last, unsigned int segment)
{
    unsigned int control = *(volatile unsigned int *)0xff00001cu;
    unsigned int span = control & 0x20u ? 0x1000u : 0x2000u;

    void (*scan)(unsigned int, unsigned int, unsigned int,
                 unsigned int, unsigned int, unsigned int);

    scan = (void (*)(unsigned int, unsigned int, unsigned int,
                     unsigned int, unsigned int, unsigned int))
        ((unsigned int)scan_ocbp | 0xa0000000u);
    scan(first, last, segment, 0, span, 0);
    if (control & 0x80u) {
        scan(first, last, segment, 0x2000u, 0x2000u + span, last);
        return 0;
    }
    return span;
}

void syCacheOCBI(unsigned int address, unsigned int size)
{
    unsigned int first = address & 0x9fffffe0u;

    if (size == 0)
        return;
    if (size < 0x10000u) {
        unsigned int lines = (size + (address & 31u) + 31u) >> 5;

        do {
            cache_ocbp(first);
            first += 32;
        } while (--lines);
    } else {
        unsigned int last = (address + size - 1) & 0x1fffffe0u;
        unsigned int segment = first & 0x80000000u;
        unsigned int (*worker)(unsigned int, unsigned int, unsigned int);
        int saved_mask;
        unsigned int span;

        first &= 0x1fffffffu;
        saved_mask = _builtin_get_imask();
        _builtin_set_imask(15);
        worker = (unsigned int (*)(unsigned int, unsigned int, unsigned int))
            ((unsigned int)uncached_ocbp | 0xa0000000u);
        span = worker(first, last, segment);
        if (span)
            scan_ocbp(first, last, segment, 0x2000u, 0x2000u + span, 0);
        _builtin_set_imask(saved_mask);
    }
}

#pragma inline_asm(cache_ocbwb)
static void cache_ocbwb(unsigned int address)
{
    .DATA.W H'04B3
}

static void scan_ocbwb(unsigned int first, unsigned int last, unsigned int segment,
                     unsigned int offset, unsigned int end, unsigned int extra)
{
    for (; offset < end; offset += 32) {
        unsigned int tag = *(volatile unsigned int *)(0xf4000000u | offset);
        unsigned int address = (tag & 0x1ffffc00u) | offset | extra;

        if (first <= address && address <= last)
            cache_ocbwb(address | segment);
    }
}

static unsigned int uncached_ocbwb(unsigned int first, unsigned int last, unsigned int segment)
{
    unsigned int control = *(volatile unsigned int *)0xff00001cu;
    unsigned int span = control & 0x20u ? 0x1000u : 0x2000u;

    void (*scan)(unsigned int, unsigned int, unsigned int,
                 unsigned int, unsigned int, unsigned int);

    scan = (void (*)(unsigned int, unsigned int, unsigned int,
                     unsigned int, unsigned int, unsigned int))
        ((unsigned int)scan_ocbwb | 0xa0000000u);
    scan(first, last, segment, 0, span, 0);
    if (control & 0x80u) {
        scan(first, last, segment, 0x2000u, 0x2000u + span, last);
        return 0;
    }
    return span;
}

void FUN_0c2bad7a(unsigned int address, unsigned int size)
{
    unsigned int first = address & 0x9fffffe0u;

    if (size == 0)
        return;
    if (size < 0x10000u) {
        unsigned int lines = (size + (address & 31u) + 31u) >> 5;

        do {
            cache_ocbwb(first);
            first += 32;
        } while (--lines);
    } else {
        unsigned int last = (address + size - 1) & 0x1fffffe0u;
        unsigned int segment = first & 0x80000000u;
        unsigned int (*worker)(unsigned int, unsigned int, unsigned int);
        int saved_mask;
        unsigned int span;

        first &= 0x1fffffffu;
        saved_mask = _builtin_get_imask();
        _builtin_set_imask(15);
        worker = (unsigned int (*)(unsigned int, unsigned int, unsigned int))
            ((unsigned int)uncached_ocbwb | 0xa0000000u);
        span = worker(first, last, segment);
        if (span)
            scan_ocbwb(first, last, segment, 0x2000u, 0x2000u + span, 0);
        _builtin_set_imask(saved_mask);
    }
}
