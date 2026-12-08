#include "xdk/vectorintrinsics.h"

void fn_82D3D748(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r30 = r5;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r31 + (32);
    r8 = 16;
    r7 = 32;
    r6 = 48;
    r9 = r30 + (-1);
    v11 = *(const __vector4 *)(r11);
    r10 = (r9 << 4);
    v10 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v9 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v8 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r10 = r10 + r29;
L_82D3D7A0:
    v0 = *(const __vector4 *)(r10);
    r9 = r9 + (-1);
    v13 = __vspltw(v0, 0x0);
    v7 = v0;
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v13 = __vmulfp(v11, v13);
    v13 = __vmaddfp(v10, v12, v13);
    v0 = __vmaddfp(v9, v0, v13);
    v6 = __vaddfp(v0, v8);
    v6 = __vrlimi(v6, v7, 0x1, 0);
    *(__vector4 *)(r10) = v6;
    r10 = r10 + (-16);
    if (((int)(r9) >= (int)(0))) goto L_82D3D7A0;
    return;
}
