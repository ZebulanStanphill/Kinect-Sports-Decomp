#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82FBC888();
extern int memset();
extern float lbl_831BC6C0;

void fn_82FC9070(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r10 = 0;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)&lbl_831BC6C0;
    r31 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r28 = r4;
    f10 = ((double)(float)(f13));
    r30 = 4;
    r29 = (unsigned int)&lbl_831BC6C0;
L_82FC90AC:
    r11 = r30 + r29;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f13 = (double)(float)(f0 * f10);
    *(double *)((stack + (80))) = (double)(f12);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)fn_82FBC888(r3);
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((const char *)(r30) + (int)(r10))) = (unsigned int)(r3);
    r30 = r30 + (4);
    if (((r30) < (24))) goto L_82FC90AC;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = r28;
    r4 = (r30 << 2);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82FC9114;
    r3 = 52;
    return;
L_82FC9114:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = 0;
    r5 = (r11 << 2);
    r10 = r5 + r3;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r6 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r28 = r11 - r3;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r5 = (r10 << 2);
    r11 = r10 - r11;
    r4 = (r9 << 2);
    r10 = r9 - r10;
    r29 = (r8 << 2);
    r9 = r8 - r9;
    r8 = r30 - r8;
    r3 = 1;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r6 = r30 - r6;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = r6 - r5;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = r6 - r4;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r5);
    r5 = (r28 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r6 = r4 - r29;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r5);
    return;
}
