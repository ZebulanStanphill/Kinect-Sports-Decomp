#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern void fn_82CAF880();
extern int memset();

void fn_82CB34C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r6;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r22 = 0;
    r14 = (unsigned int)(*(const unsigned int *)((r7)));
    r26 = r3;
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1764))));
    r15 = r5;
    r5 = 128;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r4 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r3 = r18;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r23 = r22;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r19 = r22;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r27 = r22;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r24 = (unsigned int)(*(const unsigned int *)((r10)));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r17 = r11 + (1);
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 128;
    r4 = 0;
    r3 = r18;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = 0x00000000u;
    r16 = 3;
    r25 = r11 | 0x8000u;
    if (((r31) != (0))) goto L_82CB3FB0;
L_82CB3574:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB358C;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB36B0;
L_82CB358C:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB3678;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB3670;
L_82CB35D8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB3604;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB35D8;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB36B0;
L_82CB3604:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r9 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = r11 + r5;
    r11 = (unsigned int)((unsigned __int64)r8 << (r3 & 63));
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82CB3670:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB36B0;
L_82CB3678:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB3680:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB3680;
L_82CB36B0:
    if (((r30) == (r28))) goto L_82CB3708;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    if (((int)(r30) < (int)(r17))) goto L_82CB36D0;
    r23 = 1;
L_82CB36D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r31 = (unsigned int)(signed char)r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3F20;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82CB3F20;
L_82CB3708:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3730;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3730:
    if (((r31) == (0))) goto L_82CB38E4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB3750;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB3874;
L_82CB3750:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB383C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB3834;
L_82CB379C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB37C8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB379C;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB3874;
L_82CB37C8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r9 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = r11 + r5;
    r11 = (unsigned int)((unsigned __int64)r8 << (r3 & 63));
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82CB3834:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB3874;
L_82CB383C:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB3844:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB3844;
L_82CB3874:
    if (((r30) == (r28))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r11 = (unsigned int)(signed char)r11;
    if (((int)(r30) < (int)(r17))) goto L_82CB38A8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r23 = 1;
    goto L_82CB38AC;
L_82CB38A8:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82CB38AC:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(signed char)r9;
    r31 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3F20;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82CB3F20;
L_82CB38E4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB390C;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB390C:
    if (((r31) == (0))) goto L_82CB3AC4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB392C;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB3A50;
L_82CB392C:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB3A18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB3A10;
L_82CB3978:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB39A4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB3978;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB3A50;
L_82CB39A4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r9 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = r11 + r5;
    r11 = (unsigned int)((unsigned __int64)r8 << (r3 & 63));
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82CB3A10:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB3A50;
L_82CB3A18:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB3A20:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB3A20;
L_82CB3A50:
    if (((r30) == (r28))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r31 = (unsigned int)(signed char)r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1936))));
    if (((int)(r30) < (int)(r17))) goto L_82CB3A88;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r23 = 1;
    goto L_82CB3A8C;
L_82CB3A88:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82CB3A8C:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r9))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = r9 + r10;
    r28 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3F20;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82CB3F20;
L_82CB3AC4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3AEC;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3AEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (15536))));
    r23 = r31;
    if (((int)(r11) < (int)(4))) goto L_82CB3DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1948))));
    if (((r11) == (0))) goto L_82CB3B14;
    r3 = r26;
    fn_82CAF880(r3);
    *(unsigned int *)(((char *)(r26) + (1948))) = (unsigned int)(r22);
L_82CB3B14:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r29 = r22;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1956))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82CB3B38;
    r28 = r22;
    goto L_82CB3BE4;
L_82CB3B38:
    if (((r31) != (0))) goto L_82CB3B48;
    r28 = r22;
    goto L_82CB3BE4;
L_82CB3B48:
    if (((r31) <= (r11))) goto L_82CB3BA8;
L_82CB3B50:
    if (((r11) == (0))) goto L_82CB3BA8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB3B98;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3B98:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB3B50;
L_82CB3BA8:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB3BE0;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3BE0:
    r28 = r31;
L_82CB3BE4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB3C0C;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3C0C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1952))));
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) == (0))) goto L_82CB3CF4;
    if (((r31) <= (32))) goto L_82CB3C3C;
    r11 = r22;
    r31 = (unsigned int)(-(int)r22);
    goto L_82CB3F10;
L_82CB3C3C:
    if (((r31) != (0))) goto L_82CB3C50;
    r11 = r22;
    r31 = (unsigned int)(-(int)r22);
    goto L_82CB3F10;
L_82CB3C50:
    if (((r31) <= (r11))) goto L_82CB3CB0;
L_82CB3C58:
    if (((r11) == (0))) goto L_82CB3CB0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB3CA0;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3CA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB3C58;
L_82CB3CB0:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB3CE8;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3CE8:
    r11 = r31;
    r31 = (unsigned int)(-(int)r31);
    goto L_82CB3F10;
