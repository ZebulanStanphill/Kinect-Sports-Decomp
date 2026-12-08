#include "xdk/vectorintrinsics.h"

void __dcbz(int offset, void *base);

void fn_82A1D9A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr;

    r11 = (r4 & 0xFFu);
    r10 = r3;
    r30 = (r5 >> 7);
    if (((r11) != (0))) goto L_82A1D9E0;
    if (((r30) == (0))) goto L_82A1DAA0;
    ctr = r30;
L_82A1D9D0:
    __dcbz((int)(0), (void *)(r10));
    r10 = r10 + (128);
    if (--ctr != 0) goto L_82A1D9D0;
    return;
L_82A1D9E0:
    r10 = r30;
    if (((r30) < (1))) goto L_82A1D9F0;
    r10 = 1;
L_82A1D9F0:
    r9 = (unsigned int)((int)r11 >> 4);
    v0 = __vspltisb(0x4);
    v13 = __lvsl((const void *)(r11), (int)(0));
    r11 = 0;
    v12 = __lvsl((const void *)(r9), (int)(0));
    v11 = __vslb(v12, v0);
    v10 = __vor(v13, v11);
    v0 = __vspltb(v10, 0x0);
    if (((r10) == (0))) goto L_82A1DA30;
    ctr = r10;
    r10 = (r11 << 7);
L_82A1DA20:
    __dcbz((int)(r3), (void *)(r10));
    r11 = r11 + (1);
    r10 = (r11 << 7);
    if (--ctr != 0) goto L_82A1DA20;
L_82A1DA30:
    r10 = 0;
    if (((r30) == (0))) goto L_82A1DAA0;
    r11 = r3 + (32);
    ctr = r30;
    r31 = -32;
    r4 = -16;
    r5 = 16;
    r6 = 32;
    r7 = 48;
    r8 = 64;
    r9 = 80;
L_82A1DA60:
    r10 = r10 + (1);
    if (((r10) >= (r30))) goto L_82A1DA78;
    r29 = r11 + (-32);
    r28 = 128;
    __dcbz((int)(r29), (void *)(r28));
L_82A1DA78:
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r31))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r4))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r5))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r6))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r9))) = v0;
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82A1DA60;
L_82A1DAA0:
    return;
}
