#include "xdk/vectorintrinsics.h"

void fn_82631F80(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (9568))));
    r20 = r4;
    if (((int)(r3) < (int)(0))) goto L_826323F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9564))));
    if (((r11) != (0))) goto L_826323E0;
    r31 = r4 + (20);
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r30 = r25 + (9120);
    r5 = 20;
    r4 = r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9572))));
    r18 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (24))));
    if (0) goto L_8263216C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9560))));
    if (((r10) == (0))) goto L_8263216C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19932))));
    if (((r10) == (0))) goto L_8263216C;
    r19 = 0;
    r21 = r18;
    *(unsigned int *)(((char *)(r11) + (19932))) = (unsigned int)(r19);
L_82632004:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9572))));
    r26 = r19;
    r22 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19936))));
    r24 = (((r10 << 6) | (r10 >> 26)) & 0x00000100u);
L_8263201C:
    r11 = (r26 & 0x3FFFFFFFu);
    r10 = (r26 << 2);
    r11 = (unsigned int)(63 - (int)r11);
    r11 = (r11 & r22);
    if (((r10) == (0))) goto L_826321BC;
    r11 = r26 + (1);
    r28 = r26;
    if (((r11) >= (64))) goto L_82632094;
    r10 = r10 + (4);
L_82632050:
    r9 = (r10 >> 2);
    r9 = (unsigned int)(63 - (int)r9);
    r9 = (r9 & r22);
    if (((r11) == (64))) goto L_82632094;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9560))));
    if (((r9) != (0))) goto L_82632080;
    if (((r11) == (r23))) goto L_82632094;
L_82632080:
    r11 = r11 + (1);
    r26 = r26 + (1);
    r10 = r10 + (4);
    if (((r11) < (64))) goto L_82632050;
L_82632094:
    r11 = (r28 << 2);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r10 = r26 - r28;
    r30 = r11 + r24;
    r5 = 2;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r29 = r10 + (1);
    r11 = ((r29 << 4) & 0x0000FFF0u);
    r5 = 2;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r11 = r30 + (48);
    r5 = (r29 << 6);
    r11 = (r11 << 4);
    r4 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9560))));
    if (((r11) == (0))) goto L_82632178;
    r3 = r20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    if (((r21) == (0))) goto L_826321BC;
    r11 = r28;
    if (((r28) > (r23))) goto L_82632124;
    r11 = r23;
L_82632124:
    r9 = r11 - r28;
    r10 = r29 + r28;
    r9 = (r9 << 6);
    r9 = r9 + r27;
    if (((r11) >= (r10))) goto L_826321BC;
    r10 = r10 - r11;
    ctr = r10;
L_82632144:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9572))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (19936))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (19940))));
    r8 = r11 - r8;
    r11 = r11 + (1);
    r8 = (r8 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r9);
    r9 = r9 + (64);
    if (--ctr != 0) goto L_82632144;
    goto L_826321BC;
L_8263216C:
    r19 = 0;
    r21 = r19;
    goto L_82632004;
L_82632178:
    if (((r28) >= (r23))) goto L_82632190;
    r3 = r20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    goto L_826321AC;
L_82632190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (9572))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19936))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19940))));
    r10 = r28 - r10;
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_826321AC:
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
L_826321BC:
    r26 = r26 + (1);
    if (((r26) < (64))) goto L_8263201C;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r30 = r19;
L_826321E0:
    r11 = (r30 >> 5);
    r10 = (r30 & 0x1Fu);
    r11 = r11 + (2302);
    r10 = (r18 << (r10 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_82632284;
    r11 = r30 + (1);
    r10 = r30;
    goto L_82632234;
L_8263220C:
    r9 = (r11 >> 5);
    r8 = (r11 & 0x1Fu);
    r9 = r9 + (2302);
    r8 = (r18 << (r8 & 31));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r25))));
    r9 = (r8 & r9);
    if (((r9) == (0))) goto L_8263223C;
    r30 = r30 + (1);
    r11 = r11 + (1);
L_82632234:
    if (((r11) < (2280))) goto L_8263220C;
L_8263223C:
    r9 = ((r10 << 2) & 0x0000FFFCu);
    r11 = r30 - r10;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r9);
    r5 = 2;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r29 = r11 + (1);
    r28 = (r10 << 2);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r29);
    r5 = 2;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r5 = (r29 << 2);
    r4 = r28 + r25;
    r3 = r31;
L_82632284:
    r30 = r30 + (1);
    if (((r30) < (2280))) goto L_826321E0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r27 = r19;
L_826322A8:
    r11 = r27 + (2382);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    if (((r11) == (0))) goto L_82632398;
    r11 = r27 + (1);
    r28 = r27;
    goto L_826322F0;
L_826322C8:
    r10 = (r11 >> 5);
    r9 = (r11 & 0x1Fu);
    r10 = r10 + (2382);
    r9 = (r18 << (r9 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r25))));
    r10 = (r9 & r10);
    if (((r10) == (0))) goto L_826322F8;
    r27 = r27 + (1);
    r11 = r11 + (1);
L_826322F0:
    if (((r11) < (8))) goto L_826322C8;
L_826322F8:
    r10 = r28 + (2240);
    r11 = r27 - r28;
    r10 = ((r10 << 2) & 0x0000FFFCu);
    r5 = 2;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r10);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r29 = r11 + (1);
    r11 = ((r29 << 1) & 0x0000FFFEu);
    r5 = 2;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r30 = r19;
    if (((r29) == (0))) goto L_82632398;
    r26 = r28 + (2382);
    r28 = r28 + (2374);
L_82632348:
    r11 = r26 + r30;
    r5 = 4;
    r11 = (r11 << 2);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    r11 = (~(r11 | r11));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = r28 + r30;
    r5 = 4;
    r11 = (r11 << 2);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_82632348;
L_82632398:
    r27 = r27 + (1);
    if (((r27) < (8))) goto L_826322A8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r11 = r17 + (16);
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = r30 - r16;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
L_826323E0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    if (((int)(r3) < (int)(0))) goto L_826323F0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (36))));
L_826323F0:
    return;
}
