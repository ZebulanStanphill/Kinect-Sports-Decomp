#include "xdk/vectorintrinsics.h"

extern int fn_823DC7D0();
extern int fn_8253A728(__vector4, __vector4, double, __vector4, __vector4, double, unsigned int, __vector4);
extern int fn_827E9868();
extern float ltcg_pool_0_0f;

double fn_823D6C40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v12, v13;

    *(double *)((stack + (-144))) = (double)(f31);
    r11 = (r4 << 6);
    r21 = r3;
    r28 = r11 + r3;
    r18 = r6;
    r24 = 0;
    r23 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r11 = r11 + (-1);
    if (((r6) == (0))) goto L_823D6E4C;
    r11 = r4 + (224);
    r31 = r7;
    r17 = (r11 << 2);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r19 = r5;
    r30 = r7 + (36);
    r26 = r7 + (16);
    r20 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r16 = 16;
L_823D6CA8:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r17) + (int)(r21))));
    r9 = (r20 << (r11 & 31));
    r11 = (r11 << 6);
    r10 = (r9 & r10);
    r29 = r11 + r21;
    if (((r10) != (0))) goto L_823D6E3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    f0 = (double)(*(const float *)(((char *)(r29) + (56))));
    f13 = (double)(*(const float *)(((char *)(r28) + (56))));
    r11 = r11 + (-1);
    if (((r22) != (r11))) goto L_823D6DA8;
    if (((r22) == (0))) goto L_823D6D28;
    v0 = *(const __vector4 *)(r29);
    f0 = (double)(float)(f0 + f13);
    v13 = *(const __vector4 *)(r28);
    r11 = ((unsigned int)stack) + (128);
    v0 = __vsubfp(v13, v0);
    f0 = (double)(float)(f0 * f0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (128))));
    if (((f13) >= (f0))) goto L_823D6E3C;
    r10 = 0;
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
    goto L_823D6E20;
L_823D6D28:
    r27 = r28 + (16);
    f1 = (double)(float)(f0 + f13);
    r25 = r29 + (16);
    r8 = r30;
    r6 = r27;
    r5 = r28;
    r4 = r25;
    r3 = r29;
    r3 = (unsigned int)fn_827E9868(r3, r4, r5, r6, f1, r7);
    if (((r3) != (0))) goto L_823D6D80;
    r10 = ((unsigned int)stack) + (144);
    f2 = (double)(*(const float *)(((char *)(r29) + (56))));
    r9 = r30;
    f1 = (double)(*(const float *)(((char *)(r28) + (56))));
    r7 = r25;
    r6 = r29;
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_8253A728(v1, v2, f1, v3, v4, f2, r3, v5);
    if (((r3) == (0))) goto L_823D6E3C;
L_823D6D80:
    v0 = *(const __vector4 *)(r28);
    r11 = 3;
    v13 = *(const __vector4 *)(r27);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r20);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r30), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r31) = v0;
    goto L_823D6E24;
L_823D6DA8:
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r28);
    r9 = ((unsigned int)stack) + (96);
    v12 = *(const __vector4 *)(((const char *)(r28) + (int)(r16)));
    f1 = (double)(float)(f0 + f13);
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(r10) = v13;
    *(__vector4 *)(r9) = v12;
    if (((r22) == (0))) goto L_823D6DF4;
    r11 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r29) + (int)(r16)));
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(r9) = v12;
L_823D6DF4:
    r8 = r26;
    r7 = r31;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_823DC7D0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_823D6E3C;
    r11 = r22 + (-1);
L_823D6E20:
    *(float *)((r30)) = (float)(f31);
L_823D6E24:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r23);
    r24 = r24 + (1);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    r26 = r26 + (48);
    r31 = r31 + (48);
    r30 = r30 + (48);
L_823D6E3C:
    r23 = r23 + (1);
    r19 = r19 + (8);
    if (((r23) < (r18))) goto L_823D6CA8;
L_823D6E4C:
    r3 = r24;
    f31 = (double)(*(const double *)((stack + (-144))));
    return f1;
}
