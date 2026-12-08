#include "xdk/vectorintrinsics.h"

extern void fn_82A39ED8();
extern int fn_82A39F40();
extern void fn_82A3AAB8();
extern int fn_82A3AD78();
extern int fn_82A3B0B8();
extern int fn_82A3B218();
extern void fn_82A3B5D8();
extern void fn_82A3B768();
extern void fn_82A3CED8();
extern void fn_82A3CF30();
extern int memmove();
extern unsigned int lbl_8208949C[];

void fn_82A3A050(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1104))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2420))));
    r16 = r4;
    r18 = 0;
    r15 = r30 + r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r11) == (0))) goto L_82A3A0D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2156))));
    r10 = 10000;
    *(unsigned char *)(((char *)(r3) + (2420))) = (unsigned char)(r18);
    r4 = 1;
    *(unsigned int *)(((char *)(r3) + (9504))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82A3A0C4;
    r5 = 1;
    fn_82A3AAB8(r3, r4, r5);
    r4 = 16;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (2156))));
    fn_82A3AAB8(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (2158))));
    r4 = 16;
    r3 = r31;
    goto L_82A3A0C8;
L_82A3A0C4:
    r5 = 0;
L_82A3A0C8:
    fn_82A3AAB8(r3, r4, r5);
    goto L_82A3A0F4;
L_82A3A0D0:
    r29 = 50;
L_82A3A0D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r30 - r29;
    r3 = r31;
    r11 = r30 - r11;
    r5 = r11 + (4);
    r3 = (unsigned int)fn_82A3B0B8(r3, r4, r5);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_82A3A0D4;
L_82A3A0F4:
    r10 = 0x00000000u;
    r11 = (unsigned int)&lbl_8208949C;
    r19 = r10 | 0x8000u;
    r17 = 0x00080000u;
    r20 = 1;
    r21 = (unsigned int)&lbl_8208949C;
    goto L_82A3A114;
L_82A3A110:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82A3A114:
    if (((r30) >= (r15))) goto L_82A3A928;
    r11 = r30 + r19;
    r24 = (r11 & 0xFFFF8000u);
    if (((r24) <= (r15))) goto L_82A3A130;
    r24 = r15;
L_82A3A130:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A3AD78(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(2))) goto L_82A3A160;
    r11 = r3 + r30;
    if (((r11) <= (r24))) goto L_82A3A190;
    r29 = r24 - r30;
    if (((int)(r29) >= (int)(2))) goto L_82A3A190;
L_82A3A160:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r30 = r30 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned char *)(((const char *)(r9) + (int)(r10))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    goto L_82A3A914;
L_82A3A190:
    if (((int)(r29) >= (int)(50))) goto L_82A3A7F0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = r29 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r23 = r30 + (3837);
    r22 = r30;
    r9 = 2;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (9520))));
    *(unsigned int *)(((char *)(r10) + (44))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r30);
    if (((r29) < (2))) goto L_82A3A2A0;
    r11 = r29 + (-1);
    r10 = 48;
    r6 = r31 + (76);
    ctr = r11;
L_82A3A1E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r11) >= (1024))) goto L_82A3A1F8;
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1108))));
    goto L_82A3A21C;
L_82A3A1F8:
    if (((r11) >= (r17))) goto L_82A3A214;
    r11 = (r11 >> 9);
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1108))));
    r11 = r11 + (18);
    goto L_82A3A21C;
L_82A3A214:
    r11 = r11 + (34);
L_82A3A21C:
    r11 = (r11 & 0xFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r8 = ((r11 << 3) & 0x000007F8u);
    if (((r9) >= (9))) goto L_82A3A254;
    r5 = (r11 & 0xFFu);
    r11 = r8 + r9;
    r7 = r10 + r7;
    r8 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r21))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (9774))));
    r11 = r8 + r11;
    *(unsigned int *)(((char *)(r7) + (20))) = (unsigned int)(r11);
    goto L_82A3A27C;
