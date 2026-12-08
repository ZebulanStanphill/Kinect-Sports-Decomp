#include "xdk/vectorintrinsics.h"

extern int fn_8277A4D8();
extern int fn_8277A710();
extern void fn_82784648();
extern void fn_82784770();

double fn_8277A9E0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[288];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f31;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r30 = r3;
    r28 = r4;
    r31 = r3 + (24);
    if (((r11) < (2))) goto L_8277AE38;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_8277AC04;
    r27 = (r5 & 0xFFu);
    if (((r27) != (0))) goto L_8277AA30;
    f0 = (double)(*(const float *)((r3)));
    if (((f0) <= (f31))) goto L_8277AB14;
L_8277AA30:
    r6 = -1;
    r5 = -1;
    r4 = 0;
    r3 = r28;
    fn_82784648(r3, r4, r5, r6);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 0;
    if (((r10) == (0))) goto L_8277AB0C;
L_8277AA54:
    r9 = r11;
    if (((r11) != (0))) goto L_8277AA64;
    r9 = r10;
L_8277AA64:
    r29 = r11 + (1);
    r6 = r9 + (-1);
    r9 = r29;
    if (((r29) < (r10))) goto L_8277AA7C;
    r9 = r29 - r10;
L_8277AA7C:
    r8 = r11;
    if (((r11) != (0))) goto L_8277AA8C;
    r8 = r10;
L_8277AA8C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r5 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((((r6 << 28) | (r6 >> 4))) & 0x0FFFFFFCu);
    r10 = (r11 & 0x3Fu);
    r11 = r8 + (-1);
    r10 = (unsigned int)((int)r10 * (12));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r4))));
    r3 = ((((r9 << 28) | (r9 >> 4))) & 0x0FFFFFFCu);
    r26 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r5 = (r6 & 0x3Fu);
    r6 = r8 + r10;
    r8 = (unsigned int)((int)r5 * (12));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r4))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r4))));
    f2 = (double)(*(const float *)(((char *)(r6) + (8))));
    r9 = (r9 & 0x3Fu);
    r4 = (r11 & 0x3Fu);
    r8 = r7 + r8;
    r11 = (unsigned int)((int)r9 * (12));
    f1 = (double)(*(const float *)(((char *)(r8) + (8))));
    r9 = (unsigned int)((int)r4 * (12));
    r7 = r5 + r11;
    r5 = r10 + r9;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8277A710(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r29;
    if (((r29) < (r10))) goto L_8277AA54;
L_8277AB0C:
    r3 = r28;
    fn_82784770(r3);
L_8277AB14:
    if (((r27) != (0))) goto L_8277AB28;
    f0 = (double)(*(const float *)((r30)));
    if (((f0) >= (f31))) goto L_8277AE38;
L_8277AB28:
    r6 = -1;
    r5 = -1;
    r4 = 0;
    r3 = r28;
    fn_82784648(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r11 + (-1);
    if (((int)(r29) < (int)(0))) goto L_8277AE30;
L_8277AB48:
    r11 = r29;
    if (((r29) != (0))) goto L_8277AB58;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
L_8277AB58:
    r6 = r11 + (-1);
    r10 = r29;
    if (((r29) != (0))) goto L_8277AB6C;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
L_8277AB6C:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r29 + (1);
    r10 = r10 + (-1);
    if (((r11) < (r9))) goto L_8277AB84;
    r11 = r11 - r9;
L_8277AB84:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r7 = ((((r29 << 28) | (r29 >> 4))) & 0x0FFFFFFCu);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((((r6 << 28) | (r6 >> 4))) & 0x0FFFFFFCu);
    r27 = (r6 & 0x3Fu);
    r26 = r5;
    r3 = r5;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r8 = (r29 & 0x3Fu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r5))));
    r5 = (unsigned int)((int)r27 * (12));
    r4 = ((((r10 << 28) | (r10 >> 4))) & 0x0FFFFFFCu);
    r25 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r7 = r7 + r5;
    r8 = (unsigned int)((int)r8 * (12));
    f2 = (double)(*(const float *)(((char *)(r7) + (8))));
    r10 = (r10 & 0x3Fu);
    r11 = (r11 & 0x3Fu);
    r6 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r26))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r26))));
    r10 = (unsigned int)((int)r10 * (12));
    f1 = (double)(*(const float *)(((char *)(r6) + (8))));
    r11 = (unsigned int)((int)r11 * (12));
    r7 = r8 + r10;
    r5 = r9 + r11;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8277A710(r3, r4, r5);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_8277AB48;
    goto L_8277AE30;
