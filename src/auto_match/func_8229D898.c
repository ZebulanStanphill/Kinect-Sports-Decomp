#include "xdk/vectorintrinsics.h"

extern void fn_8229DA88();
extern int fn_82555A88();
extern unsigned int fn_8266F578();
extern void fn_82673A28();
extern unsigned int fn_82F54250[];
extern unsigned int lbl_821938C8[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8229D898(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r11 = (unsigned int)&lbl_821938C8;
    f30 = f1;
    r31 = r3;
    r28 = (unsigned int)&lbl_821938C8;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r9) != (0))) goto L_8229D980;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r3 = (unsigned int)fn_8266F578(r3);
    if (((r3) == (0))) goto L_8229D980;
    r30 = r28;
    r29 = 16;
L_8229D8E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11 + (152);
    r3 = (unsigned int)fn_82555A88(r3, r4);
    if (((r3) == (0))) goto L_8229D92C;
    r11 = 80;
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (80)));
    *(__vector4 *)(r10) = v0;
    if (((r4) == (0))) goto L_8229D92C;
    f1 = (double)(*(const float *)(((char *)(r3) + (112))));
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_8229DA88(r3, r4, r5, f1);
L_8229D92C:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8229D8E8;
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r31;
    f1 = f31;
    fn_8229DA88(r3, r4, r5, f1);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&fn_82F54250;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = r31;
    r4 = (unsigned int)&fn_82F54250;
    fn_82673A28(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
L_8229D980:
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    if (((f0) <= (f31))) goto L_8229D9F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_8229D9F4;
    f0 = (double)(float)(f0 - f30);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    if (((f0) != (f31))) goto L_8229D9F4;
    f0 = (double)(*(const float *)(((char *)(r28) + (-4500))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8229D9F4:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
