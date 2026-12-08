#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern float fn_82539560();
extern float fn_8306E888();
extern float fn_8306E890();
extern double fn_8306E920();
extern __vector4 fn_8306EC70(__vector4, __vector4, double);
extern __vector4 fn_8306ECC8();
extern __vector4 fn_8306ECD8();
extern __vector4 fn_8306ECF8();
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern __vector4 fn_830760D0(__vector4, __vector4);
extern __vector4 fn_830763C8(__vector4, double);
extern float lbl_820288E4;
extern float lbl_82057B54;
extern float lbl_82186E78;

unsigned int fn_8307A2B0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v63, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-32);
    v126 = v2;
    r31 = r4;
    r29 = r5;
    f26 = f1;
    v1 = __vsubfp(v1, v126);
    v1 = fn_8306EDB0(v1);
    v63 = *(const __vector4 *)(r29);
    r11 = ((unsigned int)stack) + (80);
    v125 = __vsubfp(v63, v126);
    v127 = v1;
    *(__vector4 *)(r11) = v127;
    v1 = v125;
    f1 = fn_8306EE38(v1);
    v1 = v125;
    f28 = f1;
    v1 = fn_8306EDB0(v1);
    v2 = v1;
    v1 = v127;
    f1 = fn_8306ED98(v1, v2);
    f31 = f1;
    f1 = f29;
    f1 = fn_8306E920();
    r11 = (unsigned int)&lbl_82057B54;
    f27 = f1;
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    f1 = f30;
    f1 = fn_8306E920();
    f2 = f1;
    r10 = (unsigned int)&lbl_820288E4;
    f1 = f31;
    f3 = f27;
    f5 = (double)(*(const float *)((&lbl_820288E4)));
    f4 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f27 = f1;
    if (((f1) <= (f31))) goto L_8307A43C;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_8306E888(f1);
    f2 = f29;
    f3 = f30;
    f4 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r30 = (r31 & 0xFFu);
    f31 = f1;
    if (((r30) == (0))) goto L_8307A3B4;
    v1 = fn_8306ECC8();
    goto L_8307A3B8;
L_8307A3B4:
    v1 = fn_8306ECF8();
L_8307A3B8:
    r11 = ((unsigned int)stack) + (80);
    r31 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v1;
    v1 = fn_8306ECD8();
    v2 = v1;
    v1 = *(const __vector4 *)(r31);
    f1 = f31;
    v1 = fn_8306EC70(v1, v2, f1);
    if (((r30) == (0))) goto L_8307A3E8;
    f1 = f30;
    goto L_8307A3F0;
L_8307A3E8:
    r11 = (unsigned int)&lbl_82186E78;
    f1 = (double)(*(const float *)((&lbl_82186E78)));
L_8307A3F0:
    v1 = fn_830763C8(v1, f1);
    v2 = v127;
    v1 = fn_830760D0(v1, v2);
    *(float *)((stack + (92))) = (float)(f28);
    *(float *)((stack + (88))) = (float)(f28);
    f1 = f27;
    *(float *)((stack + (84))) = (float)(f28);
    v127 = v1;
    *(float *)((stack + (80))) = (float)(f28);
    f2 = f26;
    f1 = fn_8306E890(f1, f2);
    r11 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(r29);
    v2 = *(const __vector4 *)(r11);
    v2 = __vmaddfp(v2, v127, v126);
    v1 = fn_8306EC70(v1, v2, f1);
    *(__vector4 *)(r29) = v1;
    r3 = 1;
    goto L_8307A440;
L_8307A43C:
    r3 = 0;
L_8307A440:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_26(r3);
    return r3;
}
