#include "xdk/vectorintrinsics.h"

extern void fn_822CB140();
extern void fn_82359C18();
extern void fn_8265C9E0();
extern int fn_8288B760();
extern void fn_8289C940();
extern void fn_828AB870();
extern void fn_82F565A0();
extern int memcpy();
extern unsigned int fn_822CA560[];
extern unsigned int lbl_821AD0F8[];

void fn_822CA8E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (188))));
    r31 = r3;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822CA984;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (156);
    r4 = r29;
    fn_828AB870(r3, r4);
    r29 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (72);
    r4 = r28;
    fn_828AB870(r3, r4);
    *(unsigned char *)(((char *)(r31) + (128))) = (unsigned char)(r29);
    r11 = 128;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((unsigned int)stack) + (80);
    r3 = r31;
    v0 = *(const __vector4 *)(((const char *)(r30) + (128)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(__vector4 *)(r10) = v0;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (324);
    r4 = ((unsigned int)stack) + (80);
    fn_822CB140(r3, r4);
L_822CA984:
    r11 = (unsigned int)&fn_822CA560;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r31);
    r29 = 0;
    r11 = (unsigned int)&fn_822CA560;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r3 = 64;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r11);
    fn_8265C9E0(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_822CAA10;
    r11 = (unsigned int)&lbl_821AD0F8;
    r3 = r30 + (8);
    r11 = (unsigned int)&lbl_821AD0F8;
    r4 = ((unsigned int)stack) + (144);
    r5 = 56;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    fn_82F565A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (324);
    r4 = ((unsigned int)stack) + (80);
    fn_8289C940(r3, r4);
    r3 = ((unsigned int)stack) + (112);
    fn_82359C18(r3);
    return;
L_822CAA10:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r29);
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
}
