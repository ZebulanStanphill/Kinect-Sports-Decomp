#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82B7BD28();
extern void fn_82B7C438();
extern void fn_82BA02A8();
extern int fn_82BA03B8();
extern unsigned int fn_82BC0088();
extern int fn_82BC4210();
extern int fn_82BC4268();
extern int fn_82BC42C0();
extern int fn_82BC4318();
extern void fn_82BC55C8();
extern void fn_82BC5628();
extern int fn_82BD1EE0();
extern void fn_82BD2050();
extern int fn_82BD2228();

void fn_82BD24B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r4;
    r29 = r5;
    r20 = r3;
    r5 = r6;
    r4 = r29;
    r3 = r31;
    r21 = r6;
    r3 = (unsigned int)fn_82BD1EE0(r3, r4, r5);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1456))));
    r28 = r3;
    r4 = 20;
    r3 = r27;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r19 = 0;
    r30 = r3 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    if (((r30) == (0))) goto L_82BD2518;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1456))));
    r3 = (unsigned int)fn_82BA03B8(r3, r4, r5);
    goto L_82BD251C;
L_82BD2518:
    r30 = r19;
L_82BD251C:
    *(unsigned int *)(((char *)(r20) + (96))) = (unsigned int)(r30);
    r7 = r21;
    r6 = r29;
    r5 = r31;
    r4 = r20;
    r3 = r28;
    r3 = (unsigned int)fn_82BD2228(r3, r4, r5);
    r3 = r20;
    fn_82BD2050(r3);
    r4 = (r31 << 3);
    r3 = r21;
    fn_82B7C438(r3);
    r18 = r3;
    r11 = r19;
    if (((int)(r31) <= (int)(0))) goto L_82BD2574;
    r10 = r3 + (-4);
    ctr = r31;
L_82BD2564:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r19);
    r10 = (unsigned int)(((char *)(r10) + (8)));
    if (--ctr != 0) goto L_82BD2564;
L_82BD2574:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (96))));
    r17 = -1;
    r16 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) <= (0))) goto L_82BD295C;
    r15 = r19;
L_82BD2590:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r16) >= (r11))) goto L_82BD25AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = r11 + r15;
    goto L_82BD25B4;
L_82BD25AC:
    r4 = r16;
    r3 = (unsigned int)fn_82BC0088(r3, r4);
L_82BD25B4:
    r22 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = 1;
    r31 = r19;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r24 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82BD2654;
    r30 = r19;
L_82BD25D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r31) >= (r11))) goto L_82BD25F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = r11 + r30;
    goto L_82BD25F8;
L_82BD25F0:
    r4 = r31;
    r3 = (unsigned int)fn_82BC0088(r3, r4);
L_82BD25F8:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r19;
    if (((int)(r24) <= (int)(0))) goto L_82BD263C;
    r11 = (r11 << 3);
    r11 = r11 + r18;
    r11 = r11 + (-4);
L_82BD2614:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) != (0))) goto L_82BD2638;
    r10 = r10 + (1);
    r9 = 1;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (((int)(r10) < (int)(r24))) goto L_82BD2614;
    goto L_82BD263C;
L_82BD2638:
    r29 = r19;
L_82BD263C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r31 = r31 + (1);
    r30 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r31) < (r11))) goto L_82BD25D8;
L_82BD2654:
    r10 = (r29 & 0xFFu);
    if (((r10) != (0))) goto L_82BD26E0;
    r31 = r19;
    if (((r11) == (0))) goto L_82BD2944;
    r30 = r19;
L_82BD266C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r31) >= (r11))) goto L_82BD2684;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = r11 + r30;
    goto L_82BD268C;
L_82BD2684:
    r4 = r31;
    r3 = (unsigned int)fn_82BC0088(r3, r4);
L_82BD268C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r19;
    if (((int)(r24) <= (int)(0))) goto L_82BD26C4;
    r11 = (r11 << 3);
    r11 = r11 + r18;
    r11 = r11 + (-4);
