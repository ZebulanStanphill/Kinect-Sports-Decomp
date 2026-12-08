#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_826961B0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_826C0A68();
extern int memcpy();
extern int strchr();

void fn_826AD078(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = r3;
    r21 = r5;
    r24 = r6;
    r11 = r6;
L_826AD094:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_826AD094;
    r11 = r11 - r24;
    r29 = r24;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    r22 = r11 + (1);
    if (((r4) == (0))) goto L_826AD0D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
L_826AD0D0:
    r25 = r4;
    if (((r24) == (0))) goto L_826AD288;
    r11 = ((unsigned int)stack) + (128);
    r27 = 0;
    r23 = r11 + (-1);
L_826AD0E8:
    r4 = 46;
    r3 = r29;
    r3 = (unsigned int)strchr(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_826AD10C;
    r11 = r28 - r29;
    r28 = r28 + (1);
    r31 = r11 + (1);
    goto L_826AD114;
L_826AD10C:
    r11 = r22 - r29;
    r31 = r11 + r24;
L_826AD114:
    if (((r31) <= (256))) goto L_826AD120;
    r31 = 256;
L_826AD120:
    r5 = r31 + (-1);
    r4 = r29;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned char *)(((const char *)(r23) + (int)(r31))) = (unsigned char)(r27);
    *(unsigned char *)((stack + (96))) = (unsigned char)(r27);
    r4 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r29 = r28;
    r11 = r11 + (8);
    r3 = r11 + (588);
    r3 = (unsigned int)fn_82694700(r3, r4, r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r31 = r25 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (84);
    r4 = r26;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826AD1B8;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    if (((r3) == (0))) goto L_826AD1B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_826AD1B0:
    r30 = r3;
    goto L_826AD228;
L_826AD1B8:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r5 = 0;
    r4 = 48;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826AD1E8;
    r5 = r21;
    r4 = r26;
    r3 = (unsigned int)fn_826C0A68(r3, r4, r5);
    r4 = r3;
    goto L_826AD1EC;
L_826AD1E8:
    r4 = r27;
L_826AD1EC:
    *(unsigned char *)((stack + (80))) = (unsigned char)(r27);
    r3 = ((unsigned int)stack) + (112);
    r20 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = r4;
    r3 = (unsigned int)fn_826961B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (40))));
    r6 = r3;
    r5 = ((unsigned int)stack) + (84);
    r4 = r26;
    r3 = r31;
    r7 = ((unsigned int)stack) + (80);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
L_826AD228:
    if (((r30) == (0))) goto L_826AD240;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_826AD240:
    r3 = r25;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r25 = r30;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826AD268;
    fn_826944C8(r3);
L_826AD268:
    if (((r30) == (0))) goto L_826AD278;
    r3 = r30;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD278:
    r3 = ((unsigned int)stack) + (96);
    fn_82696330(r3);
    if (((r28) != (0))) goto L_826AD0E8;
L_826AD288:
    if (((r25) == (0))) goto L_826AD298;
    r3 = r25;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD298:
    r3 = r25;
    return;
}
