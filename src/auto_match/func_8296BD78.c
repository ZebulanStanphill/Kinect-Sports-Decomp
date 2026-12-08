#include "xdk/vectorintrinsics.h"

extern int fn_829632F0();
extern int fn_829633B8();
extern unsigned int fn_829636A8();
extern int fn_829646C8();
extern int fn_82966400();
extern int fn_8296BCB0();

void fn_8296BD78(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r22 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r3 = r4;
    r31 = r4;
    r15 = (r11 / r18);
    r3 = (unsigned int)fn_829633B8(r3);
    if (((r3) == (0))) goto L_8296BE60;
    r29 = 0;
    if (((r18) == (0))) goto L_8296C2CC;
    r28 = 0;
    r17 = -1;
L_8296BDC0:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 1;
    r6 = r17;
    r4 = (r4 & 0xFFF00000u) | ((r11) & 0x000FFFFFu);
    r5 = r17;
    r3 = r22;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_8296C070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    r10 = (r3 << 2);
    r4 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r11 = 0;
    if (((r15) == (0))) goto L_8296BE3C;
    ctr = r15;
    r10 = 0;
L_8296BE10:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)((int)r11 * (int)r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r9 = r9 + r29;
    r11 = r11 + (1);
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((const char *)(r10) + (int)(r7))) = (unsigned int)(r9);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8296BE10;
L_8296BE3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r28 = r28 + (4);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    if (((r29) < (r18))) goto L_8296BDC0;
    goto L_8296C2CC;
L_8296BE60:
    r16 = r18;
    r17 = -1;
    r26 = 0;
    if (((r29) == (r18))) goto L_8296BFFC;
    r27 = 0;
L_8296BE74:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r27))));
    if (((r11) == (-1))) goto L_8296BFEC;
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000040u);
    if (((r11) == (0))) goto L_8296BFEC;
    r30 = 0;
    if (((r26) >= (r18))) goto L_8296BEF8;
    r7 = r27;
    r6 = r18 - r26;
L_8296BEC0:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r7))));
    if (((r11) == (-1))) goto L_8296BEEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r22;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r3 = (unsigned int)fn_82966400(r3, r4, r5);
    if (((r3) == (0))) goto L_8296BEEC;
    r30 = r30 + (1);
L_8296BEEC:
    r6 = r6 + (-1);
    r7 = r7 + (4);
    if (((r6) != (0))) goto L_8296BEC0;
L_8296BEF8:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r17;
    r5 = r17;
    r4 = (r4 & 0xFFF00000u) | ((r30) & 0x000FFFFFu);
    r3 = r22;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_8296C070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    r10 = (r3 << 2);
    r4 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = 0;
    r29 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    if (((r26) >= (r18))) goto L_8296BFEC;
    r6 = r27;
    r28 = 0;
L_8296BF50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    if (((r5) == (-1))) goto L_8296BFDC;
    r3 = r22;
    r3 = (unsigned int)fn_82966400(r3, r4, r5);
    if (((r3) == (0))) goto L_8296BFDC;
    r11 = 0;
    if (((r15) == (0))) goto L_8296BFB8;
    ctr = r15;
L_8296BF80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)((int)r11 * (int)r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r10 + r29;
    r10 = (unsigned int)((int)r11 * (int)r9);
    r9 = (r3 << 2);
    r10 = r10 + r7;
    r11 = r11 + (1);
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((const char *)(r10) + (int)(r5))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_8296BF80;
L_8296BFB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r16 = r16 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r7 = r7 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    *(unsigned int *)(((const char *)(r10) + (int)(r28))) = (unsigned int)(r11);
    r28 = r28 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((const char *)(r11) + (int)(r6))) = (unsigned int)(r17);
L_8296BFDC:
    r29 = r29 + (1);
    r6 = r6 + (4);
    if (((r29) < (r18))) goto L_8296BF50;
L_8296BFEC:
    r26 = r26 + (1);
    r27 = r27 + (4);
    if (((r26) < (r18))) goto L_8296BE74;
