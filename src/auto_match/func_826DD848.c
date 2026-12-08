#include "xdk/vectorintrinsics.h"

extern void fn_82687270();
extern int fn_82687DA8();
extern int fn_82687F98();
extern void fn_8268AE50();
extern void fn_8268BA10();
extern int fn_826D7C00();
extern int fn_826DC448();
extern void fn_826DC860();
extern int fn_826F30F0();

void fn_826DD848(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r27 = r3;
    r24 = r4;
    r22 = r5;
    r21 = r6;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (152))));
    r31 = r11;
    r25 = 0;
    if (((r11) == (0))) goto L_826DD908;
L_826DD888:
    r5 = r22;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r24;
    r3 = (unsigned int)fn_82687DA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826DD8F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = r11 + (24);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (64))));
    if (((r11) == (0))) goto L_826DD8E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r5) >= (r11))) goto L_826DD8E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (r5 << 3);
    r3 = ((unsigned int)stack) + (96);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82687F98(r3, r4, r5);
    goto L_826DD8EC;
L_826DD8E4:
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826F30F0(r3, r4, r5);
L_826DD8EC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (0))) goto L_826DDAF8;
L_826DD8F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r31) != (0))) goto L_826DD888;
L_826DD908:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    r31 = r11;
    r23 = 768;
    if (((r11) == (0))) goto L_826DDA70;
L_826DD924:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = r25;
    if (((r11) <= (0))) goto L_826DDA60;
    r30 = r25;
L_826DD938:
    if (((r21) == (0))) goto L_826DD950;
    r4 = r21 + (4);
    r5 = r31 + (12);
    r3 = r4;
    fn_826DC860(r3, r4, r5);
L_826DD950:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (88);
    r11 = r30 + r11;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_826DC448(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826DDA30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r3 = ((unsigned int)stack) + (88);
    r4 = r11 + (24);
    r3 = (unsigned int)fn_826D7C00(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_826DDA30;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0x0000FF00u);
    if (((r11) != (512))) goto L_826DDA30;
    r11 = (r22 & 0x00000300u);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r9 = (r22 & 0x00000010u);
    r11 = (unsigned int)(0 - (int)r11);
    r8 = r22 & 0x313u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r11 = (r11 & r23);
    r11 = (r11 | r9);
    r11 = r11 | 0x3u;
    r11 = (r11 & r10);
    if (((r11) != (r8))) goto L_826DDA30;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r11 = (r11 & 0xFFFFFFFCu);
    r3 = r11 + (8);
    fn_8268AE50();
    if (((r3) == (0))) goto L_826DDB68;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r24;
    fn_8268AE50();
    if (((r3) == (0))) goto L_826DDB68;
L_826DDA30:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_826DDA4C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_826DDA4C;
    fn_82687270(r3);
L_826DDA4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = r28 + (1);
    r30 = r30 + (12);
    if (((r28) < (r11))) goto L_826DD938;
L_826DDA60:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r31) != (0))) goto L_826DD924;
L_826DDA70:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = r24;
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((r31) == (0))) goto L_826DDBF8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0x0000FF00u);
    if (((r11) != (512))) goto L_826DDBF8;
    r11 = (r22 & 0x00000300u);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (r22 & 0x00000010u);
    r11 = (unsigned int)(0 - (int)r11);
    r8 = r22 & 0x313u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r11 = (r11 & r23);
    r11 = (r11 | r9);
    r11 = r11 | 0x3u;
    r11 = (r11 & r10);
    if (((r11) != (r8))) goto L_826DDBF8;
    if (((r21) == (0))) goto L_826DDB60;
    r11 = 6;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    goto L_826DDB60;
L_826DDAF8:
    r31 = r11;
    if (((r21) == (0))) goto L_826DDB50;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (~(r10 | r10));
    if (((r8) != (0))) goto L_826DDB20;
    r10 = 2;
    goto L_826DDB4C;
L_826DDB20:
    r10 = (r22 & 0x3u);
    if (((r10) == (0))) goto L_826DDB48;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = 3;
    if (((r11) == (0))) goto L_826DDB4C;
L_826DDB48:
    r10 = 1;
L_826DDB4C:
    *(unsigned int *)((r21)) = (unsigned int)(r10);
L_826DDB50:
    if (((r11) == (0))) goto L_826DDB60;
    r3 = r11;
    fn_82687270(r3);
L_826DDB60:
    r3 = r31;
    goto L_826DDC08;
L_826DDB68:
    if (((r21) == (0))) goto L_826DDBD4;
    r31 = r31 + (12);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0x7FFFFFFFu);
    if (((r11) < (14))) goto L_826DDBC0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (r11 & 0xFFFFFFFCu);
    r10 = (r11 & 0xFFFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 & 0x7FFFFFFFu);
    r11 = r10 + r11;
    r3 = r11 + (-6);
    fn_8268AE50();
    r11 = 5;
    if (((r3) == (0))) goto L_826DDBC4;
L_826DDBC0:
    r11 = 4;
L_826DDBC4:
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    r4 = r31;
    r3 = r21 + (8);
    fn_8268BA10(r3, r4);
L_826DDBD4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_826DDBF0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_826DDBF0;
    fn_82687270(r3);
L_826DDBF0:
    r3 = r29;
    goto L_826DDC08;
L_826DDBF8:
    if (((r21) == (0))) goto L_826DDC04;
    *(unsigned int *)((r21)) = (unsigned int)(r25);
L_826DDC04:
    r3 = 0;
L_826DDC08:
    return;
}