L_82BD26A8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) != (1))) goto L_82BD26C4;
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (((int)(r10) < (int)(r24))) goto L_82BD26A8;
L_82BD26C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r31 = r31 + (1);
    r30 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r31) < (r11))) goto L_82BD266C;
    goto L_82BD2944;
L_82BD26E0:
    r17 = r17 + (1);
    r26 = r19;
    if (((r31) == (r11))) goto L_82BD2944;
    r23 = r19;
L_82BD26F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r26) >= (r11))) goto L_82BD2708;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = r11 + r23;
    goto L_82BD2710;
L_82BD2708:
    r4 = r26;
    r3 = (unsigned int)fn_82BC0088(r3, r4);
L_82BD2710:
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r19;
    if (((int)(r24) <= (int)(0))) goto L_82BD292C;
    r25 = r24 + (-1);
L_82BD2724:
    if (((r28) != (0))) goto L_82BD2810;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r10 = (r27 << 3);
    r11 = r10 + r11;
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r30) == (0))) goto L_82BD278C;
    if (((r31) == (0))) goto L_82BD2788;
    if (((r31) == (r30))) goto L_82BD278C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82BD2780;
L_82BD2760:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82BD278C;
L_82BD2780:
    if (((r29) != (r31))) goto L_82BD2760;
L_82BD2788:
    r31 = r30;
L_82BD278C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1452))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (-1);
    if (((r26) != (r11))) goto L_82BD27D4;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BD27FC;
    r6 = r21;
    r5 = r24;
    r4 = r17;
    r3 = (unsigned int)fn_82BC4268(r3, r4, r5);
    goto L_82BD2800;
L_82BD27D4:
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BD27FC;
    r6 = r21;
    r5 = r24;
    r4 = r17;
    r3 = (unsigned int)fn_82BC4210(r3, r4, r5);
    goto L_82BD2800;
L_82BD27FC:
    r3 = r19;
L_82BD2800:
    r5 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (948))));
    r4 = r31;
    fn_82BC5628(r3, r4, r5);
L_82BD2810:
    if (((r28) != (r25))) goto L_82BD28F0;
    r10 = r28 + r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r10 = (r10 << 3);
    r11 = r10 + r11;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r31) == (0))) goto L_82BD2878;
    if (((r30) == (0))) goto L_82BD287C;
    if (((r30) == (r31))) goto L_82BD2878;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82BD2870;
L_82BD2850:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82BD287C;
L_82BD2870:
    if (((r29) != (r31))) goto L_82BD2850;
L_82BD2878:
    r31 = r30;
L_82BD287C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1452))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (-1);
    if (((r26) != (r11))) goto L_82BD28BC;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BD28DC;
    r4 = r21;
    r3 = (unsigned int)fn_82BC4318(r3, r4, r5);
    goto L_82BD28E0;
L_82BD28BC:
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BD28DC;
    r4 = r21;
    r3 = (unsigned int)fn_82BC42C0(r3, r4, r5);
    goto L_82BD28E0;
L_82BD28DC:
    r3 = r19;
L_82BD28E0:
    r5 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (948))));
    r4 = r31;
    fn_82BC55C8(r3, r4, r5);
L_82BD28F0:
    r11 = r28 + r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r28 = r28 + (1);
    r11 = (r11 << 3);
    r9 = r11 + r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 + (-1);
    r11 = r11 - r26;
    r11 = r11 ^ 0x1u;
    r11 = r11 + (2);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    if (((int)(r28) < (int)(r24))) goto L_82BD2724;
L_82BD292C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r26 = r26 + (1);
    r23 = r23 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r26) < (r11))) goto L_82BD26F0;
L_82BD2944:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (96))));
    r16 = r16 + (1);
    r15 = r15 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r16) < (r11))) goto L_82BD2590;
L_82BD295C:
    r5 = r17 + (1);
    *(unsigned int *)(((char *)(r21) + (1532))) = (unsigned int)(r5);
    r3 = r21;
    fn_82BA02A8();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1436))));
    r4 = r18;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (1444))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
