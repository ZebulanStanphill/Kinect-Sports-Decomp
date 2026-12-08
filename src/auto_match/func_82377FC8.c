#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82365BD8();
extern int fn_823730C0();
extern int fn_82379498();
extern float fn_82379A60();
extern void fn_8237AFE8(unsigned int, __vector4);

void fn_82377FC8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v125, v126, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r4 = r3;
    v127 = v1;
    r3 = ((unsigned int)stack) + (80);
    v126 = v2;
    v125 = v3;
    f31 = f1;
    r28 = r6;
    r3 = (unsigned int)fn_823730C0(r3, r4);
    v1 = v127;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r31;
    fn_8237AFE8(r3, v1);
    r10 = r31 + (48);
    r9 = 400;
    r11 = 0;
    r8 = 24;
    r7 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r10) = v126;
    r3 = r31;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    *(__vector4 *)(((const char *)(r31) + (400))) = v125;
    *(unsigned int *)(((char *)(r31) + (8496))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (8500))) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r10);
    *(unsigned int *)(((char *)(r31) + (8504))) = (unsigned int)(r11);
    *(__vector4 *)(r7) = v0;
    *(unsigned int *)(((char *)(r31) + (8520))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r11);
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (100))));
    f0 = (-f0);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    f0 = (double)(float)(f0 / f1);
    *(float *)(((char *)(r31) + (288))) = (float)(f0);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3;
    r29 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    if (((r10) != (0))) goto L_823780AC;
    *(unsigned int *)(((char *)(r11) + (164))) = (unsigned int)(r29);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r3 + (236);
    r3 = (unsigned int)fn_82379498(r3, r4);
L_823780AC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_823780BC;
    fn_822315A0(r3);
L_823780BC:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_823780C8;
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r29);
L_823780C8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_823780D8;
    fn_822315A0(r3);
L_823780D8:
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