L_8277AC04:
    r6 = -1;
    r5 = -1;
    r4 = 0;
    r3 = r28;
    fn_82784648(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r4 = r28;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = r30;
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r5 + (12);
    r11 = r5;
    f1 = (double)(*(const float *)(((char *)(r5) + (8))));
    r3 = (unsigned int)fn_8277A4D8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 1;
    r9 = r10 + (-1);
    if (((r9) <= (1))) goto L_8277AD0C;
L_8277AC50:
    r9 = r11;
    if (((r11) != (0))) goto L_8277AC60;
    r9 = r10;
L_8277AC60:
    r29 = r11 + (1);
    r6 = r9 + (-1);
    r9 = r29;
    if (((r29) < (r10))) goto L_8277AC78;
    r9 = r29 - r10;
L_8277AC78:
    r8 = r11;
    if (((r11) != (0))) goto L_8277AC88;
    r8 = r10;
L_8277AC88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r7 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((((r6 << 28) | (r6 >> 4))) & 0x0FFFFFFCu);
    r5 = (r11 & 0x3Fu);
    r27 = (r6 & 0x3Fu);
    r11 = r8 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r8 = (unsigned int)((int)r5 * (12));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r4))));
    r5 = (unsigned int)((int)r27 * (12));
    r3 = ((((r9 << 28) | (r9 >> 4))) & 0x0FFFFFFCu);
    r26 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r7 = r7 + r5;
    r9 = (r9 & 0x3Fu);
    r11 = (r11 & 0x3Fu);
    r6 = r10 + r8;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r4))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r4))));
    r9 = (unsigned int)((int)r9 * (12));
    f1 = (double)(*(const float *)(((char *)(r7) + (8))));
    f2 = (double)(*(const float *)(((char *)(r6) + (8))));
    r11 = (unsigned int)((int)r11 * (12));
    r7 = r8 + r9;
    r5 = r10 + r11;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8277A710(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r29;
    r9 = r10 + (-1);
    if (((r29) < (r9))) goto L_8277AC50;
L_8277AD0C:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r28;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = r30;
    r11 = r10 + (-2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = r10 + (-1);
    r7 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r6 = (r11 & 0x3Fu);
    r29 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r5 = (unsigned int)((int)r6 * (12));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r9))));
    r27 = ((((r10 << 28) | (r10 >> 4))) & 0x0FFFFFFCu);
    r6 = r6 + r5;
    r11 = (r11 & 0x3Fu);
    r29 = (r10 & 0x3Fu);
    r10 = (unsigned int)((int)r11 * (12));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r9))));
    f1 = (double)(*(const float *)(((char *)(r6) + (8))));
    r11 = (unsigned int)((int)r29 * (12));
    r6 = r7 + r10;
    r5 = r9 + r11;
    r3 = (unsigned int)fn_8277A4D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r11 + (-2);
    if (((r29) == (0))) goto L_8277AE30;
L_8277AD78:
    r11 = r29;
    if (((r29) != (0))) goto L_8277AD88;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
L_8277AD88:
    r6 = r11 + (-1);
    r10 = r29;
    if (((r29) != (0))) goto L_8277AD9C;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
L_8277AD9C:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r29 + (1);
    r10 = r10 + (-1);
    if (((r11) < (r9))) goto L_8277ADB4;
    r11 = r11 - r9;
L_8277ADB4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r7 = ((((r29 << 28) | (r29 >> 4))) & 0x0FFFFFFCu);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((((r6 << 28) | (r6 >> 4))) & 0x0FFFFFFCu);
    r27 = (r6 & 0x3Fu);
    r26 = r5;
    r3 = r5;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r8 = (r29 & 0x3Fu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r5))));
    r5 = (unsigned int)((int)r27 * (12));
    r4 = ((((r10 << 28) | (r10 >> 4))) & 0x0FFFFFFCu);
    r25 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r7 = r7 + r5;
    r8 = (unsigned int)((int)r8 * (12));
    f2 = (double)(*(const float *)(((char *)(r7) + (8))));
    r10 = (r10 & 0x3Fu);
    r11 = (r11 & 0x3Fu);
    r6 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r26))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r26))));
    r10 = (unsigned int)((int)r10 * (12));
    f1 = (double)(*(const float *)(((char *)(r6) + (8))));
    r11 = (unsigned int)((int)r11 * (12));
    r7 = r8 + r10;
    r5 = r9 + r11;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8277A710(r3, r4, r5);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_8277AD78;
L_8277AE30:
    r3 = r28;
    fn_82784770(r3);
L_8277AE38:
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
