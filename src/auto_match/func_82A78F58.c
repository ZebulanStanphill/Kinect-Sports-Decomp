#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820A6CF8[];
extern unsigned int lbl_820A6D14[];
extern unsigned int lbl_820A6D30[];

void fn_82A78F58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    if (((r4) == (0))) goto L_82A7938C;
    if (((r6) == (0))) goto L_82A7938C;
    r17 = (r4 >> 1);
    r14 = r5;
    if (((r17) == (0))) goto L_82A79384;
    r11 = (unsigned int)&lbl_820A6D30;
    r10 = (unsigned int)&lbl_820A6D14;
    r9 = (unsigned int)&lbl_820A6CF8;
    r15 = (r7 & 0xFFFFu);
    r19 = 0;
    r16 = 12;
    r18 = (unsigned int)&lbl_820A6D30;
    r21 = (unsigned int)&lbl_820A6D14;
    r20 = (unsigned int)&lbl_820A6CF8;
L_82A78FA4:
    r22 = r17;
    if (((r17) < (r15))) goto L_82A78FB4;
    r22 = r15;
L_82A78FB4:
    r9 = 5;
    r17 = r17 - r22;
    r11 = r3 + (-1);
    r7 = r19;
    r10 = ((unsigned int)stack) + (-256);
    ctr = r9;
L_82A78FCC:
    if (((r7) >= (r22))) goto L_82A78FEC;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    r9 = r9 + r8;
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    goto L_82A78FF0;
L_82A78FEC:
    *(unsigned int *)((r10)) = (unsigned int)(r19);
L_82A78FF0:
    r7 = r7 + (1);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82A78FCC;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (-240))));
    r3 = r3 + (4);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (-244))));
    r28 = r19;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-248))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-252))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (-256))));
L_82A79018:
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r20))));
    r27 = ((unsigned int)stack) + (-224);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r21))));
    r10 = (unsigned int)((int)r31 * (int)r30);
    *(unsigned int *)(((const char *)(r28) + (int)(r27))) = (unsigned int)(r19);
    r11 = (unsigned int)((int)r24 * (int)r29);
    r11 = r11 + r10;
    r11 = (unsigned int)((int)r11 >> 8);
    r8 = r11 - r26;
    if (((int)(r11) > (int)(r26))) goto L_82A79048;
    r8 = r26 - r11;
L_82A79048:
    r11 = (unsigned int)((int)r31 * (int)r29);
    r10 = (unsigned int)((int)r26 * (int)r30);
    r11 = r11 + r10;
    r11 = (unsigned int)((int)r11 >> 8);
    r9 = r11 - r25;
    if (((int)(r11) > (int)(r25))) goto L_82A79068;
    r9 = r25 - r11;
L_82A79068:
    r10 = (unsigned int)((int)r25 * (int)r30);
    r11 = (unsigned int)((int)r26 * (int)r29);
    r11 = r11 + r10;
    r10 = r9 + r8;
    r11 = (unsigned int)((int)r11 >> 8);
    if (((int)(r11) <= (int)(r23))) goto L_82A7908C;
    r11 = r11 - r23;
    goto L_82A79090;
L_82A7908C:
    r11 = r23 - r11;
L_82A79090:
    r11 = r11 + r10;
    r8 = (unsigned int)((int)r11 / (int)r16);
    if (((int)(r8) >= (int)(16))) goto L_82A790A4;
    r8 = 16;
L_82A790A4:
    r10 = ((unsigned int)stack) + (-192);
    r6 = r31;
    r11 = r24;
    *(unsigned int *)(((const char *)(r28) + (int)(r10))) = (unsigned int)(r8);
    if (((r22) <= (2))) goto L_82A79170;
    r10 = r22 + (-2);
    r4 = r3 + (-1);
    ctr = r10;
L_82A790C8:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    r10 = (unsigned int)((int)r11 * (int)r29);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (2))));
    r4 = (unsigned int)(((char *)(r4) + (2)));
    r9 = (unsigned int)((int)r6 * (int)r30);
    r10 = r10 + r9;
    r10 = (unsigned int)((int)r10 >> 8);
    r9 = r11 + r7;
    r7 = r9 - r10;
    r11 = (unsigned int)((int)r7 / (int)r8);
    if (((int)(r11) <= (int)(7))) goto L_82A79100;
    r11 = 7;
    goto L_82A7910C;
L_82A79100:
    if (((int)(r11) >= (int)(-8))) goto L_82A7910C;
    r11 = -8;
L_82A7910C:
    r7 = (unsigned int)((int)r11 * (int)r8);
    r10 = r7 + r10;
    if (((int)(r10) <= (int)(32767))) goto L_82A79124;
    r10 = 32767;
    goto L_82A79130;
L_82A79124:
    if (((int)(r10) >= (int)(-32768))) goto L_82A79130;
    r10 = -32768;
L_82A79130:
    r11 = ((r11 << 2) & 0x0000003Cu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r18))));
    r11 = (unsigned int)((int)r7 * (int)r8);
    r8 = (unsigned int)((int)r11 >> 8);
    if (((int)(r8) >= (int)(16))) goto L_82A7914C;
    r8 = 16;
