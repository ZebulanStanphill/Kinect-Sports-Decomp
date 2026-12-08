#include "xdk/vectorintrinsics.h"

extern int fn_82E67700();
extern void fn_82E67B18();
extern int fn_82E68010();
extern void fn_82E68FB0();
extern int fn_82E69048();
extern void fn_82E69118();

void fn_82E68100(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)((stack + (412))));
    r25 = 0;
    r26 = (unsigned int)(*(const unsigned int *)((r3)));
    r24 = r3;
    r31 = r4;
    *(unsigned int *)((stack + (324))) = (unsigned int)(r5);
    r22 = r6;
    *(unsigned int *)((stack + (332))) = (unsigned int)(r6);
    *(unsigned __int64 *)((stack + (336))) = (unsigned __int64)(r7);
    r19 = r8;
    r14 = r9;
    *(unsigned int *)((r8)) = (unsigned int)(r25);
    r17 = r10;
    r20 = r10;
    r29 = r25;
    r15 = r25;
    r27 = r25;
    if (((r11) == (0))) goto L_82E6815C;
    *(unsigned int *)((r11)) = (unsigned int)(r25);
L_82E6815C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (460))));
    if (((r11) == (0))) goto L_82E6816C;
    *(unsigned int *)((r11)) = (unsigned int)(r25);
L_82E6816C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (40))));
    if (((r11) == (1))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82E68190;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (440))));
    if (((r11) == (1))) goto L_82E68F7C;
L_82E68190:
    r11 = 0x00010000u;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r9 = 0x00010000u;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r18 = (unsigned int)(*(const unsigned int *)((stack + (452))));
    r10 = r11 | 0x9C0u;
    r9 = r9 | 0x9C4u;
    if (((r5) == (0))) goto L_82E6820C;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r10))));
    if (((r11) == (0))) goto L_82E681DC;
    if (((int)(r11) >= (int)(0))) goto L_82E681DC;
    if (((r18) == (0))) goto L_82E681DC;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r9))));
    if (((r11) != (0))) goto L_82E6820C;
L_82E681DC:
    if (((r23) != (0))) goto L_82E681FC;
    if (((r28) != (0))) goto L_82E681FC;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r8) != (0))) goto L_82E68200;
L_82E681FC:
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r25);
L_82E68200:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r28 + r11;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
L_82E6820C:
    r10 = r24 + r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82E6823C;
    if (((int)(r11) >= (int)(0))) goto L_82E6823C;
    if (((r18) == (0))) goto L_82E6823C;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r9))));
    if (((r11) != (0))) goto L_82E68248;
L_82E6823C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r17 + r11;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
L_82E68248:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (176))));
    if (((r11) != (0))) goto L_82E68288;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30168))));
    if (((int)(r11) <= (int)(r9))) goto L_82E68288;
    r29 = 0x80010000u;
    r29 = r29 | 0xCu;
    if (((r18) != (0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82E68288;
    if (((int)(r11) < (int)(0))) goto L_82E68F7C;
L_82E68288:
    r11 = 0x00010000u;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (428))));
    r10 = r11 | 0x7C4u;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r10))));
    if (((r11) != (1))) goto L_82E682A8;
    if (((r22) != (0))) goto L_82E682DC;
L_82E682A8:
    if (((r11) != (0))) goto L_82E682F4;
    if (((r5) == (0))) goto L_82E682F4;
    if (((r23) != (0))) goto L_82E682DC;
    if (((r28) != (0))) goto L_82E682DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    if (((r11) == (0))) goto L_82E682F4;
    if (((r17) == (0))) goto L_82E682F4;
L_82E682DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r9 = (r16 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r8 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r8);
L_82E682F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r11) != (0))) goto L_82E6830C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    if (((r11) == (0))) goto L_82E68320;
L_82E6830C:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (96))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    if (((int)(r11) <= (int)(0))) goto L_82E68320;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r11);
L_82E68320:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r10) == (0))) goto L_82E6833C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    if (((r11) == (0))) goto L_82E6834C;
L_82E6833C:
    if (((r5) == (0))) goto L_82E6834C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    goto L_82E6838C;
L_82E6834C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) == (0))) goto L_82E68388;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r9 = (unsigned int)(((unsigned __int64)r11 >> 1));
    r8 = (r11 & 0xFFFFFFFFu);
    r6 = r9 + r10;
    r11 = (unsigned int)(((unsigned __int64)r6 >> 63));
    r3 = r11 + (-1);
    r30 = r4;
    r11 = (r8 & ~r3);
    goto L_82E6838C;
