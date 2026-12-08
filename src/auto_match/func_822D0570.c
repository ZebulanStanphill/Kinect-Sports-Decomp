#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822AA770();
extern int fn_822CDCF8();
extern int fn_822CEEC8();
extern int fn_822D0858();
extern int fn_82372F88();
extern int fn_82374520();
extern float lbl_821917A8;
extern float lbl_831CDB38;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_822D0570(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v12, v13, v71, v77;
    unsigned int ctr = 0;

    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r4;
    r28 = r5;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (516))));
    if (((r11) != (0))) goto L_822D05B0;
    r3 = (unsigned int)fn_82372F88(r3);
    r11 = r3 + (1);
    r10 = r11 + (-1);
    goto L_822D05B4;
L_822D05B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1624))));
L_822D05B4:
    if (((r11) != (0))) goto L_822D0850;
    if (((r31) == (0))) goto L_822D05EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (672))));
    if (((r10) == (0))) goto L_822D05EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (676))));
    r9 = 0;
    *(unsigned int *)(((char *)(r11) + (672))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r10);
L_822D05EC:
    r5 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (692))));
    if (((r10) == (0))) goto L_822D0620;
    r10 = 704;
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r11) + (704)));
    *(__vector4 *)(r9) = v0;
    goto L_822D07AC;
L_822D0620:
    if (((r29) == (0))) goto L_822D07AC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (516))));
    if (((r11) != (0))) goto L_822D07AC;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_82374520(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) == (0))) goto L_822D072C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8500))));
    if (((r11) == (0))) goto L_822D06E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r9) == (0))) goto L_822D06E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    if (((r11) == (r9))) goto L_822D06E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8520))));
    if (((r11) == (7))) goto L_822D06A4;
    if (((r11) == (6))) goto L_822D06A4;
    if (((r11) != (5))) goto L_822D078C;
L_822D06A4:
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = 5;
    r10 = r10 + (620);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    ctr = r11;
L_822D06BC:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f0 = (double)(float)(f13 + f0);
    if (--ctr != 0) goto L_822D06BC;
    r11 = (unsigned int)&lbl_821917A8;
    f12 = (double)(*(const float *)((stack + (112))));
    r11 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f13 = (double)(float)(f0 * f13);
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    f0 = (double)(float)(f13 * f0 + f12);
    goto L_822D0788;
L_822D06E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8428))));
    if (((r11) == (24))) goto L_822D078C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8420))));
    if (((r11) != (r9))) goto L_822D078C;
    r11 = (unsigned int)&lbl_8329EA20;
    v13 = v77;
    r9 = 8448;
    r11 = (unsigned int)&lbl_8329EA20;
    r8 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r10) + (8448)));
    v12 = *(const __vector4 *)(r11);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r8) = v12;
    goto L_822D078C;
L_822D072C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r9) == (r10))) goto L_822D078C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)fn_822AA770(r3, r4, r5);
    if (((r3) != (0))) goto L_822D078C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = 5;
    r10 = r31 + (620);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    ctr = r11;
L_822D0768:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f0 = (double)(float)(f13 + f0);
    if (--ctr != 0) goto L_822D0768;
    r11 = (unsigned int)&lbl_821917A8;
    f12 = (double)(*(const float *)((stack + (112))));
    r11 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f0 * f13 + f12);
L_822D0788:
    *(float *)((stack + (112))) = (float)(f0);
L_822D078C:
    r11 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    if (((r3) == (0))) goto L_822D07AC;
    fn_822315A0(r3);
L_822D07AC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (844))));
    if (((r11) != (0))) goto L_822D07C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (848))));
    if (((r11) == (0))) goto L_822D0810;
L_822D07C8:
    r3 = r7;
    r3 = (unsigned int)fn_822CEEC8(r3);
    r11 = (unsigned int)&lbl_831CDB38;
    r11 = (unsigned int)&lbl_831CDB38;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    if (((r3) == (0))) goto L_822D07E8;
    f0 = (-f0);
L_822D07E8:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = ((unsigned int)stack) + (96);
    v0 = v71;
    r9 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v12;
L_822D0810:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (720))));
    if (((r11) == (0))) goto L_822D0834;
    r11 = 128;
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r7) + (128)));
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (120))));
    *(float *)((stack + (104))) = (float)(f0);
L_822D0834:
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (96);
    r4 = r28;
    r3 = r30;
    v2 = *(const __vector4 *)(r11);
    v1 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_822D0858(r3, r4, r5);
L_822D0850:
    return v1;
}
