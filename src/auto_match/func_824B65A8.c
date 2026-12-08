#include "xdk/vectorintrinsics.h"

extern int fn_824B46C0();
extern unsigned int lbl_831C3CF4[];
extern float ltcg_pool_0_0f;

void fn_824B65A8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v71, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r31 = r4;
    f31 = f1;
    if (((r5) == (0))) goto L_824B672C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & 0xFFFFFFFCu);
    r30 = r11 + (10);
    r5 = r30;
    r3 = (unsigned int)fn_824B46C0(r3, r4);
    r11 = (unsigned int)&lbl_831C3CF4;
    r5 = ((unsigned int)stack) + (84);
    r29 = (unsigned int)&lbl_831C3CF4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    f31 = (double)(float)(f0 * f31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r9 - r11;
    r11 = r11 + (1);
    if (((int)(r10) >= (int)(r11))) goto L_824B664C;
    r10 = r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_824B664C:
    r29 = r10;
    if (((r10) > (r9))) goto L_824B672C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vspltisw(0x1);
    r30 = (r30 << 6);
    v126 = __vspltisw(0x0);
    v127 = __vcfsx(v0, 0x1);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824B6670:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (88);
    r4 = r29;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = ((unsigned int)stack) + (96);
    v4 = v127;
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v3 = __vsubfp(v0, v13);
    v2 = __vmsum3fp(v3, v3);
    v13 = __vrsqrtefp(v2);
    v0 = __vrsqrtefp(v2);
    v10 = __vmulfp(v2, v127);
    v8 = __vmulfp(v2, v127);
    v5 = __vcmpeqfp(v2, v126);
    v6 = __vcmpeqfp(v2, v126);
    v9 = __vmulfp(v13, v13);
    v7 = __vmulfp(v0, v0);
    v10 = v127;
    v13 = __vmaddfp(v13, v4, v13);
    v0 = __vmaddfp(v0, v10, v0);
    v13 = __vmulfp(v3, v13);
    v0 = __vmulfp(v2, v0);
    v10 = __vsel(v13, v2, v5);
    v11 = __vmsum3fp(v10, v71);
    v13 = __vsel(v0, v2, v6);
    *(__vector4 *)(r10) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    *(__vector4 *)(r9) = v11;
    if (((f0) <= (f31))) goto L_824B671C;
    f0 = (double)(*(const float *)((stack + (128))));
    if (((f0) > (f30))) goto L_824B6750;
L_824B671C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r29 + (1);
    if (((r29) <= (r11))) goto L_824B6670;
L_824B672C:
    r3 = 0;
L_824B6730:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
L_824B6750:
    r3 = 1;
    goto L_824B6730;
}
