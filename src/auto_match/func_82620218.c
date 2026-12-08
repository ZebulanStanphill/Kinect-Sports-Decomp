#include "xdk/vectorintrinsics.h"

extern int fn_8261DCB8();
extern int fn_82620420();
extern int fn_826204D0();
extern int fn_82620720();

__vector4 fn_82620218(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f7 = 0.0;
    __vector4 v0, v1, v2, v12, v13;

    r29 = r6;
    *(float *)((stack + (188))) = (float)(f1);
    r27 = r5;
    f7 = f1;
    r30 = r3;
    r31 = r4;
    r28 = r7;
    r8 = r9;
    r6 = r7;
    r5 = r29;
    if (((r10) == (0))) goto L_826202AC;
    r3 = (unsigned int)fn_82620420(r5);
    r7 = r28;
    r6 = r29;
    f1 = f7;
    r5 = r27;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_826204D0(r3, r4, r5);
    r10 = ((unsigned int)stack) + (188);
    r11 = 48;
    v1 = *(const __vector4 *)(r31);
    r9 = 64;
    v0 = __lvlx((const void *)(r10), (int)(0));
    v13 = *(const __vector4 *)(((const char *)(r30) + (48)));
    v0 = __vspltw(v0, 0x0);
    v12 = *(const __vector4 *)(((const char *)(r31) + (64)));
    v2 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r31) + (48))) = v2;
    r3 = (unsigned int)fn_8261DCB8(r3, r4, r5);
    r11 = 32;
    *(__vector4 *)(((const char *)(r31) + (32))) = v1;
    goto L_826202C0;
L_826202AC:
    r3 = (unsigned int)fn_82620420(r3, r4, r5);
    r4 = r31;
    r3 = r30;
    f1 = f7;
    r3 = (unsigned int)fn_82620720(r3, r4, r5);
L_826202C0:
    return v1;
}
