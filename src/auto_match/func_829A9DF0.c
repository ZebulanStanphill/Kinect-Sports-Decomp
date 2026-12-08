#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_828F9A60();
extern int fn_82954D90();
extern int fn_8295A330();
extern int fn_8295A528();
extern int fn_829632A0();
extern int fn_829632F0();
extern int fn_82963400();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_829646C8();
extern int fn_82964868();
extern int fn_82969030();
extern int fn_82975B00();
extern int fn_8297F1E8();
extern int fn_829A9AF8();
extern int fn_829A9C20();
extern int fn_829A9C80();
extern void fn_82BA02A8();
extern int memcpy();
extern int memset();

double fn_829A9DF0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    unsigned int ctr = 0;

    r11 = ((unsigned int)stack) + (104);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = ((unsigned int)stack) + (88);
    r17 = 0;
    r31 = r3;
    r16 = r4;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r17);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r17);
    r15 = r17;
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r17);
    if (((r10) != (0))) goto L_829A9E38;
    r3 = 1;
    goto L_829AAD50;
L_829A9E38:
    r4 = r16;
    r3 = r31;
    r3 = (unsigned int)fn_8297F1E8(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r7 = 0x00040000u;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r8 = 99;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r7 = r7 | 0x2080u;
    r6 = 512;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r10 = ((unsigned int)stack) + (144);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = ((unsigned int)stack) + (160);
    r11 = -1;
    r18 = r17;
    r24 = r17;
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r11);
    r28 = r17;
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r17);
    if (((r30) == (0))) goto L_829A9FC0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = r17;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
L_829A9EC0:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r6) != (r9))) goto L_829A9EE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r18))) goto L_829A9EE8;
    r18 = r11;
    goto L_829A9F08;
L_829A9EE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) != (r9))) goto L_829A9F08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r24))) goto L_829A9F08;
    r24 = r11;
L_829A9F08:
    if (((r5) != (r9))) goto L_829A9F40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r11) <= (r27))) goto L_829A9F24;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
L_829A9F24:
    if (((r5) != (r9))) goto L_829A9F40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) >= (r27))) goto L_829A9F40;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
L_829A9F40:
    if (((r4) != (r9))) goto L_829A9F78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    if (((r11) <= (r27))) goto L_829A9F5C;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
L_829A9F5C:
    if (((r4) != (r9))) goto L_829A9F78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r11) >= (r27))) goto L_829A9F78;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
L_829A9F78:
    if (((r3) != (r9))) goto L_829A9FB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r11) <= (r27))) goto L_829A9F94;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r11);
L_829A9F94:
    if (((r3) != (r9))) goto L_829A9FB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r11) >= (r10))) goto L_829A9FB0;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
L_829A9FB0:
    r28 = r28 + (1);
    r8 = r8 + (4);
    if (((r28) < (r30))) goto L_829A9EC0;
L_829A9FC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r25 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r19 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r9);
L_829A9FE0:
    r11 = ((unsigned int)stack) + (144);
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    if (((r27) == (-1))) goto L_829AA174;
    r11 = ((unsigned int)stack) + (160);
    r4 = 0x24810000u;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r11 = r11 - r27;
    r30 = r11 + (1);
    r3 = r30;
    fn_8265C940(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_829AA254;
    r5 = r30;
    r4 = 0;
    r3 = r28;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r17;
    if (((r11) <= (0))) goto L_829AA074;
    r10 = r17;
L_829AA038:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r8) != (r7))) goto L_829AA060;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r11 - r27;
    *(unsigned char *)(((const char *)(r11) + (int)(r28))) = (unsigned char)(r19);
L_829AA060:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((r9) < (r11))) goto L_829AA038;
L_829AA074:
    r26 = r17;
    r11 = r17;
    if (((r30) == (0))) goto L_829AA0CC;
    goto L_829AA098;
L_829AA088:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    if (((r10) != (0))) goto L_829AA0A0;
    r11 = r11 + (1);
L_829AA098:
    if (((r11) < (r30))) goto L_829AA088;
L_829AA0A0:
    r26 = r26 + (1);
    goto L_829AA0B8;
