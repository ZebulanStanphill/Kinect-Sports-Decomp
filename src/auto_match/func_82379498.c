#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822CD140();
extern void fn_8236D0D0();
extern int fn_82534820();
extern float fn_82539560();
extern int fn_82552BE8();
extern float ltcg_pool_0_0f;

double fn_82379498(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-32))) = (double)(f31);
    r30 = r3;
    r31 = r4;
    if (((r4) == (0))) goto L_82379580;
    r3 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r3 + (-1);
    if (0) goto L_82379580;
    r3 = (unsigned int)fn_82534820(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82379580;
    r10 = 48;
    r7 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r30) + (48)));
    *(__vector4 *)(r7) = v0;
    f3 = (double)(*(const float *)(((char *)(r11) + (108))));
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f2 = (double)(*(const float *)(((char *)(r11) + (104))));
    f1 = (double)(*(const float *)((stack + (84))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = f1;
    if (((f1) <= (f4))) goto L_82379580;
    r11 = 0;
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82230110(r3);
    *(float *)((stack + (124))) = (float)(f31);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    fn_8236D0D0(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = ((unsigned int)stack) + (80);
    r5 = r30 + (32);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r3 = (unsigned int)fn_82552BE8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_822CD140(r3);
L_82379580:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
