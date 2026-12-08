#include "xdk/vectorintrinsics.h"

extern int memset();

void fn_82FE57F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v63;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    f30 = f1;
    r29 = r3;
    f29 = f2;
    r28 = r4;
    r27 = r5;
    r30 = r6;
    r31 = r7;
    if (((f2) <= (f13))) goto L_82FE5840;
    f29 = f13;
L_82FE5840:
    if (((f30) <= (f13))) goto L_82FE584C;
    f30 = f13;
L_82FE584C:
    r10 = (r31 & 0x1u);
    f11 = f0;
    f12 = f0;
    if (((r10) == (0))) goto L_82FE586C;
    f0 = f13;
L_82FE586C:
    r11 = (r31 & 0x00000002u);
    if (((r11) == (0))) goto L_82FE587C;
    f0 = (double)(float)(f0 + f13);
L_82FE587C:
    r11 = (r31 & 0x00000010u);
    if (((r11) == (0))) goto L_82FE588C;
    f0 = (double)(float)(f0 + f13);
L_82FE588C:
    r11 = (r31 & 0x00000020u);
    if (((r11) == (0))) goto L_82FE589C;
    f0 = (double)(float)(f0 + f13);
L_82FE589C:
    r11 = (r31 & 0x00000004u);
    if (((r11) == (0))) goto L_82FE58AC;
    f11 = (double)(float)(f30 * f30);
L_82FE58AC:
    r11 = (r31 & 0x00000008u);
    if (((r11) == (0))) goto L_82FE58BC;
    f12 = (double)(float)(f29 * f29);
L_82FE58BC:
    f12 = (double)(float)(f12 + f11);
    r5 = (r28 << 2);
    r4 = 0;
    r3 = r30;
    f11 = (double)(float)(f12 + f0);
    f10 = (double)(float)(f13 / f11);
    r3 = (unsigned int)memset(r3, r4, r5);
    r6 = r31;
    r5 = 1;
    r7 = 0;
    if (((r31) == (0))) goto L_82FE59A4;
L_82FE58F0:
    r11 = (r5 & r6);
    if (((r11) != (0))) goto L_82FE5904;
    if (((r6) != (8))) goto L_82FE5998;
L_82FE5904:
    r11 = (r5 & 0x00000004u);
    *(float *)((stack + (80))) = (float)(f31);
    f0 = f31;
    if (((r11) == (0))) goto L_82FE5920;
    f0 = (double)(float)(f31 * f30);
    *(float *)((stack + (80))) = (float)(f0);
L_82FE5920:
    if (((r6) != (8))) goto L_82FE5938;
    f0 = (double)(float)(f0 * f29);
    *(float *)((stack + (80))) = (float)(f0);
    r6 = 0;
    goto L_82FE5944;
L_82FE5938:
    r11 = (r5 & 0x00000008u);
    if (((r11) != (0))) goto L_82FE5998;
L_82FE5944:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r28;
    r11 = (unsigned int)((int)r11 * (int)r7);
    v63 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v63, 0x0);
    r4 = r11 + r27;
    r11 = r30;
    r3 = (r4 << 2);
    r9 = r3 - r30;
    r9 = r9 + r8;
L_82FE5974:
    v13 = *(const __vector4 *)(r11);
    r10 = r10 + (-4);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r11) = v0;
    r11 = r11 + (16);
    if (((r10) != (0))) goto L_82FE5974;
    r6 = (r6 & ~r5);
    r7 = r7 + (1);
L_82FE5998:
    r5 = (r5 << 1);
    if (((r6) != (0))) goto L_82FE58F0;
L_82FE59A4:
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
