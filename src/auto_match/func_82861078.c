#include "xdk/vectorintrinsics.h"

extern float fn_8280A550();
extern void fn_8280ADB0();
extern void fn_8280B0E8();
extern float fn_82810280();

double fn_82861078(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;

    r30 = r3;
    r23 = r4;
    r26 = r6;
    r25 = r7;
    r29 = 128;
    r24 = (r5 & 0xFFu);
    r31 = r3;
    r27 = r7 - r3;
    r28 = 6;
L_828610A8:
    r11 = (r29 & 0xFFu);
    r11 = (r11 & r24);
    if (((r11) == (0))) goto L_828610C4;
    r5 = r27 + r31;
    r4 = r31;
    r3 = r23;
    fn_8280ADB0(r3, r4, r5);
L_828610C4:
    r28 = r28 + (-1);
    r31 = r31 + (12);
    if (((r28) != (0))) goto L_828610A8;
    r24 = 128;
    r28 = 0;
    r22 = (r26 & 0xFFu);
L_828610E0:
    r11 = (r24 & 0xFFu);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_828611A0;
    r27 = (r28 << 4);
    r11 = r28 + (5);
    r31 = r27 + r30;
    r29 = (r11 << 4);
    r26 = r31 + (72);
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    f0 = (double)(float)(f0 * f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (72))));
    f12 = (double)(*(const float *)(((const char *)(r29) + (int)(r30))));
    f0 = (double)(float)(f13 * f13 + f0);
    f1 = (double)(float)(f12 * f12 + f0);
    f1 = fn_8280A550(f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    r27 = r27 + r25;
    f13 = (double)(*(const float *)(((char *)(r31) + (76))));
    f0 = (double)(float)(f0 * f1);
    *(float *)(((char *)(r31) + (72))) = (float)(f0);
    f0 = (double)(float)(f1 * f13);
    f12 = (double)(*(const float *)(((const char *)(r29) + (int)(r30))));
    r4 = r26;
    *(float *)(((char *)(r31) + (76))) = (float)(f0);
    f0 = (double)(float)(f12 * f1);
    *(float *)(((const char *)(r29) + (int)(r30))) = (float)(f0);
    r26 = r27 + (72);
    r3 = r23;
    r5 = r26;
    fn_8280B0E8(r3, r4, r5);
    if (((r28) != (4))) goto L_82861174;
    r4 = r25;
    r3 = r25 + (136);
    f1 = fn_82810280(r3, r4);
    *(float *)(((char *)(r25) + (148))) = (float)(f1);
    goto L_828611A0;
L_82861174:
    if (((r28) != (5))) goto L_82861190;
    r4 = r25 + (60);
    r3 = r25 + (152);
    f1 = fn_82810280(r3, r4);
    *(float *)(((char *)(r25) + (164))) = (float)(f1);
    goto L_828611A0;
L_82861190:
    r4 = r25 + (48);
    r3 = r26;
    f1 = fn_82810280(r3, r4);
    *(float *)(((char *)(r27) + (84))) = (float)(f1);
L_828611A0:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(6))) goto L_828610E0;
    return f1;
}
