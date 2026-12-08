#include "xdk/vectorintrinsics.h"

extern int fn_82559EF0(__vector4, unsigned int, unsigned int);
extern int fn_825A2A88();
extern float ltcg_pool_0_0f;

__vector4 fn_82573AE0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r26 = r3;
    r30 = r4;
    r27 = r5;
    r28 = r6;
    r29 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82573B74;
    r31 = r4 + (40);
L_82573B10:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 160;
    r9 = 176;
    v0 = *(const __vector4 *)(r27);
    v13 = *(const __vector4 *)(r28);
    *(__vector4 *)(((const char *)(r11) + (160))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(__vector4 *)(((const char *)(r11) + (176))) = v13;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    if (((r11) == (0))) goto L_82573B60;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = 24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82573B60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = r29 + (1);
    r31 = r31 + (8);
    if (((int)(r29) < (int)(r11))) goto L_82573B10;
L_82573B74:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82573BF4;
    r4 = ((unsigned int)stack) + (84);
    v1 = *(const __vector4 *)(r28);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82559EF0(v1, r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82573BF4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = r30 + (4);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_82573BAC:
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((r7)));
    r3 = (unsigned int)fn_825A2A88(r3, r4, r5);
    if (((r3) == (0))) goto L_82573BE0;
    r11 = 48;
    v0 = *(const __vector4 *)(r27);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (84))));
    *(__vector4 *)(((const char *)(r3) + (48))) = v0;
    *(float *)(((char *)(r3) + (148))) = (float)(f13);
    *(float *)(((char *)(r3) + (152))) = (float)(f12);
    *(float *)(((char *)(r3) + (156))) = (float)(f0);
L_82573BE0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((int)(r6) < (int)(r11))) goto L_82573BAC;
L_82573BF4:
    return v1;
}
