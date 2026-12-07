/* Library code: C that behaves like this game's own bytes. */
/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o100_uchar { char p[0x100]; unsigned char v; };
struct o107_uchar { char p[0x107]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o21_uchar { char p[0x21]; unsigned char v; };
struct o22_uchar { char p[0x22]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2E8_int { char p[0x2E8]; int v; };
struct o2EC_int { char p[0x2EC]; int v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o34_float { char p[0x34]; float v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o71BA_uchar { char p[0x71BA]; unsigned char v; };
struct o71BB_uchar { char p[0x71BB]; unsigned char v; };
struct o71BD_uchar { char p[0x71BD]; unsigned char v; };
struct o71DD_uchar { char p[0x71DD]; unsigned char v; };
struct o71DE_uchar { char p[0x71DE]; unsigned char v; };
struct o71E4_float { char p[0x71E4]; float v; };
struct o7211_uchar { char p[0x7211]; unsigned char v; };
struct o7212_uchar { char p[0x7212]; unsigned char v; };
struct o7213_uchar { char p[0x7213]; unsigned char v; };
struct o7225_uchar { char p[0x7225]; unsigned char v; };
struct o7243_uchar { char p[0x7243]; unsigned char v; };
struct o7254_float { char p[0x7254]; float v; };
struct o72A8_uint { char p[0x72A8]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct oA_ushort { char p[0xA]; unsigned short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF2_ushort { char p[0xF2]; unsigned short v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXERR_CallErrFunc(int, ...);
int ADXPD_GetStat(int);
int FUN_0c01eb32(int);
int vmu_menu_save_flow_dispatch(int);
int FUN_0c01f48c(int, int);
int vmu_menu_spawn_message(int);
int vmu_menu_spawn_choice_cursor(int);
int FUN_0c01f874(int);
int vmu_menu_scan_port_masks(void);
int vmu_menu_update_objs(int, int, int, int);
int vmu_menu_pad_pressed(int);
int FUN_0c01fe52(int);
int FUN_0c01ff6c(int);
extern int FUN_0c02c9f6();
int ui_fade_reset(void);
int fx_spawn_0454b4(int, int);
int game_reset_objects(void);
int obj_create(int, int, int);
int FUN_0c0593e0(int);
int obj_tick_class(int);
int FUN_0c05f2d4(int, int);
int obj_part_set_model(int, int, int);
int FUN_0c08d662(int);
int hit_probe_step_by_velocity(int, int, float);
int pl_apply_acceleration(int);
int pl_stick_dir_angle(int);
int pl_no_ground(int);
int snd_play_side_se(int, int);
int cam_request_mode(int, int, int);
float math_cos_angle16(int);
float math_sin_angle16(int);
int nlCalcPoint44(int, int);
int nlCalcPoint(int, int);
int nlSelectMatrixStack(int);
int nlMultiMatrix(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int snd_driver_memmove_start(int, int, int);
int snd_driver_memmove_busy(void);
int snd_bank_check_slot(int, int, int, int);
int snd_bank_place(int, int, int, int);
int snd_send_command(int);
int FUN_0c0e60ce(int, int);
int FUN_0c0e6834(int, int, int);
int _quick_odd_mvn(int, int, int, int);
int FUN_0c0ed9d4(int, int, int);
int FUN_0c0fddbe(int, int, int);
int FUN_0c10121c(int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_unmount(int);
int FUN_0c103874(int, int);
int FUN_0c104742(int);
int FUN_0c104962(int, int, int);
int write_fat(int);
int check_isopen(void);
int FUN_0c10b7b0(int, int, int, int, int);
int FUN_0c10bbb4(int);
int kmiPurgeMemory(int, int);
int vmsio_block_write(int, int, int);
int vmsio_isready(int);
int vmsio_ismount(int);
int fmMngNum2Bit(int, int, int);
int fmMngChkEmptyData(int, int);
extern int _builtin_get_imask(void);
int buIsFormat(int);
int memset(int, int, int);
int thunk_math_mat_get_translate(int, int);
int vmsfs_fread1(int a4, int a5);
int fx_spawn_036fe4(int a4, int a5);
int fx_spawn_03cf50(int a4, int a5);
float pl_launch_jump(int a4);
int FUN_0c0a2cc4(int a4);
int FUN_0c1012f4(int a4, int a5, int a6);
int opt_page2_spawn_bg_scroll(int a4);
int fx_spawn_03dca8(int a4);
int fx_spawn_03ef18(int a4, int a5);
int vmsfs_fgetinfo(int a4, int a5, int a6);
int obj_spawn_0367e4(int a4, int a5);
int FUN_0c1137d4(int a4);
int FUN_0c02c2d0(int a4);
int fx_spawn_048aa0(int a4);
int FUN_0c08c114(int a4, int a5, int a6, int a7);
int savedata_reset_default(void);
int snd_bank_load(int a4, int a5, int a6, int a7);
int FUN_0c0f4328(int a4, int a5, int a6, int a7, int a8, int a9);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);
int ADXB_ExecOneSpsd(int a4, int a5, int a6, int a7);
int ending_spawn_obj_t03(int a4);
int FUN_0c02002a(int a4, int a5, int a6, int a7);
int ui_project_fighter_to_screen(int a4, int a5);
int fx_spawn_0498c4(int a4);
int obj_force_owner_state27(int a4, int a5);
int nlRotateAxeSC(int a4, float f4, float f5);
int vmsfs_fdelete(int a4, int a5);
int FUN_0c113fd2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int fx_spawn_0396bc(int a4, int a5);
int FUN_0c0ca050(int a4, int a5, int a6, float f4);
int FUN_0c01e7ac(int a4, int a5, int a6, int a7);
int FUN_0c05d0d8(int a4, int a5, int a6, int a7);
int FUN_0c0d7758(float f4);



int FUN_0c0f4328(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0xFFFFFFFE;
    if (((*(int *)((a7 + 0x0))) & 0x100) != 0) {
        t0 = 0xFFFFFFFE;
        if ((unsigned char)(*(signed char *)((a6 + 0x4))) != 8) {
        } else {
            t2 = *(int *)((a6 + 0x8));
            if (a9 != 0) {
                *(unsigned int *)((a9 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t2 + 0x8) + 0x0))) >> 2) >> 2) & 0xF);
            }
            t3 = *(signed char *)(((t2 + 0x8) + 0x1));
            *(unsigned char *)((a8 + 0x0)) = (((unsigned int)(unsigned char)(*(signed char *)(((t2 + 0x8) + 0x0))) >> 2) & 0x3);
            *(unsigned char *)((a8 + 0x1)) = ((*(signed char *)(((t2 + 0x8) + 0x0))) & 0x3);
            t4 = 0x0;
            if ((0x80 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x2)) = t4;
            t4 = 0x0;
            if ((0x40 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x3)) = t4;
            t4 = 0x0;
            if ((0x20 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x4)) = t4;
            t4 = 0x0;
            if ((0x10 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x5)) = t4;
            if ((0xF & (unsigned char)t3) != 0) {
                if ((0xF & (unsigned char)t3) != 1) {
                    if ((0xF & (unsigned char)t3) != 15) {
                        *(unsigned char *)((a8 + 0x6)) = 0xFF;
                        t3 = 0xFF;
                    } else {
                        *(unsigned char *)((a8 + 0x6)) = 0x0;
                        t3 = 0x0;
                    }
                    t4 = t3;
                } else {
                    *(unsigned char *)((a8 + 0x6)) = (*(signed char *)((((t2 + 0x8) + 0x2) + 0x0)));
                    t4 = (*(signed char *)((((t2 + 0x8) + 0x2) + 0x0)));
                }
                t3 = t4;
            } else {
                *(unsigned char *)((a8 + 0x6)) = (*(signed char *)((((t2 + 0x8) + 0x2) + 0x0)));
                t3 = (*(signed char *)(((t2 + 0x8) + 0x3)));
            }
            *(unsigned char *)((a8 + 0x7)) = t3;
            t0 = 0x0;
        }
    }
    return t0;
}
