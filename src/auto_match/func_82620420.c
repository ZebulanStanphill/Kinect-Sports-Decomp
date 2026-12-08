#include "xdk/vectorintrinsics.h"

extern int fn_82563E10();
extern int fn_826202C8();
extern unsigned int lbl_82191130[];
extern double lbl_821954B0;

void fn_82620420(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f2 = 0.0;
    __vector4 v0, v11, v12, v13;

    r29 = r4 + (16);
    *(float *)((stack + (212))) = (float)(f1);
    r28 = r5;
    r5 = r29;
    r31 = r3;
    r30 = r4;
    r27 = r8;
    r3 = (unsigned int)fn_826202C8(r5);
    r11 = 16;
    v11 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    r7 = (unsigned int)&lbl_82191130;
    r8 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r6 = (unsigned int)&lbl_82191130;
    *(__vector4 *)(r10) = v0;
    r8 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r9) = v11;
    r7 = r28;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    f1 = (double)(*(const float *)(((char *)(r6) + (8))));
    f2 = (double)(*(const float *)(((char *)(r8) + (1328))));
    r3 = (unsigned int)fn_82563E10(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (212);
    *(__vector4 *)(r29) = v12;
    v0 = *(const __vector4 *)(r31);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    if (((r27) == (0))) goto L_826204BC;
    v0 = __vmaddfp(v11, v13, v0);
    goto L_826204C0;
L_826204BC:
    v0 = __vmaddfp(v12, v13, v0);
L_826204C0:
    *(__vector4 *)(r30) = v0;
    return;
}
