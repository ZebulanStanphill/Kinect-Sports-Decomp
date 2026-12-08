#include "xdk/vectorintrinsics.h"

extern int fn_82FA5190();
extern unsigned int lbl_831BC978[];
extern float lbl_8326459C;

void fn_83051F88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r28 = r3;
    r25 = r4;
    r24 = r5;
    r30 = 0;
    if (((r31) == (0))) goto L_8305205C;
    r26 = (unsigned int)&lbl_831BC978;
L_83051FC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r10) == (0))) goto L_83052074;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_8305208C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r31) != (r10))) goto L_83052010;
    *(unsigned int *)(((char *)(r28) + (88))) = (unsigned int)(r11);
    goto L_83052014;
L_83052010:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
L_83052014:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r31) == (0))) goto L_8305204C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_8305204C:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_83052054:
    if (((r31) != (0))) goto L_83051FC0;
L_8305205C:
    r3 = 0;
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_83052074:
    r10 = (r11 & 0xC0000000u);
    if (((r10) != (0))) goto L_8305208C;
    if (((r11) != (0))) goto L_83052098;
L_8305208C:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_83052054;
L_83052098:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r29 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f31 = f1;
    if (((r31) == (0))) goto L_83052174;
    r27 = (unsigned int)&lbl_8326459C;
L_830520D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r10) == (0))) goto L_830521B0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_8305227C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r31) != (r10))) goto L_83052128;
    *(unsigned int *)(((char *)(r28) + (88))) = (unsigned int)(r11);
    goto L_8305212C;
L_83052128:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
L_8305212C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r31) == (0))) goto L_83052164;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_83052164:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_8305216C:
    if (((r31) != (0))) goto L_830520D8;
L_83052174:
    *(float *)((r24)) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(0 - (int)r3);
    *(unsigned int *)((r25)) = (unsigned int)(r3);
    r3 = (r7 & r29);
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_830521B0:
    r10 = (r11 & 0xC0000000u);
    if (((r10) != (0))) goto L_8305227C;
    if (((r11) == (0))) goto L_8305227C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((f1) != (f30))) goto L_8305226C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (112))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (112))));
    r11 = (unsigned int)(signed char)r11;
    r10 = (unsigned int)(signed char)r10;
    if (((int)(r11) > (int)(r10))) goto L_83052274;
    if (((f31) > (f30))) goto L_83052274;
    if (((r11) != (r10))) goto L_8305227C;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r28) + (80))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    f0 = (double)(float)(f29 / f0);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (88))));
    r7 = r11 - r9;
    r8 = r11 - r10;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r7);
    f12 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (96))));
    f8 = ((double)(float)(f10));
    f9 = ((double)(float)(f11));
    f6 = (double)(float)(f8 * f0);
    f7 = (double)(float)(f9 * f0);
    if (((f7) <= (f6))) goto L_8305227C;
    r29 = r31;
    f31 = f1;
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_8305216C;
L_8305226C:
    if (((f1) >= (f31))) goto L_8305227C;
L_83052274:
    r29 = r31;
    f31 = f1;
L_8305227C:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_8305216C;
}
