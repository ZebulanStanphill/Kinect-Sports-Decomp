#include "xdk/vectorintrinsics.h"

extern void fn_827B3D38();
extern int fn_827B3E60();

void fn_827B40F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r29 = (unsigned int)((int)r4 >> 8);
    r30 = (unsigned int)((int)r5 >> 8);
    r11 = (unsigned int)((int)r6 >> 8);
    r31 = r3;
    r27 = r4;
    r17 = r6;
    r21 = r6 - r4;
    r26 = r7 - r5;
    r16 = (unsigned int)((int)r7 >> 8);
    r22 = (r5 & 0xFFu);
    r15 = (r7 & 0xFFu);
    if (((int)(r29) >= (int)(r10))) goto L_827B4138;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r29);
L_827B4138:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((int)(r29) <= (int)(r10))) goto L_827B4148;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r29);
L_827B4148:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((int)(r30) >= (int)(r10))) goto L_827B4158;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
L_827B4158:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((int)(r30) <= (int)(r10))) goto L_827B4168;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r30);
L_827B4168:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((int)(r11) >= (int)(r10))) goto L_827B4178;
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
L_827B4178:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((int)(r11) <= (int)(r10))) goto L_827B4188;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
L_827B4188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((int)(r16) >= (int)(r11))) goto L_827B4198;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r16);
L_827B4198:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((int)(r16) <= (int)(r11))) goto L_827B41A8;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r16);
L_827B41A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r18 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r25 = r31 + (60);
    r11 = r11 - r30;
    r10 = r10 - r29;
    r11 = (r11 | r10);
    if (((r11) == (0))) goto L_827B41F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (r10 | r11);
    if (((r11) == (0))) goto L_827B41E4;
    r4 = r25;
    r3 = r31 + (20);
    fn_827B3D38(r3, r4);
L_827B41E4:
    *(unsigned int *)((r25)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r18);
L_827B41F4:
    if (((r30) != (r16))) goto L_827B4208;
    r6 = r22;
    r5 = r27;
    goto L_827B44DC;
L_827B4208:
    r19 = 1;
    if (((r21) != (0))) goto L_827B431C;
    r11 = (r29 << 8);
    r11 = r27 - r11;
    r27 = 256;
    r24 = (r11 << 1);
    if (((int)(r26) >= (int)(0))) goto L_827B4234;
    r27 = r18;
    r19 = -1;
L_827B4234:
    r11 = r27 - r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r30 = r19 + r30;
    r7 = (unsigned int)(*(const unsigned int *)((r25)));
    r8 = (unsigned int)((int)r11 * (int)r24);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r10 + r11;
    r10 = r8 + r9;
    r7 = r7 - r29;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    r6 = r6 - r30;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
    r9 = (r7 | r6);
    if (((r9) == (0))) goto L_827B4294;
    r11 = (r10 | r11);
    if (((r11) == (0))) goto L_827B4284;
    r4 = r25;
    r3 = r31 + (20);
    fn_827B3D38(r3, r4);
L_827B4284:
    *(unsigned int *)((r25)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r18);
L_827B4294:
    r11 = r27 + (-128);
    r28 = (r11 << 1);
    r26 = (unsigned int)((int)r28 * (int)r24);
    goto L_827B42EC;
L_827B42A4:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r30 = r19 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r11 - r29;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r28);
    r10 = r10 - r30;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r26);
    r11 = (r11 | r10);
    if (((r11) == (0))) goto L_827B42EC;
    r11 = (r26 | r28);
    if (((r11) == (0))) goto L_827B42DC;
    r4 = r25;
    r3 = r31 + (20);
    fn_827B3D38(r3, r4);
L_827B42DC:
    *(unsigned int *)((r25)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r18);
L_827B42EC:
    if (((r30) != (r16))) goto L_827B42A4;
    r11 = r27 + r15;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = r11 + (-256);
    r10 = (unsigned int)((int)r11 * (int)r24);
    r11 = r8 + r11;
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
    goto L_827B44F0;
L_827B431C:
    r11 = (unsigned int)(256 - (int)r22);
    r23 = 256;
    r11 = (unsigned int)((int)r11 * (int)r21);
    if (((int)(r26) >= (int)(0))) goto L_827B4340;
    r11 = (unsigned int)((int)r22 * (int)r21);
    r23 = r18;
    r19 = -1;
    r26 = (unsigned int)(-(int)r26);
L_827B4340:
    r8 = (unsigned int)((int)r11 / (int)r26);
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r8 = (unsigned int)((int)r8 * (int)r26);
    r9 = (r26 & ~r9);
    r10 = (r26 & ~r10);
    r24 = r11 - r8;
    r11 = (unsigned int)((int)r11 / (int)r26);
    if (((int)(r24) >= (int)(0))) goto L_827B4384;
    r11 = r11 + (-1);
    r24 = r24 + r26;
L_827B4384:
    r28 = r11 + r27;
    r8 = r23;
    r7 = r28;
    r6 = r22;
    r5 = r27;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_827B3E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r30 = r19 + r30;
    r29 = (unsigned int)((int)r28 >> 8);
    r10 = r10 - r30;
    r11 = r11 - r29;
    r11 = (r11 | r10);
    if (((r11) == (0))) goto L_827B43F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (r10 | r11);
    if (((r11) == (0))) goto L_827B43E0;
    r4 = r25;
    r3 = r31 + (20);
    fn_827B3D38(r3, r4);
L_827B43E0:
    *(unsigned int *)((r25)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r18);
L_827B43F0:
    if (((r30) == (r16))) goto L_827B44D4;
    r9 = (r21 << 8);
    r8 = (unsigned int)((int)r9 / (int)r26);
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r8 = (unsigned int)((int)r8 * (int)r26);
    r10 = (r26 & ~r10);
    r11 = (r26 & ~r11);
    r20 = r9 - r8;
    r21 = (unsigned int)((int)r9 / (int)r26);
    if (((int)(r20) >= (int)(0))) goto L_827B4440;
    r21 = r21 + (-1);
    r20 = r20 + r26;
L_827B4440:
    r24 = r24 - r26;
    r22 = (unsigned int)(256 - (int)r23);
L_827B4448:
    r24 = r20 + r24;
    r11 = r21;
    if (((int)(r24) < (int)(0))) goto L_827B445C;
    r24 = r24 - r26;
    r11 = r21 + (1);
L_827B445C:
    r29 = r28 + r11;
    r8 = r23;
    r7 = r29;
    r6 = r22;
    r5 = r28;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_827B3E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r27 = (unsigned int)((int)r29 >> 8);
    r30 = r19 + r30;
    r11 = r11 - r27;
    r10 = r10 - r30;
    r28 = r29;
    r11 = (r11 | r10);
    if (((r11) == (0))) goto L_827B44CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (r10 | r11);
    if (((r11) == (0))) goto L_827B44BC;
    r4 = r25;
    r3 = r31 + (20);
    fn_827B3D38(r3, r4);
L_827B44BC:
    *(unsigned int *)((r25)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r18);
L_827B44CC:
    if (((r30) != (r16))) goto L_827B4448;
L_827B44D4:
    r6 = (unsigned int)(256 - (int)r23);
    r5 = r28;
L_827B44DC:
    r8 = r15;
    r7 = r17;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_827B3E60(r3, r4, r5);
L_827B44F0:
    return;
}
