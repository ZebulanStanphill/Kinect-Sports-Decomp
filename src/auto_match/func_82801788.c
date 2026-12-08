#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern __vector4 fn_82805520(__vector4);

__vector4 fn_82801788(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v1, v12, v13;

    r10 = (unsigned int)(*(const unsigned short *)((r3)));
    r30 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r26 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)((int)r9 * (int)r10);
    r10 = (r10 << 2);
    r31 = r10 + r11;
    __dcbt((int)(r11), (const void *)(r10));
    r11 = 128;
    __dcbt((int)(r31), (const void *)(r11));
    r29 = (r6 & 0xFFFFu);
    r4 = 0;
    r5 = (unsigned int)((int)r29 * (48));
    r3 = r30;
    r28 = 128;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r27 = 0;
    if (((r29) == (0))) goto L_82801864;
    r26 = ((r26 << 2) & 0x0003FFFCu);
    r30 = r30 + (32);
    r25 = 16;
L_828017F0:
    if (((r28) < (128))) goto L_82801804;
    r28 = r28 + (-128);
    r11 = 256;
    __dcbt((int)(r31), (const void *)(r11));
L_82801804:
    r11 = 32;
    v0 = __lvlx((const void *)(r31), (int)(0));
    v13 = __lvrx((const void *)(r25), (int)(r31));
    r10 = 44;
    r9 = 28;
    v1 = __vor(v0, v13);
    v12 = __lvlx((const void *)(r25), (int)(r31));
    r8 = -16;
    v0 = __lvrx((const void *)(r11), (int)(r31));
    v0 = __vor(v12, v0);
    v13 = __lvrx((const void *)(r10), (int)(r31));
    v12 = __lvlx((const void *)(r9), (int)(r31));
    v13 = __vor(v12, v13);
    *(__vector4 *)(((const char *)(r30) + (-16))) = v0;
    *(__vector4 *)(r30) = v13;
    v1 = fn_82805520(v1);
    r11 = -32;
    r27 = r27 + (1);
    r28 = r26 + r28;
    r31 = r26 + r31;
    *(__vector4 *)(((const char *)(r30) + (-32))) = v1;
    r30 = r30 + (48);
    if (((r27) < (r29))) goto L_828017F0;
L_82801864:
    return v1;
}