L_829AA0A8:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    if (((r10) == (0))) goto L_829AA0C0;
    r11 = r11 + (1);
L_829AA0B8:
    if (((r11) < (r30))) goto L_829AA0A8;
L_829AA0C0:
    r11 = r11 + (1);
    if (((r11) < (r30))) goto L_829AA088;
L_829AA0CC:
    r4 = 0x24810000u;
    r3 = (r26 << 3);
    fn_8265C940(r3, r4);
    r11 = ((unsigned int)stack) + (88);
    *(unsigned int *)(((const char *)(r25) + (int)(r11))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829AA248;
    r11 = r17;
    if (((r30) == (0))) goto L_829AA160;
    r10 = r17;
    goto L_829AA10C;
L_829AA0FC:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    if (((r9) != (0))) goto L_829AA114;
    r11 = r11 + (1);
L_829AA10C:
    if (((r11) < (r30))) goto L_829AA0FC;
L_829AA114:
    r9 = r27 + r11;
    *(unsigned int *)(((const char *)(r3) + (int)(r10))) = (unsigned int)(r9);
    r10 = r10 + (4);
    goto L_829AA134;
L_829AA124:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    if (((r9) == (0))) goto L_829AA13C;
    r11 = r11 + (1);
L_829AA134:
    if (((r11) < (r30))) goto L_829AA124;
L_829AA13C:
    r9 = r3 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    r9 = r27 - r9;
    r9 = r9 + r11;
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r3) + (int)(r10))) = (unsigned int)(r9);
    r10 = r10 + (4);
    if (((r11) < (r30))) goto L_829AA0FC;
L_829AA160:
    r4 = 0x24810000u;
    r3 = r28;
    fn_8265C990(r3, r4);
    r11 = ((unsigned int)stack) + (104);
    *(unsigned int *)(((const char *)(r25) + (int)(r11))) = (unsigned int)(r26);
L_829AA174:
    r25 = r25 + (4);
    if (((r25) < (12))) goto L_829A9FE0;
    r30 = (r18 << 5);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r15 = r3;
    if (((r15) == (0))) goto L_829AA254;
    if (((r24) > (64))) goto L_829AAD1C;
    r5 = r30;
    r4 = 0;
    r3 = r15;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r17;
    if (((r11) <= (0))) goto L_829AA298;
    r8 = r17;
L_829AA1C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (r9))) goto L_829AA204;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (-1))) goto L_829AA204;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    f0 = (double)(*(const double *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = (r9 << 2);
    r10 = r9 + r10;
    r10 = (r10 << 3);
    *(double *)(((const char *)(r10) + (int)(r15))) = (double)(f0);
L_829AA204:
    r10 = 0x54580000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = r10 | 0x100u;
    if (((r9) != (r10))) goto L_829AA284;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r10) != (r9))) goto L_829AA26C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) > (1))) goto L_829AA2DC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (111))));
    if (((r10) != (2))) goto L_829AA260;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r17);
    goto L_829AA26C;
L_829AA248:
    r4 = 0x24810000u;
    r3 = r28;
    fn_8265C990(r3, r4);
L_829AA254:
    r29 = 0x80070000u;
    r29 = r29 | 0xEu;
    goto L_829AAD1C;
L_829AA260:
    if (((r10) != (3))) goto L_829AA26C;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r19);
L_829AA26C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r10) != (r9))) goto L_829AA284;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) > (0))) goto L_829AA2E8;
L_829AA284:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((r7) < (r11))) goto L_829AA1C4;
L_829AA298:
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r21 = r17;
    if (((r20) == (0))) goto L_829AA78C;
    r22 = r17;
L_829AA2AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r26 = r17;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r28) + (40))) = (unsigned int)(r17);
    r25 = (r11 & 0xFFFFFu);
    r23 = (r11 & 0xFFF00000u);
    if (((r25) != (0))) goto L_829AA304;
L_829AA2CC:
    r3 = r31;
    r4 = r28;
    r3 = (unsigned int)fn_82964868(r3, r4);
    goto L_829AA778;
