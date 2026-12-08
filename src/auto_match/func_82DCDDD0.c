#include "xdk/vectorintrinsics.h"

void fn_82DCDDD0(unsigned int r3, unsigned int r4)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r7 = 2;
    r10 = r3 + (32);
    r11 = r4 + (32);
    r9 = -32;
    r8 = -32;
    ctr = r7;
    r7 = -16;
    r6 = -16;
L_82DCDDF0:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v13;
    v12 = *(const __vector4 *)(r11);
    r11 = r11 + (48);
    *(__vector4 *)(r10) = v12;
    r10 = r10 + (48);
    if (--ctr != 0) goto L_82DCDDF0;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (96))));
    r11 = r3 + (96);
    r9 = r4 + (96);
    *(unsigned __int64 *)(((char *)(r3) + (96))) = (unsigned __int64)(r10);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (104))));
    *(unsigned __int64 *)(((char *)(r3) + (104))) = (unsigned __int64)(r8);
    return;
}
