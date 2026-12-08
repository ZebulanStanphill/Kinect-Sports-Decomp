#include "xdk/vectorintrinsics.h"

extern void fn_822BFBD0();
extern int fn_82321D30();
extern void fn_82359698();
extern void fn_823599A8();
extern void fn_82359C18();
extern int fn_82409F90();
extern void fn_8240A638();
extern unsigned int lbl_821B7F84[];

__vector4 fn_8240A6E8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    r31 = r3;
    fn_8240A638(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    fn_822BFBD0(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    fn_822BFBD0(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    r29 = 1;
    r30 = r3 + (128);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1456))));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r29);
    v1 = *(const __vector4 *)(r30);
    r3 = (unsigned int)fn_82321D30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r30) = v0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1456))));
    r30 = r5 + (128);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r29);
    v1 = *(const __vector4 *)(r30);
    r3 = (unsigned int)fn_82321D30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_821B7F84;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r30) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = (unsigned int)&lbl_821B7F84;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_823599A8(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    fn_82359C18(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    if (((r11) != (0))) goto L_8240A7FC;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_82409F90(r3, r4, r5);
    goto L_8240A808;
L_8240A7FC:
    r4 = 3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82359698(r3, r4);
L_8240A808:
    return v1;
}
