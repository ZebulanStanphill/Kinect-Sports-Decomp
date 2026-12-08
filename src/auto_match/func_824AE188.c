#include "xdk/vectorintrinsics.h"

extern void fn_824AE6C0();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();
extern float lbl_8218E8E8;

double fn_824AE188(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r30 = r3;
    r31 = r4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (29))));
    if (((r11) == (0))) goto L_824AE2C0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 256;
    r10 = 512;
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (128);
    r3 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (64))));
    v0 = *(const __vector4 *)(r6);
    v13 = *(const __vector4 *)(((const char *)(r6) + (256)));
    v12 = *(const __vector4 *)(((const char *)(r6) + (512)));
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    *(__vector4 *)(r7) = v12;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    f1 = fn_82F4ED08(r3);
    f0 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(*(const float *)((stack + (136))));
    r11 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (144))) = (float)(f1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    f0 = (double)(float)(f12 * f13 + f0);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r7);
    f0 = (double)(float)(f0 - f11);
    f0 = (-f0);
    *(float *)((stack + (148))) = (float)(f0);
    if (((r11) == (0))) goto L_824AE2B4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r6 = r9 - r8;
    r6 = (unsigned int)((int)r6 >> 6);
    if (((int)(r11) < (int)(r6))) goto L_824AE2A0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = r9 - r6;
    r9 = (unsigned int)((int)r9 >> 6);
    r11 = r11 - r9;
L_824AE2A0:
    r11 = (r11 << 6);
    r11 = r11 + r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r11) == (r7))) goto L_824AE2C0;
L_824AE2B4:
    r3 = r10 + (4);
    r4 = ((unsigned int)stack) + (96);
    fn_824AE6C0(r3, r4);
L_824AE2C0:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
