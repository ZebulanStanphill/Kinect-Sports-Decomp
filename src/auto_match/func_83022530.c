#include "xdk/vectorintrinsics.h"

void fn_83022530(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v62, v63;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (8))));
    r3 = r11 + r4;
    if (((f2) != (f0))) goto L_830225E8;
    if (((f1) == (f0))) goto L_830226D4;
    r8 = r5 - r4;
    *(float *)((stack + (-32))) = (float)(f1);
    r11 = r4 + (32);
    *(float *)((stack + (-28))) = (float)(f1);
    r4 = ((unsigned int)stack) + (-32);
    *(float *)((stack + (-24))) = (float)(f1);
    *(float *)((stack + (-20))) = (float)(f1);
    r10 = r5 + (48);
    r9 = -32;
    r7 = -48;
    r6 = -16;
    v0 = *(const __vector4 *)(r4);
    r5 = 16;
L_8302258C:
    v12 = *(const __vector4 *)(((const char *)(r8) + (int)(r11)));
    v13 = *(const __vector4 *)(r11);
    v10 = __vmaddfp(v13, v0, v12);
    v12 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v9 = __vmaddfp(v13, v0, v12);
    v8 = *(const __vector4 *)(((const char *)(r10) + (int)(r9)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v11 = *(const __vector4 *)(r10);
    v8 = __vmaddfp(v13, v0, v8);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    v13 = __vmaddfp(v12, v0, v11);
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v10;
    r11 = r11 + (64);
    r4 = r11 + (-32);
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v9;
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v8;
    *(__vector4 *)(r10) = v13;
    r10 = r10 + (64);
    if (((r4) < (r3))) goto L_8302258C;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_830225E8:
    f0 = (double)(float)(f1 + f2);
    *(float *)((stack + (-28))) = (float)(f0);
    *(float *)((stack + (-32))) = (float)(f1);
    r6 = ((unsigned int)stack) + (-32);
    r31 = ((unsigned int)stack) + (-32);
    r9 = -32;
    f12 = (double)(float)(f2 * f0);
    f11 = (double)(float)(f2 * f13 + f1);
    f10 = (double)(float)(f2 * f0 + f1);
    *(float *)((stack + (-24))) = (float)(f11);
    *(float *)((stack + (-20))) = (float)(f10);
    r10 = r5 + (48);
    v12 = *(const __vector4 *)(r6);
    r8 = r5 - r4;
    *(float *)((stack + (-32))) = (float)(f12);
    r7 = -48;
    *(float *)((stack + (-28))) = (float)(f12);
    r11 = r4 + (32);
    *(float *)((stack + (-24))) = (float)(f12);
    r6 = -16;
    *(float *)((stack + (-20))) = (float)(f12);
    r5 = 16;
    v63 = *(const __vector4 *)(r31);
    v0 = __vaddfp(v12, v63);
    v13 = __vaddfp(v0, v63);
    v62 = __vaddfp(v63, v63);
    v11 = __vaddfp(v13, v63);
    v63 = __vaddfp(v62, v62);
L_83022670:
    v9 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v10 = *(const __vector4 *)(r11);
    v5 = __vmaddfp(v10, v13, v9);
    v9 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v13 = __vaddfp(v13, v63);
    v6 = __vmaddfp(v10, v12, v9);
    v7 = *(const __vector4 *)(((const char *)(r10) + (int)(r9)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v12 = __vaddfp(v12, v63);
    v8 = *(const __vector4 *)(r10);
    v7 = __vmaddfp(v10, v0, v7);
    v9 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    v0 = __vaddfp(v0, v63);
    v10 = __vmaddfp(v9, v11, v8);
    v11 = __vaddfp(v11, v63);
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v5;
    r11 = r11 + (64);
    r4 = r11 + (-32);
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v6;
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v7;
    *(__vector4 *)(r10) = v10;
    r10 = r10 + (64);
    if (((r4) < (r3))) goto L_83022670;
L_830226D4:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
