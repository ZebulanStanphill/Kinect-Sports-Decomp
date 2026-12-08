#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_824D68B0();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831CD598[];

__vector4 fn_822E0D30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v1;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r4;
    r28 = r5;
    r25 = r7;
    r24 = r8;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (unsigned int)&lbl_831CD598;
    r31 = (unsigned int)&lbl_831CD598;
    r29 = r31 + (96);
    if (((r6) != (0))) goto L_822E0D70;
    r29 = r31 + (112);
L_822E0D70:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = 32;
    f1 = (double)(*(const float *)(((char *)(r31) + (128))));
    r11 = (unsigned int)&lbl_821CA45C;
    r7 = r29;
    r5 = 1;
    r4 = r28;
    r3 = r26;
    v1 = *(const __vector4 *)(((const char *)(r10) + (32)));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = f31;
    r3 = (unsigned int)fn_824D68B0(r3, r4, r5);
    if (((r3) == (0))) goto L_822E0DD0;
    r11 = 1;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
L_822E0DB4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_822E0DC8;
    fn_822315A0(r3);
L_822E0DC8:
    r3 = 1;
    goto L_822E0E28;
L_822E0DD0:
    if (((r28) == (1))) goto L_822E0E14;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = r29;
    r5 = 0;
    f1 = (double)(*(const float *)(((char *)(r31) + (128))));
    r4 = r28;
    f2 = f31;
    r3 = r26;
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    r3 = (unsigned int)fn_824D68B0(r3, r4, r5);
    if (((r3) == (0))) goto L_822E0E14;
    r10 = 2;
    r11 = 0;
    *(unsigned int *)((r24)) = (unsigned int)(r10);
    goto L_822E0DB4;
L_822E0E14:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_822E0E24;
    fn_822315A0(r3);
L_822E0E24:
    r3 = 0;
L_822E0E28:
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
