#include "xdk/vectorintrinsics.h"

extern void fn_829DC6C0();
extern void fn_829DCB28();
extern unsigned int lbl_83217A00[];

double fn_829DCBE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r11 = 0x00000000u;
    r30 = r7;
    r8 = 4;
    r11 = r11 | 0x9C90u;
    r7 = 0;
    *(unsigned int *)((r5)) = (unsigned int)(r8);
    *(float *)((r6)) = (float)(f0);
    r29 = 0;
    *(unsigned char *)((r30)) = (unsigned char)(r7);
    r9 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r28 = r5;
    r31 = r6;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    if (((r10) == (0))) goto L_829DCD14;
    r8 = 0x00000000u;
    r7 = r6;
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r4 = r8 | 0x9C94u;
    r29 = 20;
    r8 = ((unsigned int)stack) + (80);
    r5 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r4))));
    r4 = 1;
    r11 = r11 + r10;
    r11 = r11 + (-1);
    r10 = (r11 / r29);
    r10 = (unsigned int)((int)r10 * (20));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 * (2004));
    r3 = r11 + r3;
    fn_829DCB28(r3, r4, r5, r6, r7, r8);
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (88);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r29;
    fn_829DC6C0(r3, r4, r5, r6, r7);
    f0 = (double)(*(const float *)((r31)));
    if (((f0) < (f13))) goto L_829DCD14;
    f12 = (double)(*(const float *)((stack + (84))));
    r11 = 1;
    if (((f0) >= (f12))) goto L_829DCCC4;
    *(unsigned char *)((r30)) = (unsigned char)(r11);
L_829DCCC4:
    f0 = (double)(*(const float *)((r31)));
    f12 = (double)(*(const float *)((stack + (88))));
    if (((f0) >= (f12))) goto L_829DCCDC;
    r11 = 3;
    goto L_829DCD10;
L_829DCCDC:
    if (((f0) >= (f13))) goto L_829DCCEC;
    r11 = 4;
    goto L_829DCD10;
L_829DCCEC:
    f13 = (double)(*(const float *)((stack + (92))));
    if (((f0) > (f13))) goto L_829DCD00;
    r11 = 0;
    goto L_829DCD10;
L_829DCD00:
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f13))) goto L_829DCD10;
    r11 = 2;
L_829DCD10:
    *(unsigned int *)((r28)) = (unsigned int)(r11);
L_829DCD14:
    r11 = (unsigned int)&lbl_83217A00;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83217A00)));
    if (((r3) == (0))) goto L_829DCD40;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = r29;
    f1 = (double)(*(const float *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_829DCD40:
    return f1;
}
