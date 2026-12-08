#include "xdk/vectorintrinsics.h"

extern float lbl_831819C4;

void fn_82D40C68(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r29, r30, r31;
    double f0, f12, f13;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr;

    r11 = r5 + (-1);
    if (((int)(r11) < (int)(0))) goto L_82D40D78;
    r11 = r11 + (1);
    r7 = r3 + (20);
    r5 = r3 + (80);
    r31 = r3 + (64);
    ctr = r11;
    r30 = (unsigned int)&lbl_831819C4;
L_82D40CA0:
    r8 = (unsigned int)(*(const unsigned short *)((r4)));
    r10 = (r8 & 0xFu);
    r29 = ((r8) & 0x00000010u);
    *(unsigned __int64 *)((stack + (-40))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (-40))));
    f12 = (double)(__int64)(f13);
    r11 = r8;
    f9 = ((double)(float)(f12));
    r10 = ((r8 >> 7) & 0x00000001u);
    r9 = ((r8 >> 6) & 0x00000001u);
    r8 = ((r8 >> 5) & 0x00000001u);
    f8 = (double)(float)(f9 + f11);
    f0 = (double)(float)(f8 * f0);
    f7 = (double)(float)(-(f0 * f0 - f10));
    if (((r29) == (0))) goto L_82D40CF0;
    f12 = f13;
    goto L_82D40CF8;
L_82D40CF0:
    f12 = f0;
    f0 = f13;
L_82D40CF8:
    *(float *)((stack + (-48))) = (float)(f0);
    *(float *)((stack + (-44))) = (float)(f12);
    if (((r9) != (0))) goto L_82D40D10;
    f0 = (-f0);
    *(float *)((stack + (-48))) = (float)(f0);
L_82D40D10:
    if (((r8) != (0))) goto L_82D40D20;
    f0 = (-f12);
    *(float *)((stack + (-44))) = (float)(f0);
L_82D40D20:
    r9 = ((unsigned int)stack) + (-48);
    v11 = *(const __vector4 *)(r5);
    r8 = ((unsigned int)stack) + (-44);
    v10 = __lvlx((const void *)(r7), (int)(0));
    v0 = __vspltw(v10, 0x0);
    v12 = *(const __vector4 *)(r31);
    r10 = (unsigned int)(3 - (int)r10);
    r11 = r11 | 0x3F000000u;
    v9 = __lvlx((const void *)(r9), (int)(0));
    r10 = (r10 << 4);
    v8 = __vspltw(v9, 0x0);
    v7 = __lvlx((const void *)(r8), (int)(0));
    v10 = __vspltw(v7, 0x0);
    r4 = r4 + (2);
    v11 = __vmulfp(v11, v8);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r3)));
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r6) = v0;
    *(unsigned int *)(((char *)(r6) + (12))) = (unsigned int)(r11);
    r6 = r6 + (16);
    if (--ctr != 0) goto L_82D40CA0;
L_82D40D78:
    return;
}
