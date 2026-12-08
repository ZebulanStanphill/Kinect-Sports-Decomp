#include "xdk/vectorintrinsics.h"

extern int fn_82C10AD0();
extern int fn_82C10B28();
extern int fn_82C1EAB8();
extern int fn_82C1EFD0();
extern int memset();

void fn_82C1F818(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r29 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r26 = r4 + (-24);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r24 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r4 = r26;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (62))));
    r9 = (unsigned int)(short)r10;
    if (((int)(r9) <= (int)(0))) goto L_82C1F890;
L_82C1F87C:
    r31 = 0x80500000u;
    r31 = r31 | 0xCu;
    r3 = r31;
    return;
L_82C1F890:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r6 = r11 + (120);
    if (((r10) != (0))) goto L_82C1F8D4;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r4 = 11;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    *(unsigned int *)((r10)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r29);
L_82C1F8D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r28 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (0))) goto L_82C1F87C;
    r6 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r5 = 8;
    r4 = 11;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA50;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    r25 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r26) < (4))) goto L_82C1FA24;
    r7 = ((unsigned int)stack) + (88);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (84);
    r3 = r24;
    r3 = (unsigned int)fn_82C1EAB8(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA2C;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = 4;
    if (((r29) == (0))) goto L_82C1F9C4;
    r28 = r25 + (4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r5 = r29;
    r6 = r28;
    r4 = 11;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA2C;
    r5 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r27 = r29 + (4);
    if (((r27) > (r26))) goto L_82C1FA24;
    r8 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (92);
    r5 = r29;
    r3 = r24;
    r3 = (unsigned int)fn_82C1EFD0(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA2C;
    r9 = r27;
L_82C1F9C4:
    *(unsigned int *)((r25)) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (62))));
    r8 = r10 + (1);
    *(unsigned short *)(((char *)(r11) + (62))) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r26 - r6;
    r29 = r5 - r9;
    if (((r29) == (0))) goto L_82C1FA50;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1FA2C;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r11);
    return;
L_82C1FA24:
    r31 = 0x80500000u;
    r31 = r31 | 0xCu;
L_82C1FA2C:
    if (((r25) == (0))) goto L_82C1FA50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r5 = r25 + (4);
    if (((r11) == (0))) goto L_82C1FA50;
    r4 = 11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r3 = (unsigned int)fn_82C10B28(r3, r4, r5);
L_82C1FA50:
    r3 = r31;
    return;
}
