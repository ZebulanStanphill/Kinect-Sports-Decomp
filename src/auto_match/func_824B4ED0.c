#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C4798[];
extern float ltcg_pool_0_0f;

double fn_824B4ED0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r29 = r3;
    r5 = ((unsigned int)stack) + (84);
    r10 = (unsigned int)(0 - (int)r10);
    r4 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r31;
    r11 = (r11 & 0xFFFFFFFCu);
    r28 = r11 + (10);
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_831C4798;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)&lbl_831C4798;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 - r11;
    r11 = r11 + (1);
    if (((int)(r4) >= (int)(r11))) goto L_824B4F40;
    r4 = r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_824B4F40:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (88);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r28 = (r28 << 6);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (92);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r28)));
    *(__vector4 *)(r11) = v0;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = ((unsigned int)stack) + (96);
    f12 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r28)));
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    f11 = (double)(float)(f13 - f0);
    if (((f12) < (f11))) goto L_824B4FC4;
    f0 = (double)(float)(f0 + f13);
    if (((f12) <= (f0))) goto L_824B4FE8;
L_824B4FC4:
    if (((f12) <= (f13))) goto L_824B4FD8;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    goto L_824B4FE0;
L_824B4FD8:
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
L_824B4FE0:
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r29) + (72))) = (float)(f0);
L_824B4FE8:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)(((char *)(r29) + (80))) = (float)(f13);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    return f1;
}
