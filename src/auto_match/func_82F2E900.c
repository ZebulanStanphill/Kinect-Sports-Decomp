#include "xdk/vectorintrinsics.h"

void fn_82F2E900(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    if (((r11) == (0))) goto L_82F2EC78;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    if (((r10) == (0))) goto L_82F2EC78;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((r10) == (0))) goto L_82F2EC78;
    r9 = (r10 & 0xFFFFFFFFu);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (14))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    r23 = r11 + (-1);
    r8 = (r9 << 1);
    r7 = (unsigned int)((int)r7 * (int)r9);
    r9 = r9 + r8;
    r8 = r7 + (31);
    r28 = (unsigned int)((int)r23 * (int)r29);
    r30 = (r11 << 8);
    r9 = (r9 << 3);
    r31 = (r8 & 0xFFFFFFE0u);
    r9 = r9 + (31);
    r31 = (unsigned int)((int)r31 >> 3);
    r7 = r7 + (-1);
    r9 = (r9 & 0xFFFFFFE0u);
    r8 = r8 + (-1);
    r26 = (unsigned int)((int)r28 / (int)r11);
    r7 = (r11 & ~r7);
    r8 = (r29 & ~r8);
    r11 = (unsigned int)((int)r9 >> 3);
    r24 = (unsigned int)((int)r30 / (int)r29);
    if (((int)(r26) <= (int)(r5))) goto L_82F2E9B4;
    r26 = r5;
L_82F2E9B4:
    if (((int)(r24) <= (int)(0))) goto L_82F2EC78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    if (((r11) != (0))) goto L_82F2E9D0;
    r27 = 10;
    goto L_82F2E9FC;
L_82F2E9D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    if (((r11) != (31744))) goto L_82F2E9F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    if (((r11) != (992))) goto L_82F2E9F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r27 = 10;
    if (((r11) == (31))) goto L_82F2E9FC;
L_82F2E9F8:
    r27 = 11;
L_82F2E9FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    if (((r11) == (0))) goto L_82F2EA18;
    r11 = r24 + (-256);
    r8 = (unsigned int)((int)r11 >> 1);
    goto L_82F2EA1C;
L_82F2EA18:
    r7 = 0;
L_82F2EA1C:
    r11 = (unsigned int)((int)r24 * (int)r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    r25 = r11 + r7;
    r11 = (unsigned int)((int)r31 * (int)r4);
    r8 = r11 + r8;
    r30 = 0;
    if (((int)(r25) >= (int)(0))) goto L_82F2EABC;
    r7 = r24 - r25;
    r30 = (unsigned int)((int)r7 / (int)r24);
    r6 = r11 + (-1);
    r11 = r30 + r4;
    r7 = (r24 & ~r6);
    if (((int)(r4) >= (int)(r11))) goto L_82F2EAB4;
    r11 = r11 - r4;
    ctr = r11;
L_82F2EA68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r7 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82F2EAB0;
L_82F2EA78:
    r31 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = r7 + (1);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r6 = (r6 << (r27 & 31));
    r10 = r6 + r10;
    r11 = r11 + (1);
    r10 = r10 + r31;
    *(unsigned short *)((r8)) = (unsigned short)(r10);
    r8 = r8 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r7) < (int)(r10))) goto L_82F2EA78;
L_82F2EAB0:
    if (--ctr != 0) goto L_82F2EA68;
L_82F2EAB4:
    r11 = (unsigned int)((int)r30 * (int)r24);
    r25 = r11 + r25;
L_82F2EABC:
    r11 = r30 + r4;
    if (((int)(r11) >= (int)(r26))) goto L_82F2EB74;
    r11 = r26 - r11;
    ctr = r11;
L_82F2EAD0:
    r7 = (r25 & 0xFFu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r6 = 0;
    r4 = (unsigned int)(256 - (int)r7);
    r11 = (unsigned int)((int)r25 >> 8);
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + r31;
    if (((int)(r10) <= (int)(0))) goto L_82F2EB6C;
L_82F2EAF4:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r6 = r6 + (1);
    r22 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r30 = (unsigned int)((int)r10 * (int)r7);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r28 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r29 = (unsigned int)((int)r10 * (int)r7);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r31 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (unsigned int)((int)r10 * (int)r7);
    r31 = (unsigned int)((int)r31 * (int)r4);
    r10 = r10 + r31;
    r28 = (unsigned int)((int)r28 * (int)r4);
    r10 = (r10 >> 8);
    r31 = r29 + r28;
    r29 = (unsigned int)((int)r22 * (int)r4);
    r10 = (r10 << (r27 & 31));
    r31 = (((r31 << 29) | (r31 >> 3)) & 0x1FFFFFE0u);
    r30 = r30 + r29;
    r10 = r10 + r31;
    r31 = (r30 >> 8);
    r11 = r11 + (1);
    r10 = r10 + r31;
    *(unsigned short *)((r8)) = (unsigned short)(r10);
    r8 = r8 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r6) < (int)(r10))) goto L_82F2EAF4;
L_82F2EB6C:
    r25 = r25 + r24;
    if (--ctr != 0) goto L_82F2EAD0;
L_82F2EB74:
    if (((int)(r26) >= (int)(r5))) goto L_82F2EC78;
    r11 = r5 - r26;
    r8 = r8 + (-2);
    ctr = r11;
L_82F2EB88:
    r7 = (unsigned int)((int)r25 >> 8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r11 = (unsigned int)((int)r7 * (int)r9);
    r11 = r11 + r6;
    if (((int)(r7) >= (int)(r23))) goto L_82F2EC30;
    r7 = (r25 & 0xFFu);
    r6 = 0;
    r5 = (unsigned int)(256 - (int)r7);
    if (((int)(r10) <= (int)(0))) goto L_82F2EC70;
L_82F2EBB4:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r6 = r6 + (1);
    r28 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r31 = (unsigned int)((int)r10 * (int)r7);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r29 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r30 = (unsigned int)((int)r4 * (int)r7);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r4 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (unsigned int)((int)r10 * (int)r7);
    r4 = (unsigned int)((int)r4 * (int)r5);
    r10 = r10 + r4;
    r29 = (unsigned int)((int)r29 * (int)r5);
    r10 = (r10 >> 8);
    r4 = r30 + r29;
    r30 = (unsigned int)((int)r28 * (int)r5);
    r10 = (r10 << (r27 & 31));
    r4 = (((r4 << 29) | (r4 >> 3)) & 0x1FFFFFE0u);
    r31 = r31 + r30;
    r10 = r10 + r4;
    r4 = (r31 >> 8);
    r11 = r11 + (1);
    r10 = r10 + r4;
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r10);
    r8 = r8 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r6) < (int)(r10))) goto L_82F2EBB4;
    goto L_82F2EC70;
L_82F2EC30:
    r7 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82F2EC70;
L_82F2EC3C:
    r5 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = r7 + (1);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r10 = (r10 << (r27 & 31));
    r10 = r10 + r4;
    r11 = r11 + (1);
    r6 = r10 + r5;
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r6);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r7) < (int)(r10))) goto L_82F2EC3C;
L_82F2EC70:
    r25 = r25 + r24;
    if (--ctr != 0) goto L_82F2EB88;
L_82F2EC78:
    return;
}
