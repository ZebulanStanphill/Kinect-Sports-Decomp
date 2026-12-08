#include "xdk/vectorintrinsics.h"

extern void fn_824A62D0();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();
extern float lbl_8218E8E8;

double fn_824ADA90(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r30 = r3;
    r31 = r4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (29))));
    if (((r11) == (0))) goto L_824ADBE4;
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
    r11 = 256;
    r10 = 512;
    r9 = 272;
    r8 = 528;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (144);
    r31 = ((unsigned int)stack) + (160);
    r3 = 0;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    v0 = *(const __vector4 *)(r29);
    v13 = *(const __vector4 *)(((const char *)(r29) + (256)));
    v12 = *(const __vector4 *)(((const char *)(r29) + (512)));
    v11 = *(const __vector4 *)(((const char *)(r29) + (272)));
    v10 = *(const __vector4 *)(((const char *)(r29) + (528)));
    *(__vector4 *)(r7) = v0;
    *(__vector4 *)(r6) = v13;
    *(__vector4 *)(r5) = v12;
    *(__vector4 *)(r4) = v11;
    *(__vector4 *)(r31) = v10;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    f1 = fn_82F4ED08(r3);
    f0 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(*(const float *)((stack + (136))));
    r11 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (176))) = (float)(f1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    f0 = (double)(float)(f12 * f13 + f0);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r6);
    f0 = (double)(float)(f0 - f11);
    f0 = (-f0);
    *(float *)((stack + (180))) = (float)(f0);
    if (((r11) == (0))) goto L_824ADBD8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r8 = 96;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r11 + (-1);
    r5 = r9 - r7;
    r5 = (unsigned int)((int)r5 / (int)r8);
    if (((int)(r11) < (int)(r5))) goto L_824ADBC4;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = r9 - r5;
    r9 = (unsigned int)((int)r9 / (int)r8);
    r11 = r11 - r9;
L_824ADBC4:
    r11 = (unsigned int)((int)r11 * (96));
    r11 = r11 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r11) == (r6))) goto L_824ADBE4;
L_824ADBD8:
    r3 = r10 + (4);
    r4 = ((unsigned int)stack) + (96);
    fn_824A62D0(r3, r4);
L_824ADBE4:
    return f1;
}
