#include "xdk/vectorintrinsics.h"

extern int __restfpr_21();
extern float fn_82539560();
extern __vector4 fn_82F534D8();
extern float fn_8306E818();
extern float fn_8306E888();
extern double fn_8306E8F8();
extern float fn_8306E9B8();
extern float fn_8306EB40(__vector4, __vector4, __vector4, __vector4);
extern __vector4 fn_8306ECE8();
extern __vector4 fn_8306ED28(__vector4, __vector4);
extern __vector4 fn_8306ED38(__vector4, double);
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern float lbl_820288B0;

__vector4 fn_8307A040(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v2, v3, v4, v62, v63, v126, v127;

    r12 = ((unsigned int)stack) + (-48);
    r30 = r4;
    r27 = r5;
    r29 = 0;
    if (((int)(r7) <= (int)(0))) goto L_8307A288;
    r31 = r6 + (32);
    r28 = r7;
    r6 = (unsigned int)&lbl_820288B0;
    f22 = (double)(*(const float *)((&lbl_820288B0)));
L_8307A0B0:
    r11 = -16;
    v3 = *(const __vector4 *)(r30);
    r10 = -32;
    r3 = ((unsigned int)stack) + (96);
    v2 = *(const __vector4 *)(((const char *)(r31) + (-16)));
    v1 = *(const __vector4 *)(((const char *)(r31) + (-32)));
    f1 = fn_8306EB40(v1, v2, v3, v4);
    f30 = f1;
    if (((f1) < (f22))) goto L_8307A27C;
    if (((f1) > (f25))) goto L_8307A27C;
    r11 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(r30);
    r10 = ((unsigned int)stack) + (80);
    v62 = *(const __vector4 *)(r11);
    v127 = __vsubfp(v63, v62);
    v1 = v127;
    *(__vector4 *)(r10) = v127;
    f1 = fn_8306EE38(v1);
    f26 = f1;
    if (((f30) < (f31))) goto L_8307A128;
    if (((f30) > (f27))) goto L_8307A128;
    f2 = (double)(*(const float *)(((char *)(r31) + (4))));
    f3 = f30;
    f1 = (double)(*(const float *)((r31)));
    f1 = fn_8306E818(f1, f2, f3);
    goto L_8307A158;
L_8307A128:
    f5 = f31;
    f1 = f30;
    if (((f30) >= (f31))) goto L_8307A148;
    f4 = (double)(*(const float *)((r31)));
    f3 = f22;
    f2 = f31;
    goto L_8307A154;
L_8307A148:
    f4 = (double)(*(const float *)(((char *)(r31) + (4))));
    f3 = f25;
    f2 = f27;
L_8307A154:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
L_8307A158:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f30 = f1;
    f29 = (double)(*(const float *)((stack + (88))));
    f28 = (double)(*(const float *)((stack + (80))));
    if (((f0) == (f27))) goto L_8307A1C4;
    f4 = f31;
    f21 = (double)(float)(f0 * f0);
    f3 = f29;
    f2 = f31;
    f1 = f28;
    v1 = fn_82F534D8(f1, f2, f3, f4);
    v1 = fn_8306EDB0(v1);
    v126 = v1;
    v1 = fn_8306ECE8();
    v2 = v126;
    f1 = fn_8306ED98(v1, v2);
    f0 = (double)(float)(f27 / f21);
    f13 = (double)(float)(f30 * f30);
    f0 = (double)(float)(f0 - f27);
    f0 = (double)(float)(f0 * f1);
    f0 = (double)(float)(f0 * f1 + f27);
    f13 = (double)(float)(f13 * f0);
    f0 = (double)(float)(f0 * f23);
    f13 = (double)(float)(f13 * f24);
    f30 = (double)(float)(f13 / f0);
L_8307A1C4:
    if (((f26) >= (f30))) goto L_8307A27C;
    r11 = 1;
    if (((f28) > (f31))) goto L_8307A1DC;
    r11 = 0;
L_8307A1DC:
    r10 = (r27 & 0xFFu);
    if (((r11) != (r10))) goto L_8307A20C;
    v1 = v127;
    v1 = fn_8306EDB0(v1);
    f1 = (double)(float)(f30 - f26);
    v1 = fn_8306ED38(v1, f1);
    v2 = v1;
    v1 = *(const __vector4 *)(r30);
    v1 = fn_8306ED28(v1, v2);
    *(__vector4 *)(r30) = v1;
    goto L_8307A278;
L_8307A20C:
    f1 = f28;
    f1 = fn_8306E888(f1);
    f1 = (double)(float)(f1 / f30);
    f1 = fn_8306E9B8(f1);
    f1 = fn_8306E8F8();
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f0 = (double)(float)(f1 * f0);
    f28 = (double)(*(const float *)((stack + (84))));
    f4 = f31;
    f3 = f29;
    f2 = f28;
    f1 = f31;
    f30 = (double)(float)(f0 * f30);
    v1 = fn_82F534D8(f1, f2, f3, f4);
    f1 = fn_8306EE38(v1);
    f26 = f1;
    f4 = f31;
    f3 = f29;
    f2 = f28;
    f1 = f31;
    v1 = fn_82F534D8(f1, f2, f3, f4);
    v1 = fn_8306EDB0(v1);
    f1 = (double)(float)(f30 - f26);
    v1 = fn_8306ED38(v1, f1);
    v63 = *(const __vector4 *)(r30);
    v63 = __vaddfp(v63, v1);
    *(__vector4 *)(r30) = v63;
L_8307A278:
    r29 = 1;
L_8307A27C:
    r28 = r28 + (-1);
    r31 = r31 + (48);
    if (((r28) != (0))) goto L_8307A0B0;
L_8307A288:
    r3 = r29;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_21(r3);
    return v1;
}
