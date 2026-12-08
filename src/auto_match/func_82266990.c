#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_82526C70();
extern int fn_82531F18();
extern int fn_82573530();
extern int fn_82590DB8();
extern unsigned int lbl_821CA45C[];

double fn_82266990(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13;

    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (220))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2240))));
    r11 = r11 + (32);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2240))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r4) == (0))) goto L_82266ADC;
    if (((r3) == (0))) goto L_82266ADC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (8))));
    r3 = (unsigned int)XMemCpy(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (228))));
    r10 = 0;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (312))));
    if (((r11) <= (0))) goto L_82266ADC;
    r9 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821CA45C;
    r28 = r30 + (1348);
    r25 = 16;
    r26 = 32;
    r27 = 48;
    f31 = (double)(*(const float *)(((char *)(r9) + (4))));
L_82266A2C:
    r29 = r10 + (1);
    r5 = r24;
    r6 = r29;
    r4 = 32;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (228))));
    r4 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r3 = r11 + (296);
    r3 = (unsigned int)fn_82573530(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82266AC8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (228))));
    if (((r4) != (0))) goto L_82266A74;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
L_82266A74:
    r10 = r11 + (240);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (432))));
    r11 = r31 + (96);
    r9 = 1;
    r5 = 1;
    v0 = *(const __vector4 *)(r10);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r25)));
    v12 = *(const __vector4 *)(((const char *)(r10) + (int)(r26)));
    v11 = *(const __vector4 *)(((const char *)(r10) + (int)(r27)));
    *(unsigned char *)(((char *)(r31) + (227))) = (unsigned char)(r9);
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r25))) = v13;
    *(__vector4 *)(((const char *)(r11) + (int)(r26))) = v12;
    *(__vector4 *)(((const char *)(r11) + (int)(r27))) = v11;
    r3 = (unsigned int)fn_82590DB8(r3, r4, r5);
    r5 = ((unsigned int)stack) + (112);
    r4 = r28;
    f2 = f31;
    r3 = r31 + (160);
    f1 = f31;
    r3 = (unsigned int)fn_82531F18(r3, r4, r5, f1, f2);
L_82266AC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (312))));
    r10 = r29;
    r28 = r28 + (8);
    if (((r29) < (r11))) goto L_82266A2C;
L_82266ADC:
    f31 = (double)(*(const double *)((stack + (-88))));
    return f1;
}
