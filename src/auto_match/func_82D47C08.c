#include "xdk/vectorintrinsics.h"

void fn_82D47C08(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned __int64 *)((r5)));
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r5) + (8))));
    r8 = 16;
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r5) + (16))));
    r6 = ((unsigned int)stack) + (80);
    r31 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r5) + (24))));
    r30 = 32;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    v0 = *(const __vector4 *)(r5);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r11);
    v13 = __vspltw(v0, 0x0);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r9);
    v12 = __vspltw(v0, 0x1);
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r7);
    v11 = __vspltw(v0, 0x2);
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r31);
    r5 = ((unsigned int)stack) + (80);
    v10 = *(const __vector4 *)(((const char *)(r29) + (16)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    v9 = *(const __vector4 *)(((const char *)(r29) + (32)));
    v8 = *(const __vector4 *)(r29);
    v7 = __vmulfp(v8, v13);
    v6 = __vmaddfp(v10, v12, v7);
    v5 = __vmaddfp(v9, v11, v6);
    *(__vector4 *)(r6) = v5;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
