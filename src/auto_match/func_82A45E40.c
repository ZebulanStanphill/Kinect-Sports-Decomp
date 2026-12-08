#include "xdk/vectorintrinsics.h"

void __dcbf(int offset, const void *base);

extern int MmGetPhysicalAddress();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8265C940();
extern int fn_82A1D9A8();
extern int fn_82A45180();
extern int fn_82A45C40();
extern unsigned int lbl_8315D948[];
extern unsigned int lbl_83219DD0[];

void fn_82A45E40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)((int)r3 * (96));
    r10 = r11 + (143);
    r30 = r3;
    r27 = r4;
    r22 = r5;
    r21 = r6;
    r11 = 0;
    r31 = (r10 & 0xFFFFFF80u);
    if (((r3) == (0))) goto L_82A45E9C;
    r10 = r4 + (-8);
    ctr = r3;
L_82A45E7C:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(((char *)(r10) + (12)));
    r9 = (unsigned int)((int)r9 * (int)r6);
    r9 = r8 + r9;
    r11 = r9 + r11;
    if (--ctr != 0) goto L_82A45E7C;
L_82A45E9C:
    r29 = r11 + r31;
    if (((r7) == (0))) goto L_82A45F48;
    r28 = r7;
L_82A45EAC:
    r5 = r29;
    r4 = 0;
    r3 = r28;
    r29 = r29 - r31;
    r3 = (unsigned int)fn_82A1D9A8(r3, r4, r5);
    r10 = r28 + (16);
    *(unsigned int *)((r28)) = (unsigned int)(r30);
    r26 = r31 + r28;
    r11 = 0;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r10);
    if (((int)(r29) <= (int)(0))) goto L_82A45EF8;
    r10 = r29 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_82A45EEC:
    __dcbf((int)(r26), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82A45EEC;
L_82A45EF8:
    r23 = ((r22) & 0x00000004u);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r22);
    r11 = r22 | 0x20000u;
    if (((r23) != (0))) goto L_82A45F0C;
    r11 = r22 | 0x30000u;
L_82A45F0C:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_82A460B8;
    r29 = r27 + (8);
    r25 = 0;
    r24 = r30;
    r27 = 1;
L_82A45F28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r31 = r25 + r11;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-8))));
    if (((r11) > (24000))) goto L_82A45F68;
    r10 = 0;
    goto L_82A45F90;
L_82A45F48:
    r4 = 0xA7970000u;
    r3 = r29;
    fn_8265C940(r3, r4);
    r28 = r3;
    if (((r28) != (0))) goto L_82A45EAC;
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_82A46120;
L_82A45F68:
    if (((r11) > (32000))) goto L_82A45F78;
    r10 = r27;
    goto L_82A45F90;
L_82A45F78:
    r10 = 0x00000000u;
    r10 = r10 | 0xAC44u;
    r11 = (r11 & 0x1u);
    r10 = r11 + (2);
L_82A45F90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = ((r11 >> 27) & 0x00000003u);
    if (((r9) == (r10))) goto L_82A45FAC;
    r11 = (r11 & 0xE7FFFFFFu) | ((((r10 << 27) | (r10 >> 5))) & 0x18000000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82A45FAC:
    r10 = (unsigned int)(*(const unsigned char *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + (-1);
    r9 = ((r11 >> 29) & 0x00000001u);
    if (((r9) == (r10))) goto L_82A45FD0;
    r11 = (r11 & 0xDFFFFFFFu) | ((((r10 << 29) | (r10 >> 3))) & 0x20000000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82A45FD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (1))));
    r9 = ((r11 >> 20) & 0x0000000Fu);
    if (((r9) == (r10))) goto L_82A45FF0;
    r11 = (r11 & 0xFF0FFFFFu) | ((((r10 << 20) | (r10 >> 12))) & 0x00F00000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82A45FF0:
    r3 = r26;
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (r3))) goto L_82A46014;
    r3 = r26;
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r27);
L_82A46014:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r10 = (unsigned int)(*(const unsigned char *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r10 * (int)r9);
    r9 = ((((r11 << 17) | (r11 >> 15))) & 0x00000F80u);
    r8 = (r10 & 0xFFFFFF80u);
    if (((r9) == (r8))) goto L_82A46040;
    r11 = (r11 & 0xF83FFFFFu) | ((((r10 << 15) | (r10 >> 17))) & 0x07C00000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r27);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82A46040:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 0x80000000u;
    r9 = (r11 & 0x80000000u);
    if (((r9) == (r10))) goto L_82A46060;
    r11 = r11 | 0x80000000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82A46060:
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r11 = (r11 << 1);
    r30 = r11 + r26;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r30);
    r3 = r30;
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (r3))) goto L_82A4609C;
    r3 = r30;
    r3 = (unsigned int)MmGetPhysicalAddress(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r27);
L_82A4609C:
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    r24 = r24 + (-1);
    r25 = r25 + (96);
    r29 = r29 + (12);
    r26 = r11 + r30;
    if (((r24) != (0))) goto L_82A45F28;
L_82A460B8:
    r11 = (r22 & 0x1u);
    if (((r11) != (0))) goto L_82A460E0;
    r3 = r28;
    r3 = (unsigned int)fn_82A45180(r3);
    r31 = r3;
    if (((int)(r31) >= (int)(0))) goto L_82A460E0;
    r3 = r28;
    r3 = (unsigned int)fn_82A45C40(r3);
    r3 = r31;
    goto L_82A46120;
L_82A460E0:
    if (((r23) == (0))) goto L_82A46118;
    r11 = (unsigned int)&lbl_8315D948;
    r31 = (unsigned int)&lbl_8315D948;
    r3 = r31;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = (unsigned int)&lbl_83219DD0;
    r3 = r31;
    r11 = (unsigned int)&lbl_83219DD0;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (80))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r28);
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
L_82A46118:
    *(unsigned int *)((r21)) = (unsigned int)(r28);
    r3 = 0;
L_82A46120:
    return;
}
