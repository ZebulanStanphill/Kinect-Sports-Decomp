#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_822C47A8();
extern float fn_822C6F10(__vector4, __vector4, unsigned int);
extern double lbl_821954B0;

__vector4 fn_823E8BD8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v1, v2, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3;
    r7 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (672))));
    r8 = -16;
    r11 = (r11 << 6);
    r6 = (unsigned int)&lbl_821954B0;
    r11 = r11 + r4;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r10 = 0;
    r31 = r5;
    r28 = r10;
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r6) + (128))));
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r10);
    v127 = *(const __vector4 *)(((const char *)(r11) + (-16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(float *)(((char *)(r5) + (4))) = (float)(f0);
    *(float *)(((char *)(r5) + (12))) = (float)(f0);
    if (((r11) <= (0))) goto L_823E8CD4;
L_823E8C48:
    r4 = r28;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r29 = r3;
    r3 = (unsigned int)fn_822C47A8(r3, r4);
    if (((r3) != (0))) goto L_823E8C6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (492))));
    if (((r11) == (0))) goto L_823E8CB4;
L_823E8C6C:
    v1 = v127;
    r4 = r29 + (192);
    r3 = r29 + (128);
    f1 = fn_822C6F10(v1, v2, r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f1) >= (f0))) goto L_823E8CA0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    *(float *)(((char *)(r31) + (4))) = (float)(f1);
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    goto L_823E8CB4;
L_823E8CA0:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    if (((f1) >= (f0))) goto L_823E8CB4;
    *(float *)(((char *)(r31) + (12))) = (float)(f1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r29);
L_823E8CB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r28) < (r11))) goto L_823E8C48;
L_823E8CD4:
    return v1;
}
