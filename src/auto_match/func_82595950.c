#include "xdk/vectorintrinsics.h"

extern void fn_8251CC50();
extern void fn_8251E0B8();
extern int fn_82520218();
extern int fn_82520270();
extern int fn_825269D0();
extern void fn_8253D030();
extern void fn_8253D108();
extern void fn_82570738();
extern int fn_8257ECD0();
extern int fn_82596100();
extern int fn_82596240();
extern void fn_825CFDF0();
extern void fn_825F4A28();
extern void fn_82D92950();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_832659F4[];
extern unsigned int lbl_8326F968[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_82595950(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r4, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0, f1, f12, f13;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_825959A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r11) != (0))) goto L_825959A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((r11) != (0))) goto L_825959A8;
    r30 = r3 + (16);
L_82595990:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r3 = (unsigned int)fn_82596100(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (0))) goto L_82595990;
L_825959A8:
    r3 = (unsigned int)fn_82520270();
    r11 = (unsigned int)&lbl_832659F4;
    r30 = (unsigned int)&lbl_832659F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_825959D0;
    r11 = (r11 & 0xFFFFFFFFu);
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825959D0:
    r3 = r31;
    fn_825F4A28(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r26 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) < (1))) goto L_82595A60;
    if (((r11) == (1))) goto L_82595BF8;
    if (((r11) < (3))) goto L_82595AB0;
    if (((r11) == (3))) goto L_82595A5C;
    if (((r11) >= (5))) goto L_82595A7C;
    r4 = 0;
    r3 = r31 + (780);
    fn_8251E0B8(r3, r4);
    r4 = r31;
    r3 = 14;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((int)(r11) <= (int)(0))) goto L_82595A3C;
    r10 = r11 + (4);
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    if (((r10) == (1))) goto L_82595A7C;
L_82595A3C:
    r11 = r11 + (5);
    r10 = 1;
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    goto L_82595A7C;
L_82595A5C:
    r3 = (unsigned int)fn_82520218();
L_82595A60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) == (0))) goto L_82595A7C;
    r11 = (r11 & 0xFFFFFFFFu);
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82595A7C:
    f1 = (double)(*(const float *)((r26)));
    f0 = (double)(*(const float *)(((char *)(r31) + (2104))));
    if (((f0) > (f1))) goto L_82595AA0;
    r11 = (unsigned int)&lbl_8327F880;
    f13 = (double)(*(const float *)(((char *)(r31) + (2080))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f1 = (double)(float)(f13 * f0);
L_82595AA0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2120))));
    fn_82570738(r3, f1);
    return f1;
L_82595AB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) != (0))) goto L_82595A7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r28 = r31 + (496);
    if (((r11) == (0))) goto L_82595AD8;
    r4 = r31;
    r3 = r28;
    fn_8253D108(r3, r4);
L_82595AD8:
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = __lvlx((const void *)(r26), (int)(0));
    r10 = 4;
    v13 = v0;
    r29 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_8326F968;
    r9 = -14184;
    r30 = (unsigned int)&lbl_8326F968;
    r8 = 0;
    v12 = __lvlx((const void *)(r29), (int)(4));
    r11 = 1;
    v11 = v12;
    r4 = r31;
    v13 = __vrlimi(v13, v12, 0x4, 3);
    r3 = r31 + (752);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v0 = v11;
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(__vector4 *)(((const char *)(r30) + (-14184))) = v0;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (-17608))) = (unsigned int)(r11);
    fn_825CFDF0(r3, r4);
    r11 = 0;
    r3 = r31 + (1956);
    *(unsigned int *)(((char *)(r30) + (-17608))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8257ECD0(r3, r4);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_8251CC50(r3, r4);
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    if (((r11) == (0))) goto L_82595B88;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    if (((r27) == (0))) goto L_82595B88;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r27;
    fn_82D92950(r3);
L_82595B88:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82595BA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = 1;
    if (((r11) == (0))) goto L_82595BA8;
L_82595BA4:
    r11 = 0;
L_82595BA8:
    r11 = (unsigned int)(0 - (int)r11);
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    f13 = (double)(*(const float *)(((char *)(r31) + (2080))));
    r4 = r31;
    r3 = r28;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = ((r11) & 0xFFFFFFF7u);
    r11 = r11 + (60);
    r11 = (unsigned int)((int)r11 >> 1);
    r11 = r11;
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f12);
    f12 = ((double)(float)(f12));
    f0 = (double)(float)(f0 / f12);
    f1 = (double)(float)(f0 * f13);
    fn_8253D030(r3, r4, f1);
    goto L_82595A7C;
L_82595BF8:
    r3 = r31;
    r3 = (unsigned int)fn_82596240(r3, r4);
    goto L_82595A7C;
}
