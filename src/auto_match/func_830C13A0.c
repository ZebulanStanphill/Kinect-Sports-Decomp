#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern void fn_82C75630();

void fn_830C13A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r28 = r3;
    r30 = (unsigned int)(*(const unsigned int *)((r4)));
    r27 = r4;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r23 = 0;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r25 = r11 + (1);
    if (((r5) == (0))) goto L_830C1584;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_830C14B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_830C14B0;
L_830C1418:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_830C1444;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_830C1418;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_830C14FC;
L_830C1444:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r8 = r11 + r5;
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_830C14B0:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_830C14FC;
L_830C14B8:
    r4 = 10;
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_830C14CC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_830C14CC;
L_830C14FC:
    r22 = r29;
    if (((r29) != (r26))) goto L_830C1514;
L_830C1508:
    r3 = -1;
    return;
L_830C1514:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_830C153C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C153C:
    r11 = (r29 << 1);
    r10 = r30;
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r24))));
    r8 = (unsigned int)(short)r9;
    r26 = (r9 & 0xFFu);
    r11 = (unsigned int)((int)r8 >> 8);
    if (((r29) < (r25))) goto L_830C1570;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r26))));
    r9 = (unsigned int)(signed char)r8;
    r30 = r9 + r11;
    goto L_830C1A48;
L_830C1570:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r26))));
    r9 = (unsigned int)(signed char)r8;
    r30 = r9 + r11;
    goto L_830C1A48;
L_830C1584:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_830C15AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C15AC:
    if (((r29) == (0))) goto L_830C1748;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_830C1694;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r8 = r10 - r9;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_830C168C;
L_830C15F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_830C1620;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_830C15F4;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_830C16D8;
L_830C1620:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r7 = r6 + r7;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = (unsigned int)(-(int)r10);
    r3 = r6;
    r11 = r11 + r5;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r7 = r11 + r4;
    r6 = r11 + r8;
    r5 = r11 + r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r5);
L_830C168C:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_830C16D8;
L_830C1694:
    r4 = 10;
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_830C16A8:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_830C16A8;
L_830C16D8:
    r22 = r29;
    if (((r29) == (r26))) goto L_830C1508;
    r11 = (r29 << 1);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r24))));
    r9 = (unsigned int)(short)r10;
    r11 = (r10 & 0xFFu);
    r30 = (unsigned int)((int)r9 >> 8);
    if (((r29) < (r25))) goto L_830C1708;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    goto L_830C170C;
L_830C1708:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
L_830C170C:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r30))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r26 = r11 + (1);
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_830C1740;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1740:
    r10 = r29;
    goto L_830C1A48;
L_830C1748:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_830C1770;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1770:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1251))));
    r11 = r30 + r25;
    r22 = r11 + (-1);
    if (((r10) == (0))) goto L_830C1790;
    r3 = r28;
    fn_82C75630(r3);
    *(unsigned char *)(((char *)(r28) + (1251))) = (unsigned char)(r23);
L_830C1790:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
    r27 = r23;
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1248))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) <= (32))) goto L_830C17B4;
    r26 = r23;
    goto L_830C1860;
L_830C17B4:
    if (((r30) != (0))) goto L_830C17C4;
    r26 = r23;
    goto L_830C1860;
L_830C17C4:
    if (((r30) <= (r11))) goto L_830C1824;
L_830C17CC:
    if (((r11) == (0))) goto L_830C1824;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r27 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C1814;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1814:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C17CC;
L_830C1824:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C185C;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C185C:
    r26 = r30;
L_830C1860:
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_830C1888;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1888:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1247))));
    r27 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) == (0))) goto L_830C1970;
    if (((r30) <= (32))) goto L_830C18B8;
    r11 = r23;
    r11 = (unsigned int)(-(int)r11);
    goto L_830C1A2C;
L_830C18B8:
    if (((r30) != (0))) goto L_830C18CC;
    r11 = r23;
    r11 = (unsigned int)(-(int)r11);
    goto L_830C1A2C;
L_830C18CC:
    if (((r30) <= (r11))) goto L_830C192C;
L_830C18D4:
    if (((r11) == (0))) goto L_830C192C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r27 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C191C;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C191C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C18D4;
L_830C192C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C1964;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1964:
    r11 = r30;
    r11 = (unsigned int)(-(int)r11);
    goto L_830C1A2C;
L_830C1970:
    if (((r30) <= (32))) goto L_830C1980;
    r11 = r23;
    goto L_830C1A2C;
L_830C1980:
    if (((r30) != (0))) goto L_830C1990;
    r11 = r23;
    goto L_830C1A2C;
L_830C1990:
    if (((r30) <= (r11))) goto L_830C19F0;
L_830C1998:
    if (((r11) == (0))) goto L_830C19F0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r27 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C19E0;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C19E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C1998;
L_830C19F0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r27;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C1A28;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C1A28:
    r11 = r30;
L_830C1A2C:
    r10 = (unsigned int)((int)r11 >> 31);
    r10 = (r10 & 0x1u);
    r9 = (r10 << 1);
    r8 = (unsigned int)(1 - (int)r9);
    r7 = (unsigned int)((int)r8 * (int)r11);
    r23 = (unsigned int)((int)r7 >> 8);
    r30 = (r7 & 0xFFu);
L_830C1A48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) != (0))) goto L_830C1508;
    r11 = (r23 << 12);
    r9 = (r11 | r22);
    r8 = (r9 << 8);
    r7 = (r8 | r30);
    r6 = (r7 << 1);
    r5 = (r6 | r10);
    r4 = (r5 << 7);
    r3 = (r4 | r26);
    return;
}
