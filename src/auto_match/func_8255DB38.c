#include "xdk/vectorintrinsics.h"

extern int fn_8255DBB8();

unsigned int fn_8255DB38(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r31 = r4;
    r4 = ((unsigned int)stack) + (80);
    r30 = r5;
    r3 = (unsigned int)fn_8255DBB8(r4);
    r9 = ((unsigned int)stack) + (80);
    r10 = 7;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r9);
    ctr = r10;
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(r30) = v0;
L_8255DB78:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v13 = *(const __vector4 *)(r31);
    v12 = *(const __vector4 *)(r30);
    v13 = __vminfp(v13, v0);
    v0 = __vmaxfp(v12, v0);
    *(__vector4 *)(r31) = v13;
    *(__vector4 *)(r30) = v0;
    if (--ctr != 0) goto L_8255DB78;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
