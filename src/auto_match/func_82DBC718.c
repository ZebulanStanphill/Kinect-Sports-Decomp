#include "xdk/vectorintrinsics.h"

extern float lbl_821425C8;

unsigned int fn_82DBC718(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;

    r8 = r5 + (-1);
    if (((int)(r8) < (int)(0))) goto L_82DBC7C0;
    r11 = (unsigned int)&lbl_821425C8;
    f11 = (double)(*(const float *)((&lbl_821425C8)));
L_82DBC738:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r7 = ((unsigned int)stack) + (-12);
    r5 = ((unsigned int)stack) + (-16);
    r11 = r11 + r6;
    r10 = r11 + (208);
    r9 = r11 + (224);
    f13 = (double)(*(const float *)(((char *)(r11) + (176))));
    f10 = (double)(float)(f0 - f13);
    v0 = *(const __vector4 *)(r10);
    v13 = __vmsum3fp(v0, v0);
    f9 = (f10 >= 0.0) ? f13 : f0;
    __stvewx(v13, (void *)(r7), (int)(0));
    v12 = *(const __vector4 *)(r9);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r5), (int)(0));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
    f8 = (double)(*(const float *)((stack + (-16))));
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (10))));
    f7 = (double)(*(const float *)((stack + (-12))));
    r7 = (r3 & 0x7Fu);
    f6 = (double)(float)(f8 * f9);
    r9 = (r10 & 0x7Fu);
    f5 = (double)(float)(f6 * f9 + f7);
    f13 = (double)(float)(f5 * f12 - f11);
    if (((r7) <= (r9))) goto L_82DBC7A8;
    f10 = (double)(*(const float *)(((char *)(r11) + (252))));
    goto L_82DBC7AC;
L_82DBC7A8:
    f10 = (double)(*(const float *)(((char *)(r11) + (268))));
L_82DBC7AC:
    if (((f13) > (f10))) goto L_82DBC7C8;
    r8 = r8 + (-1);
    r4 = r4 + (4);
    if (((int)(r8) >= (int)(0))) goto L_82DBC738;
L_82DBC7C0:
    r3 = 1;
    return r3;
L_82DBC7C8:
    r3 = 0;
    return r3;
}
