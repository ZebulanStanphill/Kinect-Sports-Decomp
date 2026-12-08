#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern void fn_82CAF880();

void fn_82CBCC78(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r22 = r3;
    r30 = (unsigned int)(*(const unsigned int *)((r4)));
    r26 = r4;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r20 = r5;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r17 = r6;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r16 = r8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (316))));
    r23 = r11 + (1);
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    if (((r7) == (0))) goto L_82CBCE84;
    if (((r30) != (0))) goto L_82CBCCD8;
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82CBCE08;
L_82CBCCD8:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r28))));
    r29 = (unsigned int)(short)r6;
    if (((int)(r29) < (int)(0))) goto L_82CBCDC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r7 = r10 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CBCDBC;
L_82CBCD24:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CBCD50;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CBCD24;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CBCE04;
L_82CBCD50:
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
L_82CBCDBC:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CBCE04;
L_82CBCDC4:
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_82CBCDD4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_82CBCDD4;
L_82CBCE04:
    r30 = r29;
L_82CBCE08:
    r21 = r30;
    if (((r30) != (r27))) goto L_82CBCE20;
L_82CBCE14:
    r3 = -1;
    return;
L_82CBCE20:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CBCE48;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBCE48:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r25))));
    r9 = (unsigned int)(-(int)r29);
    r27 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r24))));
    r11 = (unsigned int)(signed char)r11;
    if (((r30) < (r23))) goto L_82CBCE68;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    goto L_82CBCE6C;
L_82CBCE68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
L_82CBCE6C:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r27))));
    r10 = (unsigned int)(signed char)r8;
    r11 = r10 + r11;
    r11 = (r11 ^ r9);
    r10 = r11 - r9;
    goto L_82CBD4C0;
L_82CBCE84:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CBCEAC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBCEAC:
    if (((r29) == (0))) goto L_82CBD06C;
    if (((r30) != (0))) goto L_82CBCEC8;
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82CBCFF8;
L_82CBCEC8:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r10 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r28))));
    r29 = (unsigned int)(short)r6;
    if (((int)(r29) < (int)(0))) goto L_82CBCFB4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r8 = r10 - r9;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    if (((int)(r10) >= (int)(r9))) goto L_82CBCFAC;
L_82CBCF14:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CBCF40;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CBCF14;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CBCFF4;
L_82CBCF40:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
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
L_82CBCFAC:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CBCFF4;
L_82CBCFB4:
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_82CBCFC4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_82CBCFC4;
L_82CBCFF4:
    r30 = r29;
L_82CBCFF8:
    r21 = r30;
    if (((r30) == (r27))) goto L_82CBCE14;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r25))));
    r11 = r9 + (-1);
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r24))));
    r29 = (unsigned int)(signed char)r8;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CBD038;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD038:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (1936))));
    r9 = (unsigned int)(-(int)r27);
    if (((r30) < (r23))) goto L_82CBD050;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    goto L_82CBD054;
L_82CBD050:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
L_82CBD054:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r29))));
    r11 = r11 + r10;
    r27 = r11 + r28;
    r11 = (r29 ^ r9);
    r10 = r11 - r9;
    goto L_82CBD4C0;
L_82CBD06C:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CBD094;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD094:
    r11 = (unsigned int)(0 - (int)r30);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (15536))));
    r21 = (r8 & r23);
    if (((int)(r9) < (int)(4))) goto L_82CBD368;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (1948))));
    if (((r11) == (0))) goto L_82CBD0C8;
    r3 = r22;
    fn_82CAF880(r3);
    r11 = 0;
    *(unsigned int *)(((char *)(r22) + (1948))) = (unsigned int)(r11);
L_82CBD0C8:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (84))));
    r28 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (1956))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) <= (32))) goto L_82CBD0EC;
    r27 = 0;
    goto L_82CBD198;
L_82CBD0EC:
    if (((r30) != (0))) goto L_82CBD0FC;
    r27 = 0;
    goto L_82CBD198;
