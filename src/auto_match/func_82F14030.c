#include "xdk/vectorintrinsics.h"

void fn_82F14030(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r4 + r7;
    *(unsigned int *)((stack + (68))) = (unsigned int)(r9);
    r9 = (unsigned int)(-(int)r10);
    r30 = (unsigned int)(0 - (int)r31);
    r19 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = (r9 & 0x7u);
    r7 = r3 + r7;
    r28 = (r9 & 0x0000000Eu);
    r30 = r7 + r10;
    r21 = r7 + (-16);
    r29 = r11 + r10;
    r7 = r31 + r10;
    r22 = r11 + (-16);
    r28 = (r28 & 0xFFFFFFFBu);
    r27 = r30 + (-1);
    r29 = r29 + (-1);
    r20 = r21;
    r10 = r22;
    r14 = r7 + (32);
    r9 = r28 + (10);
    if (((int)(r5) >= (int)(r6))) goto L_82F141A4;
    r15 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r23 = r11;
    r18 = r3 - r4;
    r17 = r21 - r22;
    r16 = r6 - r5;
L_82F140AC:
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r18) + (int)(r23))));
    r7 = r10 + r15;
    r3 = (unsigned int)(*(const unsigned char *)((r27)));
    r11 = 0;
    r28 = (unsigned int)(*(const unsigned char *)((r29)));
    r4 = (unsigned int)(*(const unsigned char *)((r23)));
    r3 = (r25 | r3);
    r5 = (r30 | r5);
    r30 = (r24 | r28);
    r4 = (r26 | r4);
    r3 = (r25 | r3);
    r5 = (r28 | r5);
    r4 = (r26 | r4);
    r30 = (r24 | r30);
    r25 = (r25 | r3);
    r28 = (r28 | r5);
    r26 = (r26 | r4);
    r24 = (r24 | r30);
    r3 = r17 + r7;
    if (((int)(r31) <= (int)(0))) goto L_82F14154;
    r5 = r27 + (1);
    ctr = r31;
    r4 = r29 + (1);
L_82F1413C:
    r30 = (unsigned int)(*(const unsigned char *)((r27)));
    *(unsigned char *)(((const char *)(r5) + (int)(r11))) = (unsigned char)(r30);
    r30 = (unsigned int)(*(const unsigned char *)((r29)));
    *(unsigned char *)(((const char *)(r4) + (int)(r11))) = (unsigned char)(r30);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F1413C;
L_82F14154:
    r30 = 2;
    r5 = r3 + r31;
    r11 = 0;
    r4 = r7 + r31;
    r3 = r20 - r10;
    ctr = r30;
L_82F1416C:
    r7 = r11 + r10;
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82F1416C;
    r16 = r16 + (-1);
    r20 = r20 + r19;
    r10 = r10 + r19;
    r23 = r23 + r19;
    r27 = r27 + r19;
    r29 = r29 + r19;
    if (((r16) != (0))) goto L_82F140AC;
L_82F141A4:
    r28 = (unsigned int)((int)r14 >> 2);
    if (((r8) == (0))) goto L_82F1421C;
    r11 = (unsigned int)((int)r9 * (int)r19);
    r7 = r21 - r11;
    if (((int)(r9) <= (int)(0))) goto L_82F1421C;
    r11 = r7 - r21;
    r29 = (unsigned int)(-(int)r19);
    r5 = r11 + r22;
    r8 = r22 - r7;
    r30 = r21 - r22;
    r31 = r9;
L_82F141D8:
    if (((int)(r28) <= (int)(0))) goto L_82F14208;
    r11 = r7;
    ctr = r28;
    r4 = r30 + r8;
    r3 = r5 - r7;
L_82F141F0:
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r27);
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r27);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82F141F0;
L_82F14208:
    r31 = r31 + (-1);
    r7 = r7 + r19;
    r5 = r5 + r19;
    r8 = r29 + r8;
    if (((r31) != (0))) goto L_82F141D8;
L_82F1421C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (68))));
    if (((r11) == (0))) goto L_82F142AC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)(-(int)r6);
    if (((r11) == (0))) goto L_82F14240;
    r11 = (r11 & 0xFu);
    goto L_82F14244;
L_82F14240:
    r11 = (r11 & 0x7u);
L_82F14244:
    r8 = r11 + r9;
    r7 = r20 - r19;
    r11 = r10 - r19;
    if (((int)(r8) <= (int)(0))) goto L_82F142AC;
    r4 = (unsigned int)(-(int)r19);
    r9 = r11 - r20;
    r5 = r7 - r11;
    r6 = r8;
L_82F14268:
    if (((int)(r28) <= (int)(0))) goto L_82F14298;
    r11 = r20;
    ctr = r28;
    r8 = r9 + r5;
    r7 = r10 - r20;
L_82F14280:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r3);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82F14280;
L_82F14298:
    r6 = r6 + (-1);
    r20 = r20 + r19;
    r9 = r9 + r4;
    r10 = r10 + r19;
    if (((r6) != (0))) goto L_82F14268;
L_82F142AC:
    return;
}
