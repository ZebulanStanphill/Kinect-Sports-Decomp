#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822CEC20();
extern int fn_8236FB68();
extern int fn_8236FDE0();
extern int fn_82370BB8();
extern void fn_823807F0();
extern int fn_824BD858();
extern int fn_824CD030();
extern int fn_82508078();
extern unsigned int lbl_831CD598[];

double fn_822DFB90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0;
    __vector4 v0;

    r27 = r4;
    r4 = r5;
    r5 = r6;
    r31 = r3;
    r11 = (r4 & 0x1u);
    r6 = 0;
    if (((r11) == (0))) goto L_822DFBEC;
    r11 = (unsigned int)&lbl_831CD598;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = 32;
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_831CD598;
    r6 = 1;
    v0 = *(const __vector4 *)(((const char *)(r10) + (32)));
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)(((char *)(r11) + (176))));
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) >= (f0))) goto L_822DFBEC;
    r6 = 0;
L_822DFBEC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_822CEC20(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r28) == (0))) goto L_822DFC34;
    r3 = r28;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_822DFC34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    f2 = (double)(*(const float *)(((char *)(r11) + (1784))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1772))));
    f1 = (double)(*(const float *)(((char *)(r11) + (1780))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    r3 = (unsigned int)fn_824BD858(r3, f1, r4, f2, r5, r6);
L_822DFC34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1636))));
    r3 = (unsigned int)fn_8236FDE0(r3, r4, r5);
    r4 = r11 + (16);
    if (((r4) > (29))) goto L_822DFC60;
    r3 = r30;
    fn_823807F0(r3, r4);
L_822DFC60:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r29 = r30 + (2376);
    r3 = r30;
    r5 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (((r9 << 29) | (r9 >> 3)) & 0x00000004u);
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
    r5 = r29 + (44);
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
    if (((r28) == (0))) goto L_822DFCD0;
    r3 = 4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_822DFCD0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_822DFCD0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r3) == (0))) goto L_822DFCE0;
    fn_822315A0(r3);
L_822DFCE0:
    return f1;
}
