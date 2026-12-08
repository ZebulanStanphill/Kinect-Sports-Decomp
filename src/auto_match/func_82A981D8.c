#include "xdk/vectorintrinsics.h"

void __dcbz(int offset, void *base);

void fn_82A981D8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11;
    __vector4 v59, v60, v61, v62, v63;
    unsigned int ctr;

    r10 = r3;
    r11 = r4;
    r9 = (r4 & 0x3u);
    goto L_82A98208;
L_82A981E8:
    if (((r5) < (1))) goto L_82A98210;
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r5 = r5 + (-1);
    r8 = (r11 & 0x3u);
    *(unsigned char *)((r10)) = (unsigned char)(r9);
    r10 = r10 + (1);
L_82A98208:
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
    if (((r8) != (0))) goto L_82A981E8;
L_82A98210:
    r9 = (r11 & 0x7u);
    if (((r9) == (0))) goto L_82A98240;
L_82A98218:
    if (((r5) < (4))) goto L_82A98240;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (4);
    r5 = r5 + (-4);
    r8 = (r11 & 0x7u);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = r10 + (4);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
    if (((r8) != (0))) goto L_82A98218;
L_82A98240:
    r9 = (r11 & 0xFu);
    if (((r9) == (0))) goto L_82A98270;
L_82A98248:
    if (((r5) < (8))) goto L_82A98270;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r11 = r11 + (8);
    r5 = r5 + (-8);
    r8 = (r11 & 0xFu);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r9);
    r10 = r10 + (8);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
    if (((r8) != (0))) goto L_82A98248;
L_82A98270:
    r9 = 16;
    goto L_82A9829C;
L_82A98278:
    if (((r5) < (16))) goto L_82A98348;
    v63 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    __stvlx(v63, (void *)(r10), (int)(0));
    r5 = r5 + (-16);
    __stvrx(v63, (void *)(r10), (int)(r9));
    r10 = r10 + (16);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
L_82A9829C:
    r8 = r10 + (15);
    r8 = (r8 & 0x7Fu);
    if (((r8) >= (16))) goto L_82A98278;
    goto L_82A98348;
L_82A982B0:
    r8 = 15;
    __dcbz((int)(r10), (void *)(r8));
    r6 = 2;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r8 = r11 + (32);
    r7 = r10 + (32);
    ctr = r6;
L_82A982CC:
    v62 = __lvrx((const void *)(r9), (int)(r11));
    r6 = r8 + (-16);
    v63 = __lvlx((const void *)(r11), (int)(0));
    r4 = r8 + (16);
    v63 = __vor(v63, v62);
    v61 = __lvrx((const void *)(r9), (int)(r8));
    v62 = __lvlx((const void *)(r8), (int)(0));
    r3 = r7 + (-16);
    v62 = __vor(v62, v61);
    r11 = r11 + (64);
    v60 = __lvlx((const void *)(r6), (int)(0));
    r8 = r8 + (64);
    v61 = __lvrx((const void *)(r9), (int)(r6));
    r6 = r7 + (16);
    v61 = __vor(v60, v61);
    v60 = __lvlx((const void *)(r4), (int)(0));
    v59 = __lvrx((const void *)(r9), (int)(r4));
    r5 = r5 + (-64);
    __stvlx(v63, (void *)(r10), (int)(0));
    v60 = __vor(v60, v59);
    __stvrx(v63, (void *)(r10), (int)(r9));
    r10 = r10 + (64);
    __stvlx(v61, (void *)(r3), (int)(0));
    __stvrx(v61, (void *)(r3), (int)(r9));
    __stvlx(v62, (void *)(r7), (int)(0));
    __stvrx(v62, (void *)(r7), (int)(r9));
    r7 = r7 + (64);
    __stvlx(v60, (void *)(r6), (int)(0));
    __stvrx(v60, (void *)(r6), (int)(r9));
    if (--ctr != 0) goto L_82A982CC;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
L_82A98348:
    if (((r5) >= (143))) goto L_82A982B0;
    if (((r5) < (16))) goto L_82A9837C;
    r8 = (r5 >> 4);
    ctr = r8;
L_82A98360:
    v63 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    __stvlx(v63, (void *)(r10), (int)(0));
    r5 = r5 + (-16);
    __stvrx(v63, (void *)(r10), (int)(r9));
    r10 = r10 + (16);
    if (--ctr != 0) goto L_82A98360;
L_82A9837C:
    r9 = (r11 & 0xFu);
    if (((r9) == (0))) goto L_82A983A8;
L_82A98384:
    if (((r5) < (8))) goto L_82A983A8;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r11 = r11 + (8);
    r5 = r5 + (-8);
    r8 = (r11 & 0xFu);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r9);
    r10 = r10 + (8);
    if (((r8) != (0))) goto L_82A98384;
L_82A983A8:
    r9 = (r11 & 0x7u);
    if (((r9) == (0))) goto L_82A983D4;
L_82A983B0:
    if (((r5) < (4))) goto L_82A983D4;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (4);
    r5 = r5 + (-4);
    r8 = (r11 & 0x7u);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = r10 + (4);
    if (((r8) != (0))) goto L_82A983B0;
L_82A983D4:
    r9 = (r11 & 0x3u);
    r10 = r10 - r11;
L_82A983E0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r5 = r5 + (-1);
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (1);
    r9 = (r11 & 0x3u);
    if (((r9) != (0))) goto L_82A983E0;
    return;
}