L_82CB3CF4:
    if (((r31) <= (32))) goto L_82CB3D04;
    r31 = r22;
    goto L_82CB3F10;
L_82CB3D04:
    if (((r31) != (0))) goto L_82CB3D14;
    r31 = r22;
    goto L_82CB3F10;
L_82CB3D14:
    if (((r31) <= (r11))) goto L_82CB3D74;
L_82CB3D1C:
    if (((r11) == (0))) goto L_82CB3D74;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB3D64;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3D64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB3D1C;
L_82CB3D74:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB3F10;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82CB3F10;
L_82CB3DB0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r30 = 6;
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (6))) goto L_82CB3E24;
L_82CB3DCC:
    if (((r11) == (0))) goto L_82CB3E24;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB3E14;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3E14:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CB3DCC;
L_82CB3E24:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB3E5C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3E5C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r28 = r30;
    r30 = 8;
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (8))) goto L_82CB3ED4;
L_82CB3E7C:
    if (((r11) == (0))) goto L_82CB3ED4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB3EC4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3EC4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CB3E7C;
L_82CB3ED4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB3F0C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB3F0C:
    r31 = (unsigned int)(signed char)r30;
L_82CB3F10:
    r30 = (r31 >> 31);
    if (((int)(r31) >= (int)(0))) goto L_82CB3F20;
    r31 = (unsigned int)(-(int)r31);
L_82CB3F20:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r11 = r28 + r19;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r9) != (0))) goto L_82CB49D0;
    if (((r11) >= (64))) goto L_82CB49D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1832))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r9 = (r10 & 0x7u);
    if (((r9) == (0))) goto L_82CB3F64;
    r10 = (unsigned int)((int)r10 >> 3);
    r9 = 1;
    r8 = (r10 & 0x7u);
    r7 = (r9 << (r8 & 31));
    r27 = (r7 | r27);
L_82CB3F64:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)((int)r31 * (int)r14);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r15))));
    r7 = r30 + (-1);
    r6 = r10 + r9;
    r5 = (~(r7 | r7));
    r3 = (r6 ^ r5);
    r19 = r11 + (1);
    r11 = r3 - r5;
    *(unsigned short *)(((const char *)(r4) + (int)(r18))) = (unsigned short)(r11);
    if (((r23) != (0))) goto L_82CB3FA0;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    goto L_82CB3574;
L_82CB3FA0:
    *(unsigned int *)(((char *)(r26) + (1944))) = (unsigned int)(r27);
    r3 = 0;
    return;
L_82CB3FB0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB3FC8;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB40EC;
L_82CB3FC8:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB40B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB40AC;
L_82CB4014:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB4040;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB4014;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB40EC;
L_82CB4040:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r10 = (unsigned int)((unsigned __int64)r10 << 8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r9 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = r11 + r5;
    r11 = (unsigned int)((unsigned __int64)r8 << (r3 & 63));
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82CB40AC:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB40EC;
L_82CB40B4:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB40BC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB40BC;
L_82CB40EC:
    if (((r30) == (r28))) goto L_82CB4148;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    if (((int)(r30) < (int)(r17))) goto L_82CB410C;
    r23 = 1;
L_82CB410C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4138;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4138:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r9 = r31;
    r31 = (unsigned int)(signed char)r11;
    goto L_82CB4968;
L_82CB4148:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4170;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4170:
    if (((r31) == (0))) goto L_82CB4328;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB4190;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB42B4;
L_82CB4190:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB427C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB4274;
L_82CB41DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB4208;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB41DC;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB42B4;
L_82CB4208:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r10 = (unsigned int)((unsigned __int64)r10 << 8);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r10 + r9;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r5 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r5 = r5 + r4;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r5 << 8);
    r3 = r4;
    r11 = r11 + r6;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r7 = r11 + r7;
    r11 = (unsigned int)((unsigned __int64)r7 << 8);
    r6 = r11 + r8;
    r11 = (unsigned int)((unsigned __int64)r6 << (r3 & 63));
    r5 = r11 + r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r5);
L_82CB4274:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB42B4;
L_82CB427C:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB4284:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB4284;
L_82CB42B4:
    if (((r30) == (r28))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r11 = (unsigned int)(signed char)r11;
    if (((int)(r30) < (int)(r17))) goto L_82CB42E8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r23 = 1;
    goto L_82CB42EC;
L_82CB42E8:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82CB42EC:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(signed char)r9;
    r31 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4504;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    r9 = r30;
    goto L_82CB4968;
L_82CB4328:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4350;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4350:
    if (((r31) == (0))) goto L_82CB450C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r24) != (0))) goto L_82CB4370;
    r30 = r22;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r16);
    goto L_82CB4494;
L_82CB4370:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r29))));
    r30 = (unsigned int)(short)r6;
    if (((int)(r30) < (int)(0))) goto L_82CB445C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CB4454;