L_82CBD0FC:
    if (((r30) <= (r11))) goto L_82CBD15C;
L_82CBD104:
    if (((r11) == (0))) goto L_82CBD15C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r28 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CBD14C;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD14C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CBD104;
L_82CBD15C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CBD194;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD194:
    r27 = r30;
L_82CBD198:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CBD1C0;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD1C0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (84))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (1952))));
    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) == (0))) goto L_82CBD2A8;
    if (((r30) <= (32))) goto L_82CBD1F0;
    r11 = 0;
    r10 = (unsigned int)(-(int)r11);
    goto L_82CBD4C0;
L_82CBD1F0:
    if (((r30) != (0))) goto L_82CBD204;
    r11 = 0;
    r10 = (unsigned int)(-(int)r11);
    goto L_82CBD4C0;
L_82CBD204:
    if (((r30) <= (r11))) goto L_82CBD264;
L_82CBD20C:
    if (((r11) == (0))) goto L_82CBD264;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r28 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CBD254;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD254:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CBD20C;
L_82CBD264:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CBD29C;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD29C:
    r11 = r30;
    r10 = (unsigned int)(-(int)r30);
    goto L_82CBD4C0;
L_82CBD2A8:
    if (((r30) <= (32))) goto L_82CBD2B8;
    r10 = 0;
    goto L_82CBD4C0;
L_82CBD2B8:
    if (((r30) != (0))) goto L_82CBD2C8;
    r10 = 0;
    goto L_82CBD4C0;
L_82CBD2C8:
    if (((r30) <= (r11))) goto L_82CBD328;
L_82CBD2D0:
    if (((r11) == (0))) goto L_82CBD328;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    r28 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CBD318;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD318:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CBD2D0;
L_82CBD328:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r30 = r11 + r28;
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CBD360;
    r3 = r29;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD360:
    r10 = r30;
    goto L_82CBD4C0;
L_82CBD368:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = 6;
    r29 = 0;
    r11 = r10 + (16);
    if (((r11) >= (6))) goto L_82CBD3D8;
L_82CBD380:
    if (((r11) == (0))) goto L_82CBD3D8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CBD3C8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD3C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CBD380;
L_82CBD3D8:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CBD410;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD410:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r27 = r30;
    r30 = 8;
    r11 = r10 + (16);
    r29 = 0;
    if (((r11) >= (8))) goto L_82CBD484;
L_82CBD42C:
    if (((r11) == (0))) goto L_82CBD484;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82CBD474;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD474:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82CBD42C;
L_82CBD484:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82CBD4BC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CBD4BC:
    r10 = (unsigned int)(signed char)r30;
L_82CBD4C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) != (0))) goto L_82CBCE14;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r11 = r11 + r27;
    *(unsigned int *)((r16)) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(64))) goto L_82CBCE14;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r17))));
    if (((int)(r11) < (int)(8))) goto L_82CBD500;
    r9 = (r11 & 0x7u);
    if (((r9) != (0))) goto L_82CBD514;
    r11 = (unsigned int)((int)r11 >> 3);
    r11 = r11 + (8);
L_82CBD500:
    r11 = (r11 << 1);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r20))));
    r8 = r9 + r10;
    *(unsigned short *)(((const char *)(r11) + (int)(r20))) = (unsigned short)(r8);
    goto L_82CBD544;
L_82CBD514:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (1764))));
    if (((int)(r10) <= (int)(0))) goto L_82CBD534;
    r10 = (unsigned int)((int)r10 * (int)r19);
    r8 = (r11 << 2);
    r7 = r10 + r18;
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r7);
    goto L_82CBD544;
L_82CBD534:
    r8 = (unsigned int)((int)r10 * (int)r19);
    r7 = (r11 << 2);
    r6 = r8 - r18;
    *(unsigned int *)(((const char *)(r9) + (int)(r7))) = (unsigned int)(r6);
L_82CBD544:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r21;
    r11 = r11 + (1);
    *(unsigned int *)((r16)) = (unsigned int)(r11);
    return;
}
