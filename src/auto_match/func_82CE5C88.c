#include "xdk/vectorintrinsics.h"

extern float fn_82CE55B8();
extern void fn_82CE5690();
extern float lbl_82006848;
extern float lbl_821327A4;
extern unsigned int lbl_82132D50[];
extern float lbl_82132D70;
extern unsigned int lbl_82132D80[];

__vector4 fn_82CE5C88(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v127;

    r11 = (unsigned int)&lbl_82132D80;
    v0 = *(const __vector4 *)(r3);
    v13 = __vspltw(v0, 0x3);
    v9 = *(const __vector4 *)(r4);
    r10 = (unsigned int)&lbl_82132D80;
    v8 = __vmsum3fp(v0, v9);
    v7 = __vpermwi(v0, 135);
    r9 = ((unsigned int)stack) + (80);
    v6 = __vpermwi(v0, 99);
    r8 = (unsigned int)&lbl_821327A4;
    v5 = __vpermwi(v9, 99);
    v4 = __vpermwi(v9, 135);
    r30 = r3;
    v12 = *(const __vector4 *)(r10);
    r31 = r4;
    v12 = __vmaddfp(v13, v13, v12);
    v3 = __vmulfp(v7, v5);
    v2 = __vmulfp(v6, v4);
    v11 = __vspltw(v8, 0x0);
    v12 = __vmulfp(v9, v12);
    v10 = __vsubfp(v2, v3);
    v0 = __vmaddfp(v11, v0, v12);
    v0 = __vmaddfp(v13, v10, v0);
    v127 = __vaddfp(v0, v0);
    v1 = __vmsum3fp(v9, v127);
    __stvewx(v1, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((&lbl_821327A4)));
    f1 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f1 - f0);
    if (((f12) <= (f13))) goto L_82CE5D3C;
    r11 = (unsigned int)&lbl_82132D50;
    r10 = (unsigned int)&lbl_82132D50;
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r3) = v0;
    goto L_82CE5E5C;
L_82CE5D3C:
    f13 = (double)(float)(f1 + f0);
    r11 = (unsigned int)&lbl_82006848;
    f0 = (double)(*(const float *)((&lbl_82006848)));
    if (((f13) >= (f0))) goto L_82CE5DD8;
    f0 = (double)(*(const float *)((r31)));
    r10 = 0;
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    f12 = (f12 < 0.0 ? -f12 : f12);
    r11 = 1;
    r9 = 2;
    if (((f13) >= (f0))) goto L_82CE5D88;
    r11 = 0;
    f0 = f13;
    r10 = 1;
L_82CE5D88:
    if (((f12) >= (f0))) goto L_82CE5D94;
    r9 = r10;
L_82CE5D94:
    r10 = ((unsigned int)stack) + (96);
    r8 = (r11 << 2);
    r7 = ((unsigned int)stack) + (96);
    r6 = (r9 << 2);
    r5 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r10);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vxor(v0, v0);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r31))));
    f12 = (double)(*(const float *)(((const char *)(r6) + (int)(r31))));
    f13 = (-f0);
    *(__vector4 *)(r7) = v0;
    *(float *)(((const char *)(r8) + (int)(r5))) = (float)(f12);
    *(float *)(((const char *)(r6) + (int)(r11))) = (float)(f13);
    goto L_82CE5E50;
L_82CE5DD8:
    f1 = fn_82CE55B8(f1);
    v0 = *(const __vector4 *)(r31);
    v12 = __vpermwi(v0, 135);
    r11 = (unsigned int)&lbl_82132D70;
    v10 = __vpermwi(v0, 99);
    r10 = ((unsigned int)stack) + (96);
    v13 = __vpermwi(v127, 99);
    r9 = (unsigned int)&lbl_82132D70;
    v11 = __vpermwi(v127, 135);
    r8 = ((unsigned int)stack) + (96);
    v9 = __vspltisw(0x0);
    v7 = __vmulfp(v12, v13);
    v6 = __vmulfp(v10, v11);
    v12 = *(const __vector4 *)(r9);
    v13 = __vsubfp(v6, v7);
    v5 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r10) = v13;
    v0 = __vrsqrtefp(v5);
    v4 = __vmulfp(v5, v12);
    v6 = __vcmpeqfp(v9, v5);
    v10 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v4, v10, v12);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v4, v11, v12);
    v0 = __vmaddfp(v0, v12, v0);
    v12 = __vsel(v0, v9, v6);
    v3 = __vspltw(v12, 0x0);
    v2 = __vmulfp(v13, v3);
    *(__vector4 *)(r8) = v2;
L_82CE5E50:
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    fn_82CE5690(r3, r4, f1);
L_82CE5E5C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
