#include "xdk/vectorintrinsics.h"

extern void fn_824B2A10();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();
extern float lbl_8218E8E8;

double fn_824B2610(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r30 = r4;
    r3 = r4;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (80);
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 16;
    r10 = 256;
    r9 = 512;
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (144);
    r3 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (64))));
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v12 = *(const __vector4 *)(((const char *)(r4) + (256)));
    v11 = *(const __vector4 *)(((const char *)(r4) + (512)));
    *(__vector4 *)(r8) = v0;
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r6) = v12;
    *(__vector4 *)(r5) = v11;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    f1 = fn_82F4ED08(r3);
    f0 = (double)(*(const float *)((stack + (136))));
    f13 = (double)(*(const float *)((stack + (152))));
    r11 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (160))) = (float)(f1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    f0 = (double)(float)(f12 * f13 + f0);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r6);
    f0 = (double)(float)(f0 - f11);
    f0 = (-f0);
    *(float *)((stack + (164))) = (float)(f0);
    if (((r11) == (0))) goto L_824B2740;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r8 = 80;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = r11 + (-1);
    r5 = r10 - r7;
    r5 = (unsigned int)((int)r5 / (int)r8);
    if (((int)(r11) < (int)(r5))) goto L_824B272C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r10 - r5;
    r10 = (unsigned int)((int)r10 / (int)r8);
    r11 = r11 - r10;
L_824B272C:
    r11 = (unsigned int)((int)r11 * (80));
    r11 = r11 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    if (((r11) == (r6))) goto L_824B274C;
L_824B2740:
    r3 = r9 + (4);
    r4 = ((unsigned int)stack) + (96);
    fn_824B2A10(r3, r4);
L_824B274C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
