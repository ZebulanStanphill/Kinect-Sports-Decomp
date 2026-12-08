#include "xdk/vectorintrinsics.h"

void fn_82D4C758(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = 32;
    r5 = 16;
    v11 = *(const __vector4 *)(r4);
    r11 = r7 + (-1);
    r31 = 48;
    r30 = r11 + (2);
    v9 = *(const __vector4 *)(((const char *)(r4) + (32)));
    r10 = ((unsigned int)stack) + (-144);
    r9 = (r11 << 4);
    v10 = *(const __vector4 *)(((const char *)(r4) + (16)));
    r8 = (r30 << 4);
    r9 = r9 + r10;
    v8 = *(const __vector4 *)(((const char *)(r4) + (48)));
    r10 = r8 + r3;
L_82D4C79C:
    v0 = *(const __vector4 *)(r10);
    r11 = r11 + (-1);
    v7 = __vspltw(v0, 0x0);
    r10 = r10 + (-16);
    v13 = __vspltw(v0, 0x1);
    v12 = __vspltw(v0, 0x2);
    v0 = __vmulfp(v11, v7);
    v0 = __vmaddfp(v10, v13, v0);
    v0 = __vmaddfp(v9, v12, v0);
    v6 = __vaddfp(v0, v8);
    *(__vector4 *)(r9) = v6;
    r9 = r9 + (-16);
    if (((int)(r11) >= (int)(0))) goto L_82D4C79C;
    r10 = ((unsigned int)stack) + (-160);
    r8 = ((unsigned int)stack) + (-160);
    *(float *)((stack + (-160))) = (float)(f13);
    v13 = *(const __vector4 *)(r10);
    v13 = __vspltw(v13, 0x0);
    *(float *)((stack + (-160))) = (float)(f0);
    v12 = *(const __vector4 *)(r8);
    v0 = __vspltw(v12, 0x0);
    if (((int)(r7) <= (int)(0))) goto L_82D4C83C;
    r10 = ((unsigned int)stack) + (-144);
    ctr = r7;
    r11 = r3 + (32);
L_82D4C814:
    v12 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v11 = __vspltw(v12, 0x3);
    v10 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v9 = __vsubfp(v10, v11);
    v8 = __vaddfp(v10, v11);
    v0 = __vminfp(v0, v9);
    v13 = __vmaxfp(v13, v8);
    if (--ctr != 0) goto L_82D4C814;
L_82D4C83C:
    r11 = ((unsigned int)stack) + (-160);
    *(float *)((stack + (-160))) = (float)(f1);
    v12 = *(const __vector4 *)(r11);
    v11 = __vspltw(v12, 0x0);
    v10 = __vsubfp(v0, v11);
    v9 = __vaddfp(v13, v11);
    *(__vector4 *)(r6) = v10;
    *(__vector4 *)(((const char *)(r6) + (int)(r5))) = v9;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
