#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_824A2988(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f12, f13, f30, f31;
    __vector4 v0, v12, v13;
    unsigned int ctr;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r30 = r4;
    r31 = r3;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (84);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (96))) = (float)(f30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r29 = r11 + (-1);
    if (((int)(r29) < (int)(0))) goto L_824A2B04;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821CA45C;
    r27 = r31 + (80);
    r28 = (unsigned int)&lbl_821954B0;
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
L_824A29F0:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r28 + (40);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = ((unsigned int)stack) + (88);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = r11 - r29;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = (r11 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (104))));
    f13 = (double)(__int64)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    f0 = (double)(__int64)(f0);
    ctr = r11;
    f13 = ((double)(float)(f13));
    f0 = ((double)(float)(f0));
    f12 = (double)(float)(f13 - f0);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    f0 = (double)(int)(f0);
    *(double *)((stack + (112))) = (double)(f0);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r8 = 16;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    v0 = *(const __vector4 *)(r27);
    r9 = (unsigned int)(0 - (int)r11);
    f0 = (double)(*(const float *)(((char *)(r31) + (60))));
    r7 = ((unsigned int)stack) + (128);
    r6 = (unsigned int)(0 - (int)r11);
    r11 = r9 & 0x5u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    r11 = r11 + (10);
    r11 = (r11 << 6);
    r9 = r9 & 0x5u;
    r11 = r11 + r10;
    r9 = r9 + (8);
    r6 = ((unsigned int)stack) + (144);
    r9 = (r9 << 6);
    r5 = ((unsigned int)stack) + (160);
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v0 = __vmsum3fp(v13, v0);
    v13 = *(const __vector4 *)(r11);
    *(__vector4 *)(r6) = v13;
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r10)));
    *(__vector4 *)(r5) = v12;
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (128))));
    if (((f13) < (f0))) goto L_824A2AFC;
    f0 = (double)(*(const float *)((stack + (148))));
    f13 = (double)(*(const float *)((stack + (164))));
    if (((f0) >= (f13))) goto L_824A2AFC;
    f0 = (double)(*(const float *)(((char *)(r31) + (96))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (96))) = (float)(f0);
L_824A2AFC:
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_824A29F0;
L_824A2B04:
    r11 = (unsigned int)(*(const int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r31) + (96))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (112))));
    f13 = (double)(__int64)(f13);
    r11 = 1;
    f13 = ((double)(float)(f13));
    if (((f0) >= (f13))) goto L_824A2B2C;
    r11 = 0;
L_824A2B2C:
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
