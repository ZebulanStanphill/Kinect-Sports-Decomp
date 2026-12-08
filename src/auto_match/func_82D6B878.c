#include "xdk/vectorintrinsics.h"

extern void fn_82D550D0();
extern int fn_82D6AD40();
extern unsigned int lbl_82132790[];

unsigned int fn_82D6B878(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = r5;
    r31 = (unsigned int)(*(const unsigned int *)((r7)));
    r5 = r4;
    f31 = (double)(*(const float *)(((char *)(r7) + (12336))));
    r4 = r11;
    r30 = r7;
    r3 = (unsigned int)fn_82D6AD40(r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) >= (r10))) goto L_82D6B8FC;
    r10 = 16;
    r11 = (unsigned int)&lbl_82132790;
    r9 = r10;
    r11 = (unsigned int)&lbl_82132790;
L_82D6B8C8:
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r9)));
    v12 = __vspltw(v0, 0x3);
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r10)));
    v13 = *(const __vector4 *)(r31);
    v13 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r31) = v13;
    v13 = *(const __vector4 *)(r11);
    v13 = __vxor(v0, v13);
    *(__vector4 *)(((const char *)(r31) + (int)(r10))) = v13;
    r31 = r31 + (48);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) < (r8))) goto L_82D6B8C8;
L_82D6B8FC:
    f0 = (double)(*(const float *)(((char *)(r30) + (12336))));
    if (((f31) == (f0))) goto L_82D6B910;
    r3 = r30 + (12304);
    fn_82D550D0(r3);
L_82D6B910:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
