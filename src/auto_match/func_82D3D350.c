#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern int fn_82CE50D8();
extern unsigned int lbl_82132D00[];
extern unsigned int lbl_8323B4A0[];

__vector4 fn_82D3D350(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r26 = (unsigned int)&lbl_8323B4A0;
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r30 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D3D3A4;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D3D3A4:
    r9 = 6;
    r10 = ((unsigned int)stack) + (88);
    r11 = r29 + (-8);
    ctr = r9;
L_82D3D3B4:
    if (--ctr != 0) goto L_82D3D3B4;
    r31 = r28 + (32);
    v0 = *(const __vector4 *)(r29);
    r9 = 48;
    r11 = 16;
    r10 = 32;
    r8 = (unsigned int)&lbl_82132D00;
    v13 = *(const __vector4 *)(r31);
    r7 = ((unsigned int)stack) + (96);
    v11 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v4 = v13;
    v10 = v11;
    v12 = *(const __vector4 *)(((const char *)(r29) + (16)));
    v9 = __vsubfp(v0, v11);
    v7 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v5 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v6 = v7;
    v3 = v5;
    r4 = (unsigned int)&lbl_82132D00;
    v8 = __vsubfp(v12, v10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r8 = ((unsigned int)stack) + (112);
    r3 = r11 + (1);
    r6 = r30;
    v0 = *(const __vector4 *)(r4);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r5 = ((unsigned int)stack) + (96);
    r3 = r27;
    v2 = __vmsum3fp(v7, v9);
    v1 = __vmsum3fp(v5, v9);
    v31 = __vmsum3fp(v13, v9);
    v30 = __vmsum3fp(v6, v8);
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
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r9 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned char *)((r27)));
    if (((r8) == (0))) goto L_82D3D4C0;
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r30);
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r30;
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_82CE50D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r10 = 0;
    r9 = r11 + (8);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r30))) = (unsigned int)(r10);
L_82D3D4C0:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D3D4F8;
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r5 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r5);
L_82D3D4F8:
    r3 = r27;
    return v1;
}
