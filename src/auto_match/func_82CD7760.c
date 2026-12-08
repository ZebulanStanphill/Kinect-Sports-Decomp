#include "xdk/vectorintrinsics.h"

void fn_82CD7760(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)((int)r6 >> 2);
    *(unsigned int *)((stack + (20))) = (unsigned int)(r3);
    r11 = r3;
    *(unsigned int *)((stack + (44))) = (unsigned int)(r6);
    r20 = r3 + (-3);
    *(unsigned int *)((stack + (52))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (60))) = (unsigned int)(r8);
    r3 = r8 + (-31);
    r23 = 0;
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r3);
    if (((int)(r3) <= (int)(0))) goto L_82CD798C;
    r18 = r7 + (-3);
    r21 = 0;
    r17 = (r5 << 5);
    r24 = (r5 << 1);
L_82CD77A8:
    r11 = (r23 & 0xFFFFFFFCu);
    r28 = 0;
    r10 = r20 - r11;
    if (((int)(r18) <= (int)(0))) goto L_82CD78C8;
    r11 = r19 + (2);
    r25 = r21 + r4;
    r22 = (r11 << 4);
L_82CD77C8:
    r27 = r10 + (-32);
    r11 = r25 + r28;
    if (((r10) <= (r27))) goto L_82CD78B4;
    r9 = (r19 << 1);
    r29 = (r19 << 2);
    r9 = r19 + r9;
    r26 = (r9 << 2);
L_82CD77E8:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned __int64 *)((stack + (-184))) = (unsigned __int64)(r4);
    r7 = r8;
    r6 = ((r9) & 0xFF0000FFu);
    *(unsigned __int64 *)((stack + (-168))) = (unsigned __int64)(r25);
    r3 = r9;
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r28);
    r16 = r9;
    r3 = (r3 & 0x0000FFFFu) | ((((r8 << 8) | (r8 >> 24))) & 0xFFFF0000u);
    r14 = ((r31) & 0xFF00FFFFu);
    r3 = (r3 & 0xFFFFFF00u);
    r16 = (r16 & 0x000000FFu) | ((((r8 << 8) | (r8 >> 24))) & 0xFFFFFF00u);
    r28 = ((r31) & 0x0000FF00u);
    r8 = r31;
    r4 = (r30 >> 8);
    r9 = ((r9) & 0x00FF0000u);
    r14 = (r14 | r4);
    r25 = r4;
    r14 = (r14 >> 8);
    r25 = (r25 & 0xFF00FFFFu) | ((r31) & 0x00FF0000u);
    r6 = (r14 | r6);
    r7 = (r7 & 0xFF000000u) | ((((r6 << 24) | (r6 >> 8))) & 0x00FFFFFFu);
    r6 = r4;
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (-184))));
    r7 = (r31 | r15);
    r6 = (r6 & 0x000000FFu) | ((((r3 << 8) | (r3 >> 24))) & 0xFFFFFF00u);
    r25 = (unsigned int)(*(const unsigned __int64 *)((stack + (-168))));
    r3 = r10 - r29;
    r10 = (r7 | r9);
    r31 = r3 - r29;
    r8 = (r8 & 0x000000FFu) | ((((r16 << 8) | (r16 >> 24))) & 0xFFFFFF00u);
    r9 = r31 - r29;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r7 = (r6 | r28);
    r30 = (r30 & 0x000000FFu) | ((((r8 << 8) | (r8 >> 24))) & 0xFFFFFF00u);
    r28 = (unsigned int)(*(const unsigned __int64 *)((stack + (-176))));
    r10 = r9 + (-4);
    *(unsigned int *)((r31)) = (unsigned int)(r7);
    r11 = r11 + r5;
    *(unsigned int *)((r9)) = (unsigned int)(r30);
    if (((r10) > (r27))) goto L_82CD77E8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (60))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (52))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (44))));
L_82CD78B4:
    r28 = r28 + (4);
    r10 = r22 + r10;
    if (((int)(r28) < (int)(r18))) goto L_82CD77C8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-192))));
L_82CD78C8:
    if (((int)(r28) >= (int)(r7))) goto L_82CD7970;
    r11 = (unsigned int)((int)r28 * (int)r6);
    r25 = r23 + (32);
    r26 = r11 - r23;
L_82CD78DC:
    if (((int)(r23) >= (int)(r25))) goto L_82CD7960;
    r10 = r25 - r23;
    r11 = (r5 << 2);
    r9 = r10 + (-1);
    r10 = r24 - r11;
    r9 = (r9 >> 2);
    r30 = r10 + r28;
    r31 = r9 + (1);
    r29 = r24 - r11;
    r10 = r21 + r28;
    r30 = r30 + r4;
    r29 = r29 + r28;
    ctr = r31;
    r9 = r26;
    r10 = r10 + r4;
    r30 = r30 + r5;
    r31 = r29 + r4;
L_82CD7924:
    r27 = (unsigned int)(*(const unsigned char *)((r10)));
    r22 = (unsigned int)((int)r9 >> 2);
    r16 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r5))));
    r10 = r11 + r10;
    r16 = (r16 | r15);
    r22 = (r22 << 2);
    r29 = (r29 & 0x000000FFu) | ((((r16 << 8) | (r16 >> 24))) & 0xFFFFFF00u);
    r9 = r9 + (-4);
    r27 = (r27 & 0x000000FFu) | ((((r29 << 8) | (r29 >> 24))) & 0xFFFFFF00u);
    *(unsigned int *)(((const char *)(r22) + (int)(r20))) = (unsigned int)(r27);
    if (--ctr != 0) goto L_82CD7924;
L_82CD7960:
    r28 = r28 + (1);
    r26 = r26 + r6;
    if (((int)(r28) < (int)(r7))) goto L_82CD78DC;
L_82CD7970:
    r11 = r23 + (32);
    r21 = r21 + r17;
    r23 = r11;
    r24 = r17 + r24;
    if (((int)(r11) < (int)(r3))) goto L_82CD77A8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (20))));
L_82CD798C:
    r31 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82CD79DC;
    r3 = r11 - r23;
L_82CD799C:
    if (((int)(r23) >= (int)(r8))) goto L_82CD79CC;
    r11 = r23 + (-1);
    r10 = r8 - r23;
    r11 = (unsigned int)((int)r11 * (int)r5);
    ctr = r10;
    r11 = r11 + r31;
    r10 = r3 + (1);
    r11 = r11 + r4;
L_82CD79C0:
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r9);
    r10 = (unsigned int)(((char *)(r10) + (-1)));
    if (--ctr != 0) goto L_82CD79C0;
L_82CD79CC:
    r31 = r31 + (1);
    r3 = r3 + r6;
    if (((int)(r31) < (int)(r7))) goto L_82CD799C;
L_82CD79DC:
    return;
}
