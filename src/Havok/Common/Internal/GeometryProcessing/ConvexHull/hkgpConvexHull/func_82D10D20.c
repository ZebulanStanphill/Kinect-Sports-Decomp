#include "xdk/vectorintrinsics.h"

void fn_82D10D20(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    if (((r7) != (0))) goto L_82D10D2C;
    r7 = ((unsigned int)stack) + (-8);
L_82D10D2C:
    r11 = 0;
    r5 = r6 + (4);
    *(unsigned int *)((r6)) = (unsigned int)(r11);
    r8 = r7 + (4);
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(float *)((r7)) = (float)(f13);
    *(float *)(((char *)(r7) + (4))) = (float)(f13);
    if (((r11) == (0))) goto L_82D10E08;
    r10 = ((unsigned int)stack) + (-16);
    r9 = 16;
L_82D10D64:
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v12 = __vspltw(v0, 0x3);
    v11 = __vmsum3fp(v0, v13);
    v10 = __vaddfp(v12, v11);
    __stvewx(v10, (void *)(r10), (int)(0));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((r10) != (0))) goto L_82D10D98;
    *(float *)((r8)) = (float)(f0);
    *(float *)((r7)) = (float)(f0);
    goto L_82D10DB8;
L_82D10D98:
    f12 = (double)(*(const float *)((r7)));
    f11 = (double)(*(const float *)((r8)));
    f10 = (double)(float)(f0 - f12);
    f9 = (double)(float)(f0 - f11);
    f8 = (f10 >= 0.0) ? f12 : f0;
    *(float *)((r7)) = (float)(f8);
    f7 = (f9 >= 0.0) ? f0 : f11;
    *(float *)((r8)) = (float)(f7);
L_82D10DB8:
    f12 = (f0 < 0.0 ? -f0 : f0);
    if (((f12) >= (f1))) goto L_82D10DCC;
    *(float *)(((char *)(r11) + (44))) = (float)(f13);
    goto L_82D10DF4;
L_82D10DCC:
    *(float *)(((char *)(r11) + (44))) = (float)(f0);
    if (((f0) <= (f13))) goto L_82D10DE8;
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = r10 + (1);
    *(unsigned int *)((r6)) = (unsigned int)(r10);
    goto L_82D10DF4;
L_82D10DE8:
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = r10 + (1);
    *(unsigned int *)((r5)) = (unsigned int)(r10);
L_82D10DF4:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((unsigned int)stack) + (-16);
    r9 = 16;
    if (((r11) != (0))) goto L_82D10D64;
L_82D10E08:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r11) == (0))) goto L_82D10E28;
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r10) == (0))) goto L_82D10E28;
    r3 = 3;
    return;
L_82D10E28:
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((int)(r10) <= (int)(r11))) goto L_82D10E3C;
    r3 = 2;
    return;
L_82D10E3C:
    r10 = r11 + (-1);
    return;
}