L_829AA2DC:
    goto L_829AA2F0;
L_829AA2E8:
L_829AA2F0:
    r5 = 4500;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_829AAD1C;
L_829AA304:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
    if (((r25) == (0))) goto L_829AA364;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = ((unsigned int)stack) + (128);
    ctr = r24;
    r11 = r17;
    r8 = (r25 << 2);
L_829AA344:
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = r8 + r11;
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r5);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_829AA344;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_829AA364:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    if (((r25) != (r11))) goto L_829AA3BC;
    if (((r25) <= (1))) goto L_829AA3BC;
    r11 = r25 + (-1);
    r10 = r8 + (1);
    r9 = 4;
    ctr = r11;
L_829AA388:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (r10))) goto L_829AA3A8;
    r26 = r19;
    goto L_829AA3B0;
L_829AA3A8:
    r8 = r8 + (1);
    r10 = r10 + (1);
L_829AA3B0:
    r9 = r9 + (4);
    if (--ctr != 0) goto L_829AA388;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
L_829AA3BC:
    if (((r24) != (2))) goto L_829AA544;
    if (((r26) != (0))) goto L_829AA544;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r8 = r19;
    r7 = r11 + (1);
    if (((r25) <= (1))) goto L_829AA53C;
    r30 = r25 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r27 = (r25 << 2);
    r10 = 4;
    r29 = r27 + (4);
    ctr = r30;
    r9 = r29;
L_829AA3FC:
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (r5 << 2);
    r4 = (r4 << 2);
    r14 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r14 = (r14 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r3))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r3))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r14) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r5 = r4 - r5;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r5 + (-1);
    r8 = (r5 & r8);
    if (((r4) == (r7))) goto L_829AA450;
    r8 = r17;
    goto L_829AA454;
L_829AA450:
    r7 = r7 + (1);
L_829AA454:
    r10 = r10 + (4);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_829AA3FC;
    if (((r8) != (0))) goto L_829AA53C;
    r3 = r28;
    r3 = (unsigned int)fn_82963400(r3);
    if (((r3) == (0))) goto L_829AA544;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    ctr = r30;
    r7 = r9 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = 4;
    r8 = r29;
L_829AA498:
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (r5 << 2);
    r4 = (r4 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r30 = (r30 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r3))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r3))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r5 = r4 - r5;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r5 + (-1);
    r10 = (r5 & r10);
    if (((r4) == (r7))) goto L_829AA4EC;
    r10 = r17;
    goto L_829AA4F0;
L_829AA4EC:
    r7 = r7 + (1);
L_829AA4F0:
    r9 = r9 + (4);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_829AA498;
    if (((r10) == (0))) goto L_829AA544;
    if (((r25) == (0))) goto L_829AA53C;
    r11 = r17;
    ctr = r25;
    r10 = r27;
L_829AA518:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r8);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829AA518;
L_829AA53C:
    *(unsigned int *)(((char *)(r28) + (40))) = (unsigned int)(r19);
    goto L_829AA2CC;
L_829AA544:
    r6 = r19;
    if (((r25) <= (1))) goto L_829AA5B4;
L_829AA550:
    if (((r24) == (0))) goto L_829AA5A8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((unsigned int)stack) + (132);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (r25 << 2);
    ctr = r24;
    r10 = (r6 << 2);
L_829AA570:
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (r4 << 2);
    r9 = r9 + (1);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r7))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    if (((r4) == (r9))) goto L_829AA598;
    r26 = r19;
    goto L_829AA59C;
L_829AA598:
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_829AA59C:
    r10 = r10 + r5;
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829AA570;
L_829AA5A8:
    r6 = r6 + (1);
    if (((r6) < (r25))) goto L_829AA550;
L_829AA5B4:
    if (((r26) == (0))) goto L_829AA2CC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = 0x50000000u;
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r10))) goto L_829AA5E0;
    r11 = 0x70E00000u;
    r11 = r11 | 0x1u;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    goto L_829AA2CC;
L_829AA5E0:
    r10 = 0x50300000u;
    r26 = r17;
    if (((r11) != (r10))) goto L_829AA698;
    if (((r25) == (0))) goto L_829AA778;
