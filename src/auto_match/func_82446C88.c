#include "xdk/vectorintrinsics.h"

extern int fn_823BE2A8();
extern int fn_82F64538();
extern unsigned int lbl_821B9B9C[];
extern unsigned int lbl_831D7088[];

void fn_82446C88(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r30 = r3;
    r29 = r4;
    r31 = r5;
    if (((r5) == (0))) goto L_82446CF0;
    r3 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r3) == (0))) goto L_82446CC8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82446CD0;
L_82446CC8:
    r11 = (unsigned int)&lbl_831D7088;
    r3 = (unsigned int)&lbl_831D7088;
L_82446CD0:
    r3 = (unsigned int)fn_82F64538(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82446CF0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r31 = r11 + (16);
    goto L_82446CF4;
L_82446CF0:
    r31 = 0;
L_82446CF4:
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_823BE2A8(r3, r4);
    r11 = (unsigned int)&lbl_821B9B9C;
    r10 = 416;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = ((unsigned int)stack) + (496);
    r11 = (unsigned int)&lbl_821B9B9C;
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = r29;
    v0 = *(const __vector4 *)(((const char *)(r31) + (416)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    *(__vector4 *)(r8) = v0;
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
