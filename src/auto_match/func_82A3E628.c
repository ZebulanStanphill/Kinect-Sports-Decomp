#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82089660[];

void fn_82A3E628(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r28 = r4 + r5;
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11016))));
    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r3;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (11956))));
    r26 = r3 + (11956);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11952))));
    r25 = r3 + (11952);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11012))));
    r24 = r3 + (11012);
    r18 = r3 + (3644);
    r17 = r3 + (9020);
    r16 = r3 + (24);
    r15 = r3 + (2072);
    r20 = r3 + (2584);
    r19 = r3 + (3256);
    r23 = r3 + (3508);
    r22 = r3 + (3636);
    r27 = r3 + (12);
    if (((int)(r4) >= (int)(r28))) goto L_82A3EA28;
    r9 = (unsigned int)&lbl_82089660;
    r21 = 16;
    r9 = (unsigned int)&lbl_82089660;
    v11 = *(const __vector4 *)(r9);
L_82A3E694:
    r9 = (((r10 << 11) | (r10 >> 21)) & 0x000007FEu);
    r7 = (unsigned int)(*(const short *)(((const char *)(r9) + (int)(r16))));
    if (((int)(r7) >= (int)(0))) goto L_82A3E6D4;
    r9 = 0x00200000u;
L_82A3E6A8:
    r6 = (r9 & r10);
    r7 = (r7 << 1);
    r9 = (r9 >> 1);
    r6 = (r6 >> 5);
    r6 = r6 ^ 0x1u;
    r7 = r6 - r7;
    r7 = (r7 << 1);
    r7 = (unsigned int)(*(const short *)(((const char *)(r7) + (int)(r18))));
    if (((int)(r7) < (int)(0))) goto L_82A3E6A8;
L_82A3E6D4:
    if (((r30) >= (r14))) goto L_82A3EA48;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r20))));
    r8 = r8 - r9;
    r10 = (r10 << (r9 & 31));
    r8 = (unsigned int)(signed char)r8;
    r9 = r8;
    if (((int)(r9) > (int)(0))) goto L_82A3E71C;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r6 = (unsigned int)(-(int)r9);
    r5 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r9 + (16);
    r30 = r30 + (2);
    r5 = (r8 | r5);
    r8 = (unsigned int)(signed char)r9;
    r9 = (r5 << (r6 & 31));
    r10 = (r9 | r10);
L_82A3E71C:
    r6 = r7 + (-256);
    if (((int)(r6) >= (int)(0))) goto L_82A3E730;
    *(unsigned char *)(((const char *)(r29) + (int)(r4))) = (unsigned char)(r6);
    r4 = r4 + (1);
    goto L_82A3EA20;
L_82A3E730:
    r5 = (r6 & 0x7u);
    if (((r5) != (7))) goto L_82A3E7C0;
    r9 = (((r10 << 9) | (r10 >> 23)) & 0x000001FEu);
    r9 = (unsigned int)(*(const short *)(((const char *)(r9) + (int)(r15))));
    if (((int)(r9) >= (int)(0))) goto L_82A3E77C;
    r7 = 0x00800000u;
L_82A3E750:
    r5 = (r7 & r10);
    r9 = (r9 << 1);
    r7 = (r7 >> 1);
    r5 = (r5 >> 5);
    r5 = r5 ^ 0x1u;
    r9 = r5 - r9;
    r9 = (r9 << 1);
    r9 = (unsigned int)(*(const short *)(((const char *)(r9) + (int)(r17))));
    if (((int)(r9) < (int)(0))) goto L_82A3E750;
L_82A3E77C:
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r19))));
    r8 = r8 - r7;
    r10 = (r10 << (r7 & 31));
    r8 = (unsigned int)(signed char)r8;
    r7 = r8;
    if (((int)(r7) > (int)(0))) goto L_82A3E7BC;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r5 = (unsigned int)(-(int)r7);
    r3 = (unsigned int)(*(const unsigned char *)((r30)));
    r7 = r7 + (16);
    r30 = r30 + (2);
    r3 = (r8 | r3);
    r8 = (unsigned int)(signed char)r7;
    r7 = (r3 << (r5 & 31));
    r10 = (r7 | r10);
L_82A3E7BC:
    r5 = r9 + (7);
L_82A3E7C0:
    r9 = (unsigned int)((int)r6 >> 3);
    r6 = (unsigned int)(signed char)r9;
    if (((int)(r6) <= (int)(2))) goto L_82A3E93C;
    r9 = r6 + r11;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (12004))));
    if (((r7) < (3))) goto L_82A3E8B4;
    r7 = r7 + (-3);
    if (((r7) == (0))) goto L_82A3E844;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (12004))));
    r8 = (unsigned int)(signed char)r8;
    r7 = (unsigned int)(signed char)r9;
    r3 = r9 + (-3);
    r8 = r8 - r7;
    r7 = (unsigned int)(35 - (int)r9);
    r8 = r8 + (3);
    r7 = (r10 >> (r7 & 31));
    r8 = (unsigned int)(signed char)r8;
    r10 = (r10 << (r3 & 31));
    r9 = r8;
    if (((int)(r9) > (int)(0))) goto L_82A3E848;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = (unsigned int)(-(int)r9);
    r31 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r9 + (16);
    r30 = r30 + (2);
    r31 = (r8 | r31);
    r8 = (unsigned int)(signed char)r9;
    r9 = (r31 << (r3 & 31));
    r10 = (r9 | r10);
    goto L_82A3E848;
