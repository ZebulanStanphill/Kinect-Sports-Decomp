#include "xdk/vectorintrinsics.h"

extern void fn_822BFBD0();
extern int fn_82321D30();
extern int fn_82409F90();
extern void fn_8240A638();

__vector4 fn_82409E10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    r29 = r3;
    fn_8240A638(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    fn_822BFBD0(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    fn_822BFBD0(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    r30 = 1;
    r31 = r3 + (128);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1456))));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r30);
    v1 = *(const __vector4 *)(r31);
    r3 = (unsigned int)fn_82321D30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r31) = v0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1456))));
    r31 = r5 + (128);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r30);
    v1 = *(const __vector4 *)(r31);
    r3 = (unsigned int)fn_82321D30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    r4 = 0;
    *(__vector4 *)(r31) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r29;
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_82409F90(r3, r4, r5);
    return v1;
}
