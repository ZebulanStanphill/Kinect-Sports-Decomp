#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A1FEB8();
extern void fn_82A1FF98();
extern void fn_82A20700();
extern unsigned int lbl_82196582[];
extern unsigned int lbl_83219B8C[];
extern unsigned int lbl_8329EB20[];

void fn_82A21700(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83219B8C;
    r26 = r4;
    r31 = (unsigned int)&lbl_83219B8C;
    r4 = r3;
    r28 = r3;
    r24 = r5;
    r23 = r6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r22 = r7;
    r21 = r8;
    r30 = r9;
    r25 = r10;
    r3 = (unsigned int)fn_82A1FEB8(r3, r4);
    r29 = r3;
    if (((r29) != (0))) goto L_82A21790;
    r10 = 3072;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = (r30 / r10);
    r3 = r10 + r11;
    fn_82A20700(r3);
    r3 = r28;
L_82A21760:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r26;
    r5 = r24;
    r6 = r23;
    r7 = r22;
    r8 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = r30;
    r10 = r25;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82A2195C;
L_82A21790:
    r11 = r31 + (4);
    r3 = r11 + (16);
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    if (((r26) != (0))) goto L_82A217B8;
    if (((r24) != (0))) goto L_82A217B8;
    if (((r23) != (0))) goto L_82A217B8;
    r26 = r28;
L_82A217B8:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = 1;
    r10 = r30 + (1023);
    r8 = 0x00FF0000u;
    r10 = (r10 >> 10);
    r8 = r8 | 0xFFFFu;
    *(unsigned char *)(((char *)(r11) + (26))) = (unsigned char)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r7 = (r11 >> 8);
    r10 = r10 + r7;
    if (((r10) < (r8))) goto L_82A217F0;
    r10 = r8;
L_82A217F0:
    r11 = (r11 & 0x000000FFu) | ((((r10 << 8) | (r10 >> 24))) & 0xFFFFFF00u);
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r11) != (-1))) goto L_82A2186C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (96))));
    r7 = 3072;
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    r11 = (r30 / r7);
    *(unsigned __int64 *)(((char *)(r31) + (96))) = (unsigned __int64)(r10);
    r3 = r11 + r9;
    fn_82A20700(r3);
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    fn_82A1FF98(r3, r4);
    r11 = r31 + (4);
    r3 = r11 + (16);
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    if (((r29) != (-1))) goto L_82A21864;
    r3 = 0xC0000000u;
    r3 = r3 | 0x8u;
    goto L_82A2195C;
L_82A21864:
    r3 = r29;
    goto L_82A21760;
L_82A2186C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r11 = r11 + (1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r10);
    fn_82A20700(r3);
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82A1FF98(r3, r4);
    r11 = r31 + (4);
    r3 = r11 + (16);
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r11 = (unsigned int)&lbl_8329EB20;
    r28 = 0;
    r27 = (unsigned int)&lbl_8329EB20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) == (0))) goto L_82A21904;
    r11 = (r11 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)&lbl_82196582;
    r6 = (unsigned int)&lbl_82196582;
    r10 = ((unsigned int)stack) + (80);
    ctr = r11;
    r9 = 0;
    r8 = r25;
    r7 = r30;
    r5 = 0;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82A21904;
    r28 = 1;
L_82A21904:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r25;
    r9 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r8 = r21;
    r7 = r22;
    r6 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = r24;
    r4 = r26;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((r28) == (0))) goto L_82A21958;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r4) == (0))) goto L_82A21958;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82A21958:
    r3 = r31;
L_82A2195C:
    return;
}
