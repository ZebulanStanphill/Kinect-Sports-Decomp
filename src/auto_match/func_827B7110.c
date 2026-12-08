#include "xdk/vectorintrinsics.h"

extern void fn_827B6018();
extern unsigned int lbl_82015F50[];

void fn_827B7110(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r14 = r10;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r6);
    r11 = (unsigned int)&lbl_82015F50;
    *(unsigned int *)((stack + (292))) = (unsigned int)(r7);
    r10 = r8 + (-1);
    *(unsigned int *)((stack + (300))) = (unsigned int)(r8);
    r17 = r3;
    r20 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r15 = r5;
    r30 = r6;
    r25 = r7;
    r16 = r8;
    r31 = r9;
    r21 = r7 + (-1);
    r22 = (unsigned int)&lbl_82015F50;
    if (((r9) == (0))) goto L_827B7310;
    if (((r9) <= (254))) goto L_827B7170;
    r31 = 254;
L_827B7170:
    r11 = (r31 << 1);
    r10 = r22 + (512);
    r26 = r11 + (1);
    r28 = r17 + (724);
    r5 = 0;
    r4 = r26;
    r19 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r22))));
    r3 = r28;
    r18 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r10))));
    fn_827B6018(r3, r4, r5);
    *(unsigned int *)(((char *)(r17) + (728))) = (unsigned int)(r26);
    if (((r16) == (0))) goto L_827B7310;
    r27 = r20 + (8);
    r23 = r31 + (1);
    r24 = r30;
L_827B71B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r4 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r10 = 0;
    r11 = (unsigned int)((int)r24 * (int)r11);
    ctr = r23;
    r11 = r11 + r15;
    r8 = 0;
    r7 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r6 = r11;
    r9 = r11;
    r3 = (unsigned int)((int)r23 * (int)r11);
L_827B71E4:
    r5 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r9 + r10;
    r9 = r9 + r11;
    *(unsigned char *)(((const char *)(r5) + (int)(r8))) = (unsigned char)(r6);
    r8 = r8 + (1);
    if (--ctr != 0) goto L_827B71E4;
    r9 = 1;
    if (((r31) < (1))) goto L_827B7244;
    ctr = r31;
L_827B720C:
    if (((r9) > (r21))) goto L_827B7218;
    r7 = r7 + (1);
L_827B7218:
    r8 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = r31 - r9;
    r11 = (unsigned int)(*(const unsigned char *)((r7)));
    r5 = r8 + r9;
    r8 = r6 + (1);
    r4 = r11 + r4;
    r8 = (unsigned int)((int)r8 * (int)r11);
    *(unsigned char *)(((const char *)(r5) + (int)(r31))) = (unsigned char)(r11);
    r10 = r8 + r10;
    r9 = r9 + (1);
    if (--ctr != 0) goto L_827B720C;
L_827B7244:
    r7 = r31;
    r30 = r31;
    if (((r31) <= (r21))) goto L_827B7258;
    r30 = r21;
L_827B7258:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r8 = (unsigned int)((int)r24 * (int)r8);
    r9 = r8 + r9;
    r8 = r9 + r30;
    r9 = r9 + r15;
    r25 = r8 + r15;
    if (((r25) == (0))) goto L_827B72F8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r29 = r9 + (-1);
    ctr = r8;
L_827B7288:
    r9 = (unsigned int)((int)r10 * (int)r19);
    r8 = (r9 >> (r18 & 31));
    r9 = r7 - r31;
    *(unsigned char *)(((char *)(r29) + (1))) = (unsigned char)(r8);
    r29 = (unsigned int)(((char *)(r29) + (1)));
    r5 = r10 - r3;
    r9 = r9 + r26;
    if (((r9) < (r26))) goto L_827B72AC;
    r9 = r9 - r26;
L_827B72AC:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    r6 = r3 - r8;
    if (((r30) >= (r21))) goto L_827B72C8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (1))));
    r25 = (unsigned int)(((char *)(r25) + (1)));
    r30 = r30 + (1);
