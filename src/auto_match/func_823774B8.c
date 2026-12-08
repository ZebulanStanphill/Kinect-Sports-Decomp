#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_823730C0();
extern float fn_82379A60();
extern void fn_8237AFE8(unsigned int, __vector4);
extern int fn_825275B0();
extern float lbl_8218E8E8;

void fn_823774B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v125, v126, v127;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r6 << 2);
    r4 = r7;
    v127 = v1;
    r8 = r3;
    v126 = v2;
    v125 = v3;
    f30 = f1;
    f31 = f2;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r29 = r3;
    r4 = r8;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_823730C0(r3, r4);
    r30 = 0;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    if (((r11) == (0))) goto L_82377554;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_825275B0(r3, r4);
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r30);
L_82377554:
    r10 = (unsigned int)&lbl_8218E8E8;
    r11 = r31 + (804);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    if (((f31) < (f0))) goto L_8237756C;
    r11 = r11 + (164);
L_8237756C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    v1 = v127;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r11);
    fn_8237AFE8(r3, v1);
    r11 = r31 + (48);
    r9 = 400;
    r10 = 1;
    r8 = ((unsigned int)stack) + (96);
    r3 = r31;
    *(__vector4 *)(r11) = v126;
    *(float *)(((char *)(r31) + (280))) = (float)(f30);
    *(float *)(((char *)(r31) + (284))) = (float)(f30);
    *(__vector4 *)(((const char *)(r31) + (400))) = v125;
    *(unsigned int *)(((char *)(r31) + (8496))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (8500))) = (unsigned int)(r30);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (8504))) = (unsigned int)(r30);
    *(__vector4 *)(r8) = v0;
    *(unsigned int *)(((char *)(r31) + (8520))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r10);
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (100))));
    f0 = (-f0);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f0 = (double)(float)(f0 / f1);
    *(float *)(((char *)(r31) + (288))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_823775F4;
    fn_822315A0(r3);
L_823775F4:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
