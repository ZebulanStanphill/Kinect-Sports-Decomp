#include "xdk/vectorintrinsics.h"

void fn_826FB080(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;

    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = r10 | 0x8u;
    *(unsigned char *)(((char *)(r3) + (32))) = (unsigned char)(r8);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    if (((r10) == (0))) goto L_826FB0E0;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (15))));
    r7 = (r9 & 0x00000040u);
    if (((r7) != (0))) goto L_826FB0C4;
    r9 = (r9 & 0x00000080u);
    if (((r9) == (0))) goto L_826FB0C4;
    r9 = (r10 & 0xFFFFu);
    r9 = 1;
    if (((r9) != (0))) goto L_826FB0C8;
L_826FB0C4:
    r9 = 0;
L_826FB0C8:
    r9 = (r9 & 0xFFu);
    if (((r9) == (0))) goto L_826FB0D8;
    r11 = (r11 & ~r10);
    goto L_826FB0DC;
L_826FB0D8:
    r11 = (r10 | r11);
L_826FB0DC:
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
L_826FB0E0:
    f0 = (double)(*(const float *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (20))));
    *(double *)((stack + (-16))) = (double)(f0);
    *(double *)((stack + (-8))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-4))));
    if (((r11) != (r10))) goto L_826FB134;
    f0 = (double)(*(const float *)(((char *)(r4) + (8))));
    *(double *)((stack + (-16))) = (double)(f0);
    f0 = (double)(*(const float *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    *(double *)((stack + (-8))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-4))));
    r11 = r8 & 0xEFu;
    if (((r10) == (r11))) goto L_826FB138;
L_826FB134:
    r11 = r8 | 0x10u;
L_826FB138:
    *(unsigned char *)(((char *)(r3) + (32))) = (unsigned char)(r11);
    f0 = (double)(*(const float *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r4) + (8))));
    *(float *)(((char *)(r3) + (20))) = (float)(f0);
    *(float *)(((char *)(r3) + (24))) = (float)(f13);
    return;
}