L_82E68388:
    r30 = r25;
L_82E6838C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r10 = r17;
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r10 = r9 - r8;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r10);
    if (((r5) == (0))) goto L_82E684AC;
    r9 = r28;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r4 = r10 - r5;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r4);
    if (((r8) != (r6))) goto L_82E68414;
    if (((r23) != (0))) goto L_82E683E8;
    if (((r28) != (0))) goto L_82E683E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (212))));
    if (((r11) == (1))) goto L_82E68414;
L_82E683E8:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r8 = r7;
    r7 = r18;
    r6 = ((unsigned int)stack) + (84);
    r5 = 1;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E67700(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
L_82E68414:
    if (((int)(r17) <= (int)(0))) goto L_82E68430;
    r6 = r18;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (444))));
    r4 = r31;
    r3 = r24;
    fn_82E67B18(r3, r4, r5, r6);
L_82E68430:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r20 = r17 + r28;
    if (((r11) != (1))) goto L_82E6844C;
    r20 = r20 + r23;
    r15 = -2;
    goto L_82E68450;
L_82E6844C:
    r15 = -1;
L_82E68450:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (0))) goto L_82E68474;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r10 = (r16 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r25);
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r11);
    goto L_82E68488;
L_82E68474:
    if (((r17) == (0))) goto L_82E68488;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r11 = r11 + r16;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r11);
L_82E68488:
    if (((r18) == (0))) goto L_82E684AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = r11 + r16;
    *(unsigned int *)((r10)) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    *(unsigned int *)((r7)) = (unsigned int)(r9);
L_82E684AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    if (((r11) != (0))) goto L_82E684DC;
    if (((int)(r28) >= (int)(0))) goto L_82E684DC;
    r11 = r30 - r20;
    if (((int)(r11) >= (int)(0))) goto L_82E684DC;
    r29 = 0x80040000u;
    r29 = r29 | 0x3u;
    if (((r18) == (0))) goto L_82E68F7C;
L_82E684DC:
    if (((int)(r20) <= (int)(0))) goto L_82E6891C;
    r11 = 0x00010000u;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r21 = r11 | 0x7F4u;
    goto L_82E684FC;
L_82E684F8:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (420))));
L_82E684FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r10 = r20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r8 = (r11 << 3);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r5 = (r9 << 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r3 = r8 - r5;
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    r8 = r3 - r6;
    r8 = r8 + r7;
    if (((int)(r20) < (int)(r8))) goto L_82E68538;
    r10 = r8;
L_82E68538:
    r8 = (unsigned int)((int)r7 >> 3);
    r8 = r8;
    r6 = r8 + r11;
    if (((r9) < (r6))) goto L_82E686C4;
    if (((int)(r28) < (int)(0))) goto L_82E685D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = r20 + r28;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r3 = r24;
    r5 = (unsigned int)((int)r9 >> 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r9 = r8;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r5 = r5;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r10 = r9 + r8;
    r5 = r5 + r11;
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
    r6 = r6 + (4);
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r10);
    r11 = r7 + (4);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r6);
    r8 = r4;
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r11);
    r7 = r18;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r25);
    r6 = ((unsigned int)stack) + (84);
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r25);
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82E67700(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    goto L_82E68694;
L_82E685D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) != (0))) goto L_82E6860C;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r8 = r4;
    r7 = r18;
    r6 = ((unsigned int)stack) + (84);
    r5 = 0;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E67700(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
L_82E6860C:
    if (((r28) != (-1))) goto L_82E68644;
    if (((r17) != (0))) goto L_82E68644;
    if (((r30) == (0))) goto L_82E68644;
    if (((r16) != (0))) goto L_82E68644;
    if (((r18) != (0))) goto L_82E68644;
    if (((int)(r20) >= (int)(r30))) goto L_82E68644;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r11);
L_82E68644:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r7 = (unsigned int)((int)r11 >> 3);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r11 = r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r7 = r7;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r5 = r8 + (4);
    r4 = r7 + r6;
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
    r3 = r9 + (4);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r5);
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r25);
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r25);
L_82E68694:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r9 = (r11 << 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r6 = (r10 << 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r5 = r6 - r9;
    r11 = r5 - r8;
    r10 = r11 + r7;
    if (((int)(r20) > (int)(r10))) goto L_82E686C4;
    r10 = r20;
L_82E686C4:
    r11 = (unsigned int)(short)r15;
    if (((r11) != (-2))) goto L_82E68784;
    if (((r27) != (0))) goto L_82E686DC;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (380))));
