#include "xdk/vectorintrinsics.h"

extern int fn_825279F8();
extern int fn_82528948();
extern int fn_825319C0();
extern unsigned int lbl_82192730[];

void fn_82331480(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v127;

    f13 = (double)(*(const float *)(((char *)(r3) + (164))));
    r31 = r3;
    f0 = (double)(*(const float *)(((char *)(r3) + (172))));
    r10 = (unsigned int)&lbl_82192730;
    f0 = (double)(float)(f1 * f0 + f13);
    r11 = r3 + (172);
    r9 = (unsigned int)&lbl_82192730;
    *(float *)((stack + (80))) = (float)(f0);
    r3 = r3 + (164);
    f12 = (double)(*(const float *)(((char *)(r31) + (168))));
    r10 = 0;
    f13 = (double)(*(const float *)(((char *)(r31) + (176))));
    f11 = (double)(*(const float *)(((char *)(r31) + (180))));
    f13 = (double)(float)(f13 * f1 + f12);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)((stack + (84))) = (float)(f13);
    if (((f0) < (f11))) goto L_823314EC;
    f11 = (double)(*(const float *)(((char *)(r31) + (184))));
    if (((f0) <= (f11))) goto L_823314FC;
L_823314EC:
    f0 = (double)(*(const float *)((r11)));
    r10 = 1;
    f0 = (double)(float)(f0 * f12);
    *(float *)((r11)) = (float)(f0);
L_823314FC:
    f0 = (double)(*(const float *)(((char *)(r31) + (188))));
    if (((f13) < (f0))) goto L_82331514;
    f0 = (double)(*(const float *)(((char *)(r31) + (192))));
    if (((f13) <= (f0))) goto L_82331524;
L_82331514:
    f0 = (double)(*(const float *)(((char *)(r31) + (176))));
    r10 = 1;
    f0 = (double)(float)(f0 * f12);
    *(float *)(((char *)(r31) + (176))) = (float)(f0);
L_82331524:
    if (((r10) == (0))) goto L_8233154C;
    f13 = (double)(*(const float *)((r3)));
    f0 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f1 * f0 + f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    f13 = (double)(float)(f12 * f1 + f13);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
L_8233154C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    f1 = (double)(*(const float *)(((char *)(r31) + (160))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_825319C0(r3, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v127 = v1;
    r3 = r31;
    r3 = (unsigned int)fn_825279F8(r3);
    if (((r3) == (0))) goto L_823315D4;
    if (((r3) == (3))) goto L_823315D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (440))));
    r10 = 48;
    r9 = 32;
    v7 = __vspltw(v127, 0x2);
    r8 = r11 + (80);
    v6 = __vspltw(v127, 0x1);
    r7 = 16;
    v8 = __vspltw(v127, 0x0);
    v12 = v67;
    r11 = r31 + (112);
    v0 = v77;
    v13 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v13 = __vmaddfp(v11, v7, v13);
    v10 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v9 = *(const __vector4 *)(r8);
    v13 = __vmaddfp(v6, v10, v13);
    v13 = __vmaddfp(v8, v9, v13);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    goto L_823315DC;
L_823315D4:
    r11 = r31 + (112);
    *(__vector4 *)(r11) = v127;
L_823315DC:
    r10 = 96;
    v0 = *(const __vector4 *)(r11);
    r11 = 0;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (96))) = v0;
    r3 = (unsigned int)fn_82528948(r3, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