L_82A3A254:
    r5 = r9 + r31;
    r8 = r8 + r31;
    r4 = (r11 & 0xFFu);
    r3 = r10 + r7;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (10212))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (9783))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r4) + (int)(r21))));
    r11 = r8 + r11;
    r11 = r11 + r7;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
L_82A3A27C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r9 = r9 + (1);
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r6 = (unsigned int)(((char *)(r6) + (4)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r11);
    r10 = r10 + (24);
    if (--ctr != 0) goto L_82A3A1E0;
L_82A3A2A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r11 = (unsigned int)((int)r30 * (24));
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r18);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r10);
    r27 = r24 - r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r25 = r10 - r11;
    r11 = r11 + r25;
    r29 = r11 + (4);
L_82A3A2E4:
    r30 = r30 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r29 = (unsigned int)(((char *)(r29) + (24)));
    r27 = r27 + (-1);
    r10 = r30 + (-1);
    if (((r11) == (r10))) goto L_82A3A378;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r11 = (unsigned int)((int)r11 * (24));
    r11 = r11 + r25;
    if (((r10) < (3))) goto L_82A3A328;
    r10 = r10 + (-2);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82A3A374;
L_82A3A328:
    if (((r10) != (0))) goto L_82A3A348;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_82A3A33C:
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_82A3A374;
L_82A3A348:
    if (((r10) != (1))) goto L_82A3A360;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82A3A33C;
L_82A3A360:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82A3A374:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82A3A378:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r11);
    if (((r26) == (r30))) goto L_82A3A618;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A3AD78(r3, r4, r5);
    r11 = r3 + r30;
    r28 = r3;
    if (((r11) <= (r24))) goto L_82A3A3CC;
    r11 = 2;
    r10 = r11 ^ 0x80000000u;
    r11 = r27 - r11;
    r28 = (r11 & r27);
L_82A3A3CC:
    if (((int)(r28) > (int)(50))) goto L_82A3A550;
    r9 = r28 + r30;
    if (((r9) >= (r23))) goto L_82A3A550;
    if (((int)(r28) > (int)(2))) goto L_82A3A3F8;
    if (((r28) != (2))) goto L_82A3A450;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) >= (2048))) goto L_82A3A450;
L_82A3A3F8:
    if (((r26) >= (r9))) goto L_82A3A450;
    r11 = r28 - r22;
    r10 = r11 + r30;
    if (((r10) < (3836))) goto L_82A3A414;
    r10 = 3836;
L_82A3A414:
    r11 = r26 - r22;
    r11 = r11 + (1);
    if (((int)(r11) > (int)(r10))) goto L_82A3A44C;
    r10 = r10 - r11;
    r11 = (unsigned int)((int)r11 * (24));
    r10 = r10 + (1);
    ctr = r10;
L_82A3A434:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9516))));
    r8 = -1;
    r10 = r10 + r11;
    r11 = r11 + (24);
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r8);
    if (--ctr != 0) goto L_82A3A434;
L_82A3A44C:
    r26 = r9;
L_82A3A450:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (9520))));
    r11 = r11 + r5;
    if (((r11) >= (r10))) goto L_82A3A47C;
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r30);
L_82A3A47C:
    r8 = 2;
    if (((r28) < (2))) goto L_82A3A2E4;
    r11 = r28 + (-1);
    r6 = r31 + (80);
    r7 = r29 + (64);
    ctr = r11;
L_82A3A498:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r11) >= (1024))) goto L_82A3A4B0;
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1108))));
    goto L_82A3A4D4;
L_82A3A4B0:
    if (((r11) >= (r17))) goto L_82A3A4CC;
    r11 = (r11 >> 9);
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1108))));
    r11 = r11 + (18);
    goto L_82A3A4D4;
L_82A3A4CC:
    r11 = r11 + (34);
L_82A3A4D4:
    r11 = (r11 & 0xFFu);
    r10 = ((r11 << 3) & 0x000007F8u);
    if (((r8) >= (9))) goto L_82A3A4FC;
    r9 = (r11 & 0xFFu);
    r11 = r10 + r8;
    r11 = r11 + r31;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r21))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (9774))));
    goto L_82A3A518;
