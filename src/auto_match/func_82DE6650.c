#include "xdk/vectorintrinsics.h"

extern int fn_82DE52A0();

void fn_82DE6650(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v13;

    *(double *)((stack + (-24))) = (double)(f31);
    f31 = f1;
    r11 = r3;
    r31 = r7;
    if (((f31) > (f1))) goto L_82DE6688;
L_82DE6680:
    r3 = 1;
    goto L_82DE66DC;
L_82DE6688:
    if (((int)(r5) < (int)(1))) goto L_82DE6680;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r5);
    r5 = r31;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r4);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82DE52A0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    r10 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f31 / f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)(((char *)(r31) + (4))) = (float)(f31);
    r4 = ((unsigned int)stack) + (112);
    r3 = r31 + (32);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v0, 0x0);
    *(__vector4 *)(r10) = v13;
    r3 = 0;
L_82DE66DC:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
