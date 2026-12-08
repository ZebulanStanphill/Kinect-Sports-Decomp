#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_82759CB8();
extern int fn_82759DE8();
extern int fn_82F655D8();
extern double fn_82F68918();
extern float lbl_82005328;
extern float lbl_820145F8;

void fn_82759ED8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1008];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-80);
    r23 = r3;
    f27 = f1;
    r29 = r4;
    r28 = r5;
    r26 = 0;
    if (((r5) == (0))) goto L_82759F10;
    if (((r4) != (0))) goto L_82759F24;
L_82759F10:
    r11 = 0xFF000000u;
    *(unsigned char *)((stack + (96))) = (unsigned char)(r26);
    r28 = 1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r29 = ((unsigned int)stack) + (96);
L_82759F24:
    if (((r28) <= (1))) goto L_8275A19C;
    f31 = f28;
    if (((f27) != (f28))) goto L_82759F68;
    r10 = 256;
    r9 = ((unsigned int)stack) + (110);
    r11 = r26;
    ctr = r10;
L_82759F50:
    r10 = (r11 << 8);
    r10 = (r10 | r11);
    r11 = r11 + (1);
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r10);
    r9 = (unsigned int)(((char *)(r9) + (2)));
    if (--ctr != 0) goto L_82759F50;
    goto L_82759FD8;
L_82759F68:
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_820145F8;
    r30 = r11 + (-2);
    r9 = (unsigned int)&lbl_82005328;
    r31 = r26;
    f30 = (double)(*(const float *)((&lbl_820145F8)));
    f31 = (double)(*(const float *)((&lbl_82005328)));
L_82759F8C:
    f2 = f27;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = ((double)(float)(f0));
    f1 = (double)(float)(f0 * f31);
    r3 = (unsigned int)fn_82F655D8();
    f0 = ((double)(float)(f1));
    f1 = (double)(float)(f0 * f30 + f29);
    f1 = fn_82F68918(f1);
    r31 = r31 + (1);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(unsigned short *)(((char *)(r30) + (2))) = (unsigned short)(r11);
    r30 = (unsigned int)(((char *)(r30) + (2)));
    if (((r31) < (256))) goto L_82759F8C;
    f31 = (double)(float)(f28 / f27);
L_82759FD8:
    r31 = (unsigned int)(*(const unsigned char *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r31) == (0))) goto L_82759FF8;
    r11 = r23 + (-4);
    ctr = r31;
L_82759FF0:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82759FF0;
L_82759FF8:
    if (((r28) <= (1))) goto L_8275A174;
    r11 = r29 + (6);
    r24 = r28 + (-1);
L_8275A008:
    r26 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    if (((r26) >= (r31))) goto L_8275A018;
    r26 = r31;
L_8275A018:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    r8 = ((unsigned int)stack) + (112);
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (7))));
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (9))));
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r25 = ((unsigned int)stack) + (112);
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-2))));
    r27 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (6))));
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r8))));
    r8 = ((unsigned int)stack) + (112);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r5) + (int)(r4))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r25))));
    *(unsigned short *)((stack + (88))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (90))) = (unsigned short)(r7);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r29) + (int)(r8))));
    r8 = (r30 | r28);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r4))));
    r30 = (r25 | r27);
    *(unsigned short *)((stack + (92))) = (unsigned short)(r5);
    r25 = r11 + (8);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r3);
    r28 = r26 - r31;
    *(unsigned short *)((stack + (94))) = (unsigned short)(r8);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (84))) = (unsigned short)(r7);
    *(unsigned short *)((stack + (86))) = (unsigned short)(r30);
    if (((f27) != (f28))) goto L_8275A10C;
    if (((r31) >= (r26))) goto L_8275A160;
    r11 = (r31 << 2);
    r29 = (unsigned int)(1 - (int)r31);
    r11 = r11 + r23;
    r30 = r11 + (-4);
L_8275A0D8:
    r7 = r28;
    r6 = r29 + r31;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (108);
    r3 = (unsigned int)fn_82759DE8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r31 + (1);
    r9 = r11;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    if (((r31) < (r26))) goto L_8275A0D8;
    goto L_8275A160;
L_8275A10C:
    if (((r31) >= (r26))) goto L_8275A160;
    r11 = (r31 << 2);
    r29 = 1;
    r11 = r11 + r23;
    r30 = r28;
    r27 = r11 + (-4);
    r31 = r28 + r31;
L_8275A12C:
    r7 = r28;
    f1 = f31;
    r6 = r29;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82759CB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r30 + (-1);
    r29 = r29 + (1);
    r9 = r11;
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    if (((r30) != (0))) goto L_8275A12C;
L_8275A160:
    r24 = r24 + (-1);
    r11 = r25;
    if (((r24) != (0))) goto L_8275A008;
    if (((r26) >= (256))) goto L_8275A1B4;
L_8275A174:
    r10 = (r26 << 2);
    r11 = (unsigned int)(256 - (int)r26);
    r10 = r10 + r23;
    r10 = r10 + (-4);
    if (((r11) == (0))) goto L_8275A1B4;
    ctr = r11;
L_8275A190:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8275A190;
    goto L_8275A1B4;
L_8275A19C:
    r10 = 256;
    r11 = r23 + (-4);
    ctr = r10;
L_8275A1A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8275A1A8;
L_8275A1B4:
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
