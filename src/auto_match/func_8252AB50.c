#include "xdk/vectorintrinsics.h"

extern int fn_8255D288();
extern int fn_825A1660();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83280B88[];

void fn_8252AB50(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r30 = r3;
    r3 = r5;
    r29 = r4;
    r3 = (unsigned int)fn_825A1660(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2240))));
    r7 = r30 + (240);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = 16;
    r10 = 32;
    r11 = 48;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r31 = r3;
    v0 = *(const __vector4 *)(r7);
    r5 = r3 + (32);
    v13 = *(const __vector4 *)(((const char *)(r7) + (16)));
    r4 = r3 + (16);
    v12 = *(const __vector4 *)(((const char *)(r7) + (32)));
    r3 = r30;
    v11 = *(const __vector4 *)(((const char *)(r7) + (48)));
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(((const char *)(r6) + (16))) = v13;
    *(__vector4 *)(((const char *)(r6) + (32))) = v12;
    *(__vector4 *)(((const char *)(r6) + (48))) = v11;
    r3 = (unsigned int)fn_8255D288(r3, r4, r5);
    r8 = 2;
    r11 = (unsigned int)&lbl_83280B88;
    r3 = r29 + (-72);
    r7 = (unsigned int)&lbl_83280B88;
    r11 = r30 + (464);
    ctr = r8;
    r9 = 72;
    r10 = r31 + (56);
    r6 = (unsigned int)(-24 - (int)r31);
    r4 = r30 + (408);
    r5 = r31 + (48);
    r29 = r7 + (-56);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (544))));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (548))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r8);
    r8 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
L_8252AC08:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r9))));
    if (((r8) != (0))) goto L_8252AC24;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) != (0))) goto L_8252AC28;
L_8252AC24:
    r7 = r7 | 0x400u;
L_8252AC28:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    if (((r30) != (r8))) goto L_8252AC38;
    r7 = r7 | 0x8000u;
L_8252AC38:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (468))));
    if (((r8) == (0))) goto L_8252AC54;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r9))));
    if (((r28) != (r8))) goto L_8252AC54;
    r7 = r7 | 0x100000u;
L_8252AC54:
    r8 = r6 + r10;
    r28 = r9 + r11;
    r8 = r8 + r11;
    f13 = (double)(*(const float *)(((char *)(r28) + (-8))));
    f12 = (double)(*(const float *)((r8)));
    f12 = (double)(float)(f12 - f0);
    f12 = (double)(float)(f12 * f13 + f0);
    *(float *)(((char *)(r10) + (-8))) = (float)(f12);
    f12 = (double)(*(const float *)(((char *)(r8) + (4))));
    f12 = (double)(float)(f12 - f0);
    f12 = (double)(float)(f12 * f13 + f0);
    *(float *)(((char *)(r10) + (-4))) = (float)(f12);
    f12 = (double)(*(const float *)(((char *)(r8) + (8))));
    f12 = (double)(float)(f12 - f0);
    f12 = (double)(float)(f12 * f13 + f0);
    *(float *)((r10)) = (float)(f12);
    f12 = (double)(*(const float *)(((char *)(r8) + (12))));
    f12 = (double)(float)(f12 - f0);
    f13 = (double)(float)(f12 * f13 + f0);
    *(float *)(((char *)(r10) + (4))) = (float)(f13);
    *(unsigned int *)(((const char *)(r5) + (int)(r9))) = (unsigned int)(r7);
    r10 = r10 + (16);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_8252AC08;
    r3 = r31;
    return;
}
