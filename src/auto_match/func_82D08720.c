#include "xdk/vectorintrinsics.h"

extern int fn_82D085B0();

void fn_82D08720(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v62;

    r11 = 16;
    v0 = *(const __vector4 *)(r6);
    r10 = ((unsigned int)stack) + (96);
    f9 = f1;
    r9 = ((unsigned int)stack) + (112);
    r27 = r3;
    r26 = r4;
    v13 = *(const __vector4 *)(((const char *)(r6) + (16)));
    r25 = r5;
    r31 = r6;
    *(__vector4 *)(r10) = v0;
    r22 = r8;
    *(__vector4 *)(r9) = v13;
    r3 = (unsigned int)fn_82D085B0();
    f8 = f1;
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (96);
    r24 = r22 - r31;
    r28 = r31 - r5;
    v12 = __lvlx((const void *)(r6), (int)(0));
    f7 = (double)(float)(f6 / f9);
    r23 = r22;
    v62 = __vspltw(v12, 0x0);
    r21 = r4 - r22;
    r20 = 2;
L_82D087A0:
    r31 = r21 + r23;
    r30 = 3;
L_82D087A8:
    f0 = (double)(*(const float *)((r31)));
    r6 = ((unsigned int)stack) + (96);
    f13 = (double)(float)(f9 + f0);
    *(float *)((r31)) = (float)(f13);
    r5 = r25;
    r4 = r26;
    r3 = r27;
    r29 = r28 + r31;
    r3 = (unsigned int)fn_82D085B0(r3, r4, r5);
    f12 = (double)(float)(f1 - f8);
    r30 = r30 + (-1);
    f11 = (double)(float)(f12 * f7);
    *(float *)(((const char *)(r29) + (int)(r24))) = (float)(f11);
    f10 = (double)(*(const float *)(((const char *)(r28) + (int)(r31))));
    *(float *)((r31)) = (float)(f10);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82D087A8;
    v0 = *(const __vector4 *)(r23);
    r20 = r20 + (-1);
    v13 = __vmulfp(v0, v62);
    *(__vector4 *)(r23) = v13;
    r23 = r23 + (16);
    if (((r20) != (0))) goto L_82D087A0;
    r11 = r22 + (16);
    v0 = *(const __vector4 *)(r22);
    v13 = __vmsum3fp(v0, v0);
    r10 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(r11);
    v11 = __vmsum3fp(v12, v12);
    v10 = __vaddfp(v13, v11);
    __stvewx(v10, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f6))) goto L_82D0885C;
    r10 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f6 / f0);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r22) = v11;
    v10 = *(const __vector4 *)(r11);
    v9 = __vmulfp(v10, v12);
    *(__vector4 *)(r11) = v9;
L_82D0885C:
    return;
}
