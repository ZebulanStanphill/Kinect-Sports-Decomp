#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz(int offset, void *base);

__vector4 fn_82A333D0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r12;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9;

    r6 = 16;
    r7 = 32;
    r8 = 48;
    r9 = 63;
    r10 = 1024;
    r12 = 128;
    v0 = __lvsl((const void *)(r4), (int)(0));
L_82A333F4:
    if (((r5) < (256))) goto L_82A3340C;
    if (((r5) <= (1024))) goto L_82A33408;
    __dcbt((int)(r4), (const void *)(r10));
L_82A33408:
    __dcbz((int)(r3), (void *)(r12));
L_82A3340C:
    v1 = *(const __vector4 *)(r4);
    r11 = r4 + (64);
    v2 = *(const __vector4 *)(((const char *)(r6) + (int)(r4)));
    v3 = *(const __vector4 *)(((const char *)(r7) + (int)(r4)));
    v1 = __vperm(v1, v2, v0);
    v4 = *(const __vector4 *)(((const char *)(r8) + (int)(r4)));
    v2 = __vperm(v2, v3, v0);
    v5 = *(const __vector4 *)(r11);
    v3 = __vperm(v3, v4, v0);
    v6 = *(const __vector4 *)(((const char *)(r6) + (int)(r11)));
    v4 = __vperm(v4, v5, v0);
    v7 = *(const __vector4 *)(((const char *)(r7) + (int)(r11)));
    v5 = __vperm(v5, v6, v0);
    v8 = *(const __vector4 *)(((const char *)(r8) + (int)(r11)));
    v6 = __vperm(v6, v7, v0);
    v9 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    v7 = __vperm(v7, v8, v0);
    *(__vector4 *)(r3) = v1;
    v8 = __vperm(v8, v9, v0);
    *(__vector4 *)(((const char *)(r6) + (int)(r3))) = v2;
    r11 = r3 + (64);
    *(__vector4 *)(((const char *)(r7) + (int)(r3))) = v3;
    r4 = r4 + (128);
    *(__vector4 *)(((const char *)(r8) + (int)(r3))) = v4;
    r3 = r3 + (128);
    *(__vector4 *)(r11) = v5;
    r5 = r5 + (-128);
    *(__vector4 *)(((const char *)(r6) + (int)(r11))) = v6;
    *(__vector4 *)(((const char *)(r7) + (int)(r11))) = v7;
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v8;
    if (((r5) >= (128))) goto L_82A333F4;
    return v1;
}
