#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8329F094[];

__vector4 fn_82F49C58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r9 = ((unsigned int)stack) + (-16);
    *(unsigned short *)((stack + (-2))) = (unsigned short)(r8);
    r8 = (unsigned int)&lbl_8329F094;
    v13 = __vspltish(0x8);
    r10 = 16;
    v0 = __vspltisb(0x0);
    v11 = __vspltish(0x3);
    r11 = r3 + (-1);
    v8 = __vspltish(0x4);
    v12 = *(const __vector4 *)(r9);
    v10 = __vsplth(v12, 0x7);
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_8329F094)));
    v6 = __vsubuhm(v13, v10);
    ctr = r10;
    v7 = *(const __vector4 *)(r9);
    r9 = 32;
L_82F49C98:
    r10 = r11 + (16);
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v61 = *(const __vector4 *)(r11);
    v5 = __lvsl((const void *)(r11), (int)(0));
    r11 = r11 + r4;
    v63 = *(const __vector4 *)(r10);
    v4 = __lvsl((const void *)(r10), (int)(0));
    v13 = __vperm(v61, v63, v5);
    v3 = __vperm(v63, v62, v4);
    v12 = __vmrglb(v0, v13);
    v10 = __vmrghb(v0, v3);
    v9 = __vmrghb(v0, v13);
    v2 = __vsubshs(v0, v12);
    v13 = __vperm(v12, v10, v7);
    v63 = __vperm(v10, v0, v7);
    v1 = __vsubshs(v0, v9);
    v10 = __vperm(v9, v12, v7);
    v31 = __vslh(v13, v11);
    v12 = __vperm(v13, v63, v7);
    v9 = __vperm(v10, v13, v7);
    v30 = __vslh(v10, v11);
    v60 = __vperm(v63, v0, v7);
    v29 = __vadduhm(v13, v31);
    v26 = __vslh(v12, v11);
    v25 = __vperm(v9, v12, v7);
    v28 = __vadduhm(v10, v30);
    v27 = __vslh(v9, v11);
    v24 = __vperm(v12, v60, v7);
    v23 = __vadduhm(v2, v29);
    v20 = __vadduhm(v12, v26);
    v22 = __vadduhm(v1, v28);
    v21 = __vadduhm(v9, v27);
    v19 = __vsubshs(v0, v24);
    v18 = __vsubshs(v0, v25);
    v16 = __vadduhm(v20, v6);
    v17 = __vadduhm(v21, v6);
    v15 = __vadduhm(v23, v19);
    v14 = __vadduhm(v22, v18);
    v13 = __vadduhm(v15, v16);
    v12 = __vadduhm(v14, v17);
    v10 = __vsrah(v13, v8);
    v9 = __vsrah(v12, v8);
    *(__vector4 *)(r5) = v59;
    r5 = r5 + r6;
    if (--ctr != 0) goto L_82F49C98;
    return v1;
}
