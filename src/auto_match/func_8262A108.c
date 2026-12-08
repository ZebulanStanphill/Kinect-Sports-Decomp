#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_82520158();
extern void fn_8255D1B0(unsigned int, __vector4, unsigned int);
extern int fn_82573650();
extern int fn_825D4FE8();
extern int fn_8262A2F0();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_821CB888[];
extern float ltcg_pool_0_0f;

double fn_8262A108(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v1;

    r29 = r5;
    r5 = 20;
    r31 = r3;
    r24 = r4;
    r3 = (unsigned int)fn_825D4FE8(r5);
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r3) + (2400))) = (unsigned int)(r29);
    r10 = (unsigned int)&lbl_821CB888;
    *(unsigned int *)(((char *)(r3) + (2404))) = (unsigned int)(r6);
    r11 = (unsigned int)&lbl_821CA45C;
    r28 = 0;
    r10 = (unsigned int)&lbl_821CB888;
    *(unsigned int *)(((char *)(r3) + (2408))) = (unsigned int)(r28);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r5 = 0;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(unsigned char *)(((char *)(r3) + (2420))) = (unsigned char)(r28);
    *(float *)(((char *)(r3) + (2416))) = (float)(f0);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    if (((r3) == (0))) goto L_8262A188;
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (2412))) = (unsigned int)(r3);
    goto L_8262A18C;
L_8262A188:
    *(unsigned int *)(((char *)(r31) + (2412))) = (unsigned int)(r28);
L_8262A18C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    r8 = r28;
    r27 = r29 + (240);
    r26 = r11 + (128);
    r25 = r11 + (296);
    r30 = r31 + (80);
L_8262A1A4:
    r7 = r30;
    r6 = r27;
    r5 = r24;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_82573650(r3, r4, r5);
    r8 = r3;
    if (((r8) == (0))) goto L_8262A1E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2408))));
    r28 = r28 + (1);
    r30 = r30 + (192);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (2408))) = (unsigned int)(r11);
    if (((int)(r28) < (int)(12))) goto L_8262A1A4;
L_8262A1E0:
    r5 = r31 + (24);
    r4 = r31 + (32);
    r3 = r29;
    fn_8255D1B0(r3, v1, r4);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    r3 = r31;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (252))));
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (64))));
    r3 = (unsigned int)fn_8262A2F0(r3, r4, r5);
    r3 = r31;
    return f1;
}
