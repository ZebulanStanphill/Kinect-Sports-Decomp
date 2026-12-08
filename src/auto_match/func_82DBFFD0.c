#include "xdk/vectorintrinsics.h"

void fn_82DBFFD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r4);
    r11 = 144;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r31 = (r4 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r6) + (48))) = (unsigned int)(r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = (unsigned int)((int)r8 / (int)r11);
    r11 = (r9 << 7);
    r7 = r10 + (4);
    r10 = r11 + r4;
    r11 = (r7 << 1);
    r10 = r10 + (144);
    r9 = (r11 << 1);
    r4 = r11 + (1);
    *(unsigned int *)(((char *)(r6) + (60))) = (unsigned int)(r10);
    r11 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r7 = (r4 << 4);
    r3 = r11 + r8;
    r11 = r7 + r9;
    r9 = (r3 << 2);
    r11 = r11 + r10;
    r10 = r9 + (23);
    *(unsigned int *)(((char *)(r6) + (64))) = (unsigned int)(r11);
    r9 = (r10 & 0xFFFFFFF0u);
    r10 = r9 - r31;
    r3 = r10 + r11;
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r3);
    if (((r31) == (0))) goto L_82DC00D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r10 = 1;
    v0 = __vxor(v0, v0);
    r9 = r11 + (48);
    r8 = r11 + (16);
    r7 = r11 + (32);
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r6 = r11 + (64);
    v13 = *(const __vector4 *)(r9);
    v12 = __vxor(v13, v13);
    *(__vector4 *)(r9) = v12;
    r5 = r5 + (1);
    v11 = *(const __vector4 *)(r8);
    v10 = __vxor(v11, v11);
    *(__vector4 *)(r8) = v10;
    r10 = r11 + (80);
    r4 = 16;
    r9 = 32;
    r8 = (r5 << 7);
    v9 = *(const __vector4 *)(r7);
    v8 = __vxor(v9, v9);
    *(__vector4 *)(r7) = v8;
    r7 = 3;
    v7 = *(const __vector4 *)(r6);
    v6 = __vxor(v7, v7);
    *(__vector4 *)(r6) = v6;
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(((const char *)(r10) + (16))) = v0;
    *(__vector4 *)(((const char *)(r10) + (32))) = v0;
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r7);
L_82DC00D8:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