L_82A3A4FC:
    r10 = r10 + r31;
    r9 = r8 + r31;
    r4 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (9783))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (10212))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r4) + (int)(r21))));
    r11 = r11 + r9;
L_82A3A518:
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r11 + r5;
    if (((r11) >= (r10))) goto L_82A3A53C;
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r7) + (-16))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    *(unsigned int *)(((char *)(r7) + (-20))) = (unsigned int)(r11);
L_82A3A53C:
    r8 = r8 + (1);
    r6 = r6 + (4);
    r7 = r7 + (24);
    if (--ctr != 0) goto L_82A3A498;
    goto L_82A3A2E4;
L_82A3A550:
    r11 = r28 + (18);
    r26 = r28 + r30;
    r10 = (r11 << 2);
    r11 = (unsigned int)((int)r26 * (24));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r11 + r25;
    *(unsigned int *)((r11)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    if (((r27) != (3))) goto L_82A3A59C;
    if (((int)(r28) <= (int)(16))) goto L_82A3A59C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r30 + (1);
    r3 = r31;
    r11 = r30 - r11;
    r5 = r11 + (5);
    r3 = (unsigned int)fn_82A3B0B8(r3, r4, r5);
    goto L_82A3A5D0;
L_82A3A59C:
    r29 = r20;
    if (((r28) <= (1))) goto L_82A3A5D0;
L_82A3A5A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r29 + r30;
    r3 = r31;
    r11 = r29 - r11;
    r11 = r11 + r30;
    r5 = r11 + (4);
    r3 = (unsigned int)fn_82A3B0B8(r3, r4, r5);
    r29 = r29 + (1);
    if (((r29) < (r28))) goto L_82A3A5A8;
L_82A3A5D0:
    r30 = r26;
    if (((r27) < (3))) goto L_82A3A5F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r27 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    goto L_82A3A618;
L_82A3A5F8:
    if (((r27) == (0))) goto L_82A3A618;
    r11 = r27 + (15);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
L_82A3A618:
    r11 = (unsigned int)((int)r30 * (24));
    r11 = r11 + r25;
    r28 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82A3A628:
    r10 = (unsigned int)((int)r11 * (24));
    r9 = r10 + r25;
    r10 = r10 + r25;
    r29 = r11;
    r28 = r28 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    r30 = r29;
    if (((r11) != (r22))) goto L_82A3A628;
L_82A3A650:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r11 + r28;
    if (((r11) >= (65528))) goto L_82A3A670;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = r11 + r28;
    if (((r11) < (32760))) goto L_82A3A680;
L_82A3A670:
    r4 = r29;
    r3 = r31;
    fn_82A39ED8(r3, r4);
    goto L_82A3A650;
L_82A3A680:
    r11 = (unsigned int)((int)r30 * (24));
    r11 = r11 + r25;
    r10 = r30 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) <= (r10))) goto L_82A3A70C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (r8 >> 3);
    r8 = (r8 & 0x7u);
    r8 = (r20 << (r8 & 31));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    r8 = (r8 | r7);
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 - r30;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = r10 + (254);
    *(unsigned char *)(((const char *)(r9) + (int)(r8))) = (unsigned char)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    r10 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)((int)r9 * (24));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r25))));
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82A3A730;
L_82A3A70C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r30 = r10;
    *(unsigned char *)(((const char *)(r9) + (int)(r8))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
L_82A3A730:
    r28 = r28 + (-1);
    if (((r28) != (0))) goto L_82A3A680;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9504))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r6) < (r11))) goto L_82A3A7B4;
    if (((r6) == (0))) goto L_82A3A7A8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2419))));
    r3 = r31;
    if (((r11) == (0))) goto L_82A3A778;
    r5 = 0;
    r4 = 0;
    fn_82A3CED8(r3, r4, r5, r6);
    *(unsigned char *)(((char *)(r31) + (2419))) = (unsigned char)(r18);
    goto L_82A3A784;