L_82CB43BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CB43E8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CB43BC;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB4494;
L_82CB43E8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)((unsigned __int64)r9 << 8);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r10 + r9;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r5 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r5 = r5 + r4;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r5 << 8);
    r3 = r4;
    r11 = r11 + r6;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r7 = r11 + r7;
    r11 = (unsigned int)((unsigned __int64)r7 << 8);
    r6 = r11 + r8;
    r11 = (unsigned int)((unsigned __int64)r6 << (r3 & 63));
    r5 = r11 + r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r5);
L_82CB4454:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CB4494;
L_82CB445C:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_82CB4464:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r25;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CB4464;
L_82CB4494:
    if (((r30) == (r28))) goto L_82CB49D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) >= (r11))) goto L_82CB49D0;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r20))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r21))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1936))));
    r31 = (unsigned int)(signed char)r10;
    if (((int)(r30) < (int)(r17))) goto L_82CB44CC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r23 = 1;
    goto L_82CB44D0;
L_82CB44CC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82CB44D0:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = r10 + r9;
    r28 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4504;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4504:
    r9 = r30;
    goto L_82CB4968;
L_82CB450C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4534;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4534:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (15536))));
    r23 = r31;
    if (((int)(r11) < (int)(4))) goto L_82CB47F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1948))));
    if (((r11) == (0))) goto L_82CB455C;
    r3 = r26;
    fn_82CAF880(r3);
    *(unsigned int *)(((char *)(r26) + (1948))) = (unsigned int)(r22);
L_82CB455C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r29 = r22;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1956))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82CB4580;
    r28 = r22;
    goto L_82CB462C;
L_82CB4580:
    if (((r31) != (0))) goto L_82CB4590;
    r28 = r22;
    goto L_82CB462C;
L_82CB4590:
    if (((r31) <= (r11))) goto L_82CB45F0;
L_82CB4598:
    if (((r11) == (0))) goto L_82CB45F0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB45E0;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB45E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB4598;
L_82CB45F0:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB4628;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4628:
    r28 = r31;
L_82CB462C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CB4654;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4654:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (1952))));
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) == (0))) goto L_82CB473C;
    if (((r31) <= (32))) goto L_82CB4684;
    r11 = r22;
    r31 = (unsigned int)(-(int)r22);
    goto L_82CB4958;
L_82CB4684:
    if (((r31) != (0))) goto L_82CB4698;
    r11 = r22;
    r31 = (unsigned int)(-(int)r22);
    goto L_82CB4958;
L_82CB4698:
    if (((r31) <= (r11))) goto L_82CB46F8;
L_82CB46A0:
    if (((r11) == (0))) goto L_82CB46F8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB46E8;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB46E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB46A0;
L_82CB46F8:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB4730;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4730:
    r11 = r31;
    r31 = (unsigned int)(-(int)r31);
    goto L_82CB4958;
L_82CB473C:
    if (((r31) <= (32))) goto L_82CB474C;
    r31 = r22;
    goto L_82CB4958;
L_82CB474C:
    if (((r31) != (0))) goto L_82CB475C;
    r31 = r22;
    goto L_82CB4958;
L_82CB475C:
    if (((r31) <= (r11))) goto L_82CB47BC;
L_82CB4764:
    if (((r11) == (0))) goto L_82CB47BC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r31 = r31 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB47AC;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB47AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82CB4764;
L_82CB47BC:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r8 = (r31 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r31;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB4958;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82CB4958;
L_82CB47F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r30 = 6;
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (6))) goto L_82CB486C;
L_82CB4814:
    if (((r11) == (0))) goto L_82CB486C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB485C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB485C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CB4814;
L_82CB486C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB48A4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB48A4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r28 = r30;
    r30 = 8;
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (8))) goto L_82CB491C;
L_82CB48C4:
    if (((r11) == (0))) goto L_82CB491C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CB490C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB490C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CB48C4;
L_82CB491C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CB4954;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CB4954:
    r31 = (unsigned int)(signed char)r30;
L_82CB4958:
    r9 = (r31 >> 31);
    if (((int)(r31) >= (int)(0))) goto L_82CB4968;
    r31 = (unsigned int)(-(int)r31);
L_82CB4968:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r11 = r28 + r19;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r8) != (0))) goto L_82CB49D0;
    if (((r11) >= (32))) goto L_82CB49D0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)((int)r31 * (int)r14);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r15))));
    r6 = r9 + (-1);
    r5 = r10 + r8;
    r4 = (~(r6 | r6));
    r10 = (r5 ^ r4);
    r19 = r11 + (1);
    r9 = r10 - r4;
    *(unsigned short *)(((const char *)(r3) + (int)(r18))) = (unsigned short)(r9);
    if (((r23) != (0))) goto L_82CB49C0;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    goto L_82CB3FB0;
L_82CB49C0:
    *(unsigned int *)(((char *)(r26) + (1944))) = (unsigned int)(r22);
    r3 = 0;
    return;
L_82CB49D0:
    r3 = 1;
    return;
}
