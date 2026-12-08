#include "xdk/vectorintrinsics.h"

extern void fn_8255DDE0(unsigned int, __vector4, __vector4);
extern int fn_82571978();
extern void fn_825BF8C0(unsigned int, unsigned int, __vector4, __vector4, double);
extern float lbl_8218E8E8;

__vector4 fn_82570F18(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1168))));
    r31 = r3;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1172))));
    r28 = r3 + (896);
    goto L_82570F54;
L_82570F38:
    r6 = r30 + (16);
    f1 = (double)(*(const float *)(((char *)(r30) + (44))));
    r5 = r30;
    r4 = r31;
    r3 = r30 + (48);
    fn_825BF8C0(r3, r4, v1, v2, f1);
    r30 = r30 + (96);
L_82570F54:
    if (((r30) < (r29))) goto L_82570F38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (264))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82570F90;
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_82570F90;
    r11 = 224;
    v5 = v77;
    r10 = 208;
    v2 = v77;
    v1 = v77;
    v4 = *(const __vector4 *)(((const char *)(r31) + (224)));
    v3 = *(const __vector4 *)(((const char *)(r31) + (208)));
    goto L_82571034;
L_82570F90:
    r10 = 16;
    f13 = (double)(*(const float *)(((char *)(r31) + (628))));
    r11 = r31 + (592);
    v11 = v67;
    r9 = ((unsigned int)stack) + (144);
    v12 = v77;
    r8 = (unsigned int)&lbl_8218E8E8;
    r7 = r31 + (240);
    r6 = 48;
    r30 = 32;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(r9) = v0;
    r5 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r4 = ((unsigned int)stack) + (176);
    f12 = (double)(*(const float *)((stack + (148))));
    r3 = r31;
    f0 = (double)(float)(f13 * f0 + f12);
    v10 = *(const __vector4 *)(r7);
    v9 = *(const __vector4 *)(((const char *)(r7) + (48)));
    v8 = *(const __vector4 *)(((const char *)(r7) + (32)));
    v7 = *(const __vector4 *)(((const char *)(r7) + (16)));
    *(float *)((stack + (148))) = (float)(f0);
    fn_8255DDE0(r3, v1, v2);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (176);
    r8 = 224;
    r7 = 208;
    v0 = *(const __vector4 *)(r11);
    v13 = __vspltw(v0, 0x2);
    v5 = __vspltw(v0, 0x0);
    v6 = __vspltw(v0, 0x1);
    v0 = __vmaddfp(v8, v13, v9);
    v4 = *(const __vector4 *)(((const char *)(r31) + (224)));
    v2 = *(const __vector4 *)(r10);
    v3 = *(const __vector4 *)(((const char *)(r31) + (208)));
    v1 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v6, v7, v0);
    v0 = __vmaddfp(v5, v10, v0);
    v5 = __vsel(v0, v12, v11);
L_82571034:
    r5 = r31 + (1536);
    f1 = (double)(*(const float *)(((char *)(r31) + (2032))));
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_82571978(r3, r4, r5);
    return v1;
}
