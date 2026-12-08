#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlInitializeCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlNtStatusToDosError();
extern int XMemSet();
extern int XexCheckExecutablePrivilege();
extern void fn_8265C940();
extern unsigned int fn_82A1C510();
extern int fn_82A1D310();
extern unsigned int fn_82A1F2F8();
extern void fn_82A20618();
extern int fn_82A20A78();
extern int fn_82A20ED8();
extern int fn_82A21078();
extern int fn_82A21FC0();
extern int fn_82A23028();
extern int fn_82A23A48();
extern int fn_82A251D0();
extern int fn_82A25D30();
extern void fn_82A35A20();
extern int memcpy();
extern unsigned int fn_82A20160[];
extern unsigned int fn_82A20210[];
extern unsigned int fn_82A202C0[];
extern unsigned int fn_82A21700[];
extern unsigned int fn_82A21968[];
extern unsigned int fn_82A222B0[];
extern unsigned int fn_82A22BC8[];
extern unsigned int fn_82A24AA0[];
extern unsigned int lbl_8315D2EC[];
extern unsigned int lbl_8315D3D0[];
extern unsigned int lbl_83219758[];
extern unsigned int lbl_83219D38[];

void fn_82A25E38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83219758;
    r25 = 0;
    r31 = (unsigned int)&lbl_83219758;
    r22 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    r26 = r4;
    r20 = r5;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1260))));
    r24 = r7;
    if (((r11) == (0))) goto L_82A25E7C;
    r3 = 1247;
    goto L_82A263E8;
L_82A25E7C:
    r3 = 11;
    r3 = (unsigned int)XexCheckExecutablePrivilege(r3);
    if (((r3) == (0))) goto L_82A25E94;
L_82A25E8C:
    r3 = 0;
    goto L_82A263E8;
L_82A25E94:
    r3 = 23;
    r3 = (unsigned int)XexCheckExecutablePrivilege(r3);
    if (((r3) == (0))) goto L_82A25EAC;
    r3 = 5;
    goto L_82A263E8;
L_82A25EAC:
    r3 = (unsigned int)fn_82A20A78(r3);
    r10 = (r22 & 0x3FFFFFFEu);
    r10 = (r10 & 0xFFFFFF07u);
    if (((r10) == (0))) goto L_82A25ECC;
L_82A25EC4:
    r3 = 87;
    goto L_82A263E8;
L_82A25ECC:
    r11 = (r22 & 0x00000030u);
    if (((r11) == (48))) goto L_82A25EC4;
    r11 = (r22 & 0x000000C0u);
    if (((r11) == (192))) goto L_82A25EC4;
    fn_82A35A20();
    r11 = 0x00040000u;
    if (((r29) >= (r11))) goto L_82A25EF8;
    r29 = 0x00040000u;
