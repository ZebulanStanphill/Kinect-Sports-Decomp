#include "xdk/vectorintrinsics.h"

extern int fn_82461E68();
extern int fn_8251FA58();
extern int fn_82529A38();
extern int fn_8252AFE0();
extern unsigned int fn_82587AC0();
extern void fn_8265CAA0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_82475A58(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v127;

    *(double *)((stack + (-40))) = (double)(f31);
    r30 = r3;
    v127 = v1;
    r29 = r4;
    r4 = r5;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82461E68(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = __vspltw(v127, 0x0);
    r10 = 4;
    r8 = (unsigned int)&lbl_821CA45C;
    v13 = __vspltw(v127, 0x1);
    v12 = __vspltw(v127, 0x2);
    r9 = 8;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r31 + (152);
    r3 = r31 + (75);
    __stvewx(v0, (void *)(r11), (int)(0));
    __stvewx(v13, (void *)(r11), (int)(4));
    __stvewx(v12, (void *)(r11), (int)(8));
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (164))) = (float)(f31);
    *(float *)(((char *)(r31) + (168))) = (float)(f31);
    *(float *)(((char *)(r31) + (172))) = (float)(f31);
    *(float *)(((char *)(r31) + (176))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    *(float *)(((char *)(r29) + (4))) = (float)(f31);
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    f1 = f31;
    r3 = (unsigned int)fn_8252AFE0(r3, r4, r5);
    r3 = r31;
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82475B18;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82475B18:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
