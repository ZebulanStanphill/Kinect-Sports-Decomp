#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern void fn_82CED2F8();
extern void fn_82E02358();
extern int fn_82E080B8();

void fn_82E048D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = 1;
    r23 = 0;
    *(unsigned short *)(((char *)(r3) + (6))) = (unsigned short)(r10);
    r22 = 0x80000000u;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r23);
    r24 = r3;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r23);
    r25 = r4;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r22);
    r28 = r3 + (8);
    fn_82CE5410();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r26 = r31;
    if (((int)(r27) > (int)(r31))) goto L_82E04938;
    r26 = r27;
L_82E04938:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r27))) goto L_82E04968;
    r11 = (r11 << 1);
    if (((int)(r27) < (int)(r11))) goto L_82E04958;
    r11 = r27;
L_82E04958:
    r6 = 16;
    r5 = r11;
    r4 = r28;
L_82E04968:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = (r27 << 4);
    r11 = r31 - r27;
    r30 = r9 + r10;
    if (((int)(r11) <= (int)(0))) goto L_82E04994;
    r31 = r11;
L_82E04980:
    r3 = r30;
    fn_82E02358(r3);
    r31 = r31 + (-1);
    r30 = r30 + (16);
    if (((r31) != (0))) goto L_82E04980;
L_82E04994:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((int)(r26) <= (int)(0))) goto L_82E049C4;
    r30 = r26;
    r29 = r11 - r31;
L_82E049AC:
    r4 = r29 + r31;
    r3 = r31;
    r3 = (unsigned int)fn_82E080B8(r3, r4, r5);
    r30 = r30 + (-1);
    r31 = r31 + (16);
    if (((r30) != (0))) goto L_82E049AC;
L_82E049C4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = (r26 << 4);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r27 - r26;
    r8 = r8 + r11;
    r31 = r9 + r11;
    if (((int)(r10) <= (int)(0))) goto L_82E04A1C;
    r30 = r10;
    r29 = r8 - r31;
L_82E049E8:
    if (((r31) == (0))) goto L_82E04A10;
    r3 = r31;
    fn_82CED2F8(r3);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    r4 = r29 + r31;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r22);
    r3 = r31;
    r3 = (unsigned int)fn_82E080B8(r3, r4, r5);
L_82E04A10:
    r30 = r30 + (-1);
    r31 = r31 + (16);
    if (((r30) != (0))) goto L_82E049E8;
L_82E04A1C:
    r3 = r24;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r27);
    return;
}
