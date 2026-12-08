#include "xdk/vectorintrinsics.h"

extern void fn_82248B90();
extern int fn_8288F9A0();
extern unsigned int fn_828A12E8();
extern float lbl_8218EC0C;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_825AC158(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v127;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (128))));
    r27 = r3;
    if (((r11) != (0))) goto L_825AC18C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    goto L_825AC27C;
L_825AC18C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r29 = (unsigned int)&lbl_8218EC0C;
    r28 = 80;
    r3 = r31;
    f31 = (double)(*(const float *)((&lbl_8218EC0C)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    v127 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_825AC1C0:
    r3 = r31;
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r30) == (r11))) goto L_825AC248;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    if (((r10) == (0))) goto L_825AC1FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (128))));
    r10 = 1;
    if (((r10) != (0))) goto L_825AC200;
L_825AC1FC:
    r10 = 0;
L_825AC200:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_825AC234;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v0 = __vsubfp(v0, v127);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) >= (f31))) goto L_825AC234;
    f31 = f0;
L_825AC234:
    r3 = ((unsigned int)stack) + (84);
    fn_82248B90(r3);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_825AC1C0;
L_825AC248:
    if (((f31) < (f0))) goto L_825AC260;
    goto L_825AC27C;
L_825AC260:
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (1172))));
    f0 = (double)(float)(f31 * f0);
    f0 = (double)(float)(f0 * f13);
L_825AC27C:
    *(float *)((r27)) = (float)(f0);
    r3 = r27;
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
