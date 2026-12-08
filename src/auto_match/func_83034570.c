#include "xdk/vectorintrinsics.h"

extern int fn_83007888();
extern float lbl_82005CCC;
extern float lbl_8216C698;
extern float lbl_8216CBEC;

void fn_83034570(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r31;
    double f0, f10, f11, f12, f13, f31;
    unsigned int ctr;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = 0x00080000u;
    r31 = r3;
    if (((int)(r4) > (int)(r11))) goto L_8303473C;
    if (((r4) == (r11))) goto L_830346DC;
    r11 = 0x00010000u;
    if (((r4) == (r11))) goto L_8303467C;
    r11 = 0x00020000u;
    if (((r4) == (r11))) goto L_8303461C;
    r11 = 0x00040000u;
    if (((r4) != (r11))) goto L_8303483C;
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_830345D0;
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
L_830345D0:
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    r4 = 4;
    *(float *)(((char *)(r31) + (44))) = (float)(f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f31 = (double)(float)(f1 - f0);
    r3 = (unsigned int)fn_83007888(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8303483C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r4 = 3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_8303461C:
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_83034630;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
L_83034630:
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    r4 = 2;
    *(float *)(((char *)(r31) + (48))) = (float)(f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f31 = (double)(float)(f1 - f0);
    r3 = (unsigned int)fn_83007888(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8303483C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r4 = 2;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_8303467C:
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_83034690;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_83034690:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    r4 = 1;
    *(float *)(((char *)(r31) + (36))) = (float)(f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f31 = (double)(float)(f1 - f0);
    r3 = (unsigned int)fn_83007888(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8303483C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r4 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_830346DC:
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_830346F0;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
L_830346F0:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    r4 = 8;
    *(float *)(((char *)(r31) + (40))) = (float)(f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f31 = (double)(float)(f1 - f0);
    r3 = (unsigned int)fn_83007888(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8303483C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r4 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_8303473C:
    r11 = 0x00800000u;
    if (((r4) == (r11))) goto L_83034798;
    r11 = 0x20000000u;
    if (((r4) != (r11))) goto L_8303483C;
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_83034768;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
L_83034768:
    f0 = (double)(*(const float *)(((char *)(r31) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r31) + (52))) = (float)(f1);
    r7 = 0;
    r4 = 29;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = (double)(float)(f1 - f0);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_83034798:
    r11 = (unsigned int)&lbl_8216C698;
    r10 = (unsigned int)&lbl_82005CCC;
    r9 = (unsigned int)&lbl_8216CBEC;
    r8 = (r6 & 0xFFu);
    f0 = (double)(*(const float *)((&lbl_8216C698)));
    f12 = (double)(float)(f1 - f0);
    f0 = (double)(*(const float *)((&lbl_82005CCC)));
    f13 = (double)(*(const float *)((&lbl_8216CBEC)));
    f11 = (double)(float)(f12 * f0);
    f1 = (double)(float)(f11 * f13);
    f10 = (double)(int)(f1);
    *(double *)((stack + (80))) = (double)(f10);
    r7 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned char *)(((char *)(r31) + (56))) = (unsigned char)(r7);
    if (((r8) == (0))) goto L_830347E0;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
L_830347E0:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    r8 = ((r10 << 26) & 0x80000000u);
    r7 = (r8 | r9);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r5) == (0))) goto L_83034828;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r7 = 0;
    r6 = ((unsigned int)stack) + (80);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8303483C;
L_83034828:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r6 = 0;
    r5 = ((unsigned int)stack) + (80);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8303483C:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
