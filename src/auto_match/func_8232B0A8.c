#include "xdk/vectorintrinsics.h"

extern int fn_8232B210();
extern void fn_82535F50();
extern int fn_82590C38();
extern void fn_82F63108();
extern float ltcg_pool_0_0f;

void fn_8232B0A8(unsigned int r3, double f1, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v72, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r28 = r3 + (304);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r31 = r3;
    v127 = v2;
    v126 = v3;
    f31 = f1;
    *(__vector4 *)(r28) = v1;
    if (((r30) == (0))) goto L_8232B178;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    if (((r11) == (0))) goto L_8232B178;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (248))));
    if (((r11) == (0))) goto L_8232B130;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    v1 = v127;
    v2 = v72;
    r3 = r29;
    r3 = (unsigned int)fn_82590C38(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = 0;
    r4 = 24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8232B130:
    r29 = 272;
    *(__vector4 *)(((const char *)(r30) + (272))) = v127;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (248))));
    if (((r11) == (0))) goto L_8232B174;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    v1 = v126;
    v2 = v72;
    r3 = r27;
    r3 = (unsigned int)fn_82590C38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 0;
    r4 = 24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8232B174:
    *(__vector4 *)(((const char *)(r30) + (int)(r29))) = v126;
L_8232B178:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(float)(f0 - f31);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    if (((r11) == (0))) goto L_8232B1E0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) > (f13))) goto L_8232B1E0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) <= (0))) goto L_8232B1E0;
    r3 = r31;
    r3 = (unsigned int)fn_8232B210(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r11 = r31 + (328);
    if (((r10) != (0))) goto L_8232B1C8;
    fn_82F63108();
L_8232B1C8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8232B1E0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r3) == (0))) goto L_8232B1F4;
    r4 = r28;
    fn_82535F50(r3, r4);
L_8232B1F4:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
