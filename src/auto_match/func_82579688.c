#include "xdk/vectorintrinsics.h"

extern int fn_825792D8();
extern int fn_825797A0();
extern int fn_825CD278();
extern double lbl_821954B0;

void fn_82579688(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v13;

    *(double *)((stack + (-72))) = (double)(f31);
    r28 = 0;
    v13 = *(const __vector4 *)(r5);
    r11 = (unsigned int)&lbl_821954B0;
    f31 = f1;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    v0 = *(const __vector4 *)(r4);
    v13 = __vsubfp(v0, v13);
    r10 = ((unsigned int)stack) + (96);
    v13 = __vmsum3fp(v13, v13);
    r11 = (unsigned int)&lbl_821954B0;
    r31 = r3;
    r29 = r4;
    r30 = r5;
    r26 = r7;
    f0 = (double)(*(const float *)(((char *)(r11) + (464))));
    r25 = r8;
    r27 = r9;
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_825796F8;
    *(__vector4 *)(r5) = v0;
L_825796F0:
    r3 = 0;
    goto L_82579790;
L_825796F8:
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r30;
    f1 = f31;
    r4 = r29;
    r3 = (unsigned int)fn_825792D8(r3, r4, r5);
    if (((r3) == (0))) goto L_825796F0;
    if (((r27) != (0))) goto L_8257972C;
    r3 = r31;
    r3 = (unsigned int)fn_825797A0(r3, r4, r5);
    r28 = r3;
L_8257972C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r8 = r31 + (396);
    r10 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r9 = r27;
    r8 = r25;
    f1 = f31;
    r7 = r26;
    r5 = r30;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = r29;
    r3 = (unsigned int)fn_825CD278(r3, r4, r5);
    if (((r3) == (0))) goto L_82579790;
    if (((r27) != (0))) goto L_82579790;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (116))));
    r11 = r11 + (1);
    r11 = (unsigned int)((int)r11 * (12));
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82579790:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
