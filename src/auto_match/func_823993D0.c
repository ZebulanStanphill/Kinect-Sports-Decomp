#include "xdk/vectorintrinsics.h"

extern void fn_822606B0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, double, __vector4);
extern unsigned int fn_822ABA88();
extern unsigned int lbl_831C996C[];
extern float ltcg_pool_0_0f;

__vector4 fn_823993D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1, v2, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (376))));
    r30 = r3;
    r31 = r4;
    if (((r11) == (2))) goto L_82399514;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (736))));
    r10 = (r3 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r11;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (128))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = r8;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (616))));
    r11 = r3;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f13))) goto L_82399488;
    goto L_82399498;
L_82399488:
    if (((f0) >= (f13))) goto L_82399498;
L_82399498:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (736))));
    r10 = 656;
    r7 = 16;
    f31 = (double)(*(const float *)(((char *)(r31) + (620))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r6 = (unsigned int)&lbl_831C996C;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (532))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r5 = r9 + (-1);
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    v127 = *(const __vector4 *)(((const char *)(r31) + (656)));
    v126 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (580))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)((&lbl_831C996C)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v1 = v126;
    r4 = r3;
    v2 = v127;
    r3 = r30;
    r5 = r26;
    f1 = (f31 < 0.0 ? -f31 : f31);
    r6 = r27;
    r7 = r25;
    r8 = r28;
    r9 = r31;
    r10 = r29;
    fn_822606B0(r3, r4, r5, r6, r7, r8, r9, r10, v1, f1, v2);
L_82399514:
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
