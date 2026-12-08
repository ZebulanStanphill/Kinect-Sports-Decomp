#include "xdk/vectorintrinsics.h"

extern int __restfpr_24();
extern float fn_82755808();

double fn_82755FA8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[320];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11, r12, r31;
    double f0, f1, f10, f11, f12, f13, f24, f25, f26, f27, f28, f29, f30, f31;

    r12 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)((r4)));
    r31 = r3;
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    r11 = 0;
    f12 = (double)(*(const float *)(((char *)(r4) + (8))));
    f31 = f0;
    f11 = (double)(*(const float *)(((char *)(r4) + (12))));
    f30 = f13;
    f10 = (double)(*(const float *)((r5)));
    f29 = f12;
    *(float *)((stack + (80))) = (float)(f0);
    f28 = f11;
    *(float *)((stack + (84))) = (float)(f13);
    f27 = f13;
    *(float *)((stack + (104))) = (float)(f12);
    f26 = f0;
    *(float *)((stack + (108))) = (float)(f13);
    f25 = f12;
    *(float *)((stack + (88))) = (float)(f0);
    f24 = f11;
    *(float *)((stack + (92))) = (float)(f11);
    *(float *)((stack + (96))) = (float)(f12);
    *(float *)((stack + (100))) = (float)(f11);
    if (((f10) <= (f0))) goto L_82756034;
    r11 = 2;
    if (((f10) >= (f12))) goto L_82756034;
    r11 = 1;
L_82756034:
    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    if (((f0) <= (f30))) goto L_82756054;
    if (((f0) < (f28))) goto L_82756050;
    r11 = r11 | 0x20u;
    goto L_82756054;
L_82756050:
    r11 = r11 | 0x10u;
L_82756054:
    if (((r11) > (17))) goto L_827560D0;
    if (((r11) == (17))) goto L_8275610C;
    if (((r11) < (1))) goto L_827560C4;
    if (((r11) == (1))) goto L_827560AC;
    if (((r11) < (3))) goto L_827560A0;
    if (((r11) != (16))) goto L_827560F0;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (80);
    f1 = fn_82755808(r3, r4, r5);
    f0 = (double)(float)(f26 - f31);
    f13 = (double)(float)(f28 - f30);
L_82756090:
    f0 = (double)(float)(f0 * f1 + f31);
    *(float *)((r31)) = (float)(f0);
    f0 = (double)(float)(f13 * f1 + f30);
    goto L_8275615C;
L_827560A0:
    *(float *)((r31)) = (float)(f29);
    *(float *)(((char *)(r31) + (4))) = (float)(f27);
    goto L_82756160;
L_827560AC:
    r4 = ((unsigned int)stack) + (104);
    r3 = ((unsigned int)stack) + (80);
    f1 = fn_82755808(r3, r4, r5);
    f0 = (double)(float)(f29 - f31);
    f13 = (double)(float)(f27 - f30);
    goto L_82756090;
L_827560C4:
    *(float *)((r31)) = (float)(f31);
    *(float *)(((char *)(r31) + (4))) = (float)(f30);
    goto L_82756160;
L_827560D0:
    if (((r11) == (18))) goto L_8275613C;
    if (((r11) == (32))) goto L_82756130;
    if (((r11) == (33))) goto L_8275610C;
    if (((r11) == (34))) goto L_82756100;
L_827560F0:
    *(float *)((r31)) = (float)(f0);
    goto L_8275615C;
L_82756100:
    *(float *)((r31)) = (float)(f25);
    *(float *)(((char *)(r31) + (4))) = (float)(f24);
    goto L_82756160;
L_8275610C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    f1 = fn_82755808(r3, r4, r5);
    f0 = (double)(float)(f25 - f26);
    f13 = (double)(float)(f24 - f28);
    f0 = (double)(float)(f0 * f1 + f26);
    *(float *)((r31)) = (float)(f0);
    f0 = (double)(float)(f13 * f1 + f28);
    goto L_8275615C;
L_82756130:
    *(float *)((r31)) = (float)(f26);
    *(float *)(((char *)(r31) + (4))) = (float)(f28);
    goto L_82756160;
L_8275613C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (104);
    f1 = fn_82755808(r3, r4, r5);
    f0 = (double)(float)(f25 - f29);
    f13 = (double)(float)(f24 - f27);
    f0 = (double)(float)(f0 * f1 + f29);
    *(float *)((r31)) = (float)(f0);
    f0 = (double)(float)(f13 * f1 + f27);
L_8275615C:
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
L_82756160:
    r3 = r31;
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_24(r3, r4);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
