#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820A6D30[];

void fn_82A7B770(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    if (((r4) == (0))) goto L_82A7B9A0;
    if (((r6) == (0))) goto L_82A7B9A0;
    r26 = (r4 >> 2);
    r21 = r5;
    if (((r26) == (0))) goto L_82A7B998;
    r11 = (unsigned int)&lbl_820A6D30;
    r22 = (r7 & 0xFFFFu);
    r24 = 1;
    r25 = 128;
    r23 = (unsigned int)&lbl_820A6D30;
L_82A7B7AC:
    r11 = r26;
    if (((r26) < (r22))) goto L_82A7B7BC;
    r11 = r22;
L_82A7B7BC:
    *(unsigned char *)((r5)) = (unsigned char)(r24);
    r26 = r26 - r11;
    *(unsigned char *)(((char *)(r5) + (1))) = (unsigned char)(r24);
    r5 = (unsigned int)(((char *)(r5) + (1)));
    r11 = r11 + (-1);
    r7 = r25;
    r27 = r25;
    *(unsigned short *)(((char *)(r5) + (1))) = (unsigned short)(r25);
    r5 = (unsigned int)(((char *)(r5) + (1)));
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r25);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r3)));
    r8 = r8 + r9;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r3 = (unsigned int)(((char *)(r3) + (2)));
    r29 = r8;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r9 = r9 + r10;
    r10 = r5 + (2);
    r3 = r3 + (2);
    r28 = r9;
    if (((r11) == (0))) goto L_82A7B83C;
    r5 = (unsigned int)(*(const unsigned char *)((r3)));
    r11 = r11 + (-1);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r3 = (unsigned int)(((char *)(r3) + (2)));
    r4 = r4 + r5;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r3 = r3 + (2);
    r30 = r30 + r31;
    goto L_82A7B844;
L_82A7B83C:
    r4 = 0;
    r30 = 0;
L_82A7B844:
    *(unsigned short *)((r10)) = (unsigned short)(r4);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r30);
    r10 = (unsigned int)(((char *)(r10) + (2)));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r8);
    r10 = (unsigned int)(((char *)(r10) + (2)));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r9);
    r10 = (unsigned int)(((char *)(r10) + (2)));
    r5 = r10 + (2);
    if (((r11) == (0))) goto L_82A7B990;
    ctr = r11;
L_82A7B864:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r6 = (r4 << 1);
    r9 = (unsigned int)(*(const unsigned char *)((r3)));
    r10 = r3 + (2);
    r11 = r6 - r29;
    r9 = r8 + r9;
    r6 = r9 - r11;
    r31 = (unsigned int)((int)r6 / (int)r7);
    if (((int)(r31) <= (int)(7))) goto L_82A7B898;
    r31 = 7;
    goto L_82A7B8A4;
L_82A7B898:
    if (((int)(r31) >= (int)(-8))) goto L_82A7B8A4;
    r31 = -8;
L_82A7B8A4:
    r9 = (unsigned int)((int)r31 * (int)r7);
    r6 = r9 + r11;
    if (((int)(r6) <= (int)(32767))) goto L_82A7B8BC;
    r6 = 32767;
    goto L_82A7B8C8;
L_82A7B8BC:
    if (((int)(r6) >= (int)(-32768))) goto L_82A7B8C8;
    r6 = -32768;
L_82A7B8C8:
    r11 = ((r31 << 2) & 0x0000003Cu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r8 = (unsigned int)((int)r9 * (int)r7);
    r7 = (unsigned int)((int)r8 >> 8);
    if (((int)(r7) >= (int)(16))) goto L_82A7B8E4;
    r7 = 16;
L_82A7B8E4:
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r9 = (r30 << 1);
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r29 = r4;
    r9 = r9 - r28;
    r11 = r11 + r8;
    r4 = r6;
    r11 = r11 - r9;
    r3 = r10 + (2);
    r11 = (unsigned int)((int)r11 / (int)r27);
    if (((int)(r11) <= (int)(7))) goto L_82A7B920;
    r11 = 7;
    goto L_82A7B92C;
L_82A7B920:
    if (((int)(r11) >= (int)(-8))) goto L_82A7B92C;
    r11 = -8;
L_82A7B92C:
    r10 = (unsigned int)((int)r11 * (int)r27);
    r10 = r10 + r9;
    if (((int)(r10) <= (int)(32767))) goto L_82A7B944;
    r10 = 32767;
    goto L_82A7B950;
L_82A7B944:
    if (((int)(r10) >= (int)(-32768))) goto L_82A7B950;
    r10 = -32768;
L_82A7B950:
    r8 = ((r11 << 2) & 0x0000003Cu);
    r9 = (r11 & 0xFu);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r23))));
    r11 = (unsigned int)((int)r6 * (int)r27);
    r11 = (unsigned int)((int)r11 >> 8);
    if (((int)(r11) >= (int)(16))) goto L_82A7B970;
    r11 = 16;
L_82A7B970:
    r8 = (r31 << 4);
    r28 = r30;
    r6 = (r8 | r9);
    r27 = r11;
    *(unsigned char *)((r5)) = (unsigned char)(r6);
    r30 = r10;
    r5 = r5 + (1);
    if (--ctr != 0) goto L_82A7B864;
L_82A7B990:
    if (((r26) != (0))) goto L_82A7B7AC;
L_82A7B998:
    r3 = r5 - r21;
    return;
L_82A7B9A0:
    r3 = 0;
    return;
}