L_827B72C8:
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r11);
    r9 = r11 + r4;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = r7 + (1);
    r10 = r9 + r5;
    r7 = (r7 & r8);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r4) + (int)(r7))));
    r3 = r8 + r6;
    r4 = r9 - r8;
    if (--ctr != 0) goto L_827B7288;
L_827B72F8:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r16 = r16 + (-1);
    r24 = r24 + (1);
    if (((r16) != (0))) goto L_827B71B0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (300))));
L_827B7310:
    if (((r14) == (0))) goto L_827B74F0;
    if (((r14) <= (254))) goto L_827B7324;
    r14 = 254;
L_827B7324:
    r11 = (r14 << 1);
    r10 = r22 + (512);
    r27 = r11 + (1);
    r29 = r17 + (724);
    r5 = 0;
    r4 = r27;
    r22 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r22))));
    r3 = r29;
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r14) + (int)(r10))));
    fn_827B6018(r3, r4, r5);
    *(unsigned int *)(((char *)(r17) + (728))) = (unsigned int)(r27);
    r26 = 0;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (20))));
    if (((r25) == (0))) goto L_827B74F0;
    r28 = r20 + (8);
    r24 = r14 + (1);
    goto L_827B7374;
L_827B736C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (300))));
L_827B7374:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r3 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = 0;
    r11 = (unsigned int)((int)r11 * (int)r30);
    ctr = r24;
    r11 = r11 + r26;
    r7 = 0;
    r11 = r11 + r15;
    r8 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r6 = r11;
    r9 = r11;
    r31 = (unsigned int)((int)r24 * (int)r11);
L_827B73AC:
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r9 + r10;
    r9 = r9 + r11;
    *(unsigned char *)(((const char *)(r5) + (int)(r7))) = (unsigned char)(r6);
    r7 = r7 + (1);
    if (--ctr != 0) goto L_827B73AC;
    r9 = 1;
    if (((r14) < (1))) goto L_827B7414;
    ctr = r14;
L_827B73D4:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r9) > (r5))) goto L_827B73E4;
    r8 = r23 + r8;
L_827B73E4:
    r6 = (unsigned int)(*(const unsigned int *)((r29)));
    r7 = r14 - r9;
    r11 = (unsigned int)(*(const unsigned char *)((r8)));
    r6 = r6 + r9;
    r7 = r7 + (1);
    r3 = r11 + r3;
    r7 = (unsigned int)((int)r7 * (int)r11);
    *(unsigned char *)(((const char *)(r6) + (int)(r14))) = (unsigned char)(r11);
    r10 = r7 + r10;
    r9 = r9 + (1);
    if (--ctr != 0) goto L_827B73D4;
    goto L_827B7418;
L_827B7414:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_827B7418:
    r6 = r14;
    r4 = r14;
    if (((r14) <= (r5))) goto L_827B742C;
    r4 = r5;
L_827B742C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r8 = r4 + r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r8 = (unsigned int)((int)r8 * (int)r7);
    r7 = (unsigned int)((int)r7 * (int)r30);
    r8 = r8 + r9;
    r9 = r7 + r9;
    r8 = r8 + r26;
    r9 = r9 + r26;
    r25 = r8 + r15;
    r9 = r9 + r15;
    if (((r16) == (0))) goto L_827B74E0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r30 = r9 - r23;
    ctr = r8;
L_827B746C:
    r9 = (unsigned int)((int)r10 * (int)r22);
    r8 = (r9 >> (r21 & 31));
    r9 = r6 - r14;
    r5 = r10 - r31;
    r9 = r9 + r27;
    if (((r9) < (r27))) goto L_827B7490;
    r9 = r9 - r27;
L_827B7490:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    r7 = r31 - r8;
    if (((r4) >= (r8))) goto L_827B74B0;
    r4 = r4 + (1);
L_827B74B0:
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r11);
    r9 = r11 + r3;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = r6 + (1);
    r10 = r9 + r5;
    r6 = (r6 & r8);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r6))));
    r31 = r8 + r7;
    r3 = r9 - r8;
    if (--ctr != 0) goto L_827B746C;
L_827B74E0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r26 = r26 + (1);
    if (((r26) < (r11))) goto L_827B736C;
L_827B74F0:
    return;
}
