#include "xdk/vectorintrinsics.h"

extern int fn_82D33BC0();
extern int fn_82D33E78();

void fn_82D34CD0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r31 = r4;
    r29 = r5;
    if (((r11) != (r4))) goto L_82D34D24;
    r10 = (r4 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = 16;
    r10 = r4 + r10;
    r10 = (r10 << 4);
    r10 = r10 + r9;
    v0 = *(const __vector4 *)(((const char *)(r5) + (16)));
    *(__vector4 *)(((const char *)(r10) + (16))) = v0;
    v13 = *(const __vector4 *)(r5);
    *(__vector4 *)(r10) = v13;
    return;
L_82D34D24:
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82D33E78(r3, r4, r5);
    r10 = (r31 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = 16;
    r10 = r31 + r10;
    v13 = *(const __vector4 *)(r29);
    r5 = r31;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r3 = r30;
    r10 = r10 + r9;
    v0 = *(const __vector4 *)(((const char *)(r29) + (16)));
    *(__vector4 *)(r10) = v13;
    *(__vector4 *)(((const char *)(r10) + (16))) = v0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r3 = (unsigned int)fn_82D33BC0(r3, r4, r5);
    return;
}
