#include "xdk/vectorintrinsics.h"

extern int fn_822C9BF8();
extern int fn_822DBD60();
extern int fn_823B3808();
extern int fn_82D7E470();
extern unsigned int fn_823B39D8[];
extern unsigned int lbl_831DE3C8[];

void fn_823B3908(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)&fn_823B39D8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r30 = r3;
    r11 = (unsigned int)&fn_823B39D8;
    r31 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r28 = r4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r29 = r30 + (8);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r31);
    r3 = (unsigned int)fn_82D7E470();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823B3980;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    goto L_823B3984;
L_823B3980:
    r11 = r31;
L_823B3984:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_823B39A0;
    r11 = (unsigned int)&lbl_831DE3C8;
    r11 = (unsigned int)&lbl_831DE3C8;
    r11 = r11 | 0x1u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_823B39A4;
L_823B39A0:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
L_823B39A4:
    r4 = ((unsigned int)stack) + (96);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (680))));
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_823B3808(r3, r4);
    r5 = r3;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_822C9BF8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822DBD60(r3, r4, r5);
    r3 = r30;
    return;
}
