#include "xdk/vectorintrinsics.h"

extern int fn_824F0B80();
extern void fn_82522D98();
extern void fn_8265C9E0();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_824F1840(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r29 = r5;
    r30 = 0;
    if (((r11) == (0))) goto L_824F196C;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = r11;
    r9 = 0x00190000u;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r9 = r9 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    f13 = ((double)(float)(f0));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (80))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    if (((r11) == (0))) goto L_824F1958;
    r11 = r9 + (1);
    r6 = 1;
    goto L_824F18F4;
L_824F18E4:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    if (((r8) == (0))) goto L_824F1904;
    r11 = r11 + (1);
L_824F18F4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) < (r8))) goto L_824F18E4;
    goto L_824F1918;
L_824F1904:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = (unsigned int)((int)r11 * (1000));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r6);
    r30 = r7 + r8;
    if (((r30) != (0))) goto L_824F196C;
L_824F1918:
    r11 = 0;
    if (((r9) == (0))) goto L_824F196C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
L_824F1928:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    if (((r10) == (0))) goto L_824F1944;
    r11 = r11 + (1);
    if (((r11) < (r9))) goto L_824F1928;
    goto L_824F196C;
L_824F1944:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)((int)r11 * (1000));
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r6);
    r30 = r10 + r9;
    goto L_824F196C;
L_824F1958:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)((int)r9 * (1000));
    r7 = 1;
    r30 = r11 + r8;
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r7);
L_824F196C:
    r3 = 192;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824F1990;
    r5 = r30;
    r4 = r29;
    r3 = (unsigned int)fn_824F0B80(r3, r4, r5);
    r30 = r3;
    goto L_824F1994;
L_824F1990:
    r30 = 0;
L_824F1994:
    r3 = 8;
    fn_82522D98(r3);
    r11 = r3;
    r3 = r30;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    return;
}
