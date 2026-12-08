#include "xdk/vectorintrinsics.h"

extern void fn_8228E658();
extern unsigned int fn_822ABA88();
extern void fn_82359698();
extern int fn_82373530();
extern void fn_824C8210(unsigned int, __vector4);
extern int fn_824C97F0();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_8238E6E0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1;

    *(double *)((stack + (-40))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    f31 = f1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_82373530(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r4 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r6 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = 128;
    v1 = *(const __vector4 *)(((const char *)(r6) + (128)));
    fn_824C8210(r3, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (760))));
    if (((r11) == (0))) goto L_8238E7A4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    r11 = r4;
    if (((r4) == (r10))) goto L_8238E790;
L_8238E764:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    if (((r10) == (0))) goto L_8238E788;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_8238E764;
    goto L_8238E790;
L_8238E788:
    r3 = r31 + (432);
    fn_8228E658(r3, r4);
L_8238E790:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r4 = 3;
    *(unsigned int *)(((char *)(r31) + (496))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    fn_82359698(r3, r4);
L_8238E7A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) == (0))) goto L_8238E834;
    f0 = (double)(*(const float *)(((char *)(r30) + (20))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f31);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r30) + (20))) = (float)(f13);
    if (((f13) != (f0))) goto L_8238E834;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r31) == (r30))) goto L_8238E834;
L_8238E818:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_824C97F0(r3, r4);
    r31 = r31 + (8);
    if (((r31) != (r30))) goto L_8238E818;
L_8238E834:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
