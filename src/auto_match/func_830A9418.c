#include "xdk/vectorintrinsics.h"

void fn_830A9418(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r6 = 16;
    r11 = r4;
    r4 = r5;
    v12 = *(const __vector4 *)(((const char *)(r3) + (16)));
    if (((r5) != (0))) goto L_830A9434;
    r4 = -1;
L_830A9434:
    r5 = 8;
    r7 = 64;
    r8 = 80;
L_830A9448:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) > (3))) goto L_830A94D4;
    ctr = r10;
    if (((r10) == (0))) goto L_830A9490;
    if (--ctr == 0) goto L_830A9468;
    if (--ctr != 0) goto L_830A94E0;
L_830A9468:
    r10 = r11 + (64);
    r9 = r11 + (80);
    r11 = r11 + (128);
    v0 = *(const __vector4 *)(r10);
    v13 = __vxor(v0, v0);
    *(__vector4 *)(r10) = v13;
    v11 = *(const __vector4 *)(r9);
    v10 = __vxor(v11, v11);
    *(__vector4 *)(r9) = v10;
    goto L_830A94D8;
L_830A9490:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v13 = __vxor(v0, v0);
    v11 = __lvlx((const void *)(r11), (int)(r5));
    v0 = __vspltw(v11, 0x0);
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v13;
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v9 = __vxor(v10, v10);
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v9;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r11) + (int)(r6))) = v0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (128))));
    r11 = (unsigned int)(((char *)(r11) + (128)));
    if (((r10) != (0))) goto L_830A94D8;
    if (((r11) < (r4))) goto L_830A9490;
    return;
L_830A94D4:
L_830A94D8:
    if (((r11) < (r4))) goto L_830A9448;
L_830A94E0:
    return;
}
