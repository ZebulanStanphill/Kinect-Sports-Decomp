#include "xdk/vectorintrinsics.h"

extern int fn_82963400();
extern int fn_829698F8();
extern int fn_8296D7F0();

void fn_8296EDE0(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r18 = r3;
    r17 = 0;
    r11 = 0;
    if (((r10) <= (0))) goto L_8296EE28;
    r10 = 0;
L_8296EE08:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (48))) = (unsigned int)(r11);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    if (((r11) < (r9))) goto L_8296EE08;
L_8296EE28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    r16 = 0;
    if (((r11) <= (0))) goto L_8296F428;
    r26 = -1;
L_8296EE3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (24))));
    r10 = (r16 << 2);
    r9 = 0x10000000u;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r11 & 0xF0000000u);
    if (((r10) < (r9))) goto L_8296F410;
    r9 = 0x40000000u;
    if (((r10) > (r9))) goto L_8296F410;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = (r11 & 0xFFFFFu);
    r3 = r30;
    r20 = (r10 / r28);
    r3 = (unsigned int)fn_82963400(r3);
    r21 = r3;
    r22 = r28;
    r27 = 1;
    if (((r28) <= (1))) goto L_8296F410;
    r19 = (r28 << 2);
    r31 = 4;
    r24 = r19 + (4);
L_8296EEA0:
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r31))));
    r11 = (r5 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 & 0x1020u;
    if (((r11) != (0))) goto L_8296F318;
    r4 = 0;
    if (((r27) == (0))) goto L_8296F318;
    r3 = 0;
    r29 = r19;
L_8296EEE8:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r3))));
    if (((r11) == (-1))) goto L_8296F2E4;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 & 0x1020u;
    if (((r11) != (0))) goto L_8296F2E4;
    if (((r20) != (1))) goto L_8296EF6C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r10))));
    if (((r11) == (-1))) goto L_8296EF40;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296EF44;
L_8296EF40:
    r9 = r26;
L_8296EF44:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    if (((r11) == (-1))) goto L_8296EF60;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296EF64;
L_8296EF60:
    r11 = r26;
L_8296EF64:
    if (((r9) == (r11))) goto L_8296F2FC;
L_8296EF6C:
    if (((r20) != (2))) goto L_8296F098;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r9))));
    if (((r8) == (-1))) goto L_8296EF94;
    r11 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296EF98;
L_8296EF94:
    r10 = r26;
L_8296EF98:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    if (((r7) == (-1))) goto L_8296EFB4;
    r11 = (r7 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296EFB8;
L_8296EFB4:
    r11 = r26;
L_8296EFB8:
    if (((r10) != (r11))) goto L_8296F008;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r9))));
    if (((r11) == (-1))) goto L_8296EFDC;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296EFE0;
L_8296EFDC:
    r10 = r26;
L_8296EFE0:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r9))));
    if (((r11) == (-1))) goto L_8296EFFC;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F000;
L_8296EFFC:
    r11 = r26;
L_8296F000:
    if (((r10) == (r11))) goto L_8296F2FC;
L_8296F008:
    if (((r21) == (0))) goto L_8296F2E4;
    if (((r8) == (-1))) goto L_8296F028;
    r11 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F02C;
L_8296F028:
    r10 = r26;
L_8296F02C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r9))));
    if (((r11) == (-1))) goto L_8296F048;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F04C;
L_8296F048:
    r11 = r26;
L_8296F04C:
    if (((r10) != (r11))) goto L_8296F2E4;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r9))));
    if (((r11) == (-1))) goto L_8296F070;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F074;
L_8296F070:
    r10 = r26;
