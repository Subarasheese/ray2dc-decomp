/* Straight-line functions with calls and guards (batch gen_df): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int);
int FUN_8c01297c(int, int);
int FUN_8c012acc(int);
int FUN_8c012b78(int, int, int);
int FUN_8c0199c4(int, int, int);
int FUN_8c064e90(int, int, int);
int FUN_8c064eb8(int);
int FUN_8c0d06a2(int);
extern int FUN_8c0d0770();
int FUN_8c0e0a40(int, int);
int TexLoad_LoadPvrTexture(int, int, int);
int FUN_8c03a1c0(int a4, int a5, int a6, int a7);

int FUN_8c03a1c0(int a4, int a5, int a6, int a7)
{
    int stk[536];
    register int t3;
    register int t27;
    register int t29;
    int t31;
    register int t33;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t91;
    register int t41;
    register int t42;
    register int t43;
    int t44;
    register int t45;
    register int t47;
    register int t48;
    register int t49;
    register int t51;
    register int t53;
    register int t54;
    register int t100;
    register int t102;
    register int t108;
    register int t8;
    register int t17;
    register int t22;
    register int t97;
    register int t46;
    register int t52;
    register int t70;
    register int t71;
    register int t73;
    register int t74;
    register int t75;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    FUN_8c01297c((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x20));
    t3 = *(int *)(((int)stk + 2136));
    if ((*(int *)0x8C0C758C) != 0) {
        t8 = (FUN_8c064e90((((a5 << 2) << 2) << 1), 0x8C0B97C4, 0x1CF));
    } else {
        t8 = (FUN_8c0199c4((((a5 << 2) << 2) << 1), 0x8C0B97C4, 0x1CF));
    }
    *(unsigned int *)(((int)stk + 20)) = t8;
    if ((*(int *)(((int)stk + 16))) != 0) {
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0d06a2((t3 + 0x1F)));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x40000));
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t17 = (FUN_8c064e90((t3 + 0x1F), 0x8C0B97C4, 0x1DA));
        } else {
            t17 = (FUN_8c0199c4((t3 + 0x1F), 0x8C0B97C4, 0x1DA));
        }
        *(unsigned int *)(((int)stk + 4)) = t17;
        if ((*(int *)0x8C0C758C) != 0) {
            t22 = (FUN_8c064e90(0x40000, 0x8C0B97C4, 0x1DB));
        } else {
            t22 = (FUN_8c0199c4(0x40000, 0x8C0B97C4, 0x1DB));
        }
        *(unsigned int *)(((int)stk + 0)) = t22;
    }
    t27 = *(int *)(((int)stk + 4));
    t29 = ((t27 + 0x20) & 0xFFFFFFE0);
    if (((t27 + 0x20) & 0x1F) != 0) {
    } else {
        t29 = (*(int *)(((int)stk + 4)));
    }
    t31 = *(int *)(((int)stk + 0));
    t33 = ((t31 + 0x20) & 0xFFFFFFE0);
    if ((0x1F & (t31 + 0x20)) != 0) {
    } else {
        t33 = (*(int *)(((int)stk + 0)));
    }
    FUN_8c012b78((((int)stk + 0) + 0x20), t3, t29);
    t41 = FUN_8c012acc((((int)stk + 0) + 0x20));
    t37 = *(signed char *)(((t29 + 0x4) + 0x0));
    t38 = *(signed char *)(((t29 + 0x5) + 0x0));
    t39 = *(signed char *)(((t29 + 0x6) + 0x0));
    t40 = *(signed char *)(((t29 + 0x7) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = ((t29 + 0x4) + ((((unsigned char)t37 | ((unsigned char)t38 << 8)) | ((unsigned char)t39 << 16)) | (((unsigned char)t40 << 16) << 8)));
    t91 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t42 = ((unsigned char)t39 << 16);
        t43 = 0x0;
        t44 = ((((unsigned char)t37 | ((unsigned char)t38 << 8)) | ((unsigned char)t39 << 16)) | (((unsigned char)t40 << 16) << 8));
        t45 = ((t29 + 0x4) + ((((unsigned char)t37 | ((unsigned char)t38 << 8)) | ((unsigned char)t39 << 16)) | (((unsigned char)t40 << 16) << 8)));
        t47 = 0x0;
        t48 = t29;
        t49 = (t29 + 0x8);
        for (;;) {
            t51 = *(int *)(((int)stk + 8));
            if ((unsigned int)t49 < (unsigned int)t51) {
                t53 = t52;
                t54 = t33;
                for (;;) {
                    t41 = (*(signed char *)((t49 + 0x0)));
                    t41 = (unsigned char)t41;
                    if ((t41 & 1) == 0) {
                        t44 = *(signed char *)((t49 + 0x0));
                        t49 = (t49 + 0x1);
                        t42 = (unsigned char)t44;
                        if (t42 != 0) {
                            t44 = (unsigned char)t44;
                            t45 = 0x0;
                            t44 = ((unsigned int)t44 >> 2);
                            t42 = t45;
                            t53 = (unsigned char)t44;
                            if ((unsigned int)t42 < (unsigned int)t53) {
                                for (;;) {
                                    t51 = (*(signed char *)((t49 + 0x0)));
                                    t49 = (t49 + 0x1);
                                    t45 = (t45 + 0x1);
                                    *(unsigned char *)((t54 + 0x0)) = t51;
                                    t54 = (t54 + 0x1);
                                    if ((unsigned int)t45 >= (unsigned int)t53) {
                                        break;
                                    }
                                }
                            }
                        } else {
                            t43 = *(signed char *)((t49 + 0x0));
                            t49 = (t49 + 0x1);
                            *(unsigned char *)((t54 + 0x0)) = t43;
                            t54 = (t54 + 0x1);
                            t42 = *(signed char *)((t49 + 0x0));
                            t49 = (t49 + 0x1);
                            *(unsigned char *)((t54 + 0x0)) = t42;
                            t54 = (t54 + 0x1);
                            t43 = *(signed char *)((t49 + 0x0));
                            t49 = (t49 + 0x1);
                            *(unsigned char *)((t54 + 0x0)) = t43;
                            t54 = (t54 + 0x1);
                            t42 = *(signed char *)((t49 + 0x0));
                            t49 = (t49 + 0x1);
                            *(unsigned char *)((t54 + 0x0)) = t42;
                            t54 = (t54 + 0x1);
                        }
                        t70 = t51;
                        t71 = t42;
                        t73 = t44;
                        t74 = t45;
                        t75 = t53;
                    } else {
                        t44 = *(signed char *)((t49 + 0x0));
                        t49 = (t49 + 0x1);
                        t45 = t54;
                        t48 = 0xFF000000;
                        t42 = *(signed char *)((t49 + 0x0));
                        t49 = (t49 + 0x1);
                        t44 = (unsigned char)t44;
                        t46 = 0xFFFFFE;
                        t42 = (unsigned char)t42;
                        t43 = *(signed char *)((t49 + 0x0));
                        t49 = (t49 + 0x1);
                        t42 = (t42 << 8);
                        t44 = (t44 | t42);
                        t42 = *(signed char *)((t49 + 0x0));
                        t49 = (t49 + 0x1);
                        t43 = (unsigned char)t43;
                        t42 = (unsigned char)t42;
                        t42 = (t42 << 16);
                        t43 = (t43 << 16);
                        t42 = (t42 << 8);
                        t44 = (t44 | t43);
                        t44 = (t44 | t42);
                        t42 = 0x8C0685B4;
                        t48 = (t48 & t44);
                        t48 = ((unsigned int)t48 >> 16);
                        t46 = (t46 & t44);
                        t46 = ((unsigned int)t46 >> 1);
                        t48 = ((unsigned int)t48 >> 8);
                        t53 = t48;
                        t45 = (t45 - t46);
                        t44 = t54;
                        t41 = (FUN_0c187a88(t44, t45, t53));
                        t54 = (t54 + t48);
                    }
                    t51 = t70;
                    t42 = t71;
                    t43 = (*(int *)(((int)stk + 8)));
                    t44 = t73;
                    t45 = t74;
                    t53 = t75;
                    if ((unsigned int)t49 >= (unsigned int)t43) {
                        break;
                    }
                }
            }
            t45 = t47;
            t41 = (*(int *)(((int)stk + 12)));
            t45 = (t45 << 2);
            t43 = (*(int *)(((int)stk + 20)));
            t45 = (*(int *)((t45 + t41)));
            t44 = t33;
            t41 = (TexLoad_LoadPvrTexture(t44, t45, ((((t47 << 2) << 2) << 1) + t43)));
            t45 = t49;
            t44 = *(signed char *)((t49 + 0x0));
            t49 = (t49 + 0x1);
            t47 = (t47 + 0x1);
            t43 = *(signed char *)((t49 + 0x0));
            t49 = (t49 + 0x1);
            t44 = (unsigned char)t44;
            t43 = (unsigned char)t43;
            t42 = *(signed char *)((t49 + 0x0));
            t49 = (t49 + 0x1);
            t43 = (t43 << 8);
            t44 = (t44 | t43);
            t43 = *(signed char *)((t49 + 0x0));
            t49 = (t49 + 0x1);
            t42 = (unsigned char)t42;
            t43 = (unsigned char)t43;
            t43 = (t43 << 16);
            t42 = (t42 << 16);
            t43 = (t43 << 8);
            t44 = (t44 | t42);
            t44 = (t44 | t43);
            t45 = (t45 + t44);
            *(unsigned int *)(((int)stk + 8)) = t45;
            if ((unsigned int)t47 >= (unsigned int)a5) {
                break;
            }
        }
        t91 = t47;
        t97 = t45;
    } else {
        t97 = ((t29 + 0x4) + ((((unsigned char)t37 | ((unsigned char)t38 << 8)) | ((unsigned char)t39 << 16)) | (((unsigned char)t40 << 16) << 8)));
    }
    if ((*(int *)(((int)stk + 16))) != 0) {
        t100 = ((int (*)(int, int))(FUN_8c0d0770))((*(int *)(((int)stk + 4))), t97);
        t102 = ((int (*)(int))(FUN_8c0d0770))((*(int *)(((int)stk + 0))));
    } else {
        FUN_8c064eb8((((int)stk + 0) + 0x4));
        FUN_8c064eb8(((int)stk + 0));
    }
    t108 = 0x0;
    if (t91 == a5) {
        FUN_8c0e0a40((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x1C));
        t108 = 0x1;
    }
    return t108;
}
