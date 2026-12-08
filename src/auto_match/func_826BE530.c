#include "xdk/vectorintrinsics.h"

extern void fn_826958C8();
extern int fn_826A8E58();
extern void fn_826A93B0();
extern void fn_826A9420();
extern void fn_826BE020();
extern void fn_826BE090();
extern void fn_826C31F0();

void fn_826BE530(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r9, r10, r11, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r4 = r3 + (24);
    r3 = ((unsigned int)stack) + (104);
    fn_826A9420(r3, r4);
    r31 = 0;
    r11 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826BE5D0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
L_826BE598:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (r10 << 5);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + r11;
    r3 = r11 + (24);
    fn_826958C8(r3);
    r3 = ((unsigned int)stack) + (88);
    fn_826A93B0(r3);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826BE598;
L_826BE5D0:
    r3 = r30 + (28);
    fn_826C31F0(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r4) == (0))) goto L_826BE65C;
    r3 = ((unsigned int)stack) + (96);
    fn_826BE090(r3, r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826BE65C;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
L_826BE618:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)((int)r11 * (48));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r10;
    r31 = r11 + (24);
    r3 = r31;
    fn_826C31F0(r3);
    r3 = r31 + (16);
    fn_826958C8(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_826BE020(r3);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826BE618;
L_826BE65C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r3) == (0))) goto L_826BE6A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = 0x10000000u;
    r11 = r11 + (-1);
    r9 = ((r11) & 0x70000000u);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r9) == (r10))) goto L_826BE6A4;
    r9 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (r11 & 0x8FFFFFFFu) | ((((r9 << 28) | (r9 >> 4))) & 0x70000000u);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826BE6A4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
