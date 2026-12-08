#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82089660[];

void fn_82A3DEC8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r28 = r4 + r5;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11016))));
    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r3;
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (11956))));
    r26 = r3 + (11956);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11952))));
    r25 = r3 + (11952);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11012))));
    r24 = r3 + (11012);
    r20 = r3 + (3644);
    r19 = r3 + (9020);
    r18 = r3 + (24);
    r17 = r3 + (2072);
    r22 = r3 + (2584);
    r21 = r3 + (3256);
    r27 = r3 + (12);
    if (((int)(r4) >= (int)(r28))) goto L_82A3E218;
    r10 = (unsigned int)&lbl_82089660;
    r23 = 16;
    r10 = (unsigned int)&lbl_82089660;
    v11 = *(const __vector4 *)(r10);
L_82A3DF2C:
    r10 = (((r8 << 11) | (r8 >> 21)) & 0x000007FEu);
    r9 = (unsigned int)(*(const short *)(((const char *)(r10) + (int)(r18))));
    if (((int)(r9) >= (int)(0))) goto L_82A3DF6C;
    r10 = 0x00200000u;
L_82A3DF40:
    r7 = (r10 & r8);
    r9 = (r9 << 1);
    r10 = (r10 >> 1);
    r7 = (r7 >> 5);
    r7 = r7 ^ 0x1u;
    r9 = r7 - r9;
    r9 = (r9 << 1);
    r9 = (unsigned int)(*(const short *)(((const char *)(r9) + (int)(r20))));
    if (((int)(r9) < (int)(0))) goto L_82A3DF40;
L_82A3DF6C:
    if (((r30) >= (r16))) goto L_82A3E238;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r22))));
    r7 = r31 - r10;
    r8 = (r8 << (r10 & 31));
    r31 = (unsigned int)(signed char)r7;
    r10 = r31;
    if (((int)(r10) > (int)(0))) goto L_82A3DFB4;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r6 = (unsigned int)(-(int)r10);
    r5 = (unsigned int)(*(const unsigned char *)((r30)));
    r10 = r10 + (16);
    r31 = (unsigned int)(signed char)r10;
    r7 = (r7 | r5);
    r30 = r30 + (2);
    r10 = (r7 << (r6 & 31));
    r8 = (r10 | r8);
L_82A3DFB4:
    r7 = r9 + (-256);
    if (((int)(r7) >= (int)(0))) goto L_82A3DFC8;
    *(unsigned char *)(((const char *)(r29) + (int)(r4))) = (unsigned char)(r7);
    r4 = r4 + (1);
    goto L_82A3E210;
L_82A3DFC8:
    r6 = (r7 & 0x7u);
    if (((r6) != (7))) goto L_82A3E058;
    r10 = (((r8 << 9) | (r8 >> 23)) & 0x000001FEu);
    r10 = (unsigned int)(*(const short *)(((const char *)(r10) + (int)(r17))));
    if (((int)(r10) >= (int)(0))) goto L_82A3E014;
    r9 = 0x00800000u;
L_82A3DFE8:
    r6 = (r9 & r8);
    r10 = (r10 << 1);
    r9 = (r9 >> 1);
    r6 = (r6 >> 5);
    r6 = r6 ^ 0x1u;
    r10 = r6 - r10;
    r10 = (r10 << 1);
    r10 = (unsigned int)(*(const short *)(((const char *)(r10) + (int)(r19))));
    if (((int)(r10) < (int)(0))) goto L_82A3DFE8;
L_82A3E014:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r21))));
    r6 = r31 - r9;
    r8 = (r8 << (r9 & 31));
    r31 = (unsigned int)(signed char)r6;
    r9 = r31;
    if (((int)(r9) > (int)(0))) goto L_82A3E054;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r5 = (unsigned int)(-(int)r9);
    r3 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r9 + (16);
    r31 = (unsigned int)(signed char)r9;
    r6 = (r6 | r3);
    r30 = r30 + (2);
    r9 = (r6 << (r5 & 31));
    r8 = (r9 | r8);
L_82A3E054:
    r6 = r10 + (7);
