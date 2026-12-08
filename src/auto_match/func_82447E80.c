#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern float lbl_8218E218;
extern float lbl_831C78F0;

void fn_82447E80(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r30 = r3;
    r31 = r4;
    if (((r11) == (0))) goto L_82447F64;
    r5 = 19;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6A58(r3, r5);
    r11 = r3;
    r10 = ((unsigned int)stack) + (112);
    r5 = 18;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r8 = (unsigned int)&lbl_831C78F0;
    r11 = (unsigned int)&lbl_8218E218;
    v0 = *(const __vector4 *)(r3);
    r7 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)&lbl_8218E218;
    r6 = 32;
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)((&lbl_831C78F0)));
    r9 = 0;
    *(__vector4 *)(r7) = v0;
    r10 = ((unsigned int)stack) + (112);
    f13 = (double)(*(const float *)(((char *)(r11) + (152))));
    f12 = (double)(*(const float *)(((char *)(r11) + (13736))));
    f13 = (double)(float)(f0 * f13);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (372))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    v0 = *(const __vector4 *)(((const char *)(r8) + (32)));
L_82447F1C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f12))) goto L_82447F54;
    v13 = *(const __vector4 *)(r10);
    r11 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v13, v0);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (88))));
    f0 = (double)(float)(f0 * f0 + f11);
    if (((f0) > (f13))) goto L_82447F80;
L_82447F54:
    r9 = r9 + (1);
    r10 = r10 + (16);
    if (((int)(r9) < (int)(2))) goto L_82447F1C;
L_82447F64:
    r3 = 0;
L_82447F68:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82447F80:
    r3 = 1;
    goto L_82447F68;
}
