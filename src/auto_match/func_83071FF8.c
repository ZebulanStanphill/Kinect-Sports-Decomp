#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern double fn_8306E7E8();
extern __vector4 fn_8306ECA8();
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern float fn_83075D40();
extern void fn_83075D90();
extern unsigned int lbl_82186DC8[];
extern float lbl_82186E38;
extern float lbl_82196080;

__vector4 fn_83071FF8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v2, v62, v63, v127;

    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)&lbl_82186DC8;
    r9 = (unsigned int)&lbl_82186E38;
    r11 = (unsigned int)&lbl_82186DC8;
    r30 = r11 + (24);
    f25 = (double)(float)(f0 / f1);
    f28 = (double)(*(const float *)((&lbl_82186E38)));
    r29 = r3;
    r27 = r4;
    r26 = r5;
    r31 = r3 + (2016);
    r28 = 2;
    r24 = -16;
    r25 = (unsigned int)&lbl_82196080;
L_83072070:
    r11 = 0;
    *(unsigned char *)(((char *)(r31) + (4))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (77);
    r11 = r11 + (2);
    r10 = (r10 << 4);
    r11 = (r11 << 4);
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    v127 = __vsubfp(v62, v63);
    v1 = v127;
    f1 = fn_8306EE38(v1);
    f31 = (double)(float)(f1 * f25);
    if (((f31) <= (f0))) goto L_83072120;
    v1 = v127;
    v1 = fn_8306EDB0(v1);
    f0 = (double)(*(const float *)((r31)));
    f13 = (double)(float)(f0 * f30);
    v127 = v1;
    if (((f31) <= (f13))) goto L_83072114;
    f0 = (double)(float)(f0 * f29);
    if (((f31) >= (f0))) goto L_83072114;
    v2 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    f1 = fn_8306ED98(v1, v2);
    if (((f1) <= (f28))) goto L_83072114;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r26;
    r23 = r4;
    f1 = fn_83075D40(r3, r4);
    f2 = f27;
    f1 = fn_8306E7E8(f1, f2);
    r4 = r23;
    r3 = r26;
    fn_83075D90(r3, r4, f1);
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (4))) = (unsigned char)(r11);
L_83072114:
    *(float *)((r31)) = (float)(f31);
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v127;
    goto L_8307212C;
L_83072120:
    *(float *)((r31)) = (float)(f26);
    v1 = fn_8306ECA8();
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v1;
L_8307212C:
    r28 = r28 + (-1);
    r30 = r30 + (36);
    r31 = r31 + (32);
    if (((r28) != (0))) goto L_83072070;
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_25(r3, r4);
    return v1;
}