L_82A3E844:
    r7 = 0;
L_82A3E848:
    r3 = (r10 >> 25);
    r9 = (r7 << 3);
    r7 = r6 + (3014);
    r31 = r8;
    r8 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r23))));
    r7 = (unsigned int)(signed char)r7;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r6 = r8 + r9;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r22))));
    r8 = r31 - r9;
    r10 = (r10 << (r9 & 31));
    r8 = (unsigned int)(signed char)r8;
    r9 = r8;
    if (((int)(r9) > (int)(0))) goto L_82A3E8AC;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = (unsigned int)(-(int)r9);
    r31 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r9 + (16);
    r30 = r30 + (2);
    r31 = (r8 | r31);
    r8 = (unsigned int)(signed char)r9;
    r9 = (r31 << (r3 & 31));
    r10 = (r9 | r10);
L_82A3E8AC:
    r9 = r6 + r7;
    goto L_82A3E928;
L_82A3E8B4:
    if (((r7) == (0))) goto L_82A3E91C;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (12004))));
    r3 = r9;
    r9 = r8 - r9;
    r7 = (unsigned int)(32 - (int)r3);
    r8 = (unsigned int)(signed char)r9;
    r7 = (r10 >> (r7 & 31));
    r9 = r8;
    r10 = (r10 << (r3 & 31));
    if (((int)(r9) > (int)(0))) goto L_82A3E908;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = (unsigned int)(-(int)r9);
    r31 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r9 + (16);
    r30 = r30 + (2);
    r31 = (r8 | r31);
    r8 = (unsigned int)(signed char)r9;
    r9 = (r31 << (r3 & 31));
    r10 = (r9 | r10);
L_82A3E908:
    r9 = r6 + (3014);
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = r9 + r7;
    goto L_82A3E928;
L_82A3E91C:
    r9 = r6 + (3014);
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
L_82A3E928:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r6);
    goto L_82A3E94C;
L_82A3E93C:
    r7 = (r6 << 2);
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r27))));
    *(unsigned int *)(((const char *)(r7) + (int)(r27))) = (unsigned int)(r6);
L_82A3E94C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = r4 - r9;
    *(unsigned int *)((r27)) = (unsigned int)(r9);
    r9 = r5 + (2);
    r7 = (r6 & r7);
    r6 = r4 - r7;
    if (((r6) >= (r9))) goto L_82A3E994;
    if (((r6) >= (16))) goto L_82A3E994;
    r7 = r7 + r29;
    r7 = r7 + (-1);
L_82A3E97C:
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (1))));
    r7 = (unsigned int)(((char *)(r7) + (1)));
    r9 = r9 + (-1);
    *(unsigned char *)(((const char *)(r29) + (int)(r4))) = (unsigned char)(r6);
    r4 = r4 + (1);
    if (((int)(r9) > (int)(0))) goto L_82A3E97C;
    goto L_82A3EA20;
L_82A3E994:
    if (((int)(r9) <= (int)(16))) goto L_82A3E9E4;
    r6 = r9 + (-17);
    r31 = r29 + r4;
    r6 = (r6 >> 4);
    r3 = r7 + r29;
    r5 = r6 + (1);
    r6 = (r5 << 4);
    r4 = r6 + r4;
    ctr = r5;
    r9 = r9 - r6;
    r7 = r6 + r7;
L_82A3E9C4:
    v63 = __lvlx((const void *)(r3), (int)(0));
    v62 = __lvrx((const void *)(r21), (int)(r3));
    r3 = r3 + (16);
    v63 = __vor(v63, v62);
    __stvlx(v63, (void *)(r31), (int)(0));
    __stvrx(v63, (void *)(r31), (int)(r21));
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82A3E9C4;
L_82A3E9E4:
    v63 = __lvlx((const void *)(r7), (int)(r29));
    r6 = r29 + r4;
    r7 = r7 + r29;
    v62 = __lvlx((const void *)(r29), (int)(r4));
    r5 = -1;
    v61 = __lvrx((const void *)(r21), (int)(r6));
    v60 = __lvrx((const void *)(r21), (int)(r7));
    v0 = __vor(v62, v61);
    v12 = __lvsr((const void *)(r9), (int)(-1));
    v13 = __vor(v63, v60);
    v12 = __vsel(v0, v13, v12);
    __stvlx(v12, (void *)(r29), (int)(r4));
    r4 = r9 + r4;
    __stvrx(v12, (void *)(r6), (int)(r21));
L_82A3EA20:
    if (((int)(r4) < (int)(r28))) goto L_82A3E694;
L_82A3EA28:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = r4 - r28;
    *(unsigned char *)((r26)) = (unsigned char)(r8);
    r9 = (r9 & r4);
    *(unsigned int *)((r25)) = (unsigned int)(r10);
    *(unsigned int *)((r24)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (11960))) = (unsigned int)(r9);
L_82A3EA44:
    return;
L_82A3EA48:
    r3 = -1;
    goto L_82A3EA44;
}