L_82A3A778:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9512))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9508))));
    fn_82A3CF30();
L_82A3A784:
    r4 = 0;
    r3 = r31;
    fn_82A3B5D8(r3, r4);
    r3 = r31;
    fn_82A3B768(r3);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r31) + (9508))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (9512))) = (unsigned int)(r11);
L_82A3A7A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9504))));
    r11 = r11 + (4096);
    *(unsigned int *)(((char *)(r31) + (9504))) = (unsigned int)(r11);
L_82A3A7B4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2418))));
    if (((r11) == (0))) goto L_82A3A114;
    if (((r6) >= (65024))) goto L_82A3A7D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) < (32256))) goto L_82A3A114;
L_82A3A7D4:
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82A39F40(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82A3A110;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_82A3A918;
L_82A3A7F0:
    r11 = r29 + (18);
    r11 = (r11 << 2);
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r27) != (3))) goto L_82A3A828;
    if (((int)(r29) <= (int)(16))) goto L_82A3A828;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r30 + (1);
    r3 = r31;
    r11 = r30 - r11;
    r5 = r11 + (5);
    r3 = (unsigned int)fn_82A3B0B8(r3, r4, r5);
    goto L_82A3A85C;
L_82A3A828:
    r28 = r20;
    if (((r29) <= (1))) goto L_82A3A85C;
L_82A3A834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r28 + r30;
    r3 = r31;
    r11 = r28 - r11;
    r11 = r11 + r30;
    r5 = r11 + (4);
    r3 = (unsigned int)fn_82A3B0B8(r3, r4, r5);
    r28 = r28 + (1);
    if (((r28) < (r29))) goto L_82A3A834;
L_82A3A85C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r8 = r29 + (254);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r30 = r29 + r30;
    r11 = (r9 >> 3);
    r9 = (r9 & 0x7u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r9 = (r20 << (r9 & 31));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r9 = (r9 | r7);
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (r10 << 2);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    if (((r27) < (3))) goto L_82A3A8E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r27 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    goto L_82A3A900;
L_82A3A8E0:
    if (((r27) == (0))) goto L_82A3A900;
    r11 = r27 + (15);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
L_82A3A900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) >= (65528))) goto L_82A3A918;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
L_82A3A914:
    if (((r11) < (32760))) goto L_82A3A114;
L_82A3A918:
    r3 = r31;
    r4 = r30;
    fn_82A39ED8(r3, r4);
    goto L_82A3A114;
L_82A3A928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 - r11;
    *(unsigned int *)(((char *)(r31) + (2428))) = (unsigned int)(r11);
    if (((int)(r16) >= (int)(r19))) goto L_82A3A964;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2418))));
    if (((r11) == (0))) goto L_82A3AA54;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82A39F40(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A3AA54;
    goto L_82A3A114;
L_82A3A964:
    r28 = r11 + (54);
    r29 = r20;
L_82A3A96C:
    r5 = r28;
    r4 = r30 - r29;
    r3 = r31;
    r3 = (unsigned int)fn_82A3B218(r3, r4, r5);
    r29 = r29 + (1);
    if (((r29) <= (50))) goto L_82A3A96C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (17184))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2424))));
    r11 = r11 - r8;
    r10 = r10 + r9;
    r11 = r11 + r30;
    if (((r11) < (r10))) goto L_82A3AA54;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2418))));
    if (((r11) == (0))) goto L_82A3A9D0;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82A39F40(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82A3A110;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82A3A9D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (17184))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2424))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r3 + r11;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2424))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (17188))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r5 = (r10 << 2);
    r4 = r11 + r3;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2424))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (17192))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r5 = (r10 << 2);
    r4 = r11 + r3;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2424))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r10 - r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = r9 - r8;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r8 = r7 - r8;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 - r10;
    *(unsigned int *)(((char *)(r31) + (2428))) = (unsigned int)(r11);
L_82A3AA54:
    *(unsigned int *)(((char *)(r31) + (1104))) = (unsigned int)(r30);
    return;
}
