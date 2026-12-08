#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_822A89B8();
extern int fn_82864848();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_8327F848[];
extern unsigned int lbl_8327F868[];
extern unsigned int lbl_8327F878[];

void fn_82536070(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r11, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r3 = ((unsigned int)stack) + (112);
    r31 = r4;
    r3 = (unsigned int)fn_82864848(r3);
    r11 = (unsigned int)&lbl_8327F878;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r30 = (unsigned int)(*(const unsigned int *)((&lbl_8327F878)));
    r3 = (unsigned int)fn_82230110(r3, r4);
    r5 = r3;
    r4 = 4;
    r3 = r30;
    r6 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822A89B8(r3, r4, r5, r6);
    r30 = (r3 >> 31);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((r30) == (0))) goto L_825360E8;
    r5 = 2177;
    goto L_82536138;
L_825360E8:
    r30 = (unsigned int)&lbl_8327F848;
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8327F848)));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82864988(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r3;
    r4 = ((unsigned int)stack) + (112);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (r3 >> 31);
    r3 = ((unsigned int)stack) + (160);
    fn_82864898(r3);
    if (((r31) == (0))) goto L_82536158;
    r5 = 2185;
L_82536138:
    r11 = (unsigned int)&lbl_8327F868;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F868)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82536158:
    r3 = ((unsigned int)stack) + (112);
    fn_82864898(r3);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