L_82E686DC:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r30 = r27;
    r11 = r28 - r27;
    r9 = (unsigned int)((int)r11 >> 3);
    r9 = r9;
    if (((int)(r27) <= (int)(r10))) goto L_82E68718;
    r11 = r10 + (7);
    r10 = (unsigned int)((int)r11 >> 3);
    r8 = r10;
    r11 = (r8 << 3);
    if (((int)(r27) >= (int)(r11))) goto L_82E68714;
    r11 = r27;
L_82E68714:
    r30 = r11;
L_82E68718:
    r7 = r18;
    r6 = r30;
    r5 = r9 + r22;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E68010(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r10 = r28;
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r27 = r27 - r30;
    r7 = r9 - r8;
    r20 = r20 - r30;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r7);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r6 = r11 + r30;
    *(unsigned int *)((r19)) = (unsigned int)(r6);
    if (((r27) != (0))) goto L_82E68910;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r15 = -1;
    if (((r30) != (r11))) goto L_82E68910;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r25);
    goto L_82E68910;
L_82E68784:
    if (((r11) != (-1))) goto L_82E68894;
    if (((r27) != (0))) goto L_82E68798;
    r27 = r30;
L_82E68798:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r30 = r27;
    r9 = r11 - r27;
    r8 = (unsigned int)((int)r9 >> 3);
    r28 = r8;
    if (((int)(r27) <= (int)(r10))) goto L_82E687D4;
    r11 = r10 + (7);
    r10 = (unsigned int)((int)r11 >> 3);
    r9 = r10;
    r11 = (r9 << 3);
    if (((int)(r27) >= (int)(r11))) goto L_82E687D0;
    r11 = r27;
L_82E687D0:
    r30 = r11;
L_82E687D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82E68800;
    r11 = 0x00010000u;
    r10 = r11 | 0x9C4u;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r10))));
    if (((r9) == (0))) goto L_82E68800;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    goto L_82E68804;
L_82E68800:
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r21))));
L_82E68804:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (600))));
    if (((r11) == (0))) goto L_82E68850;
    if (((r18) == (0))) goto L_82E68850;
    if (((r28) != (0))) goto L_82E68850;
    if (((int)(r29) >= (int)(r7))) goto L_82E68850;
    r5 = 0;
    r4 = r23;
    r3 = ((unsigned int)stack) + (96);
    fn_82E69118(r3, r4, r5);
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (616))));
    fn_82E68FB0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82E69048(r3, r4, r5);
L_82E68850:
    r7 = r18;
    r6 = r30;
    r5 = r28 + r23;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E68010(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r27 = r27 - r30;
    r20 = r20 - r30;
    r11 = r11 + r30;
    *(unsigned int *)((r19)) = (unsigned int)(r11);
    if (((r27) != (0))) goto L_82E68910;
    r15 = r25;
    goto L_82E68910;
L_82E68894:
    if (((r27) != (0))) goto L_82E688A0;
    r27 = r17;
L_82E688A0:
    r11 = r17 - r27;
    r30 = r27;
    r9 = (unsigned int)((int)r11 >> 3);
    r9 = r9;
    if (((int)(r27) <= (int)(r10))) goto L_82E688D8;
    r11 = r10 + (7);
    r10 = (unsigned int)((int)r11 >> 3);
    r8 = r10;
    r11 = (r8 << 3);
    if (((int)(r27) >= (int)(r11))) goto L_82E688D4;
    r11 = r27;
L_82E688D4:
    r30 = r11;
L_82E688D8:
    r7 = r18;
    r6 = r30;
    r5 = r9 + r14;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E68010(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r27 = r27 - r30;
    r20 = r20 - r30;
    r11 = r11 + r30;
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82E68910:
    if (((int)(r20) > (int)(0))) goto L_82E684F8;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (332))));
L_82E6891C:
    if (((r22) == (0))) goto L_82E68EC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r10) == (0))) goto L_82E68960;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    if (((r11) != (0))) goto L_82E68958;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30248))));
    if (((int)(r11) <= (int)(2))) goto L_82E68950;
    r27 = 2;
    goto L_82E689B0;
