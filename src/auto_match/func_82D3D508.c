#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern unsigned int lbl_82132D00[];
extern unsigned int lbl_8323B4A0[];

__vector4 fn_82D3D508(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r28 = (unsigned int)&lbl_8323B4A0;
    r30 = r3;
    r31 = r4;
    r29 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D3D55C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D3D55C:
    r9 = 6;
    r10 = ((unsigned int)stack) + (88);
    r11 = r31 + (-8);
    ctr = r9;
L_82D3D56C:
    if (--ctr != 0) goto L_82D3D56C;
    r5 = r30 + (32);
    v0 = *(const __vector4 *)(r31);
    r9 = 48;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = 16;
    r10 = 32;
    r8 = (unsigned int)&lbl_82132D00;
    v13 = *(const __vector4 *)(r5);
    r7 = ((unsigned int)stack) + (96);
    v11 = *(const __vector4 *)(((const char *)(r5) + (48)));
    v4 = v13;
    v10 = v11;
    v12 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v9 = __vsubfp(v0, v11);
    v7 = *(const __vector4 *)(((const char *)(r5) + (16)));
    v6 = *(const __vector4 *)(((const char *)(r5) + (32)));
    v5 = v7;
    v3 = v6;
    r6 = (unsigned int)&lbl_82132D00;
    v8 = __vsubfp(v12, v10);
    r8 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(r6);
    v2 = __vmsum3fp(v7, v9);
    v1 = __vmsum3fp(v6, v9);
    v31 = __vmsum3fp(v13, v9);
    v30 = __vmsum3fp(v5, v8);
    v29 = __vmsum3fp(v3, v8);
    v28 = __vmsum3fp(v4, v8);
    v27 = __vmrghw(v2, v0);
    v26 = __vmrghw(v31, v1);
    v25 = __vmrghw(v30, v0);
    v24 = __vmrghw(v28, v29);
    v23 = __vmrghw(v26, v27);
    v22 = __vmrghw(v24, v25);
    *(__vector4 *)(r7) = v23;
    *(__vector4 *)(r8) = v22;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r7 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r5 = 0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r7);
    r6 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r5);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D3D67C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D3D67C:
    return v1;
}
