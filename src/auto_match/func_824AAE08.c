#include "xdk/vectorintrinsics.h"

extern int fn_824AA258();
extern float fn_824AAF18();
extern int fn_824AB100();
extern float fn_82539560();
extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_824AAE08(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v69;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r30 = r4;
    r3 = r4;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f1 = fn_824AAF18(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f31 = f1;
    r3 = (unsigned int)fn_824AB100(r3, r4, r5);
    r6 = 6;
    f30 = f1;
    r5 = r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824AA258(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_821CA45C;
    r7 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(r11);
    r8 = (unsigned int)&lbl_82192604;
    v0 = __vmsum3fp(v0, v69);
    f4 = (double)(*(const float *)(((char *)(r10) + (4))));
    f5 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f2 = f4;
    f3 = (double)(*(const float *)((&lbl_82192604)));
    *(__vector4 *)(r7) = v0;
    f1 = (double)(*(const float *)((stack + (96))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(double *)((stack + (88))) = (double)(f0);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f30);
    f1 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r31) + (72))) = (float)(f1);
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
