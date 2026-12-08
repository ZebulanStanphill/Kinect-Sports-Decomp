#include "xdk/vectorintrinsics.h"

extern double lbl_82005710;

void fn_82F718E8(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;

    r11 = (unsigned int)&lbl_82005710;
    *(double *)((stack + (16))) = (double)(f1);
    f0 = (double)(*(const double *)((&lbl_82005710)));
    if (((f1) != (f0))) goto L_82F71904;
    r9 = 0;
    goto L_82F719D4;
L_82F71904:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (16))));
    r9 = (r11 & 0x00007FF0u);
    if (((r9) != (0))) goto L_82F719AC;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (20))));
    r7 = (r8 & 0xFFFFFu);
    if (((r7) != (0))) goto L_82F71928;
    if (((r10) == (0))) goto L_82F719AC;
L_82F71928:
    r9 = -1021;
    r7 = 1;
    if (((f1) < (f0))) goto L_82F7193C;
    r7 = 0;
L_82F7193C:
    r6 = (r11 & 0x00000010u);
    if (((r6) != (0))) goto L_82F71974;
L_82F71944:
    r8 = (r8 << 1);
    r11 = (r10 & 0x80000000u);
    *(unsigned int *)((stack + (16))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82F7195C;
    r8 = r8 | 0x1u;
    *(unsigned int *)((stack + (16))) = (unsigned int)(r8);
L_82F7195C:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (16))));
    r10 = (r10 << 1);
    r9 = r9 + (-1);
    r6 = (r11 & 0x00000010u);
    if (((r6) == (0))) goto L_82F71944;
    *(unsigned int *)((stack + (20))) = (unsigned int)(r10);
L_82F71974:
    r11 = r11 & 0xFFEFu;
    *(unsigned short *)((stack + (16))) = (unsigned short)(r11);
    if (((r7) == (0))) goto L_82F7198C;
    r11 = r11 | 0x8000u;
    *(unsigned short *)((stack + (16))) = (unsigned short)(r11);
L_82F7198C:
    f0 = (double)(*(const double *)((stack + (16))));
    *(double *)((stack + (-16))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (-16))));
    r11 = r11 & 0x800Fu;
    *(double *)((stack + (-16))) = (double)(f0);
    r11 = r11 | 0x3FE0u;
    *(unsigned short *)((stack + (-16))) = (unsigned short)(r11);
    goto L_82F719D0;
L_82F719AC:
    *(double *)((stack + (-16))) = (double)(f1);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (-16))));
    r11 = r11 & 0x800Fu;
    *(double *)((stack + (-16))) = (double)(f1);
    r11 = r11 | 0x3FE0u;
    *(unsigned short *)((stack + (-16))) = (unsigned short)(r11);
    r11 = r10;
    r9 = r10 + (-1022);
L_82F719D0:
    f1 = (double)(*(const double *)((stack + (-16))));
L_82F719D4:
    *(unsigned int *)((r4)) = (unsigned int)(r9);
    return;
}
