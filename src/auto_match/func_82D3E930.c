#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82134800[];
extern unsigned int lbl_821384C0[];
extern unsigned int lbl_821384D0[];
extern unsigned int lbl_821384E0[];
extern unsigned int lbl_8323C6B0[];
extern unsigned int lbl_8323C6C0[];

void fn_82D3E930(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8, __vector4 v9, __vector4 v10, __vector4 v11, __vector4 v12, __vector4 v13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r10 = (unsigned int)&lbl_8323C6C0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = (unsigned int)&lbl_8323C6B0;
    r9 = (unsigned int)&lbl_8323C6B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8323C6C0)));
    r8 = (r11 & 0x1u);
    if (((r8) != (0))) goto L_82D3E96C;
    r8 = (unsigned int)&lbl_82134800;
    r11 = r11 | 0x1u;
    r6 = (unsigned int)&lbl_82134800;
    *(unsigned int *)((&lbl_8323C6C0)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(r9) = v0;
    goto L_82D3E970;
L_82D3E96C:
    v0 = *(const __vector4 *)(r9);
L_82D3E970:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    v12 = *(const __vector4 *)(r4);
    v10 = __vxor(v13, v13);
    v6 = __vspltw(v12, 0x0);
    r11 = (r10 << 2);
    v5 = __vspltw(v12, 0x1);
    v4 = __vspltw(v12, 0x2);
    v9 = *(const __vector4 *)(r9);
    if (((int)(r11) <= (int)(0))) goto L_82D3E9FC;
    r10 = r11 + (-1);
    r11 = r7 + (16);
    r10 = (r10 >> 2);
    r9 = 16;
    r10 = r10 + (1);
    r8 = -16;
    ctr = r10;
    r10 = (unsigned int)&lbl_821384E0;
    r6 = (unsigned int)&lbl_821384E0;
    v3 = *(const __vector4 *)(r6);
L_82D3E9C8:
    v13 = *(const __vector4 *)(r11);
    v11 = __vmulfp(v5, v13);
    v8 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v7 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v13 = v9;
    v9 = __vaddfp(v9, v3);
    r11 = r11 + (48);
    v11 = __vmaddfp(v6, v8, v11);
    v11 = __vmaddfp(v4, v7, v11);
    v8 = __vcmpgtfp(v11, v0);
    v0 = __vsel(v0, v11, v8);
    v10 = __vsel(v10, v13, v8);
    if (--ctr != 0) goto L_82D3E9C8;
L_82D3E9FC:
    v13 = __vpermwi(v0, 78);
    v6 = __vctsxs(v10, 0x0);
    r11 = (unsigned int)&lbl_821384D0;
    r10 = (unsigned int)&lbl_821384C0;
    r9 = (unsigned int)&lbl_821384D0;
    v10 = __vcmpgefp(v0, v13);
    v11 = v13;
    v9 = __vcmpgtfp(v0, v13);
    r8 = (unsigned int)&lbl_821384C0;
    r6 = ((unsigned int)stack) + (-16);
    r4 = -1;
    v8 = *(const __vector4 *)(r9);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r4);
    v7 = *(const __vector4 *)(r8);
    v13 = __vpermwi(v6, 78);
    v8 = __vsel(v9, v10, v8);
    v10 = __vsel(v11, v0, v8);
    v12 = __vsel(v13, v6, v8);
    v5 = __vpermwi(v10, 177);
    v13 = __vpermwi(v12, 177);
    v11 = __vcmpgtfp(v10, v5);
    v10 = __vsel(v11, v11, v7);
    v12 = __vsel(v13, v12, v10);
    __stvewx(v12, (void *)(r6), (int)(0));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r10 = (((r11 << 31) | (r11 >> 1)) & 0x7FFFFFFEu);
    r8 = (r11 >> 2);
    r9 = (r11 & 0x3u);
    r3 = r8 + r10;
    r8 = r9 + (4);
    r10 = (r3 << 4);
    r6 = ((r11 << 2) & 0x0000000Cu);
    r10 = r10 + r7;
    r4 = (r8 << 2);
    r3 = r9 + (8);
    r11 = r11 | 0x3F000000u;
    r9 = (r3 << 2);
    f0 = (double)(*(const float *)(((const char *)(r6) + (int)(r10))));
    *(float *)((r5)) = (float)(f0);
    f13 = (double)(*(const float *)(((const char *)(r4) + (int)(r10))));
    *(float *)(((char *)(r5) + (4))) = (float)(f13);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    *(float *)(((char *)(r5) + (8))) = (float)(f12);
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r11);
    return;
}
