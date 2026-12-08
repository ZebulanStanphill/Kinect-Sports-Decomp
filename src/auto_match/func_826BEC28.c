#include "xdk/vectorintrinsics.h"

extern void fn_82696330();
extern int fn_826A8E58();
extern void fn_826A93B0();
extern void fn_826A9420();

void fn_826BEC28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r25 = r4;
    r27 = r3;
    r4 = r3 + (8);
    r3 = ((unsigned int)stack) + (104);
    r28 = r5;
    r24 = r6;
    r23 = r7;
    fn_826A9420(r3, r4);
    r26 = 0;
    r11 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826BED8C;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
L_826BEC98:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = (r11 << 5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + r31;
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (25))));
    r10 = (r29 & 0x1u);
    if (((r10) == (0))) goto L_826BECC0;
    r10 = ((r24) & 0x00000004u);
    if (((r10) == (0))) goto L_826BED70;
L_826BECC0:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    r5 = r11 + (24);
    if (((r10) == (10))) goto L_826BECF0;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r11 + (16);
    r6 = r29;
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_826BED70;
L_826BECF0:
    r11 = ((r24) & 0x00000008u);
    *(unsigned char *)((stack + (112))) = (unsigned char)(r26);
    if (((r11) != (0))) goto L_826BED40;
    if (((r23) == (0))) goto L_826BED0C;
    r3 = r23;
    goto L_826BED1C;
L_826BED0C:
    r11 = r27 + (-16);
    r11 = (unsigned int)(0 - (int)r11);
    r3 = (r11 & r27);
L_826BED1C:
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r25;
    r11 = r11 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r5 = r11 + (16);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_826BED40:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (112);
    r3 = r28;
    r11 = r11 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = r11 + (16);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
L_826BED70:
    r3 = ((unsigned int)stack) + (88);
    fn_826A93B0(r3);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826BEC98;
L_826BED8C:
    r11 = (r24 & 0x1u);
    if (((r11) == (0))) goto L_826BEDE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r11) == (0))) goto L_826BEDE0;
    if (((r23) == (0))) goto L_826BEDB0;
    r7 = r23;
    goto L_826BEDC0;
L_826BEDB0:
    r10 = r27 + (-16);
    r10 = (unsigned int)(0 - (int)r10);
    r7 = (r10 & r27);
L_826BEDC0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = r11 + (16);
    r6 = r24;
    r5 = r28;
    r4 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826BEDE0:
    return;
}