L_8296BFFC:
    r3 = r31;
    r3 = (unsigned int)fn_829636A8(r3);
    r21 = r3;
    r20 = 1;
    r19 = 1;
    if (((r21) != (0))) goto L_8296C2C4;
    r9 = 0;
    if (((r18) == (0))) goto L_8296C2C4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = 0;
L_8296C028:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    if (((r10) == (-1))) goto L_8296C05C;
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00001000u);
    if (((r10) != (0))) goto L_8296C07C;
L_8296C05C:
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r18))) goto L_8296C028;
    goto L_8296C2C4;
L_8296C070:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8296C2D0;
L_8296C07C:
    r21 = 1;
    goto L_8296C2C4;
L_8296C084:
    if (((r16) > (4))) goto L_8296C09C;
    if (((r21) != (0))) goto L_8296C09C;
    r20 = 0;
    r19 = 0;
L_8296C09C:
    r25 = 0;
    r23 = 0;
    r27 = 0;
    if (((r18) == (0))) goto L_8296C2CC;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r26 = 0;
L_8296C0B8:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r26))));
    if (((r11) == (-1))) goto L_8296C16C;
    r28 = 0;
    r29 = 0;
    r30 = 0;
L_8296C0D0:
    if (((r28) >= (4))) goto L_8296C15C;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r30))));
    if (((r11) == (-1))) goto L_8296C14C;
    if (((r20) == (0))) goto L_8296C124;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    if (((r10) == (r11))) goto L_8296C124;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (r11 << 2);
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_8296C14C;
L_8296C124:
    if (((r19) == (0))) goto L_8296C148;
    r6 = r29;
    r5 = r27;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_8296BCB0(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_8296C14C;
L_8296C148:
    r28 = r28 + (1);
L_8296C14C:
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((r29) < (r18))) goto L_8296C0D0;
L_8296C15C:
    if (((r25) >= (r28))) goto L_8296C16C;
    r25 = r28;
    r23 = r27;
L_8296C16C:
    r27 = r27 + (1);
    r26 = r26 + (4);
    if (((r27) < (r18))) goto L_8296C0B8;
    if (((r25) == (0))) goto L_8296C2CC;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r17;
    r5 = r17;
    r4 = (r4 & 0xFFF00000u) | ((r25) & 0x000FFFFFu);
    r3 = r22;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_8296C070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    r10 = (r3 << 2);
    r4 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r23 << 2);
    r28 = 0;
    r27 = 0;
    r29 = 0;
    r26 = 0;
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_8296C1D8:
    if (((r26) >= (16))) goto L_8296C2C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((r11) == (-1))) goto L_8296C2B4;
    if (((r20) == (0))) goto L_8296C224;
    if (((r25) == (r11))) goto L_8296C224;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (r11 << 2);
    r9 = (r25 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_8296C2B4;
L_8296C224:
    if (((r19) == (0))) goto L_8296C248;
    r6 = r27;
    r5 = r23;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_8296BCB0(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_8296C2B4;
L_8296C248:
    r11 = 0;
    if (((r15) == (0))) goto L_8296C290;
    ctr = r15;
L_8296C258:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)((int)r11 * (int)r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = r10 + r27;
    r10 = (unsigned int)((int)r9 * (int)r11);
    r9 = (r6 << 2);
    r10 = r10 + r28;
    r11 = r11 + (1);
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((const char *)(r10) + (int)(r7))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_8296C258;
L_8296C290:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r16 = r16 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r28 = r28 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((const char *)(r10) + (int)(r26))) = (unsigned int)(r11);
    r26 = r26 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r17);
L_8296C2B4:
    r27 = r27 + (1);
    r29 = r29 + (4);
    if (((r27) < (r18))) goto L_8296C1D8;
L_8296C2C4:
    if (((r16) != (0))) goto L_8296C084;
L_8296C2CC:
    r3 = 0;
L_8296C2D0:
    return;
}
