#include "xdk/vectorintrinsics.h"

unsigned int fn_8308A2F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r7 = 0x00000000u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (10))));
    r11 = 0x00000000u;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    r9 = r7 | 0xFFFFu;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (6))));
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (8))));
    r10 = r11 | 0xFFFEu;
    r7 = (unsigned int)(*(const unsigned short *)((r6)));
    r11 = -1;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (2))));
    r30 = r30 + r9;
    r7 = r7 + r9;
    r6 = r6 + r9;
    r8 = r8 + r10;
    r3 = r3 + r10;
    r31 = r31 + r10;
    r9 = (r7 & 0xFFFFu);
    r10 = (r5 << 4);
    r7 = (r6 & 0xFFFFu);
    *(unsigned short *)((stack + (-64))) = (unsigned short)(r9);
    r5 = (r30 & 0xFFFFu);
    *(unsigned short *)((stack + (-60))) = (unsigned short)(r9);
    r6 = (r8 & 0xFFFFu);
    *(unsigned short *)((stack + (-62))) = (unsigned short)(r7);
    *(unsigned short *)((stack + (-56))) = (unsigned short)(r5);
    r10 = r10 + r4;
    *(unsigned short *)((stack + (-54))) = (unsigned short)(r5);
    r5 = (r3 & 0xFFFFu);
    *(unsigned short *)((stack + (-58))) = (unsigned short)(r7);
    r7 = r11;
    *(unsigned short *)((stack + (-40))) = (unsigned short)(r6);
    r3 = (r31 & 0xFFFFu);
    *(unsigned short *)((stack + (-38))) = (unsigned short)(r6);
    r6 = 0;
    r9 = r11;
    *(unsigned short *)((stack + (-48))) = (unsigned short)(r5);
    r8 = r11;
    *(unsigned short *)((stack + (-44))) = (unsigned short)(r5);
    r11 = r4;
    *(unsigned short *)((stack + (-46))) = (unsigned short)(r3);
    *(unsigned short *)((stack + (-42))) = (unsigned short)(r3);
    *(unsigned int *)((stack + (-32))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (-28))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (-24))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (-20))) = (unsigned int)(r6);
    if (((r4) >= (r10))) goto L_8308A410;
    r10 = r10 - r4;
    r9 = ((unsigned int)stack) + (-48);
    r10 = r10 + (-1);
    r8 = ((unsigned int)stack) + (-32);
    r10 = (r10 >> 4);
    r10 = r10 + (1);
    v12 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r8);
    ctr = r10;
    r10 = ((unsigned int)stack) + (-64);
    v13 = *(const __vector4 *)(r10);
L_8308A3EC:
    v0 = *(const __vector4 *)(r11);
    v10 = __vcmpgtuh(v0, v12);
    v9 = __vcmpgtuh(v0, v13);
    v8 = __vadduhm(v9, v10);
    v7 = __vand(v8, v11);
    v6 = __vsubuhm(v0, v7);
    *(__vector4 *)(r11) = v6;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_8308A3EC;
L_8308A410:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return r3;
}
