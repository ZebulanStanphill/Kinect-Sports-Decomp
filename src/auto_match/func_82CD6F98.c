#include "xdk/vectorintrinsics.h"

extern int fn_82CD5F00();

void fn_82CD6F98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r23 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r19 = r4;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r4);
    r4 = r5;
    r11 = (unsigned int)((int)r23 >> 31);
    *(unsigned int *)((stack + (340))) = (unsigned int)(r9);
    r5 = r10;
    *(unsigned int *)((stack + (292))) = (unsigned int)(r3);
    r10 = (r23 ^ r11);
    r14 = r3;
    r9 = r10 - r11;
    r20 = r6;
    r22 = r7;
    r21 = r8;
    if (((r9) != (1))) goto L_82CD6FEC;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    goto L_82CD6FF4;
L_82CD6FEC:
    r11 = (unsigned int)((int)r23 >> 1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
L_82CD6FF4:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r11 = (unsigned int)((int)r28 >> 31);
    r6 = r28;
    r10 = (r28 ^ r11);
    r9 = r10 - r11;
    if (((r9) == (1))) goto L_82CD7014;
    r6 = (unsigned int)((int)r28 >> 1);
L_82CD7014:
    r9 = 0x00010000u;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r10 = (r22 << 16);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r11 = (r21 << 16);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r7 = r10 - r9;
    r3 = r11 - r9;
    r31 = r16 + (-1);
    r30 = r29 + (-1);
    r27 = r26 + (1);
    r9 = r9 + (-1);
    r8 = r8 + (-1);
    r25 = 0x00000000u;
    r24 = (r27 & 0x3u);
    r9 = (r31 & ~r9);
    r8 = (r30 & ~r8);
    r27 = r25 | 0x8000u;
    r25 = (unsigned int)((int)r7 / (int)r31);
    r15 = (unsigned int)((int)r3 / (int)r30);
    if (((r24) != (0))) goto L_82CD70FC;
    r9 = (unsigned int)((int)r29 >> 1);
    r8 = (r31 & 0x3u);
    if (((r8) != (0))) goto L_82CD70FC;
    r11 = (unsigned int)((int)r16 >> 1);
    r30 = 17;
    r24 = (r15 << 1);
    r18 = (r25 << 1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r10 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    r8 = r21;
    r7 = r22;
    r3 = r26 + (-3);
    r3 = (unsigned int)fn_82CD5F00(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r10 = r31;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r8 = r21;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r7 = r22;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    r4 = r20;
    r3 = r3 + (-3);
    r3 = (unsigned int)fn_82CD5F00(r3, r4, r5);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    goto L_82CD71B8;
L_82CD70FC:
    r9 = (unsigned int)((int)r15 >> 4);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r17 = r10;
    r24 = r27;
    r8 = r9 + r11;
    r18 = r8 - r27;
    if (((int)(r18) < (int)(r27))) goto L_82CD71B8;
    r11 = (unsigned int)((int)r25 >> 4);
    r23 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r19 = (r15 << 1);
    r7 = 0;
    r10 = r11 + r10;
    r28 = r10 - r27;
L_82CD713C:
    r9 = (unsigned int)((int)r24 >> 17);
    r11 = 0;
    r10 = r27;
    if (((int)(r28) < (int)(r27))) goto L_82CD7198;
    r3 = (unsigned int)((int)r9 * (int)r5);
    r31 = r3 + r20;
    r30 = r7 + r23;
    r29 = (r25 << 1);
    r8 = r7 + r11;
L_82CD7164:
    r9 = (unsigned int)((int)r10 >> 17);
    r10 = r29 + r10;
    r14 = r3 + r9;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r9))));
    r14 = (unsigned int)(*(const unsigned char *)(((const char *)(r14) + (int)(r4))));
    *(unsigned char *)(((const char *)(r8) + (int)(r26))) = (unsigned char)(r14);
    *(unsigned char *)(((const char *)(r30) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + r6;
    r8 = r7 + r11;
    if (((int)(r10) <= (int)(r28))) goto L_82CD7164;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r14 = (unsigned int)(*(const unsigned int *)((stack + (292))));
L_82CD7198:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r24 = r19 + r24;
    r7 = r7 + r11;
    if (((int)(r24) <= (int)(r18))) goto L_82CD713C;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (380))));
L_82CD71B8:
    r11 = r14 + (1);
    r10 = (r11 & 0x3u);
    if (((r10) != (0))) goto L_82CD7210;
    r11 = (r29 & 0x3u);
    if (((r11) != (0))) goto L_82CD7210;
    r11 = 16;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r10 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r9 = r16;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r15);
    r8 = r21;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r7 = r22;
    r6 = r28;
    r4 = r19;
    r3 = r14 + (-3);
    r3 = (unsigned int)fn_82CD5F00(r3, r4, r5);
    return;
L_82CD7210:
    r11 = (unsigned int)((int)r15 >> 4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = r27;
    r9 = r11 + r10;
    r29 = r9 - r27;
    if (((int)(r29) < (int)(r27))) goto L_82CD72B8;
    r11 = (unsigned int)((int)r25 >> 4);
    r31 = (r15 << 1);
    r30 = (r23 << 1);
    r10 = r11 + r17;
    r8 = r14;
    r4 = r10 - r27;
L_82CD724C:
    r11 = r3 + r15;
    r9 = (unsigned int)((int)r3 >> 16);
    r6 = (unsigned int)((int)r11 >> 16);
    r10 = 0;
    r11 = r27;
    if (((int)(r4) < (int)(r27))) goto L_82CD72A8;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r5 = r8 + r23;
    r26 = r7;
    r7 = (unsigned int)((int)r9 * (int)r7);
    r9 = (unsigned int)((int)r6 * (int)r26);
    r7 = r7 + r19;
    r6 = r9 + r19;
L_82CD7284:
    r9 = (unsigned int)((int)r11 >> 16);
    r11 = r11 + r25;
    r26 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    *(unsigned char *)(((const char *)(r8) + (int)(r10))) = (unsigned char)(r26);
    *(unsigned char *)(((const char *)(r5) + (int)(r10))) = (unsigned char)(r9);
    r10 = r10 + r28;
    if (((int)(r11) <= (int)(r4))) goto L_82CD7284;
L_82CD72A8:
    r3 = r31 + r3;
    r8 = r30 + r8;
    if (((int)(r3) <= (int)(r29))) goto L_82CD724C;
L_82CD72B8:
    return;
}
