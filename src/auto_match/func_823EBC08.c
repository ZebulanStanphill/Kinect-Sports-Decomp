#include "xdk/vectorintrinsics.h"

extern int fn_8227CB30();
extern void fn_82359C18();
extern int fn_823F05B8();
extern void fn_8265C9E0();
extern int memcpy();
extern unsigned int fn_823CFCE8[];
extern unsigned int lbl_821B78C4[];

void fn_823EBC08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    *(unsigned __int64 *)((stack + (400))) = (unsigned __int64)(r7);
    r11 = 8;
    *(unsigned __int64 *)((stack + (424))) = (unsigned __int64)(r10);
    r10 = (unsigned int)&fn_823CFCE8;
    *(unsigned __int64 *)((stack + (416))) = (unsigned __int64)(r9);
    r9 = ((unsigned int)stack) + (160);
    *(unsigned __int64 *)((stack + (408))) = (unsigned __int64)(r8);
    r7 = (unsigned int)&fn_823CFCE8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = 0;
    r10 = ((unsigned int)stack) + (392);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r28 = r3;
    *(__vector4 *)(r9) = v1;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r9 = ((unsigned int)stack) + (184);
    *(float *)((stack + (176))) = (float)(f1);
    r30 = r4;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r4);
    r29 = r5;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r5);
    ctr = r11;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r7);
L_823EBC78:
    if (--ctr != 0) goto L_823EBC78;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (471))));
    r3 = 160;
    *(unsigned char *)((stack + (256))) = (unsigned char)(r11);
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_823EBCF0;
    r11 = (unsigned int)&lbl_821B78C4;
    r3 = r31 + (16);
    r11 = (unsigned int)&lbl_821B78C4;
    r4 = ((unsigned int)stack) + (128);
    r5 = 144;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r3 = r11 + (2616);
    r3 = (unsigned int)fn_823F05B8(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = r3 + (24);
    r3 = (unsigned int)fn_8227CB30(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82359C18(r3);
    return;
L_823EBCF0:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
}
