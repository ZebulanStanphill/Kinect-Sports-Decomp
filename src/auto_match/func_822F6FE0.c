#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822F6C90();
extern int fn_82508C40();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned int lbl_821ADB04[];
extern float lbl_831D2C60;

double fn_822F6FE0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-64))) = (double)(f31);
    r28 = r3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_822F6C90(r3, r4);
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822F7048;
    r11 = (unsigned int)&lbl_821ADB04;
    r10 = 1;
    r9 = (unsigned int)&lbl_821ADB04;
    r11 = r3 + (12);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_822F7040;
    r10 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_822F7040:
    r11 = r3;
    goto L_822F704C;
L_822F7048:
    r11 = 0;
L_822F704C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    r10 = r11 + (12);
    *(unsigned int *)(((char *)(r28) + (64))) = (unsigned int)(r11);
    r29 = r28 + (60);
    *(unsigned int *)(((char *)(r28) + (60))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_822F706C;
    fn_822315A0(r3);
L_822F706C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r27 = (unsigned int)&lbl_831D2C60;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    f31 = (double)(*(const float *)(((char *)(r11) + (2236))));
L_822F7084:
    if (((r30) == (r26))) goto L_822F7140;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_822F70BC;
    r11 = r31 + (4);
L_822F70A0:
    r10 = r10 + (1);
    if (((r11) != (0))) goto L_822F70A0;
L_822F70BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (528))));
    f5 = (double)(*(const float *)(((char *)(r11) + (40))));
    f4 = (double)(*(const float *)(((char *)(r11) + (36))));
    if (((r9) != (0))) goto L_822F70E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (524))));
L_822F70E4:
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r8 = 1;
    f1 = (double)(*(const float *)(((char *)(r11) + (16))));
    r6 = r11 + (8);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = r11 + (4);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    f13 = (double)(*(const float *)(((char *)(r9) + (2236))));
    f3 = f31;
    f12 = (double)(*(const float *)(((char *)(r9) + (168))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2240))));
    f13 = (double)(float)(f13 * f12);
    f2 = (double)(float)(f13 * f0);
    r3 = (unsigned int)fn_82508C40(r3, r4, r5);
    if (((r31) == (0))) goto L_822F7138;
    r3 = r31;
    fn_822315A0(r3);
L_822F7138:
    r30 = r30 + (8);
    goto L_822F7084;
L_822F7140:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r3) == (0))) goto L_822F7188;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r30 = r11;
    if (((r3) == (r11))) goto L_822F7184;
    r31 = r3 + (4);
L_822F7160:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_822F7170;
    fn_822315A0(r3);
L_822F7170:
    r31 = r31 + (8);
    r11 = r31 + (-4);
    if (((r11) != (r30))) goto L_822F7160;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_822F7184:
    fn_8265CA20(r3);
L_822F7188:
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
