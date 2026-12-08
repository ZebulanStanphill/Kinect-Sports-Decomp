#include "xdk/vectorintrinsics.h"

extern __vector4 fn_825600A8();

__vector4 fn_8255E138(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v67, v76, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2240))));
    r31 = r3;
    r30 = r5;
    if (((r11) == (0))) goto L_8255E184;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_8255E184;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    goto L_8255E188;
L_8255E184:
    r4 = -1;
L_8255E188:
    if (((r4) != (-1))) goto L_8255E198;
    r3 = 0;
    goto L_8255E298;
L_8255E198:
    r3 = r31;
    v1 = fn_825600A8(r3);
    r11 = r31 + (240);
    v0 = __vspltisw(0x0);
    r10 = 32;
    r9 = 48;
    v8 = __vspltw(v76, 0x2);
    r8 = 16;
    v7 = __vspltw(v76, 0x1);
    v6 = __vspltw(v76, 0x0);
    v12 = v67;
    v0 = __vupkd3d(v0, 0x4);
    v11 = *(const __vector4 *)(r11);
    v10 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v13 = v77;
    v5 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r3 = 1;
    v4 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v3 = __vmrghw(v11, v10);
    v11 = __vmrglw(v11, v10);
    v9 = v0;
    v10 = __vmrghw(v4, v5);
    v5 = __vmrglw(v4, v5);
    v4 = __vpermwi(v0, 174);
    v9 = __vrlimi(v9, v1, 0xe, 0);
    v2 = __vpermwi(v0, 186);
    v1 = __vmrghw(v3, v10);
    v31 = __vmrghw(v11, v5);
    v10 = __vmrglw(v3, v10);
    v11 = __vmrglw(v11, v5);
    v5 = __vmsum4fp(v4, v1);
    v0 = __vpermwi(v0, 234);
    v3 = __vmsum4fp(v4, v31);
    v30 = __vmsum4fp(v4, v10);
    v29 = __vmsum4fp(v9, v11);
    v28 = __vmsum4fp(v9, v10);
    v27 = __vmsum4fp(v9, v31);
    v4 = __vmsum4fp(v4, v11);
    v9 = __vmsum4fp(v9, v1);
    v26 = __vmsum4fp(v2, v11);
    v25 = __vmsum4fp(v2, v10);
    v24 = __vmsum4fp(v2, v31);
    v2 = __vmsum4fp(v2, v1);
    v23 = __vmsum4fp(v0, v11);
    v10 = __vmsum4fp(v0, v10);
    v31 = __vmsum4fp(v0, v31);
    v1 = __vmsum4fp(v0, v1);
    v0 = __vmrghw(v5, v3);
    v5 = __vmrghw(v28, v29);
    v11 = __vmrghw(v30, v4);
    v9 = __vmrghw(v9, v27);
    v4 = __vmrghw(v25, v26);
    v0 = __vmrghw(v0, v11);
    v11 = __vmrghw(v9, v5);
    v9 = __vmrghw(v2, v24);
    v5 = __vmrghw(v10, v23);
    v0 = __vmaddfp(v0, v8, v11);
    v11 = __vmrghw(v1, v31);
    v10 = __vmrghw(v9, v4);
    v9 = __vmrghw(v11, v5);
    v0 = __vmaddfp(v7, v10, v0);
    v0 = __vmaddfp(v6, v9, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r30) = v12;
L_8255E298:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
