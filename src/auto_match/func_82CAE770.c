#include "xdk/vectorintrinsics.h"

void fn_82CAE770(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v11, v12, v13, v60, v61, v62, v63;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = ((unsigned int)stack) + (-16);
    r9 = ((unsigned int)stack) + (-16);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(-(int)r11);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    *(unsigned short *)((stack + (-16))) = (unsigned short)(r11);
    r11 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(r10);
    *(unsigned short *)((stack + (-16))) = (unsigned short)(r7);
    v13 = *(const __vector4 *)(r9);
    r10 = ((unsigned int)stack) + (-16);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r8);
    r9 = ((unsigned int)stack) + (-16);
    v63 = *(const __vector4 *)(r11);
    v63 = __vspltw(v63, 0x0);
    *(__vector4 *)(r9) = v63;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r6);
    v62 = *(const __vector4 *)(r10);
    v61 = __vcfsx(v63, 0x0);
    v60 = __vcfsx(v62, 0x0);
    v12 = __vsplth(v0, 0x0);
    v11 = __vsplth(v13, 0x0);
    r8 = 16;
    r7 = 32;
    *(__vector4 *)(r4) = v61;
    r6 = 48;
    *(__vector4 *)(((const char *)(r4) + (16))) = v60;
    *(__vector4 *)(((const char *)(r4) + (32))) = v12;
    *(__vector4 *)(((const char *)(r4) + (48))) = v11;
    return;
}