L_8296F074:
    if (((r7) == (-1))) goto L_8296F08C;
    r11 = (r7 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F090;
L_8296F08C:
    r11 = r26;
L_8296F090:
    if (((r10) == (r11))) goto L_8296F2FC;
L_8296F098:
    if (((r20) != (3))) goto L_8296F190;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F0C0;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F0C4;
L_8296F0C0:
    r10 = r26;
L_8296F0C4:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F0E0;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F0E4;
L_8296F0E0:
    r11 = r26;
L_8296F0E4:
    if (((r10) != (r11))) goto L_8296F2E4;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F108;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F10C;
L_8296F108:
    r10 = r26;
L_8296F10C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F128;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F12C;
L_8296F128:
    r11 = r26;
L_8296F12C:
    if (((r10) != (r11))) goto L_8296F2E4;
    r10 = (r28 << 1);
    r11 = r10 + r27;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F15C;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F160;
L_8296F15C:
    r9 = r26;
L_8296F160:
    r11 = r10 + r4;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F184;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F188;
L_8296F184:
    r11 = r26;
L_8296F188:
    if (((r9) == (r11))) goto L_8296F2FC;
L_8296F190:
    if (((r20) != (4))) goto L_8296F2E4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F1B8;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F1BC;
L_8296F1B8:
    r10 = r26;
L_8296F1BC:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F1D8;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F1DC;
L_8296F1D8:
    r11 = r26;
L_8296F1DC:
    if (((r10) != (r11))) goto L_8296F2E4;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F200;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F204;
L_8296F200:
    r10 = r26;
L_8296F204:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F220;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F224;
L_8296F220:
    r11 = r26;
L_8296F224:
    if (((r10) != (r11))) goto L_8296F2E4;
    r10 = (r28 << 1);
    r11 = r10 + r27;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F254;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F258;
L_8296F254:
    r9 = r26;
L_8296F258:
    r11 = r10 + r4;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F27C;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F280;
L_8296F27C:
    r11 = r26;
L_8296F280:
    if (((r9) != (r11))) goto L_8296F2E4;
    r10 = (unsigned int)((int)r28 * (3));
    r11 = r10 + r27;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F2B0;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F2B4;
L_8296F2B0:
    r9 = r26;
L_8296F2B4:
    r11 = r10 + r4;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (-1))) goto L_8296F2D8;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_8296F2DC;
L_8296F2D8:
    r11 = r26;
L_8296F2DC:
    if (((r9) == (r11))) goto L_8296F2FC;
L_8296F2E4:
    r4 = r4 + (1);
    r3 = r3 + (4);
    r29 = r29 + (4);
    if (((r4) < (r27))) goto L_8296EEE8;
    goto L_8296F318;
L_8296F2FC:
    r11 = (r4 << 2);
    r3 = r18;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    r3 = (unsigned int)fn_829698F8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r22 = r22 + (-1);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r26);
L_8296F318:
    r27 = r27 + (1);
    r24 = r24 + (4);
    r31 = r31 + (4);
    if (((r27) < (r28))) goto L_8296EEA0;
    if (((r22) >= (r28))) goto L_8296F410;
    if (((r28) == (0))) goto L_8296F39C;
    r9 = 0;
    r8 = 0;
    r7 = r28;
L_8296F348:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r10) == (-1))) goto L_8296F390;
    r10 = (r10 & 0xFFFFFFFFu);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r10);
    if (((r20) == (0))) goto L_8296F38C;
    ctr = r20;
    r10 = r8;
    r11 = r9;
L_8296F374:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = r11 + r19;
    *(unsigned int *)(((const char *)(r10) + (int)(r6))) = (unsigned int)(r5);
    r10 = r10 + r19;
    if (--ctr != 0) goto L_8296F374;
L_8296F38C:
    r8 = r8 + (4);
L_8296F390:
    r7 = r7 + (-1);
    r9 = r9 + (4);
    if (((r7) != (0))) goto L_8296F348;
L_8296F39C:
    if (((r20) <= (1))) goto L_8296F3F4;
    r9 = r22;
    r10 = r28;
    r8 = r20 + (-1);
L_8296F3B0:
    r11 = 0;
    if (((r22) == (0))) goto L_8296F3E4;
    ctr = r22;
L_8296F3C0:
    r7 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = r9 + r11;
    r7 = (r7 << 2);
    r5 = (r5 << 2);
    r11 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r7);
    if (--ctr != 0) goto L_8296F3C0;
L_8296F3E4:
    r8 = r8 + (-1);
    r10 = r10 + r28;
    r9 = r9 + r22;
    if (((r8) != (0))) goto L_8296F3B0;
L_8296F3F4:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r22 * (int)r20);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    r11 = (r11 & 0xFFF00000u) | ((r22) & 0x000FFFFFu);
    r17 = 1;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_8296F410:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    r16 = r16 + (1);
    if (((r16) < (r11))) goto L_8296EE3C;
    if (((r17) != (0))) goto L_8296F430;
L_8296F428:
    r3 = 1;
    goto L_8296F43C;
L_8296F430:
    r3 = r18;
    r3 = (unsigned int)fn_8296D7F0(r3, r4, r5);
    r3 = 0;
L_8296F43C:
    return;
}