L_829AA5F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r27 = (r26 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    if (((r11) == (0))) goto L_829AA688;
    r6 = 1;
    r5 = 1;
    r3 = r31;
    r4 = 0x10900000u;
    if (((r26) == (0))) goto L_829AA638;
    r4 = 0x10800000u;
L_829AA638:
    r4 = r4 | 0x1u;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_829AA254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r3 << 2);
    r4 = r28;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_829AA688:
    r26 = r26 + (1);
    if (((r26) < (r25))) goto L_829AA5F8;
    goto L_829AA778;
L_829AA698:
    if (((r25) == (0))) goto L_829AA778;
    r27 = r17;
L_829AA6A4:
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_829AA6C0;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r30 = r3;
    goto L_829AA6C4;
L_829AA6C0:
    r30 = r17;
L_829AA6C4:
    r11 = ((unsigned int)stack) + (176);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_829AA254;
    r7 = 0;
    r6 = 1;
    r5 = r24;
    r4 = r23 | 0x1u;
    r3 = r30;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    if (((r24) == (0))) goto L_829AA74C;
    ctr = r24;
    r10 = r17;
    r9 = (r25 << 2);
    r11 = r27;
L_829AA730:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = r11 + r9;
    *(unsigned int *)(((const char *)(r10) + (int)(r7))) = (unsigned int)(r8);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829AA730;
L_829AA74C:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82964868(r3, r4);
    r3 = r30;
    fn_82BA02A8();
    r3 = r30;
    fn_829639F0(r3);
    r26 = r26 + (1);
    r27 = r27 + (4);
    if (((r26) < (r25))) goto L_829AA6A4;
L_829AA778:
    r21 = r21 + (1);
    *(unsigned int *)((r28)) = (unsigned int)(r17);
    r22 = r22 + (4);
    if (((r21) < (r20))) goto L_829AA2AC;
L_829AA78C:
    r3 = r31;
    r3 = (unsigned int)fn_82969030(r3);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = 0x46580000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r11 = r11 | 0x201u;
    if (((r10) != (r11))) goto L_829AA928;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = r31;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = r26 + r27;
    r11 = r11 + r28;
    r11 = r11 + (5);
    r11 = ((r11 << 17) & 0x7FFE0000u);
    r4 = r11 | 0xFFFEu;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r4 = 0x49530000u;
    r3 = r31;
    r4 = r4 | 0x5250u;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r30 = ((unsigned int)stack) + (144);
    r29 = 3;
L_829AA804:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31;
    if (((r4) != (-1))) goto L_829AA818;
    r4 = 0;
L_829AA818:
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_829AA804;
    r30 = r17;
L_829AA82C:
    r11 = ((unsigned int)stack) + (144);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r11) != (-1))) goto L_829AA848;
    r4 = 0;
    goto L_829AA858;
L_829AA848:
    r10 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r10))));
    r11 = r10 - r11;
    r4 = r11 + (1);
L_829AA858:
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r30 = r30 + (4);
    if (((r30) < (12))) goto L_829AA82C;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    if (((r28) == (0))) goto L_829AA8A8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r29 = r28;
    r30 = r11 + (-4);
L_829AA888:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r30 = (unsigned int)(((char *)(r30) + (8)));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_829AA888;
L_829AA8A8:
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    if (((r27) == (0))) goto L_829AA8E8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r29 = r27;
    r30 = r11 + (-4);
L_829AA8C8:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r30 = (unsigned int)(((char *)(r30) + (8)));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_829AA8C8;
L_829AA8E8:
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    if (((r26) == (0))) goto L_829AA928;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = r26;
    r30 = r11 + (-4);
