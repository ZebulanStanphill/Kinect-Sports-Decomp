#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192EF0[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83276544[];

unsigned int fn_8233D068(void)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_82192EF0;
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_82192EF0;
    r8 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)&lbl_83265A28;
    r11 = (unsigned int)&lbl_83276544;
    r5 = 1;
    f13 = (double)(*(const float *)(((char *)(r9) + (128))));
    r10 = (unsigned int)&lbl_83276544;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
L_8233D094:
    r9 = 10;
L_8233D098:
    r11 = 0x00190000u;
    r11 = r11 | 0x660Du;
    r11 = (unsigned int)((int)r7 * (int)r11);
    r7 = r11 + (1013907456);
    r7 = r7 + (-3233);
    r11 = (r7 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f12 - f0);
    f12 = (double)(float)(f12 * f13);
    *(double *)((stack + (-16))) = (double)(f12);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    if (((r8) == (0))) goto L_8233D0EC;
    r9 = r9 + (-1);
    if (((int)(r9) >= (int)(0))) goto L_8233D098;
    goto L_8233D0FC;
L_8233D0EC:
    r3 = r11;
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r5);
L_8233D0FC:
    r11 = 0;
L_8233D100:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    if (((r9) == (0))) goto L_8233D11C;
    r11 = r11 + (1);
    if (((r11) < (8))) goto L_8233D100;
    goto L_8233D12C;
L_8233D11C:
    r3 = r11;
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r5);
L_8233D12C:
    r11 = 8;
    r8 = 0;
    r9 = r10 + (-1);
    ctr = r11;
L_8233D13C:
    *(unsigned char *)(((char *)(r9) + (1))) = (unsigned char)(r8);
    r9 = (unsigned int)(((char *)(r9) + (1)));
    if (--ctr != 0) goto L_8233D13C;
    goto L_8233D094;
    return r3;
}
