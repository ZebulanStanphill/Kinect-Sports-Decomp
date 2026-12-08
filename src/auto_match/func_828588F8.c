#include "xdk/vectorintrinsics.h"

extern void fn_82639380();
extern void fn_82639528();
extern void fn_826397C8();
extern int fn_8263CBB0();

void fn_828588F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r26 = r4 + (4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (10))));
    r9 = 1;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r31 = r3;
    r21 = r6;
    r28 = r26 + (8);
    r29 = (unsigned int)((unsigned __int64)r9 << 63);
    r20 = r10 + r5;
    if (((int)(r11) <= (int)(0))) goto L_828589D8;
    r22 = r11;
L_82858938:
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (4))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (6))));
    r11 = r25 + (3);
    r23 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r31))));
    if (((r11) == (r24))) goto L_828589A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r24 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r27) <= (int)(0))) goto L_8285899C;
L_82858970:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r27 + (-1);
    r30 = r30 + (8);
    if (((r27) != (0))) goto L_82858970;
L_8285899C:
    *(unsigned int *)(((const char *)(r23) + (int)(r31))) = (unsigned int)(r24);
L_828589A0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r25 + (32);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r25;
    r10 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r9 << 2);
    r6 = (unsigned int)((unsigned __int64)r29 >> (r10 & 63));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (256))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r22 = r22 + (-1);
    r28 = r28 + (8);
    if (((r22) != (0))) goto L_82858938;
L_828589D8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (4))));
    if (((int)(r11) <= (int)(0))) goto L_82858B80;
    r30 = r28 + (4);
    r25 = r11;
L_828589EC:
    r28 = (unsigned int)(*(const unsigned short *)((r30)));
    r27 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (2))));
    r11 = r28 + (3);
    r26 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r31))));
    if (((r11) == (r27))) goto L_82858B28;
    r9 = (r27 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r28 + (48);
    r8 = r28 + (32);
    r10 = (unsigned int)((int)r10 * (24));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r21))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r24 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (r8 & 0xFFFFFFFFu);
    r9 = (unsigned int)((unsigned __int64)r29 >> (r9 & 63));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r7 = (r7 & 0xFFFFE3FFu) | ((((r8 << 10) | (r8 >> 22))) & 0x00001C00u);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = (r9 | r10);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r10 = (unsigned int)(*(const unsigned short *)((r30)));
    r8 = r10 + (48);
    r7 = r10 + (32);
    r10 = (unsigned int)((int)r8 * (24));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = (r8 & 0xFFFF1FFFu) | ((((r9 << 13) | (r9 >> 19))) & 0x0000E000u);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r8);
    r10 = (r7 & 0xFFFFFFFFu);
    r10 = (unsigned int)((unsigned __int64)r29 >> (r10 & 63));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = (r10 | r9);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r10 = (unsigned int)(*(const unsigned short *)((r30)));
    r8 = r10 + (48);
    r7 = r10 + (32);
    r10 = (unsigned int)((int)r8 * (24));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = (r8 & 0xFFF8FFFFu) | ((((r9 << 16) | (r9 >> 16))) & 0x00070000u);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r8);
    r10 = (r7 & 0xFFFFFFFFu);
    r10 = (unsigned int)((unsigned __int64)r29 >> (r10 & 63));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = (r10 | r9);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned short *)((r30)));
    fn_82639380(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned short *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r9 * (24));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r11 = r11 + r10;
    r7 = r9 + (32);
    r9 = r11 + (1164);
    r9 = (r7 & 0xFFFFFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1164))));
    r9 = (unsigned int)((unsigned __int64)r29 >> (r9 & 63));
    r7 = (r7 & 0xFE7FFFFFu) | ((((r8 << 23) | (r8 >> 9))) & 0x01800000u);
    *(unsigned int *)(((char *)(r11) + (1164))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (24))));
    r11 = (r9 | r11);
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned short *)((r30)));
    fn_82639528(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned short *)((r30)));
    fn_826397C8(r3, r4, r5);
    *(unsigned int *)(((const char *)(r26) + (int)(r31))) = (unsigned int)(r27);
L_82858B28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) == (4))) goto L_82858B48;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    goto L_82858B5C;
L_82858B48:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r28))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82858B5C:
    r11 = r28 + (32);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r28;
    r11 = (r11 & 0xFFFFFFFFu);
    r6 = (unsigned int)((unsigned __int64)r29 >> (r11 & 63));
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r25 = r25 + (-1);
    r30 = r30 + (8);
    if (((r25) != (0))) goto L_828589EC;
L_82858B80:
    return;
}
