#include "xdk/vectorintrinsics.h"

extern int fn_82A86BE8();
extern int fn_82A8F440();
extern int memcpy();
extern unsigned int lbl_820D2760[];

void fn_82A906B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[7344];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r30 = 0, r31 = 0;
    __vector4 v60, v61, v62, v63;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r30 = r3;
    r31 = r4;
    r3 = (unsigned int)fn_82A8F440(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (22920))));
    r9 = r3 + (64);
    r11 = r3;
    if (((r9) > (r10))) goto L_82A90708;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (22924))));
    r5 = 64;
    r3 = r31;
    r4 = r10 + r11;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_82A90780;
L_82A90708:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82A86BE8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 16;
    r8 = r11 + (48);
    r5 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (80))));
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (88))));
    v62 = *(const __vector4 *)(((const char *)(r8) + (16)));
    r3 = (unsigned int)&lbl_820D2760;
    *(__vector4 *)(r5) = v62;
    r30 = 48;
    v62 = *(const __vector4 *)(r6);
    v63 = *(const __vector4 *)(r8);
    *(__vector4 *)(r9) = v63;
    r9 = (unsigned int)&lbl_820D2760;
    v63 = *(const __vector4 *)(r7);
    r7 = ((unsigned int)stack) + (112);
    r3 = 32;
    *(__vector4 *)(r31) = v63;
    v61 = *(const __vector4 *)(r9);
    *(unsigned __int64 *)((r7)) = (unsigned __int64)(r4);
    v60 = v61;
    *(unsigned __int64 *)(((char *)(r7) + (8))) = (unsigned __int64)(r11);
    *(__vector4 *)(((const char *)(r31) + (16))) = v61;
    *(__vector4 *)(((const char *)(r31) + (32))) = v62;
    *(__vector4 *)(((const char *)(r31) + (48))) = v60;
L_82A90780:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
