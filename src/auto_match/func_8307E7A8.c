#include "xdk/vectorintrinsics.h"

void __dcbf(int offset, const void *base);

extern int MmGetPhysicalAddress();
extern int fn_82A1D9A8();
extern unsigned int fn_8307DBA0();
extern int fn_8307DC58();
extern int fn_8307DD20();
extern void fn_8307E9D8();
extern void fn_8307E9E8();
extern unsigned int lbl_832654D4[];

void fn_8307E7A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r27 = r4;
    r24 = r5;
    r22 = r6;
    r26 = r7;
    r3 = (unsigned int)fn_8307DBA0(r3, r4);
    r11 = (unsigned int)&lbl_832654D4;
    r30 = r3;
    r23 = (unsigned int)&lbl_832654D4;
    if (((r26) != (0))) goto L_8307E810;
    r5 = 0xA7820000u;
    r3 = r23;
    r5 = r5 | 0x7u;
    r4 = r30;
    fn_8307E9D8(r3, r4, r5);
    r26 = r3;
    if (((r3) != (0))) goto L_8307E810;
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    return;
L_8307E810:
    r11 = (r31 << 1);
    r5 = r30;
    r11 = r31 + r11;
    r4 = 0;
    r11 = (r11 << 5);
    r3 = r26;
    r10 = r11 + (143);
    r29 = (r10 & 0xFFFFFF80u);
    r30 = r30 - r29;
    r3 = (unsigned int)fn_82A1D9A8(r3, r4, r5);
    r9 = r26 + (16);
    *(unsigned int *)((r26)) = (unsigned int)(r31);
    r29 = r29 + r26;
    r11 = 0;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r9);
    if (((r30) == (0))) goto L_8307E870;
    r10 = r30 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_8307E864:
    __dcbf((int)(r29), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_8307E864;
L_8307E870:
    r11 = r24 | 0x30000u;
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r11);
    if (((r31) == (0))) goto L_8307E970;
    r11 = 0x00000000u;
    r30 = r27 + (8);
    r28 = 0;
    r27 = r31;
    r25 = r11 | 0xAC44u;
L_8307E894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r31 = r28 + r11;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-8))));
    if (((r11) > (24000))) goto L_8307E8B4;
    r11 = 0;
    goto L_8307E8D4;
L_8307E8B4:
    if (((r11) > (32000))) goto L_8307E8C4;
    r11 = 1;
    goto L_8307E8D4;
L_8307E8C4:
    r11 = (r10 & 0x1u);
    r11 = r11 + (2);
L_8307E8D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r29;
    r10 = (r10 & 0xE7FFFFFFu) | ((((r11 << 27) | (r11 >> 5))) & 0x18000000u);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r11 + (-1);
    r10 = (r10 & 0xDFFFFFFFu) | ((((r9 << 29) | (r9 >> 3))) & 0x20000000u);
    r8 = r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r8 = (r8 & 0xFF0FFFFFu) | ((((r7 << 20) | (r7 >> 12))) & 0x00F00000u);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r8);
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    r6 = (unsigned int)(*(const unsigned char *)((r30)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    r4 = (unsigned int)((int)r6 * (int)r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r11 | 0x80000000u;
    r3 = (r3 & 0xF83FFFFFu) | ((((r4 << 15) | (r4 >> 17))) & 0x07C00000u);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    r9 = (unsigned int)(*(const unsigned char *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    r7 = (unsigned int)((int)r9 * (int)r8);
    r11 = (r7 << 1);
    r29 = r11 + r29;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r29);
    r3 = r29;
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    r6 = (unsigned int)(*(const unsigned char *)((r30)));
    r27 = r27 + (-1);
    r29 = r11 + r29;
    r28 = r28 + (96);
    r30 = r30 + (12);
    if (((r27) != (0))) goto L_8307E894;
L_8307E970:
    r11 = (r24 & 0x1u);
    if (((r11) != (0))) goto L_8307E9C8;
    r3 = r26;
    r3 = (unsigned int)fn_8307DC58(r3);
    r31 = r3;
    if (((int)(r3) >= (int)(0))) goto L_8307E9C8;
    r3 = r26;
    r3 = (unsigned int)fn_8307DD20(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = ((r11) & 0x00000002u);
    if (((r10) != (0))) goto L_8307E9BC;
    r5 = 0xA7820000u;
    r3 = r23;
    r5 = r5 | 0x7u;
    r4 = r26;
    fn_8307E9E8(r3, r4, r5);
L_8307E9BC:
    r3 = r31;
    return;
L_8307E9C8:
    *(unsigned int *)((r22)) = (unsigned int)(r26);
    r3 = 0;
    return;
}
