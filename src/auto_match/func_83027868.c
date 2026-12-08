#include "xdk/vectorintrinsics.h"

void fn_83027868(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (r4 << 6);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (46))));
    r8 = 16;
    r11 = r11 + r3;
    r7 = ((unsigned int)stack) + (-32);
    r9 = r11 + (48);
    r6 = ((unsigned int)stack) + (-16);
    r10 = (r10 >> 13);
    v63 = *(const __vector4 *)(r9);
    v62 = *(const __vector4 *)(((const char *)(r9) + (16)));
    *(__vector4 *)(r7) = v63;
    *(__vector4 *)(r6) = v62;
    if (((r10) <= (1))) goto L_830278D8;
    r10 = r10 + (-1);
    r11 = r11 + (112);
    r9 = r8;
    ctr = r10;
L_830278B0:
    v61 = *(const __vector4 *)(r11);
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v63 = __vaddfp(v63, v61);
    v62 = __vaddfp(v62, v60);
    r11 = r11 + (64);
    if (--ctr != 0) goto L_830278B0;
    r11 = ((unsigned int)stack) + (-16);
    r10 = ((unsigned int)stack) + (-32);
    *(__vector4 *)(r11) = v62;
    *(__vector4 *)(r10) = v63;
L_830278D8:
    f0 = (double)(*(const float *)((stack + (-32))));
    f13 = (double)(*(const float *)((stack + (-28))));
    f10 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)((stack + (-20))));
    f11 = (double)(*(const float *)((stack + (-16))));
    f9 = (f10 >= 0.0) ? f0 : f13;
    f8 = (double)(float)(f9 - f12);
    f7 = (f8 >= 0.0) ? f9 : f12;
    f6 = (double)(float)(f7 - f11);
    f0 = (f6 >= 0.0) ? f7 : f11;
    f1 = (double)(float)(f13 / f0);
    return;
}
