#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];
extern float lbl_831E5F9C;
extern float ltcg_pool_0_0f;

void fn_824A4D40(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v71, v77, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r28 = r3 + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r27 = 1;
    r30 = 0;
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (77))) = (unsigned char)(r27);
    r29 = r4;
    *(unsigned char *)(((char *)(r3) + (76))) = (unsigned char)(r30);
    *(__vector4 *)(r28) = v77;
    if (((int)(r11) >= (int)(r10))) goto L_824A4D9C;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r11);
L_824A4D9C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = ((unsigned int)stack) + (84);
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = 640;
    r10 = 512;
    f0 = (double)(*(const float *)(((char *)(r31) + (64))));
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (96);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (64))));
    v126 = *(const __vector4 *)(((const char *)(r7) + (640)));
    v0 = *(const __vector4 *)(((const char *)(r7) + (512)));
    *(__vector4 *)(r8) = v126;
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (104))));
    f12 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(float)(f12 - f13);
    if (((f13) >= (f0))) goto L_824A4E28;
    r11 = 112;
    *(unsigned char *)(((char *)(r31) + (77))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r31) + (112))) = v77;
    goto L_824A4E44;
L_824A4E28:
    r11 = r31 + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r10);
    v0 = *(const __vector4 *)(r11);
    v0 = __vaddfp(v0, v126);
    *(__vector4 *)(r11) = v0;
L_824A4E44:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    v127 = v77;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r8 = r10 - r30;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((int)(r8) < (int)(r11))) goto L_824A4E6C;
    r30 = r10 - r11;
L_824A4E6C:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = r10 + (1);
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r30) >= (r10))) goto L_824A4ECC;
L_824A4E84:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = ((unsigned int)stack) + (92);
    r4 = r30;
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = 656;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r30 + (1);
    f31 = (double)(float)(f31 + f30);
    r9 = r9 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (656)));
    v127 = __vaddfp(v127, v0);
    if (((r30) < (r9))) goto L_824A4E84;
L_824A4ECC:
    r11 = ((unsigned int)stack) + (92);
    f0 = (double)(float)(f30 / f31);
    *(float *)((stack + (92))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (77))));
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v127, v0);
    if (((r10) == (0))) goto L_824A4F48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r10) != (r11))) goto L_824A4F48;
    v13 = __vmsum3fp(v0, v0);
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r31) + (60))));
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) <= (f0))) goto L_824A4F48;
    v0 = __vmsum3fp(v0, v71);
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)&lbl_831E5F9C;
    f0 = (double)(*(const float *)((&lbl_831E5F9C)));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) <= (f0))) goto L_824A4F48;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    *(__vector4 *)(r28) = v126;
    *(unsigned char *)(((char *)(r31) + (76))) = (unsigned char)(r27);
L_824A4F48:
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
