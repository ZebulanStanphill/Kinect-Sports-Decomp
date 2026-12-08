#include "xdk/vectorintrinsics.h"

extern int fn_82D401F8();

void fn_82E00530(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r11 = (r5 & 0xFFu);
    r10 = ((r5 << 2) & 0x000003FCu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (52))));
    r9 = ((r5 << 1) & 0x000001FEu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r11 + r10;
    r31 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (140))));
    r10 = (r4 << 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r8 = (r31 << 4);
    r10 = r9 + r10;
    r9 = r7 + r8;
    r31 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((r10)));
    r30 = ((unsigned int)stack) + (96);
    f12 = (double)(*(const float *)(((char *)(r9) + (32))));
    r9 = ((unsigned int)stack) + (128);
    f11 = (double)(float)(f12 + f13);
    r8 = ((unsigned int)stack) + (112);
    f10 = (double)(*(const float *)(((char *)(r10) + (8))));
    f9 = (double)(float)(f10 * f0);
    *(float *)((stack + (92))) = (float)(f1);
    r10 = ((r5 << 1) & 0x000001FEu);
    *(float *)((stack + (96))) = (float)(f1);
    r7 = r6;
    *(float *)((stack + (104))) = (float)(f1);
    r6 = r11 + r10;
    *(float *)((stack + (108))) = (float)(f1);
    r5 = ((unsigned int)stack) + (112);
    *(float *)((stack + (80))) = (float)(f13);
    r11 = (r6 << 5);
    *(float *)((stack + (88))) = (float)(f9);
    r4 = ((unsigned int)stack) + (128);
    r11 = r11 + r3;
    f8 = (double)(float)(f11 * f0);
    *(float *)((stack + (84))) = (float)(f8);
    v0 = *(const __vector4 *)(r31);
    r3 = r11 + (16);
    *(__vector4 *)(r9) = v0;
    f7 = (-f8);
    *(float *)((stack + (100))) = (float)(f7);
    v13 = *(const __vector4 *)(r30);
    *(__vector4 *)(r8) = v13;
    r3 = (unsigned int)fn_82D401F8(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
