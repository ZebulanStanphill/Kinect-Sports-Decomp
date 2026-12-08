#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int atexit();
extern void fn_822315A0();
extern void fn_828E6240();
extern int fn_828E6A10();
extern void fn_828E6AA0();
extern int fn_828E7BA8();
extern int fn_828E8548();
extern int fn_828E8A40();
extern void fn_828E8AC0();
extern int fn_828E8E38();
extern int fn_828E9220();
extern int fn_828E9670();
extern void fn_82F63108();
extern unsigned int fn_828E92A8[];
extern unsigned int fn_83141688[];
extern unsigned int lbl_83213F10[];
extern unsigned int lbl_832144B0[];
extern unsigned int lbl_832144B8[];
extern unsigned int lbl_832144C0[];

void fn_828E97F8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)&lbl_832144B8;
    r11 = (unsigned int)&lbl_832144B0;
    r26 = r3;
    r31 = (unsigned int)&lbl_832144B0;
    r27 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832144B8)));
    r30 = 0;
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_828E9850;
    r11 = r11 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    r9 = r30;
    *(unsigned int *)((&lbl_832144B8)) = (unsigned int)(r11);
    r11 = (unsigned int)&fn_83141688;
    r8 = r30;
    r3 = (unsigned int)&fn_83141688;
    r3 = (unsigned int)atexit(r3);
L_828E9850:
    r3 = r31;
    r3 = (unsigned int)fn_828E6A10(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828E9958;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r30);
    r11 = (unsigned int)&fn_828E92A8;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (168);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r30);
    r4 = (unsigned int)&fn_828E92A8;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_828E7BA8(r3, r4);
    r10 = (unsigned int)&lbl_83213F10;
    r9 = (unsigned int)&lbl_83213F10;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r28 = r29 + (12);
    r3 = r28;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4);
    r6 = 0;
    r5 = ((unsigned int)stack) + (144);
    r4 = r29;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_828E9670(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r29) == (0))) goto L_828E98E4;
    r11 = r29 + (8);
L_828E98C8:
    r10 = r10 + (1);
    if (0) goto L_828E98C8;
L_828E98E4:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    fn_828E6AA0(r3);
    if (((r29) == (0))) goto L_828E9950;
    r11 = r29 + (8);
L_828E9914:
    r10 = r10 + (-1);
    if (0) goto L_828E9914;
    r11 = r10;
    if (((r10) != (0))) goto L_828E9950;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828E9950:
    r3 = ((unsigned int)stack) + (144);
    fn_828E8AC0(r3);
L_828E9958:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    r3 = (unsigned int)fn_828E9220(r3, r4, r5);
    r4 = r3;
    r5 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    fn_828E6240(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (0))) goto L_828E9A34;
    r11 = (unsigned int)&lbl_832144C0;
    r10 = (unsigned int)&lbl_832144C0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r4) != (0))) goto L_828E99B4;
    fn_82F63108();
L_828E99B4:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r27;
    r5 = r26;
    r3 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    r3 = (unsigned int)fn_828E9220(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r31 = r3;
    r3 = (unsigned int)fn_828E8A40(r3, r4, r5);
    r5 = r3;
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r6 = 0;
    r3 = (unsigned int)fn_828E8548(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_828E9A24;
    fn_822315A0(r3);
L_828E9A24:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_828E9A34;
    fn_822315A0(r3);
L_828E9A34:
    r3 = (unsigned int)fn_828E9220(r3, r4, r5);
    r4 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_828E8E38(r3, r4, r5);
    return;
}