L_82E68950:
    r27 = r11;
    goto L_82E689B0;
L_82E68958:
    if (((r10) != (0))) goto L_82E68984;
L_82E68960:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) != (0))) goto L_82E68988;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30248))));
    if (((int)(r11) <= (int)(16))) goto L_82E68988;
    r27 = r11 + (-8);
    goto L_82E689B0;
L_82E68984:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E68988:
    if (((r10) != (0))) goto L_82E689AC;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) != (0))) goto L_82E689AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30248))));
    r27 = r11 + (-4);
    if (((int)(r11) > (int)(8))) goto L_82E689B0;
L_82E689AC:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30248))));
L_82E689B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) != (0))) goto L_82E689E8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r7 = r18;
    r6 = ((unsigned int)stack) + (84);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    r5 = 1;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E67700(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
L_82E689E8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r7 = r9 - r11;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r6 = (r7 << 3);
    r9 = r6 - r10;
    r9 = r9 + r8;
    if (((int)(r9) < (int)(0))) goto L_82E68A88;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r3 = (unsigned int)((int)r10 >> 3);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r5 = r3;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r10 = r4;
    r9 = r6 + (4);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
    r11 = r5 + r11;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r25);
    r7 = r7 + (4);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r9);
    r6 = r10 + r8;
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r7);
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r6);
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r25);
    if (((int)(r9) <= (int)(0))) goto L_82E68A88;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r7 = r18;
    r6 = ((unsigned int)stack) + (84);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    r5 = 1;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E67700(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
L_82E68A88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r28 = 8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r5 = (r11 << 3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = r7 - r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (260))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (256))));
    r3 = (r7 << 3);
    r11 = (r4 << 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r4 = r9 + r8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r6 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r7 = (unsigned int)((int)r4 * (int)r7);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (96))));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r9 = r6;
    r3 = r5 - r3;
    r5 = r9 + (-1);
    r9 = (r7 & 0xFFFFFFFFu);
    r9 = r9 + r7;
    r7 = r11;
    r9 = r9 - r4;
    r10 = r3 - r10;
    r5 = r9 + r8;
    r30 = r10 + r11;
    if (((int)(r3) <= (int)(0))) goto L_82E68B14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r11) == (0))) goto L_82E68B3C;
L_82E68B14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (212))));
    if (((r11) == (0))) goto L_82E68C24;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (30144))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (129))));
    if (((r10) != (r11))) goto L_82E68C24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((int)(r6) >= (int)(r11))) goto L_82E68C24;
L_82E68B3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((int)(r11) > (int)(2))) goto L_82E68B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r28 << (r11 & 31));
    r9 = r11 + (-8);
    if (((int)(r10) <= (int)(r9))) goto L_82E68B90;
    r29 = 0x80010000u;
    r29 = r29 | 0xCu;
    if (((r18) != (0))) goto L_82E68F7C;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) == (0))) goto L_82E68B94;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    if (((int)(r11) < (int)(0))) goto L_82E68F7C;
    goto L_82E68B94;
L_82E68B90:
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E68B94:
    r7 = r18;
    r6 = r30;
    r5 = 0;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E68010(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r10 = r30;
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r3 = r7 - r5;
    r11 = r4;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r3);
    r7 = r9 + (4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r3 = (unsigned int)((int)r4 >> 3);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r7);
    r7 = r3;
    r5 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
    r8 = r8 + (4);
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r25);
    r11 = r7 + r6;
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r5);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r8);
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r11);
    goto L_82E68C28;
L_82E68C24:
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E68C28:
    if (((r18) != (0))) goto L_82E68CD0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (412))));
    if (((r9) == (0))) goto L_82E68C74;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r6 = (unsigned int)((int)r8 >> 3);
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r5 = r6;
    r4 = r11 + (-1);
    r3 = (unsigned int)((int)r7 / (int)r5);
    r7 = (r5 & ~r4);
    r11 = (unsigned int)((int)r3 * (int)r8);
    r6 = r11 + r10;
    *(unsigned int *)((r9)) = (unsigned int)(r6);
L_82E68C74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r8 = (unsigned int)((int)r11 >> 3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r10 + (-1);
    r3 = (unsigned int)((int)r9 / (int)r6);
    r10 = (r6 & ~r4);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r7);
    r8 = (unsigned int)((int)r3 * (int)r6);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r5);
    r7 = r9 - r8;
    r10 = (r7 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r7);
    r6 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r6);
