#include "xdk/vectorintrinsics.h"

extern int fn_82A2BAF0();
extern int fn_82A2C6F8();
extern int fn_82A2DC18();
extern unsigned int lbl_83219D04[];

void fn_82A2E6A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_83219D04;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r23 = (r5 & 0xFFFFF000u);
    r22 = (unsigned int)&lbl_83219D04;
    r19 = r3;
    r31 = r4;
    r20 = r6;
    r18 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r21 = r8;
    r17 = (r5 & 0xFFFu);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r22) + (16))) = (unsigned int)(r11);
    if (((r23) < (r10))) goto L_82A2E6FC;
    r3 = 0xC0000000u;
    r3 = r3 | 0x11u;
    goto L_82A2E9A4;
L_82A2E6FC:
    r16 = 0;
    if (((r21) == (0))) goto L_82A2E70C;
    *(unsigned int *)((r21)) = (unsigned int)(r16);
L_82A2E70C:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r23) < (r26))) goto L_82A2E770;
    r11 = r29 + r26;
    if (((r23) >= (r11))) goto L_82A2E770;
    r10 = r23 - r26;
    r11 = (r10 >> 12);
    r10 = r29 - r10;
    r11 = r11 + r24;
    r10 = r10 - r17;
    *(unsigned int *)((r20)) = (unsigned int)(r11);
    *(unsigned int *)((r18)) = (unsigned int)(r10);
    if (((r21) == (0))) goto L_82A2E768;
    r3 = r19;
    r4 = (unsigned int)(*(const unsigned int *)((r20)));
    r3 = (unsigned int)fn_82A2C6F8(r3, r4);
    *(unsigned int *)((r21)) = (unsigned int)(r11);
L_82A2E768:
    r3 = 0;
    goto L_82A2E9A4;
L_82A2E770:
    if (((r23) != (0))) goto L_82A2E790;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
L_82A2E77C:
    r10 = (unsigned int)(4096 - (int)r17);
    *(unsigned int *)((r20)) = (unsigned int)(r11);
    r3 = 0;
    *(unsigned int *)((r18)) = (unsigned int)(r10);
    goto L_82A2E9A4;
L_82A2E790:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = r23 + (4096);
    if (((r10) != (r11))) goto L_82A2E7AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (-1))) goto L_82A2E77C;
L_82A2E7AC:
    if (((r23) <= (r26))) goto L_82A2E7CC;
    r10 = (r29 >> 12);
    r11 = r29 + r26;
    r10 = r10 + r24;
    r28 = r11 + (-4096);
    r30 = r10 + (-1);
    goto L_82A2E7E0;
L_82A2E7CC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r28 = r16;
    r26 = r16;
    r29 = 4096;
    r24 = r30;
L_82A2E7E0:
    r9 = r16;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r16);
    r10 = r16;
L_82A2E7EC:
    r8 = 170;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r8 = (r30 / r8);
    r11 = r11 + (1);
    r8 = (unsigned int)((int)r8 * (170));
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r27 = r30 - r8;
    r25 = r30 - r27;
    if (((r9) == (0))) goto L_82A2E844;
    if (((r25) == (r10))) goto L_82A2E8A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (48))));
    r11 = r9 - r11;
    r11 = (unsigned int)((int)r11 >> 12);
    r11 = (r11 << 3);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r10 + (255);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
L_82A2E844:
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (80);
    r5 = 1;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82A2BAF0(r3, r4, r5, r6, r7);
    if (((r3) != (0))) goto L_82A2E894;
    if (((r21) == (0))) goto L_82A2E874;
    r11 = 1;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
L_82A2E874:
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82A2DC18(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82A2E9A4;
    goto L_82A2E89C;
L_82A2E894:
    if (((r21) == (0))) goto L_82A2E89C;
    *(unsigned int *)((r21)) = (unsigned int)(r16);
L_82A2E89C:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r25;
L_82A2E8A4:
    r11 = (unsigned int)((int)r27 * (24));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (156))));
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r11 & 0xFFFFFFu);
    if (((r11) >= (r8))) goto L_82A2E8FC;
    r8 = r30 + (1);
    r28 = r28 + (4096);
    if (((r11) != (r8))) goto L_82A2E8D8;
    r29 = r29 + (4096);
    goto L_82A2E8E4;
L_82A2E8D8:
    r26 = r28;
    r29 = 4096;
    r24 = r11;
L_82A2E8E4:
    r30 = r11;
    if (((r28) != (r23))) goto L_82A2E7EC;
    r10 = r28 + (4096);
    *(unsigned int *)((r20)) = (unsigned int)(r11);
    goto L_82A2E948;
L_82A2E8FC:
    r3 = 0xC0000000u;
    r3 = r3 | 0x32u;
    goto L_82A2E974;
L_82A2E908:
    r11 = r11 - r25;
    if (((r11) >= (169))) goto L_82A2E958;
    r11 = (unsigned int)((int)r11 * (24));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (156))));
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r11 & 0xFFFFFFu);
    if (((r11) >= (r8))) goto L_82A2E958;
    r8 = r30 + (1);
    if (((r11) != (r8))) goto L_82A2E958;
    r10 = r10 + (4096);
    r29 = r29 + (4096);
    r30 = r11;
L_82A2E948:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r8))) goto L_82A2E908;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
L_82A2E958:
    r11 = r10 - r17;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r29);
    r3 = r16;
    r11 = r11 - r23;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r24);
    *(unsigned int *)((r18)) = (unsigned int)(r11);
L_82A2E974:
    if (((r9) == (0))) goto L_82A2E9A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (48))));
    r11 = r9 - r11;
    r11 = (unsigned int)((int)r11 >> 12);
    r11 = (r11 << 3);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r10 + (255);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
L_82A2E9A4:
    return;
}
