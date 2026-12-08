#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern void fn_8227B5E0();
extern void fn_82292B40();
extern void fn_82293CA8();
extern void fn_8229A000();
extern void fn_8229AAF8();
extern int fn_8229AE10();
extern void fn_8229CFB8();
extern void fn_8229F618();
extern unsigned int fn_822ABA88();
extern void fn_823598B0();
extern int fn_82359928();
extern void fn_8235CC60();
extern int fn_82360BB0();
extern int fn_82414950();
extern int fn_82417F58();
extern int fn_82418250();
extern int fn_8241E390();
extern int fn_8241F350();
extern int fn_824BD9D8();
extern int fn_824CCFC8();
extern int fn_82536590();
extern int fn_82672C20();
extern int fn_8288B760();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_8241D1C8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (688))));
    r31 = r3;
    if (((r11) < (1))) goto L_8241D868;
    if (((r11) == (1))) goto L_8241D654;
    if (((r11) < (3))) goto L_8241D5C8;
    if (((r11) == (3))) goto L_8241D394;
    if (((r11) < (5))) goto L_8241D2C0;
    if (((r11) == (5))) goto L_8241D264;
    if (((r11) >= (7))) goto L_8241DB40;
    f0 = (double)(*(const float *)(((char *)(r3) + (692))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r3) + (692))) = (float)(f13);
    if (((f13) != (f0))) goto L_8241DB40;
    r11 = 2;
    r10 = 7;
    *(unsigned int *)(((char *)(r3) + (732))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (688))) = (unsigned int)(r10);
    goto L_8241DB40;
L_8241D264:
    f0 = (double)(*(const float *)(((char *)(r31) + (692))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (692))) = (float)(f13);
    if (((f13) != (f0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 6;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r11) + (3168))));
    goto L_8241D860;
L_8241D2C0:
    f0 = (double)(*(const float *)(((char *)(r31) + (692))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (692))) = (float)(f13);
    if (((f13) != (f0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D320;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_8229AAF8(r3);
L_8241D320:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (712))));
    if (((r11) != (0))) goto L_8241D344;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D344;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    r3 = (unsigned int)fn_824BD9D8(r3);
L_8241D344:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (712))));
    if (((r11) == (0))) goto L_8241D37C;
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_8241D364;
    r3 = (unsigned int)fn_82250A18(r3);
L_8241D364:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_8241D37C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (1824))));
    goto L_8241D384;
L_8241D37C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (1820))));
L_8241D384:
    r11 = 5;
    *(float *)(((char *)(r31) + (692))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    goto L_8241DB40;
L_8241D394:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (388))));
    if (((r11) == (0))) goto L_8241D3CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2632))));
    if (((r10) < (2))) goto L_8241D3C4;
    if (((r10) == (6))) goto L_8241D3CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2652))));
    goto L_8241D3D0;
L_8241D3C4:
    r11 = 1;
    goto L_8241D3D0;
L_8241D3CC:
    r11 = r28;
L_8241D3D0:
    if (((r11) == (0))) goto L_8241D490;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (388))));
    if (((r11) == (0))) goto L_8241D3EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2648))));
    goto L_8241D3F0;
L_8241D3EC:
    r11 = r28;
L_8241D3F0:
    if (((r11) != (0))) goto L_8241D490;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (388))));
    if (((r11) == (0))) goto L_8241D418;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2632))));
    r11 = r11 + (-4);
    goto L_8241D41C;
L_8241D418:
    r11 = r28;
L_8241D41C:
    if (((r11) == (0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (692))));
    if (((r11) == (0))) goto L_8241DB40;
    f0 = (double)(*(const float *)(((char *)(r31) + (692))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (692))) = (float)(f13);
    if (((f13) != (f0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (388))));
    if (((r3) == (0))) goto L_8241DB40;
    fn_8227B5E0(r3);
    goto L_8241DB40;
L_8241D490:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (388))));
    if (((r11) == (0))) goto L_8241D4B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (392))));
    *(unsigned int *)(((char *)(r9) + (392))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r9) + (388))) = (unsigned int)(r28);
    if (((r3) == (0))) goto L_8241D4B4;
    fn_822315A0(r3);
