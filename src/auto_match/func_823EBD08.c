#include "xdk/vectorintrinsics.h"

extern int fn_8227CB30();
extern void fn_82359C18();
extern void fn_823831D8();
extern int fn_823F05B8();
extern void fn_8265C9E0();
extern int memcpy();
extern unsigned int fn_823D0140[];
extern unsigned int lbl_821B78DC[];

void fn_823EBD08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&fn_823D0140;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = ((unsigned int)stack) + (176);
    r31 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&fn_823D0140;
    r27 = 0;
    r29 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r28 = r5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r30 = r3;
    *(__vector4 *)(r9) = v1;
    r3 = ((unsigned int)stack) + (208);
    *(__vector4 *)(r31) = v2;
    r5 = 76;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r4 = r8;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r7);
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = 176;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_823EBDE4;
    r11 = (unsigned int)&lbl_821B78DC;
    r3 = r31 + (16);
    r11 = (unsigned int)&lbl_821B78DC;
    r4 = ((unsigned int)stack) + (128);
    r5 = 160;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r3 = r11 + (2568);
    r3 = (unsigned int)fn_823F05B8(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = r3 + (24);
    r3 = (unsigned int)fn_8227CB30(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82359C18(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11 + (1808);
    fn_823831D8(r3);
    return;
L_823EBDE4:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
}