L_82E68CD0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    if (((r11) != (0))) goto L_82E68D98;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) != (0))) goto L_82E68EC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    if (((r11) != (0))) goto L_82E68EC4;
    r10 = 0x00010000u;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (34))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    r8 = r27;
    r6 = r10 | 0x8D0u;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30532))));
    r5 = (unsigned int)((int)r11 * (int)r9);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (256))));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r24) + (30008))));
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r24) + (int)(r6))));
    r7 = (r7 / r5);
    r10 = (r7 & 0xFFFFFFFFu);
    r6 = r4;
    r5 = (unsigned int)((int)r9 * (int)r4);
    r4 = r10 + r11;
    r10 = r5;
    r9 = (unsigned int)(((unsigned __int64)r4 >> 63));
    r5 = r7 - r8;
    r4 = r9 + (-1);
    r8 = (r6 & ~r4);
    r7 = r10 + r3;
    if (((r11) != (0))) goto L_82E68EC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30024))));
    if (((r10) != (0))) goto L_82E68EC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (212))));
    if (((r10) == (0))) goto L_82E68EC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30016))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r8 = r10;
    r7 = r11 - r8;
    if (((int)(r10) > (int)(0))) goto L_82E68EC4;
L_82E68D98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = (r11 << 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (460))));
    r7 = r11 + r10;
    r6 = (unsigned int)((int)r7 / (int)r8);
    r4 = r11 + (-1);
    r5 = (unsigned int)((int)r6 * (int)r8);
    r3 = r7 - r5;
    r11 = (r8 & ~r4);
    r30 = r8 - r3;
    if (((r9) == (0))) goto L_82E68DEC;
    if (((int)(r30) <= (int)(0))) goto L_82E68DEC;
    r11 = 1;
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_82E68DEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((int)(r11) > (int)(2))) goto L_82E68E38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r28 << (r11 & 31));
    r9 = r11 + (-8);
    if (((int)(r10) <= (int)(r9))) goto L_82E68E38;
    r29 = 0x80010000u;
    r29 = r29 | 0xCu;
    if (((r18) != (0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) == (0))) goto L_82E68E38;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (336))));
    if (((int)(r11) < (int)(0))) goto L_82E68F7C;
L_82E68E38:
    r7 = r18;
    r6 = r30;
    r5 = 0;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82E68010(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r10 = r30;
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (152))));
    r3 = r7 - r5;
    r11 = r4;
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r3);
    r8 = r8 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r5 = (unsigned int)((int)r7 >> 3);
    r7 = r5;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r8);
    r4 = r9 + (4);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
    r3 = r7 + r6;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r25);
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r3);
    *(unsigned __int64 *)(((char *)(r31) + (152))) = (unsigned __int64)(r11);
    *(unsigned char *)(((char *)(r31) + (129))) = (unsigned char)(r25);
L_82E68EC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r11) != (0))) goto L_82E68F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) == (0))) goto L_82E68F0C;
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    r10 = (unsigned int)(((unsigned __int64)r11 >> 1));
    r8 = (r11 & 0xFFFFFFFFu);
    r7 = r10 + r9;
    r11 = (unsigned int)(((unsigned __int64)r7 >> 63));
    r5 = r11 + (-1);
    r11 = r6;
    r4 = (r8 & ~r5);
    goto L_82E68F10;
L_82E68F0C:
    r11 = r25;
L_82E68F10:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    if (((r10) == (0))) goto L_82E68F54;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    if (((r10) != (0))) goto L_82E68F4C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    if (((r10) == (0))) goto L_82E68F54;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    if (((r10) != (0))) goto L_82E68F54;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    if (((r10) != (0))) goto L_82E68F54;
L_82E68F4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = r10 + r11;
L_82E68F54:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    if (((int)(r10) < (int)(0))) goto L_82E68F6C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    if (((r10) == (0))) goto L_82E68F7C;
L_82E68F6C:
    r11 = r11 - r20;
    if (((int)(r11) >= (int)(0))) goto L_82E68F7C;
    r29 = 0x80040000u;
    r29 = r29 | 0x3u;
L_82E68F7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = r29;
    if (((r11) == (0))) goto L_82E68FA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    if (((r11) != (0))) goto L_82E68FA0;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (96))));
    *(unsigned __int64 *)(((char *)(r31) + (88))) = (unsigned __int64)(r11);
L_82E68FA0:
    return;
}
