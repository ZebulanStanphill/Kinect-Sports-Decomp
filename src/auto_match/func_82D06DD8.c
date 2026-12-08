#include "xdk/vectorintrinsics.h"

extern int fn_82D064E8();

__vector4 fn_82D06DD8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v30, v31;

    r29 = 16;
    v0 = *(const __vector4 *)(r5);
    r30 = 32;
    r31 = 48;
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(((const char *)(r5) + (16)));
    r8 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(((const char *)(r5) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r5) + (48)));
    *(__vector4 *)(r11) = v0;
    r28 = r3;
    *(__vector4 *)(r10) = v13;
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r9) = v12;
    r27 = r4;
    *(__vector4 *)(r8) = v11;
    r3 = (unsigned int)fn_82D064E8(r3);
    r6 = ((unsigned int)stack) + (128);
    v7 = *(const __vector4 *)(r27);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r27) + (int)(r29)));
    r3 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r27) + (int)(r30)));
    v30 = *(const __vector4 *)(((const char *)(r27) + (int)(r31)));
    v10 = *(const __vector4 *)(r6);
    v29 = __vspltw(v10, 0x0);
    v12 = *(const __vector4 *)(r5);
    v11 = *(const __vector4 *)(r4);
    v28 = __vspltw(v12, 0x0);
    v9 = *(const __vector4 *)(r3);
    v27 = __vspltw(v11, 0x0);
    v5 = __vspltw(v10, 0x1);
    v4 = __vmulfp(v29, v7);
    v26 = __vspltw(v9, 0x0);
    v8 = __vspltw(v10, 0x2);
    v2 = __vmulfp(v28, v7);
    v3 = __vspltw(v12, 0x1);
    v31 = __vmulfp(v27, v7);
    v10 = __vspltw(v12, 0x2);
    v6 = __vspltw(v9, 0x1);
    v7 = __vmulfp(v26, v7);
    v12 = __vspltw(v9, 0x2);
    v1 = __vspltw(v11, 0x1);
    v11 = __vspltw(v11, 0x2);
    v9 = __vmaddfp(v5, v0, v4);
    v4 = __vmaddfp(v3, v0, v2);
    v5 = __vmaddfp(v1, v0, v31);
    v0 = __vmaddfp(v6, v0, v7);
    v9 = __vmaddfp(v8, v13, v9);
    v10 = __vmaddfp(v10, v13, v4);
    v11 = __vmaddfp(v11, v13, v5);
    v0 = __vmaddfp(v12, v13, v0);
    v25 = __vaddfp(v9, v30);
    *(__vector4 *)(((const char *)(r28) + (int)(r29))) = v10;
    *(__vector4 *)(((const char *)(r28) + (int)(r30))) = v11;
    *(__vector4 *)(r28) = v0;
    *(__vector4 *)(((const char *)(r28) + (int)(r31))) = v25;
    return v1;
}
