#include "xdk/vectorintrinsics.h"

extern int fn_822BD278();
extern int fn_822C8C60();
extern int fn_822CB020();
extern float fn_822FC0E0();
extern int fn_82308E08();
extern void fn_82309768();
extern int fn_823098A0();
extern void fn_8230AC78();
extern int fn_823D0FF8(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_8288B760();
extern float lbl_821916FC;
extern unsigned int lbl_8329EA20[];

__vector4 fn_82309148(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v12, v13, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_82309218;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_82309180;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82309184;
L_82309180:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_82309184:
    if (((r11) == (0))) goto L_823091A0;
    r3 = r30;
    fn_8230AC78(r3);
    r3 = r30;
    fn_82309768(r3);
    goto L_82309288;
L_823091A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r31) == (0))) goto L_82309288;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (240);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822CB020(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = r3;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (324);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822BD278(r3, r4);
    r11 = r3;
    r5 = 0;
    v2 = *(const __vector4 *)(r28);
    r4 = 1;
    r3 = r29;
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_822C8C60(r3, r4, r5);
    goto L_82309288;
L_82309218:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = 0;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r10) == (0))) goto L_82309274;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3616))));
    if (((r11) == (0))) goto L_82309268;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3588))));
    if (((r10) == (0))) goto L_8230925C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (157))));
    r11 = 1;
    if (((r11) == (0))) goto L_82309260;
L_8230925C:
    r11 = 0;
L_82309260:
    r11 = (r11 & 0xFFu);
    goto L_8230926C;
L_82309268:
    r11 = 0;
L_8230926C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82309288;
L_82309274:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82309288:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (3409))));
    if (((r11) == (0))) goto L_82309354;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1052))));
    if (((r11) == (2))) goto L_823092C4;
    if (((r11) == (8))) goto L_823092C4;
    if (((r11) == (9))) goto L_823092C4;
    if (((r11) == (6))) goto L_823092C4;
    if (((r11) != (7))) goto L_82309354;
L_823092C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    if (((r11) != (2))) goto L_82309354;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2468))));
    if (((r11) == (0))) goto L_82309354;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    if (((r11) == (r4))) goto L_82309354;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r10 = 3024;
    v0 = __vspltisw(0x1);
    r9 = ((unsigned int)stack) + (96);
    v12 = __vspltisw(0x0);
    r8 = (unsigned int)&lbl_821916FC;
    v2 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    v10 = __vcfsx(v0, 0x1);
    v8 = __vmsum3fp(v2, v2);
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_82309354;
    r10 = 80;
    v1 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r3 = (unsigned int)fn_823D0FF8(r3, r4, v1, v2);
L_82309354:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r10) == (17))) goto L_823093F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (17))) goto L_823093F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2684))));
    r9 = r11 + (2680);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    goto L_823093A4;
L_82309388:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((int)(r7) >= (int)(r8))) goto L_8230939C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_823093A4;
L_8230939C:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_823093A4:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (73))));
    if (((r7) == (0))) goto L_82309388;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r11))) goto L_823093D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((int)(r8) < (int)(r10))) goto L_823093D4;
    r10 = ((unsigned int)stack) + (80);
    goto L_823093DC;
L_823093D4:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (84);
L_823093DC:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (r11))) goto L_823093F0;
    r3 = r10 + (24);
    r3 = (unsigned int)fn_82308E08(r3);
L_823093F0:
    r3 = r30;
    r3 = (unsigned int)fn_823098A0(r3, r4, r5);
    r3 = 4;
    f1 = fn_822FC0E0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)&lbl_8329EA20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r7 = 128;
    v0 = v77;
    r6 = (unsigned int)&lbl_8329EA20;
    r5 = 2;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r4 = 4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r3 = 1;
    r10 = (unsigned int)((int)r10 * (7));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1220))));
    r11 = r10 + r11;
    r11 = (r11 << 6);
    r11 = r11 + r9;
    *(float *)(((char *)(r11) + (56))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r5);
    v12 = *(const __vector4 *)(r6);
    v13 = *(const __vector4 *)(((const char *)(r8) + (128)));
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r4);
    return v1;
}
