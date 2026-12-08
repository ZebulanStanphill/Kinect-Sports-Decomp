#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8242E858();
extern int fn_8243D2D8();
extern int fn_82490EA0();
extern float fn_82490F58();
extern int fn_82522588();
extern float lbl_82193CF0;
extern double lbl_821954B0;

void fn_82493900(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r31 = r3;
    f0 = (double)(*(const float *)(((char *)(r3) + (64))));
    f12 = (double)(float)(f1 + f0);
    r3 = r6;
    r27 = r5;
    r26 = r6;
    *(float *)(((char *)(r31) + (64))) = (float)(f12);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    f11 = (double)(*(const float *)(((char *)(r31) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    f1 = fn_82490F58(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)&lbl_82193CF0;
    f0 = (double)(float)(f1 / f11);
    r25 = (unsigned int)&lbl_82193CF0;
    if (((r10) != (0))) goto L_824939A0;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r11) + (2484))));
    if (((f0) >= (f13))) goto L_824939A0;
    f13 = (double)(*(const float *)((r25)));
    f12 = (double)(float)(f12 / f11);
    f0 = (double)(float)(f0 - f13);
    if (((f12) <= (f0))) goto L_824939A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r6 = 0;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_824939A0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r28 = r27 - r11;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    goto L_824939DC;
L_824939B4:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (564))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_824939D8;
    fn_822315A0(r3);
L_824939D8:
    r30 = r30 + (8);
L_824939DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r30) != (r11))) goto L_824939B4;
    r4 = r27;
    f1 = (double)(*(const float *)(((char *)(r25) + (-4928))));
    r3 = r26;
    r3 = (unsigned int)fn_82490EA0(r3, r4, r5);
    r4 = r3;
    if (((r3) == (-1))) goto L_82493A0C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r3 = (unsigned int)fn_8242E858(r3, r4, r5);
L_82493A0C:
    return;
}
