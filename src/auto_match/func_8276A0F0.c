#include "xdk/vectorintrinsics.h"

extern int atexit();
extern unsigned int fn_8313FF58[];
extern unsigned int lbl_8200C93C[];
extern unsigned int lbl_831F134C[];
extern unsigned int lbl_831F1374[];

void fn_8276A0F0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    if (((r4) < (r11))) goto L_8276A17C;
    r7 = (unsigned int)&lbl_831F1374;
    r11 = (unsigned int)&lbl_831F134C;
    r31 = (unsigned int)&lbl_831F134C;
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_831F1374)));
    r11 = (r9 & 0x1u);
    if (((r11) != (0))) goto L_8276A174;
    r11 = (unsigned int)&lbl_8200C93C;
    r10 = (unsigned int)&lbl_8200C93C;
    r11 = r9 | 0x1u;
    r9 = 0;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)((&lbl_831F1374)) = (unsigned int)(r11);
    r8 = 0;
    r11 = 1;
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r8);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r11 = (unsigned int)&fn_8313FF58;
    r3 = (unsigned int)&fn_8313FF58;
    r3 = (unsigned int)atexit(r3);
L_8276A174:
    r3 = r31;
    goto L_8276A188;
L_8276A17C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = (unsigned int)((int)r4 * (40));
    r3 = r11 + r10;
L_8276A188:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