L_82A25EF8:
    r21 = (unsigned int)&lbl_8315D3D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1072))));
    r10 = (unsigned int)&lbl_8315D2EC;
    r23 = 0xC0000000u;
    r19 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8315D3D0)));
    r27 = (unsigned int)&lbl_8315D2EC;
    *(unsigned int *)(((char *)(r31) + (1076))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82A25F64;
    r11 = (r22 & 0xC0000000u);
    r30 = r25;
    if (((r11) != (r23))) goto L_82A25F34;
    r30 = r19;
L_82A25F34:
    r3 = (unsigned int)fn_82A1C510();
    r5 = 0x00000000u;
    r6 = 0x00040000u;
    r7 = r27 + (-20);
    r4 = r30;
    r5 = r5 | 0x8000u;
    r6 = r6 | 0xB000u;
    r3 = (unsigned int)fn_82A1D310(r3, r4, r5);
    if (((r3) != (0))) goto L_82A25E8C;
    r11 = r19;
    *(unsigned int *)(((char *)(r31) + (1072))) = (unsigned int)(r19);
L_82A25F64:
    if (((r28) != (0))) goto L_82A25E8C;
    r9 = (r22 & 0x00000040u);
    *(unsigned int *)(((char *)(r31) + (1260))) = (unsigned int)(r19);
    r11 = r19;
    *(unsigned int *)(((char *)(r31) + (1304))) = (unsigned int)(r25);
    r10 = r25;
    if (((r9) == (0))) goto L_82A25F8C;
    r11 = 8;
    *(unsigned int *)(((char *)(r31) + (1304))) = (unsigned int)(r11);
L_82A25F8C:
    if (((r28) == (0))) goto L_82A25F98;
    *(unsigned __int64 *)(((char *)(r31) + (1240))) = (unsigned __int64)(r26);
L_82A25F98:
    r28 = 4;
    *(unsigned int *)(((char *)(r31) + (1252))) = (unsigned int)(r29);
    r11 = 250;
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r24);
    r10 = 100;
    *(unsigned int *)(((char *)(r31) + (1396))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (1356))) = (unsigned int)(r11);
    r9 = r28;
    *(unsigned int *)(((char *)(r31) + (1360))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82A1F2F8();
    r11 = r3 | 0x1u;
    r10 = 60;
    r8 = r31 + (1080);
    *(unsigned int *)(((char *)(r31) + (1400))) = (unsigned int)(r11);
    r7 = r31 + (1080);
    *(unsigned int *)(((char *)(r31) + (1388))) = (unsigned int)(r10);
    r9 = 0x001A0000u;
    r11 = r8 + (256);
    r9 = r9 | 0xAAAAu;
    r10 = r7 + (256);
    *(unsigned int *)(((char *)(r31) + (1336))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1392))) = (unsigned int)(r9);
    r11 = r31 + (1080);
    *(unsigned int *)(((char *)(r31) + (1340))) = (unsigned int)(r10);
    r3 = r11 + (16);
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
    r3 = 0x00010000u;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1332))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A261CC;
    r3 = r31 + (48);
    r5 = 124;
    r4 = 0;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = r31 + (48);
    r7 = r31 + (48);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r19);
    r9 = r11 + (60);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r25);
    r10 = 31;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r9);
    r9 = r7 + (1024);
    r8 = 16;
    r11 = 28;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r8);
    r8 = r19;
    r7 = r25;
    ctr = r10;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    goto L_82A26074;
L_82A26070:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
L_82A26074:
    r8 = r31 + (48);
    r7 = (unsigned int)((int)r11 * (int)r10);
    r11 = r8 + (124);
    r10 = r10 + (-1);
    r11 = r7 + r11;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = r11;
    if (--ctr != 0) goto L_82A26070;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r11);
    r11 = r31 + (48);
    r3 = 20;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r31) + (1080))) = (unsigned int)(r11);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1364))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A261CC;
    r10 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r25);
    r30 = 1024;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r3;
    r3 = 20;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r28);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1368))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A261CC;
    *(unsigned int *)((r3)) = (unsigned int)(r25);
    r10 = (r22 & 0xC0000000u);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    r11 = r3;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r28);
    if (((r10) != (r23))) goto L_82A26128;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
L_82A26128:
    r11 = r31 + (1080);
    r4 = ((unsigned int)stack) + (80);
    r3 = r11 + (8);
    r3 = (unsigned int)fn_82A251D0(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82A26148;
    r28 = (r3 & 0xFFFFu);
    goto L_82A26250;
L_82A26148:
    r11 = r31 + (1080);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1088))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_82A21078(r3, r4, r5);
    r28 = r3;
    if (((r28) != (0))) goto L_82A26250;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r29) != (0))) goto L_82A26188;
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1084))));
    r3 = (unsigned int)fn_82A23028(r3, r4, r5);
    if (((r3) != (11))) goto L_82A26188;
    r29 = r19;
    goto L_82A26194;
L_82A26188:
    r11 = 0x7FFF0000u;
    r11 = r11 | 0xFFFFu;
    *(unsigned int *)(((char *)(r31) + (1376))) = (unsigned int)(r11);