L_8241D4B4:
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (3144))));
    r11 = 6;
    if (((r11) == (0))) goto L_8241D5BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (704))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
    r11 = (unsigned int)((int)r10 * (428));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (11040))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r31) != (r10))) goto L_8241D530;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r8) + (1816))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (712))));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r5 = r3 + (48);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (708))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (212))));
    fn_82293CA8(r3, r4, r5, r6, f1);
L_8241D530:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D558;
    r10 = (unsigned int)&lbl_8218EC10;
    *(unsigned int *)(((char *)(r11) + (11056))) = (unsigned int)(r28);
    r9 = 13;
    *(unsigned int *)(((char *)(r11) + (11052))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)((&lbl_8218EC10)));
    *(float *)(((char *)(r11) + (11044))) = (float)(f0);
L_8241D558:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D580;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3084))));
    if (((r10) == (0))) goto L_8241D580;
    r4 = 0;
    r3 = r11 + (3628);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_8241D580:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 26;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11088))));
    r3 = (unsigned int)fn_82414950(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r11 + (5328);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
    fn_82292B40();
    r11 = 4;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (1816))));
    goto L_8241D860;
L_8241D5BC:
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r8) + (3168))));
    goto L_8241D860;
L_8241D5C8:
    f0 = (double)(*(const float *)(((char *)(r31) + (692))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (692))) = (float)(f13);
    if (((f13) != (f0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3144))));
    if (((r11) == (0))) goto L_8241D628;
    r3 = r31;
    r3 = (unsigned int)fn_8241E390(r3, r4, r5);
L_8241D628:
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r10);
    r3 = r11 + (5340);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (1812))));
    goto L_8241D860;
L_8241D654:
    r28 = 0;
    r3 = r31;
    r7 = r28;
    r29 = r28;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_8241D764;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) != (0))) goto L_8241D694;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r29 = 1;
    r11 = r11 + (-8);
    r10 = r11 + (-1);
    goto L_8241D764;
L_8241D694:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_8241D6A8;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_8241D6A8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_8241D6FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) == (0))) goto L_8241D84C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (360))));
    if (((r3) == (0))) goto L_8241D6D8;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8241D6DC;
L_8241D6D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_8241D6DC:
    if (((r11) == (0))) goto L_8241D84C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r3) == (0))) goto L_8241D84C;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_8241D84C;
L_8241D6FC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3092))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r9) == (0))) goto L_8241D738;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11184))));
    if (((r10) != (3))) goto L_8241D72C;
    f13 = (double)(*(const float *)(((char *)(r11) + (11060))));
    if (((f13) == (f0))) goto L_8241D738;
L_8241D72C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11068))));
    if (((r10) != (0))) goto L_8241D760;
L_8241D738:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11056))));
    f13 = (double)(*(const float *)(((char *)(r11) + (11192))));
    if (((r10) == (0))) goto L_8241D844;
    f12 = (double)(*(const float *)(((char *)(r11) + (1556))));
L_8241D750:
    if (((f13) > (f12))) goto L_8241D760;
    f13 = (double)(*(const float *)(((char *)(r11) + (11044))));
    if (((f13) <= (f0))) goto L_8241D84C;
L_8241D760:
    r7 = 1;
L_8241D764:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (11040))));
    if (((r31) != (r11))) goto L_8241D7C4;
    if (((r7) != (0))) goto L_8241DB40;
    r3 = r9;
    r3 = (unsigned int)fn_82360BB0(r3);
    if (((r3) != (0))) goto L_8241D794;
    if (((r29) == (0))) goto L_8241DB40;
L_8241D794:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (11072))));
    if (((r11) != (0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (636))));
    if (((r11) != (0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    if (((r11) != (0))) goto L_8241DB40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) != (0))) goto L_8241DB40;
