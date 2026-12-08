#include "xdk/vectorintrinsics.h"

extern int fn_824A7D30();
extern void fn_824A7E58(unsigned int, __vector4);
extern int fn_824A8870();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_824A7A88(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r30 = r3;
    r31 = r4;
    r3 = r4;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    v0 = __vspltisw(0x1);
    r27 = 1472;
    v126 = __vspltisw(0x0);
    r28 = 1216;
    r11 = ((unsigned int)stack) + (128);
    v127 = __vcfsx(v0, 0x1);
    r3 = r31;
    v10 = v127;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    v13 = *(const __vector4 *)(((const char *)(r10) + (1216)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (1472)));
    v0 = __vsubfp(v13, v0);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v13 = __vmulfp(v8, v127);
    v9 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v13;
    r3 = (unsigned int)fn_824A7D30(r3);
    r29 = 0;
    *(unsigned int *)(((char *)(r30) + (84))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (92))) = (unsigned int)(r29);
    if (((r3) == (0))) goto L_824A7C74;
    r6 = 23;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824A8870(r3, r4, r5);
    r6 = 19;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824A8870(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    v9 = v127;
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r30) + (68))));
    v7 = *(const __vector4 *)(r11);
    v8 = __vmsum3fp(v7, v7);
    v0 = __vrsqrtefp(v8);
    v11 = __vmulfp(v8, v127);
    v10 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v10);
    *(__vector4 *)(r10) = v12;
    r10 = 1;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_824A7BD4;
    r10 = r29;
L_824A7BD4:
    r11 = ((unsigned int)stack) + (112);
    v8 = v127;
    r9 = ((unsigned int)stack) + (112);
    v10 = *(const __vector4 *)(r11);
    r11 = 1;
    v6 = __vmsum3fp(v10, v10);
    v0 = __vrsqrtefp(v6);
    v11 = __vmulfp(v6, v127);
    v9 = __vcmpeqfp(v6, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v6, v9);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) > (f0))) goto L_824A7C20;
    r11 = r29;
L_824A7C20:
    if (((r10) == (0))) goto L_824A7C4C;
    if (((r11) != (0))) goto L_824A7C54;
L_824A7C30:
    r11 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (112);
    if (((r10) == (0))) goto L_824A7C5C;
    v0 = __vsubfp(v7, v10);
    r10 = 1;
    goto L_824A7C64;
L_824A7C4C:
    if (((r11) != (0))) goto L_824A7C30;
L_824A7C54:
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r29);
    goto L_824A7C74;
L_824A7C5C:
    v0 = __vsubfp(v10, v7);
    r10 = 2;
L_824A7C64:
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r10);
    *(__vector4 *)(r11) = v0;
    r3 = r30;
    fn_824A7E58(r3, v1);
L_824A7C74:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (112);
    f13 = (double)(*(const float *)((stack + (128))));
    f0 = (double)(*(const float *)(((char *)(r30) + (60))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(r9) = v13;
    if (((f13) >= (f0))) goto L_824A7CC4;
    f13 = (double)(*(const float *)((stack + (116))));
    r11 = 1;
    f0 = (double)(*(const float *)((stack + (132))));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r30) + (64))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) < (f13))) goto L_824A7CC8;
L_824A7CC4:
    r11 = r29;
L_824A7CC8:
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_824A7D08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    if (((r11) == (0))) goto L_824A7D08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    if (((r11) == (0))) goto L_824A7D08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    if (((r11) == (0))) goto L_824A7D08;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_824A7D10;
L_824A7D08:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824A7D10:
    *(float *)(((char *)(r30) + (48))) = (float)(f0);
    return;
}
