#include "xdk/vectorintrinsics.h"

extern int fn_8249ABC0();
extern int fn_8249EC08();
extern void fn_8265CA20();
extern void fn_82F4DB90();
extern int fn_82F4DBD8();
extern float lbl_8218EC08;
extern float lbl_821916FC;
extern double lbl_821954B0;

void fn_8249EA90(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77, v126, v127;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r25 = r3;
    r3 = ((unsigned int)stack) + (144);
    fn_82F4DB90(r3);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = 464;
    r11 = (unsigned int)&lbl_821954B0;
    r31 = 0;
    r30 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r28 = 6;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r26 = (unsigned int)&lbl_821916FC;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    v0 = __lvlx((const void *)(r11), (int)(464));
    r10 = (unsigned int)&lbl_8218EC08;
    f30 = (double)(*(const float *)(((char *)(r11) + (24))));
    v127 = __vspltw(v0, 0x0);
    f31 = (double)(*(const float *)((&lbl_8218EC08)));
    r27 = (unsigned int)&lbl_8218EC08;
L_8249EB00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = ((unsigned int)stack) + (128);
    v126 = *(const __vector4 *)(r30);
    r11 = r11 + (-2);
    *(__vector4 *)(r10) = v126;
    r3 = (unsigned int)fn_8249ABC0(r3);
    v0 = __vsubfp(v126, v77);
    f0 = f30;
    v0 = __vrlimi(v0, v127, 0x1, 0);
    v0 = __vcmpbfpR(v0, v127, &cr6);
    if ((cr6 & 0x20)) goto L_8249EB50;
    f0 = (double)(*(const float *)((stack + (128))));
    f13 = (double)(*(const float *)((stack + (136))));
    f12 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    f0 = (double)(float)(f12 * f0 + f13);
    f0 = (double)(float)(f0 * f31);
L_8249EB50:
    if (((r29) == (0))) goto L_8249EB6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r11) != (0))) goto L_8249EB6C;
    f13 = (double)(*(const float *)(((char *)(r27) + (-800))));
    f0 = (double)(float)(f0 - f13);
L_8249EB6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(float *)((stack + (96))) = (float)(f0);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r28 = r28 + (-1);
    r30 = r30 + (32);
    if (((r28) != (0))) goto L_8249EB00;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 12;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r31;
    r10 = r4 - r31;
    r5 = (unsigned int)((int)r10 / (int)r11);
    r3 = (unsigned int)fn_8249EC08(r3, r4, r5);
    r9 = 2;
    r10 = ((unsigned int)stack) + (108);
    r11 = r31 + (-8);
    ctr = r9;
L_8249EBC0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(((char *)(r11) + (12)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8249EBC0;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82F4DBD8(r3, r4, r5);
    if (((r31) == (0))) goto L_8249EBE4;
    r3 = r31;
    fn_8265CA20(r3);
L_8249EBE4:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