L_82A26194:
    r3 = 40;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    fn_8265C940(r3, r4);
    r30 = r3;
    if (((r30) == (0))) goto L_82A261CC;
    r3 = r30 + (12);
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (1092))) = (unsigned int)(r30);
    r3 = 0x00020000u;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    fn_8265C940(r3, r4);
    r4 = r3;
    *(unsigned int *)(((char *)(r31) + (1248))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_82A261D4;
L_82A261CC:
    r28 = 8;
    goto L_82A26250;
L_82A261D4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1252))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1092))));
    r3 = (unsigned int)fn_82A20ED8(r3, r4, r5);
    r28 = r3;
    if (((r28) != (0))) goto L_82A26250;
    r10 = (r22 & 0x00000010u);
    r11 = r19;
    if (((r10) == (0))) goto L_82A261F8;
    goto L_82A26208;
L_82A261F8:
    r10 = (r22 & 0x00000020u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
L_82A26208:
    *(unsigned int *)(((char *)(r31) + (1284))) = (unsigned int)(r11);
    if (((r29) == (0))) goto L_82A2623C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1232))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1088))));
    r3 = (unsigned int)fn_82A23A48(r3, r4);
    if (((int)(r3) >= (int)(0))) goto L_82A26234;
    r3 = (unsigned int)RtlNtStatusToDosError(r3, r4, r5);
    r28 = r3;
    goto L_82A26250;
L_82A26234:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1088))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r19);
L_82A2623C:
    r4 = r20;
    r3 = 0;
    r3 = (unsigned int)fn_82A25D30(r3, r4, r5);
    r28 = r3;
    if (((r28) == (0))) goto L_82A26258;
L_82A26250:
    r3 = (unsigned int)fn_82A21FC0(r3, r4, r5);
    goto L_82A263E4;
L_82A26258:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1084))));
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1084))));
    r11 = (r22 & 0x80000000u);
    if (((r11) == (0))) goto L_82A262C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r9 = r25;
    goto L_82A262B0;
L_82A26278:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = (r10 & 0x00000080u);
    if (((r8) != (0))) goto L_82A262AC;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r8) != (10))) goto L_82A262AC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = r10 | 0x1u;
    r9 = r9 + (1);
    r8 = r8 | 0x80000000u;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1084))));
L_82A262AC:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82A262B0:
    r10 = r3 + (44);
    if (((r11) != (r10))) goto L_82A26278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = r11 + r9;
    *(unsigned int *)(((char *)(r31) + (1376))) = (unsigned int)(r11);
L_82A262C8:
    r11 = (r22 & 0x40000000u);
    if (((r11) == (0))) goto L_82A2632C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r9 = r25;
    goto L_82A26314;
L_82A262DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = (r10 & 0x00000080u);
    if (((r8) != (0))) goto L_82A26310;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r8) != (20))) goto L_82A26310;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = r10 | 0x1u;
    r9 = r9 + (1);
    r8 = r8 | 0x80000000u;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1084))));
L_82A26310:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82A26314:
    r10 = r3 + (44);
    if (((r11) != (r10))) goto L_82A262DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = r11 + r9;
    *(unsigned int *)(((char *)(r31) + (1376))) = (unsigned int)(r11);
L_82A2632C:
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1304))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_82A2634C;
    *(unsigned int *)(((char *)(r31) + (1280))) = (unsigned int)(r19);
    r3 = 2;
    r11 = r19;
    fn_82A20618(r3);
L_82A2634C:
    r3 = r31;
    r5 = 48;
    r4 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)&fn_82A22BC8;
    r10 = (unsigned int)&fn_82A21700;
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    r11 = (unsigned int)&fn_82A22BC8;
    r10 = (unsigned int)&fn_82A21700;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)&fn_82A21968;
    r8 = (unsigned int)&fn_82A20160;
    r9 = (unsigned int)&fn_82A21968;
    r11 = (unsigned int)&fn_82A24AA0;
    r7 = (unsigned int)&fn_82A202C0;
    r5 = (unsigned int)&fn_82A24AA0;
    r11 = (unsigned int)&fn_82A222B0;
    r6 = (unsigned int)&fn_82A20210;
    r4 = (unsigned int)&fn_82A222B0;
    r8 = (unsigned int)&fn_82A20160;
    r7 = (unsigned int)&fn_82A202C0;
    r6 = (unsigned int)&fn_82A20210;
    r3 = (unsigned int)&lbl_83219D38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    *(unsigned int *)((&lbl_83219D38)) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
L_82A263E4:
    r3 = r28;
L_82A263E8:
    return;
}
