#include "xdk/vectorintrinsics.h"

extern float lbl_8209AA10;
extern float lbl_82134640;

void fn_82D0C5A0(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11;
    double f0, f12, f13;
    __vector4 v0, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = 240;
    v0 = *(const __vector4 *)(r4);
    r9 = 256;
    r8 = ((unsigned int)stack) + (-16);
    r7 = (unsigned int)&lbl_8209AA10;
    r6 = (unsigned int)&lbl_82134640;
    v13 = *(const __vector4 *)(((const char *)(r11) + (240)));
    v12 = __vsubfp(v0, v13);
    v11 = *(const __vector4 *)(((const char *)(r11) + (256)));
    f12 = (double)(*(const float *)((&lbl_8209AA10)));
    f9 = (double)(*(const float *)((&lbl_82134640)));
    v10 = __vmulfp(v12, v11);
    *(__vector4 *)(r8) = v10;
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f0) <= (f12))) goto L_82D0C5EC;
    f0 = f12;
    goto L_82D0C5F8;
L_82D0C5EC:
    if (((f0) >= (f9))) goto L_82D0C5F8;
    f0 = f9;
L_82D0C5F8:
    f13 = (double)(*(const float *)((stack + (-12))));
    f8 = (f0 >= 0.0) ? f11 : f10;
    f7 = (double)(float)(f8 + f0);
    f6 = (double)(int)(f7);
    *(double *)((stack + (-16))) = (double)(f6);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    if (((f13) <= (f12))) goto L_82D0C630;
    f0 = f12;
    goto L_82D0C640;
L_82D0C630:
    f0 = f13;
    if (((f13) >= (f9))) goto L_82D0C640;
    f0 = f9;
L_82D0C640:
    f13 = (f0 >= 0.0) ? f11 : f10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(int)(f12);
    *(double *)((stack + (-16))) = (double)(f11);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    if (((r10) == (0))) goto L_82D0C698;
L_82D0C660:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    if (((r8) != (r11))) goto L_82D0C67C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r11 = 1;
    if (((r9) == (r11))) goto L_82D0C680;
L_82D0C67C:
    r11 = 0;
L_82D0C680:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D0C6A0;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_82D0C660;
L_82D0C698:
    r3 = 0;
    return;
L_82D0C6A0:
    r3 = 1;
    return;
}