L_82A3E058:
    r10 = (unsigned int)((int)r7 >> 3);
    r9 = (unsigned int)(signed char)r10;
    if (((int)(r9) <= (int)(2))) goto L_82A3E11C;
    if (((int)(r9) <= (int)(3))) goto L_82A3E104;
    r10 = r9 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (12004))));
    r3 = r10;
    r10 = r31 - r10;
    r7 = (unsigned int)(32 - (int)r3);
    r31 = (unsigned int)(signed char)r10;
    r7 = (r8 >> (r7 & 31));
    r10 = r31;
    r8 = (r8 << (r3 & 31));
    if (((int)(r10) > (int)(0))) goto L_82A3E0F0;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = r10 + (16);
    r14 = (unsigned int)(-(int)r10);
    r15 = (unsigned int)(*(const unsigned char *)((r30)));
    r31 = (unsigned int)(signed char)r3;
    r5 = (r10 | r15);
    r10 = r31;
    r5 = (r5 << (r14 & 31));
    r8 = (r5 | r8);
    r30 = r30 + (2);
    if (((int)(r10) > (int)(0))) goto L_82A3E0F0;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = (unsigned int)(-(int)r10);
    r31 = (unsigned int)(*(const unsigned char *)((r30)));
    r10 = r10 + (16);
    r30 = r30 + (2);
    r5 = (r5 | r31);
    r31 = (unsigned int)(signed char)r10;
    r10 = (r5 << (r3 & 31));
    r8 = (r10 | r8);
L_82A3E0F0:
    r10 = r9 + (3014);
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r10 + r7;
    goto L_82A3E108;
L_82A3E104:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12068))));
L_82A3E108:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r7);
    goto L_82A3E134;
L_82A3E11C:
    r10 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    if (((r9) == (0))) goto L_82A3E138;
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((const char *)(r10) + (int)(r27))) = (unsigned int)(r7);
L_82A3E134:
    *(unsigned int *)((r27)) = (unsigned int)(r9);
L_82A3E138:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r4 - r9;
    r10 = r6 + (2);
    r9 = (r9 & r7);
    r7 = r10;
    if (((r10) < (16))) goto L_82A3E158;
    r7 = r23;
L_82A3E158:
    r6 = r4 - r9;
    if (((r6) >= (r7))) goto L_82A3E184;
    r9 = r9 + r29;
    r9 = r9 + (-1);
L_82A3E16C:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(((char *)(r9) + (1)));
    r10 = r10 + (-1);
    *(unsigned char *)(((const char *)(r29) + (int)(r4))) = (unsigned char)(r7);
    r4 = r4 + (1);
    if (((int)(r10) > (int)(0))) goto L_82A3E16C;
    goto L_82A3E210;
L_82A3E184:
    if (((int)(r10) <= (int)(16))) goto L_82A3E1D4;
    r7 = r10 + (-17);
    r3 = r29 + r4;
    r7 = (r7 >> 4);
    r5 = r9 + r29;
    r6 = r7 + (1);
    r7 = (r6 << 4);
    r4 = r7 + r4;
    ctr = r6;
    r10 = r10 - r7;
    r9 = r7 + r9;
L_82A3E1B4:
    v63 = __lvlx((const void *)(r5), (int)(0));
    v62 = __lvrx((const void *)(r23), (int)(r5));
    r5 = r5 + (16);
    v63 = __vor(v63, v62);
    __stvlx(v63, (void *)(r3), (int)(0));
    __stvrx(v63, (void *)(r3), (int)(r23));
    r3 = r3 + (16);
    if (--ctr != 0) goto L_82A3E1B4;
L_82A3E1D4:
    v63 = __lvlx((const void *)(r9), (int)(r29));
    r7 = r29 + r4;
    r9 = r9 + r29;
    v62 = __lvlx((const void *)(r29), (int)(r4));
    r6 = -1;
    v61 = __lvrx((const void *)(r23), (int)(r7));
    v60 = __lvrx((const void *)(r23), (int)(r9));
    v0 = __vor(v62, v61);
    v12 = __lvsr((const void *)(r10), (int)(-1));
    v13 = __vor(v63, v60);
    v12 = __vsel(v0, v13, v12);
    __stvlx(v12, (void *)(r29), (int)(r4));
    r4 = r10 + r4;
    __stvrx(v12, (void *)(r7), (int)(r23));
L_82A3E210:
    if (((int)(r4) < (int)(r28))) goto L_82A3DF2C;
L_82A3E218:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = r4 - r28;
    *(unsigned char *)((r26)) = (unsigned char)(r31);
    r10 = (r10 & r4);
    *(unsigned int *)((r25)) = (unsigned int)(r8);
    *(unsigned int *)((r24)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (11960))) = (unsigned int)(r10);
L_82A3E234:
    return;
L_82A3E238:
    r3 = -1;
    goto L_82A3E234;
}
