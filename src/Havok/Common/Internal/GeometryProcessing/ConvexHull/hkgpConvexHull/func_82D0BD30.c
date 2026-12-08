#include "xdk/vectorintrinsics.h"

extern int fn_82D0B2B0();
extern unsigned int fn_82D0B378();

double fn_82D0BD30(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    r30 = r3;
    r29 = r4;
    r31 = 0;
    r3 = (unsigned int)fn_82D0B2B0(r3);
    if (((int)(r3) <= (int)(0))) goto L_82D0BDAC;
L_82D0BD60:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82D0B378(r3, r4);
    v0 = *(const __vector4 *)(r3);
    v13 = *(const __vector4 *)(r29);
    v12 = __vspltw(v0, 0x3);
    v11 = __vmsum3fp(v0, v13);
    r11 = ((unsigned int)stack) + (80);
    v10 = __vaddfp(v11, v12);
    __stvewx(v10, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f31) > (f0))) goto L_82D0BD98;
    f31 = f0;
L_82D0BD98:
    r3 = r30;
    r31 = r31 + (1);
    r3 = (unsigned int)fn_82D0B2B0(r3);
    if (((int)(r31) < (int)(r3))) goto L_82D0BD60;
L_82D0BDAC:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