L_8241D7C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = 2;
    *(unsigned int *)(((char *)(r31) + (732))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3140))));
    if (((r11) == (0))) goto L_8241D854;
    r11 = 5;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r30);
    r4 = 1;
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r11);
    fn_8235CC60(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D820;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    fn_8229A000(r3);
L_8241D820:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r30);
    f0 = (double)(*(const float *)(((char *)(r11) + (1808))));
    goto L_8241D860;
L_8241D844:
    goto L_8241D750;
L_8241D84C:
    r7 = r28;
    goto L_8241D764;
L_8241D854:
    r11 = 6;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r3) + (3168))));
L_8241D860:
    *(float *)(((char *)(r31) + (692))) = (float)(f0);
    goto L_8241DB40;
L_8241D868:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r30 = r31 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)((int)r6 * (428));
    r7 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    if (((r11) == (0))) goto L_8241D8B0;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 6;
    r9 = 1;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r11);
    r11 = 0;
    f0 = (double)(*(const float *)(((char *)(r10) + (3168))));
    *(unsigned int *)(((char *)(r31) + (696))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (692))) = (float)(f0);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r11);
    goto L_8241DB40;
L_8241D8B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r27 = 428;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = 0;
    r11 = r10 - r11;
    r10 = r28;
    if (((r3) == (0))) goto L_8241D90C;
    r11 = r28;
L_8241D8D4:
    if (((r10) == (r6))) goto L_8241D8EC;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r4 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r5) == (r4))) goto L_8241D8FC;
L_8241D8EC:
    r5 = r11 + r9;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (32))));
    if (((r5) == (0))) goto L_8241DB40;
L_8241D8FC:
    r10 = r10 + (1);
    r11 = r11 + (428);
    if (((r10) < (r8))) goto L_8241D8D4;
L_8241D90C:
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (11040))));
    if (((r31) != (r11))) goto L_8241D93C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (11420))));
    if (((r11) != (3))) goto L_8241D938;
    r4 = 0;
    r3 = r29 + (5256);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_8241D938:
    *(unsigned int *)(((char *)(r29) + (11420))) = (unsigned int)(r26);
L_8241D93C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((int)(r11) < (int)(0))) goto L_8241D9A8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (6204))));
    if (((r11) != (0))) goto L_8241D9A0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8229AE10(r3, r4, r5);
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8241D9A8;
    fn_822315A0(r3);
    goto L_8241D9A8;
L_8241D9A0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    fn_8229F618(r3);
L_8241D9A8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241D9CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r5 = 0;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (6228))));
    fn_8229CFB8(r3, r4, r5);
L_8241D9CC:
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (11040))));
    if (((r31) != (r11))) goto L_8241DB0C;
    r4 = 0;
    r3 = r29;
    fn_823598B0(r3, r4);
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_82359928(r3, r4, r5);
    *(unsigned int *)(((char *)(r29) + (240))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3072))));
    if (((r11) == (0))) goto L_8241DA44;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r10 * (428));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (112))));
    r4 = r10 + r11;
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r10 * (428));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_8241F350(r3, r4);
L_8241DA44:
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 - r9;
    if (((r3) == (0))) goto L_8241DA84;
    r11 = r28;
L_8241DA60:
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = r11 + r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (32))));
    if (((r8) == (0))) goto L_8241DB0C;
    r10 = r10 + (1);
    r11 = r11 + (428);
    if (((r10) < (r9))) goto L_8241DA60;
L_8241DA84:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3072))));
    if (((r11) != (0))) goto L_8241DB0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 - r10;
    if (((r3) == (0))) goto L_8241DB0C;
    r29 = r28;
L_8241DAC0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29 + r11;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31;
    r4 = r29 + r11;
    r3 = (unsigned int)fn_8241F350(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = r28 + (1);
    r29 = r29 + (428);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r27);
    if (((r28) < (r11))) goto L_8241DAC0;
L_8241DB0C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241DB30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3112))));
    if (((r11) != (0))) goto L_8241DB30;
    *(unsigned int *)(((char *)(r31) + (688))) = (unsigned int)(r26);
    goto L_8241DB40;
L_8241DB30:
    r5 = 0;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82418250(r3, r4, r5);
L_8241DB40:
    return;
}
