#include "xdk/vectorintrinsics.h"

extern int fn_822CDC98();
extern int fn_8236FB68();
extern int fn_82370BB8();
extern int fn_82379D20();
extern void fn_8237C338();
extern int fn_82508078();
extern void fn_82F63108();
extern float ltcg_pool_0_0f;

__vector4 fn_8237C130(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0;
    __vector4 v1;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (200))));
    r31 = r3;
    if (((r11) != (0))) goto L_8237C32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    if (((r11) != (0))) goto L_8237C32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    if (((r11) != (0))) goto L_8237C32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8556))));
    if (((r11) != (0))) goto L_8237C32C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r3) + (196))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) <= (f0))) goto L_8237C32C;
    f13 = (double)(float)(f13 - f1);
    *(float *)(((char *)(r3) + (196))) = (float)(f13);
    if (((f13) > (f0))) goto L_8237C32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (180))));
    if (((r11) == (0))) goto L_8237C300;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8496))));
    if (((r11) == (0))) goto L_8237C300;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8500))));
    if (((r11) == (0))) goto L_8237C300;
    f13 = (double)(*(const float *)(((char *)(r3) + (56))));
    r4 = 1;
    if (((f13) < (f0))) goto L_8237C1CC;
    r4 = 0;
L_8237C1CC:
    r10 = 16;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8544))));
    r11 = r31 + (8528);
    v1 = *(const __vector4 *)(((const char *)(r31) + (16)));
    if (((r9) != (0))) goto L_8237C1E8;
    fn_82F63108();
L_8237C1E8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8508))));
    r10 = 1;
    r3 = r31;
    f2 = (double)(*(const float *)(((char *)(r31) + (8516))));
    f1 = (double)(*(const float *)(((char *)(r31) + (8512))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8500))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8496))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r11 = r9 ^ 0x1u;
    r6 = r11 + (17);
    r3 = (unsigned int)fn_82379D20(r3, r4, r5);
    r11 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8500))));
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_822CDC98(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8496))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r29 = r30 + (2024);
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (((r10 << 29) | (r10 >> 3)) & 0x00000004u);
    r3 = r30;
    r5 = r29;
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
    r5 = r29 + (44);
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
    if (((r28) != (0))) goto L_8237C2C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8500))));
    r3 = 14;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (448))));
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_8237C2C8;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8237C2C8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8496))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r10 = (r10 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (448))));
    r10 = r10 + r11;
    r11 = r9 + (2580);
    r10 = (unsigned int)((int)r10 * (136));
    r11 = r10 + r11;
    r10 = r11 + (72);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r10);
    goto L_8237C32C;
L_8237C300:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    if (((r11) == (0))) goto L_8237C318;
    r3 = r31;
    fn_8237C338(r3);
    goto L_8237C32C;
L_8237C318:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    if (((r11) == (0))) goto L_8237C32C;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r11);
L_8237C32C:
    return v1;
}
