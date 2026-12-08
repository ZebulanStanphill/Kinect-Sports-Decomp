#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int fn_8255E530();

__vector4 fn_8255E428(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v29, v30, v31, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-48);
    r11 = r4 + (240);
    r29 = 32;
    r30 = 48;
    r31 = 16;
    r28 = r3;
    r3 = ((unsigned int)stack) + (80);
    v127 = *(const __vector4 *)(r11);
    v126 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v125 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v124 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r3 = (unsigned int)fn_8255E530(r3);
    v13 = __vmrghw(v124, v125);
    v9 = *(const __vector4 *)(r3);
    v0 = __vmrghw(v127, v126);
    v7 = *(const __vector4 *)(((const char *)(r3) + (int)(r29)));
    v11 = __vmrglw(v124, v125);
    v12 = __vmrglw(v127, v126);
    v10 = __vmrghw(v0, v13);
    v0 = __vmrglw(v0, v13);
    v13 = *(const __vector4 *)(((const char *)(r3) + (int)(r31)));
    v8 = __vmrghw(v12, v11);
    v12 = __vmrglw(v12, v11);
    v11 = *(const __vector4 *)(((const char *)(r3) + (int)(r30)));
    v6 = __vmsum4fp(v9, v10);
    r3 = r28;
    v5 = __vmsum4fp(v9, v0);
    v4 = __vmsum4fp(v9, v8);
    v9 = __vmsum4fp(v9, v12);
    v2 = __vmsum4fp(v13, v0);
    v3 = __vmsum4fp(v13, v12);
    v30 = __vmsum4fp(v7, v0);
    v31 = __vmsum4fp(v7, v12);
    v1 = __vmsum4fp(v13, v8);
    v29 = __vmsum4fp(v7, v8);
    v12 = __vmsum4fp(v11, v12);
    v0 = __vmsum4fp(v11, v0);
    v8 = __vmsum4fp(v11, v8);
    v13 = __vmsum4fp(v13, v10);
    v11 = __vmsum4fp(v11, v10);
    v7 = __vmsum4fp(v7, v10);
    v10 = __vmrghw(v6, v4);
    v9 = __vmrghw(v5, v9);
    v6 = __vmrghw(v2, v3);
    v10 = __vmrghw(v10, v9);
    v9 = __vmrghw(v30, v31);
    v0 = __vmrghw(v0, v12);
    v13 = __vmrghw(v13, v1);
    v12 = __vmrghw(v11, v8);
    *(__vector4 *)(r28) = v10;
    v7 = __vmrghw(v7, v29);
    v13 = __vmrghw(v13, v6);
    v0 = __vmrghw(v12, v0);
    v11 = __vmrghw(v7, v9);
    *(__vector4 *)(((const char *)(r28) + (int)(r31))) = v13;
    *(__vector4 *)(((const char *)(r28) + (int)(r30))) = v0;
    *(__vector4 *)(((const char *)(r28) + (int)(r29))) = v11;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restvmx_124(r3);
    return v1;
}