L_82A7914C:
    r9 = r10 - r9;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r27))));
    r11 = r6;
    r6 = (unsigned int)((int)r9 * (int)r9);
    r9 = (unsigned int)((int)r6 >> 7);
    r6 = r10;
    r9 = r9 + r7;
    *(unsigned int *)(((const char *)(r28) + (int)(r27))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82A790C8;
L_82A79170:
    r28 = r28 + (4);
    if (((r28) < (28))) goto L_82A79018;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-224))));
    r11 = r19;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-220))));
    if (((r9) >= (r10))) goto L_82A79198;
    r11 = 1;
    r10 = r9;
L_82A79198:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-216))));
    if (((r9) >= (r10))) goto L_82A791AC;
    r11 = 2;
    r10 = r9;
L_82A791AC:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-212))));
    if (((r9) >= (r10))) goto L_82A791C0;
    r11 = 3;
    r10 = r9;
L_82A791C0:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-208))));
    if (((r9) >= (r10))) goto L_82A791D4;
    r11 = 4;
    r10 = r9;
L_82A791D4:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-204))));
    if (((r9) >= (r10))) goto L_82A791E8;
    r11 = 5;
    r10 = r9;
L_82A791E8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-200))));
    if (((r9) >= (r10))) goto L_82A791F8;
    r11 = 6;
L_82A791F8:
    r10 = (r11 << 2);
    r9 = ((unsigned int)stack) + (-192);
    r6 = r31;
    r8 = r22 + (-2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r21))));
    r10 = r24;
    *(unsigned char *)((r5)) = (unsigned char)(r11);
    *(unsigned short *)(((char *)(r5) + (1))) = (unsigned short)(r9);
    r5 = (unsigned int)(((char *)(r5) + (1)));
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r31);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r24);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r5 = r5 + (2);
    if (((r8) == (0))) goto L_82A7937C;
L_82A79230:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r7 = (unsigned int)((int)r29 * (int)r10);
    r10 = (unsigned int)(*(const unsigned char *)((r3)));
    r6 = (unsigned int)((int)r30 * (int)r31);
    r7 = r7 + r6;
    r11 = r11 + r10;
    r10 = (unsigned int)((int)r7 >> 8);
    r3 = r3 + (2);
    r6 = r11 - r10;
    r8 = r8 + (-1);
    r4 = (unsigned int)((int)r6 / (int)r9);
    if (((int)(r4) <= (int)(7))) goto L_82A79270;
    r4 = 7;
    goto L_82A7927C;
L_82A79270:
    if (((int)(r4) >= (int)(-8))) goto L_82A7927C;
    r4 = -8;
L_82A7927C:
    r11 = (unsigned int)((int)r4 * (int)r9);
    r11 = r11 + r10;
    if (((int)(r11) <= (int)(32767))) goto L_82A79294;
    r11 = 32767;
    goto L_82A792A0;
L_82A79294:
    if (((int)(r11) >= (int)(-32768))) goto L_82A792A0;
    r11 = -32768;
L_82A792A0:
    r10 = ((r4 << 2) & 0x0000003Cu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r18))));
    r6 = (unsigned int)((int)r7 * (int)r9);
    r9 = (unsigned int)((int)r6 >> 8);
    if (((int)(r9) >= (int)(16))) goto L_82A792BC;
    r9 = 16;
L_82A792BC:
    r10 = r31;
    r31 = r11;
    if (((r8) == (0))) goto L_82A79364;
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r6 = (unsigned int)((int)r30 * (int)r11);
    r7 = (unsigned int)(*(const unsigned char *)((r3)));
    r10 = (unsigned int)((int)r29 * (int)r10);
    r10 = r6 + r10;
    r11 = r11 + r7;
    r10 = (unsigned int)((int)r10 >> 8);
    r3 = r3 + (2);
    r7 = r11 - r10;
    r8 = r8 + (-1);
    r11 = (unsigned int)((int)r7 / (int)r9);
    if (((int)(r11) <= (int)(7))) goto L_82A7930C;
    r11 = 7;
    goto L_82A79318;
L_82A7930C:
    if (((int)(r11) >= (int)(-8))) goto L_82A79318;
    r11 = -8;
L_82A79318:
    r7 = (unsigned int)((int)r9 * (int)r11);
    r7 = r7 + r10;
    if (((int)(r7) <= (int)(32767))) goto L_82A79330;
    r7 = 32767;
    goto L_82A7933C;
L_82A79330:
    if (((int)(r7) >= (int)(-32768))) goto L_82A7933C;
    r7 = -32768;
L_82A7933C:
    r10 = ((r11 << 2) & 0x0000003Cu);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r18))));
    r10 = (unsigned int)((int)r6 * (int)r9);
    r9 = (unsigned int)((int)r10 >> 8);
    if (((int)(r9) >= (int)(16))) goto L_82A79358;
    r9 = 16;
L_82A79358:
    r10 = r31;
    r31 = r7;
    goto L_82A79368;
L_82A79364:
    r11 = r19;
L_82A79368:
    r11 = (r11 & 0x0000000Fu) | ((((r4 << 4) | (r4 >> 28))) & 0xFFFFFFF0u);
    *(unsigned char *)((r5)) = (unsigned char)(r11);
    r5 = r5 + (1);
    if (((r8) != (0))) goto L_82A79230;
L_82A7937C:
    if (((r17) != (0))) goto L_82A78FA4;
L_82A79384:
    r3 = r5 - r14;
    return;
L_82A7938C:
    r3 = 0;
    return;
}
