#include "xdk/vectorintrinsics.h"

extern int fn_82440DA8();
extern int fn_82559FF0(__vector4, unsigned int);
extern float ltcg_pool_0_0f;

__vector4 fn_82440D08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (r6 & 0xFFu);
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r3 = ((unsigned int)stack) + (96);
    f0 = ((double)(float)(f0));
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f2 = (double)(float)(f13 * f0);
    r3 = (unsigned int)fn_82440DA8(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v1 = *(const __vector4 *)(r10);
    *(float *)((stack + (80))) = (float)(f31);
    r3 = (unsigned int)fn_82559FF0(v1, r3);
    *(float *)((stack + (104))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    *(float *)((stack + (96))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    f0 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(float *)((stack + (100))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