L_829AA908:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r30 = (unsigned int)(((char *)(r30) + (8)));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_829AA908;
L_829AA928:
    r3 = r31;
    r3 = (unsigned int)fn_8295A528(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (r18 << 19);
    r3 = r31;
    r11 = r11 + (131072);
    r11 = (r11 & 0x7FFF0000u);
    r4 = r11 | 0xFFFEu;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = 0x54490000u;
    r3 = r31;
    r4 = r4 | 0x4C43u;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r28 = (r18 << 2);
    r3 = r31;
    r4 = r28;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r27 = r17;
    if (((r11) == (0))) goto L_829AA9CC;
    if (((r28) == (0))) goto L_829AA9FC;
    r30 = r15;
L_829AA9A4:
    r3 = r31;
    f1 = (double)(*(const double *)((r30)));
    r3 = (unsigned int)fn_829A9C80(r3, f1);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r27 = r27 + (1);
    r30 = r30 + (8);
    if (((r27) < (r28))) goto L_829AA9A4;
    goto L_829AA9FC;
L_829AA9CC:
    if (((r28) == (0))) goto L_829AA9FC;
    r30 = r15;
L_829AA9D8:
    r3 = r31;
    f1 = (double)(*(const double *)((r30)));
    r3 = (unsigned int)fn_829A9C20(r3, f1);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r27 = r27 + (1);
    r30 = r30 + (8);
    if (((r27) < (r28))) goto L_829AA9D8;
L_829AA9FC:
    r4 = 0;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r3 = r31;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = 0x434C0000u;
    r3 = r31;
    r4 = r4 | 0x5846u;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r21 = r17;
    if (((r11) <= (0))) goto L_829AAC64;
    r22 = r17;
L_829AAA54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = 0x80000000u;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(0 - (int)r9);
    r10 = (r9 & r10);
    r4 = (r11 | r10);
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r28 = (r10 & 0xFFFFFu);
    r24 = (r11 / r28);
    r4 = r24;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r30 = (r20 << 2);
    r26 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = r10 + (2);
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r10);
    if (((r24) == (0))) goto L_829AAB98;
    r27 = r17;
    r23 = (r28 << 2);
L_829AAAE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r31;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (r11 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    if (((r4) == (-1))) goto L_829AAB34;
    r5 = r25;
    r3 = r31;
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
L_829AAB34:
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_829A9AF8(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (r10 << 2);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r11 = (r25 << 2);
    r26 = r26 + (1);
    r27 = r23 + r27;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r30))));
    r10 = (r10 << 1);
    r11 = r10 + r11;
    r11 = r11 + (3);
    *(unsigned int *)(((const char *)(r9) + (int)(r30))) = (unsigned int)(r11);
    if (((r26) < (r24))) goto L_829AAAE0;
L_829AAB98:
    r27 = r17;
L_829AAB9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r31;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (r11 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    if (((r4) == (-1))) goto L_829AABF0;
    r5 = r26;
    r3 = r31;
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
L_829AABF0:
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_829A9AF8(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (r10 << 2);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r11 = (r26 << 2);
    r27 = r27 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r30))));
    r10 = (r10 << 1);
    r11 = r10 + r11;
    r11 = r11 + (3);
    *(unsigned int *)(((const char *)(r9) + (int)(r30))) = (unsigned int)(r11);
    if (((r27) < (4))) goto L_829AAB9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r21 = r21 + (1);
    r22 = r22 + (4);
    if (((r21) < (r11))) goto L_829AAA54;
L_829AAC64:
    r4 = 0xF0F00000u;
    r3 = r31;
    r4 = r4 | 0xF0F0u;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r4 = 0x0F0F0000u;
    r3 = r31;
    r4 = r4 | 0xF0Fu;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r10 = (r20 << 2);
    r4 = 0x00000000u;
    r3 = r31;
    r4 = r4 | 0xFFFFu;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r9 + (4);
    r9 = ((r9 << 16) & 0x7FFF0000u);
    r9 = r9 | 0xFFFEu;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    if (((r16) == (0))) goto L_829AAD18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r4 = ((unsigned int)stack) + (80);
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_828F9A60(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_829AAD1C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r5 = (r30 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((r16)) = (unsigned int)(r11);
L_829AAD18:
    r29 = r17;
L_829AAD1C:
    r4 = 0x24810000u;
    r3 = r15;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    fn_8265C990(r3, r4);
    r3 = r29;
L_829AAD50:
    return f1;
}
