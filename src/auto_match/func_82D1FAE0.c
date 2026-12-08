#include "xdk/vectorintrinsics.h"

extern void fn_82CEC350(__vector4, unsigned int);
extern int fn_82D1F7E8();
extern float lbl_8201E104;

double fn_82D1FAE0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;
    double f0, f1, f31;
    __vector4 v0, v1, v11, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    r6 = r3;
    r3 = (unsigned int)fn_82D1F7E8(r3);
    r10 = (r3 & 0xFFu);
    if (((r10) == (0))) goto L_82D1FBA4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    if (((r31) == (0))) goto L_82D1FB8C;
    r11 = 16;
    r10 = 16;
    r9 = 16;
L_82D1FB24:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = ((unsigned int)stack) + (128);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r29 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r11)));
    *(__vector4 *)(r7) = v0;
    v13 = *(const __vector4 *)(((const char *)(r6) + (int)(r10)));
    *(__vector4 *)(r5) = v13;
    v12 = *(const __vector4 *)(((const char *)(r30) + (int)(r9)));
    *(__vector4 *)(r29) = v12;
    fn_82CEC350(v1, r3);
    r4 = ((unsigned int)stack) + (80);
    v11 = *(const __vector4 *)(r3);
    r11 = 16;
    r10 = 16;
    r9 = 16;
    __stvewx(v11, (void *)(r4), (int)(0));
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)((stack + (80))));
    f31 = (double)(float)(f0 + f31);
    if (((r31) != (0))) goto L_82D1FB24;
L_82D1FB8C:
    r11 = (unsigned int)&lbl_8201E104;
    f0 = (double)(*(const float *)((&lbl_8201E104)));
    f1 = (double)(float)(f31 * f0);
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
L_82D1FBA4:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
