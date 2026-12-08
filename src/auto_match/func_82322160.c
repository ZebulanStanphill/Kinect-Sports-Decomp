#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern void fn_823223C0();

__vector4 fn_82322160(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    *(unsigned int *)((stack + (188))) = (unsigned int)(r6);
    r31 = r3;
    r30 = r5;
    r5 = ((unsigned int)stack) + (188);
    r3 = ((unsigned int)stack) + (80);
    r29 = r6;
    fn_823223C0(r3, r4, r5);
    if (((r29) < (3))) goto L_82322198;
    if (((r29) != (6))) goto L_823221A0;
L_82322198:
    r5 = 4;
    goto L_823221A4;
L_823221A0:
    r5 = 1;
L_823221A4:
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    v0 = __vspltisw(-0x1);
    r11 = 144;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = 16;
    v13 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (96);
    v0 = __vslw(v0, v0);
    r3 = r31;
    v12 = *(const __vector4 *)(((const char *)(r30) + (144)));
    v11 = __vxor(v12, v0);
    v7 = __vpermwi(v12, 228);
    v8 = __vpermwi(v12, 78);
    v10 = *(const __vector4 *)(r8);
    v9 = __vpermwi(v12, 177);
    v11 = __vrlimi(v11, v12, 0x1, 0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    v6 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = __vrlimi(v13, v6, 0xe, 0);
    v6 = __vxor(v11, v0);
    v5 = __vpermwi(v13, 177);
    v2 = v6;
    v3 = __vpermwi(v13, 228);
    v1 = v6;
    v4 = __vpermwi(v13, 78);
    v31 = v6;
    v6 = __vrlimi(v6, v11, 0xb, 0);
    v2 = __vrlimi(v2, v11, 0x1, 0);
    v1 = __vrlimi(v1, v11, 0xd, 0);
    v31 = __vrlimi(v31, v11, 0x7, 0);
    v6 = __vmsum4fp(v6, v3);
    v13 = __vmsum4fp(v2, v13);
    v11 = __vmsum4fp(v1, v5);
    v5 = __vmsum4fp(v31, v4);
    v13 = __vmrghw(v11, v13);
    v11 = __vmrghw(v6, v5);
    v13 = __vmrghw(v11, v13);
    v0 = __vxor(v13, v0);
    v11 = v0;
    v6 = v0;
    v5 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v11 = __vrlimi(v11, v13, 0x1, 0);
    v6 = __vrlimi(v6, v13, 0xd, 0);
    v5 = __vrlimi(v5, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v7);
    v13 = __vmsum4fp(v11, v12);
    v12 = __vmsum4fp(v6, v9);
    v11 = __vmsum4fp(v5, v8);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    v0 = __vaddfp(v0, v10);
    *(__vector4 *)(r31) = v0;
    return v1;
}
