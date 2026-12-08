#include "xdk/vectorintrinsics.h"

extern int fn_82D44F78();

double fn_82D452D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r29 = r4 + (16);
    r30 = r3;
    r31 = r4;
    r28 = 0;
    *(float *)((r4)) = (float)(f0);
    v0 = *(const __vector4 *)(r4);
    v13 = __vspltw(v0, 0x0);
    *(__vector4 *)(r4) = v13;
    *(float *)(((char *)(r4) + (16))) = (float)(f0);
    v12 = *(const __vector4 *)(r29);
    v11 = __vspltw(v12, 0x0);
    *(__vector4 *)(r29) = v11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    if (((int)(r9) <= (int)(0))) goto L_82D45388;
    r27 = 0;
L_82D45334:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r6 = ((unsigned int)stack) + (80);
    f1 = (double)(*(const float *)(((char *)(r30) + (144))));
    r4 = r11 + r27;
    r3 = r4 + (16);
    r3 = (unsigned int)fn_82D44F78(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r31);
    v13 = *(const __vector4 *)(r29);
    r28 = r28 + (1);
    r27 = r27 + (80);
    v12 = *(const __vector4 *)(r11);
    v10 = __vminfp(v0, v12);
    *(__vector4 *)(r31) = v10;
    v11 = *(const __vector4 *)(r10);
    v9 = __vmaxfp(v13, v11);
    *(__vector4 *)(r29) = v9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    if (((int)(r28) < (int)(r9))) goto L_82D45334;
L_82D45388:
    return f1;
}
