#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern int fn_82755510();
extern int fn_82794B88();
extern int fn_8279B4E0();
extern void fn_8279B858();
extern int fn_8279B930();
extern int fn_827A96C0();

void fn_8279CF40(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1728];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-104))) = (double)(f29);
    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    if (((r10) == (0))) goto L_8279D618;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (744))));
    r24 = 0;
    r23 = 1;
    if (((r11) != (1))) goto L_8279D3D0;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (756))));
    if (((r9) == (0))) goto L_8279D3D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (656))));
    r26 = r3 + (632);
    if (((r11) == (0))) goto L_8279CFB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = r24;
    if (((r9) < (r11))) goto L_8279CFB8;
L_8279CFB4:
    r11 = r23;
L_8279CFB8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8279CFD4;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    goto L_8279CFE8;
L_8279CFD4:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
L_8279CFE8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1276))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1272))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 >> 31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f0 = ((double)(float)(f0));
    if (((r10) == (0))) goto L_8279D030;
    r10 = 0x00FF0000u;
    r11 = (r11 & 0xFFFFFFu);
    r10 = r10 | 0xFFFFu;
    if (((r11) != (r10))) goto L_8279D030;
    r11 = -1;
L_8279D030:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r25 = 2;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r11 = r11 - r10;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (22))));
    if (((r11) < (1))) goto L_8279D08C;
    if (((r11) == (1))) goto L_8279D084;
    if (((r11) < (3))) goto L_8279D078;
    if (((r11) != (3))) goto L_8279D090;
    *(unsigned char *)((stack + (132))) = (unsigned char)(r25);
    goto L_8279D090;
L_8279D078:
    r11 = 3;
    *(unsigned char *)((stack + (132))) = (unsigned char)(r11);
    goto L_8279D090;
L_8279D084:
    *(unsigned char *)((stack + (132))) = (unsigned char)(r23);
    goto L_8279D090;
L_8279D08C:
    *(unsigned char *)((stack + (132))) = (unsigned char)(r24);
L_8279D090:
    *(float *)((stack + (124))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (728))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    *(float *)((stack + (116))) = (float)(f0);
    r4 = 45;
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    *(float *)((stack + (120))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    if (((int)(r4) <= (int)(0))) goto L_8279D0EC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)((stack + (128))) = (float)(f1);
L_8279D0EC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r28 = ((unsigned int)stack) + (336);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r27);
    r11 = r11 + (1);
    if (((r11) <= (256))) goto L_8279D12C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_82794B88(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = r11 + (1);
    r4 = (r11 << 2);
    r3 = (unsigned int)fn_8267B890(r3, r4);
    r28 = r3;
L_8279D12C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r29 = r31 + (148);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    f0 = f31;
    r11 = r24;
    if (((r10) == (0))) goto L_8279D198;
    r9 = r6 + (2);
L_8279D14C:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r8 = (r8 & 0xFFFFF000u);
    if (((r8) != (0))) goto L_8279D198;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (4))));
    r8 = (r8 >> 6);
    r8 = (r8 & 0x1u);
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    if (((r8) == (0))) goto L_8279D170;
    r8 = (unsigned int)(-(int)r8);
L_8279D170:
    r8 = r8;
    r11 = r11 + (1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    r9 = r9 + (8);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 + f0);
    if (((r11) < (r10))) goto L_8279D14C;
L_8279D198:
    f13 = (double)(*(const float *)((stack + (116))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    f12 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((stack + (124))));
    f12 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f11 - f0);
    *(float *)((stack + (124))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    r7 = r24;
    *(float *)((stack + (120))) = (float)(f12);
    f0 = f31;
    if (((r11) >= (r10))) goto L_8279D268;
    r9 = (r11 << 3);
    r5 = r10 - r11;
    r11 = r9 + r6;
    r11 = r11 + (2);
L_8279D1E0:
    r10 = (r7 << 2);
    r8 = r10 + r28;
    *(float *)(((const char *)(r10) + (int)(r28))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r10 = (r10 >> 6);
    r10 = (r10 & 0x1u);
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r10) == (0))) goto L_8279D204;
    r10 = (unsigned int)(-(int)r10);
L_8279D204:
    r10 = r10;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r9 = (r9 >> 12);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 + f0);
    if (((r9) <= (1))) goto L_8279D258;
    if (((r9) == (0))) goto L_8279D258;
    r10 = (r7 << 1);
    ctr = r9;
    r8 = r8 + (-4);
L_8279D240:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1272))));
    r4 = 160;
    *(unsigned short *)(((const char *)(r10) + (int)(r6))) = (unsigned short)(r4);
    *(float *)(((char *)(r8) + (4))) = (float)(f31);
    r10 = r10 + (2);
    if (--ctr != 0) goto L_8279D240;
L_8279D258:
    r5 = r5 + (-1);
    r7 = r9 + r7;
    r11 = r11 + (8);
    if (((r5) != (0))) goto L_8279D1E0;
L_8279D268:
    r11 = (r7 << 2);
    r5 = ((unsigned int)stack) + (96);
    *(float *)(((const char *)(r11) + (int)(r28))) = (float)(f0);
    *(unsigned char *)((stack + (140))) = (unsigned char)(r24);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = (r3 & 0xFFu);
    if (((r30) == (0))) goto L_8279D36C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (140))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    *(unsigned char *)(((char *)(r31) + (748))) = (unsigned char)(r11);
    if (((r10) == (r27))) goto L_8279D36C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    if (((r11) == (0))) goto L_8279D2CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = r24;
    if (((r9) < (r11))) goto L_8279D2D0;
L_8279D2CC:
    r11 = r23;
L_8279D2D0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8279D2F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    if (((r10) <= (r11))) goto L_8279D2F8;
    r4 = r31 + (688);
    r3 = r29;
    r3 = (unsigned int)fn_827A96C0(r3, r4, r5);
    r4 = r31 + (556);
    goto L_8279D354;
L_8279D2F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r11) == (0))) goto L_8279D318;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (488))));
    r11 = r24;
    if (((r9) < (r11))) goto L_8279D31C;
L_8279D318:
    r11 = r23;
L_8279D31C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8279D344;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (552))));
    if (((r10) <= (r11))) goto L_8279D344;
    r4 = r31 + (516);
    r3 = r29;
    r3 = (unsigned int)fn_827A96C0(r3, r4, r5);
    r4 = r31 + (384);
    goto L_8279D354;
L_8279D344:
    r4 = r31 + (344);
    r3 = r29;
    r3 = (unsigned int)fn_827A96C0(r3, r4, r5);
    r4 = r31 + (212);
L_8279D354:
    r3 = r31 + (16);
    r3 = (unsigned int)fn_8279B930(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    *(unsigned int *)(((char *)(r31) + (744))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (740))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (752))) = (unsigned int)(r11);
L_8279D36C:
    r11 = ((unsigned int)stack) + (336);
    if (((r28) == (r11))) goto L_8279D38C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_82794B88(r3, r4, r5);
    r3 = r28;
    fn_8267BE38(r3);
L_8279D38C:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8279B4E0(r3, r4, r5);
    r4 = r3;
    r3 = r31 + (384);
    r3 = (unsigned int)fn_8279B930(r3, r4, r5);
    r4 = r3;
    r3 = r31 + (212);
    r3 = (unsigned int)fn_8279B930(r3, r4, r5);
    r3 = ((unsigned int)stack) + (160);
    fn_8279B858(r3);
    if (((r30) == (0))) goto L_8279D3F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (744))));
    if (((r11) != (2))) goto L_8279D3F8;
    r3 = 1;
    goto L_8279D61C;
L_8279D3D0:
    if (((r11) != (2))) goto L_8279D3F8;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8279B4E0(r3, r4, r5);
    r4 = r3;
    r3 = r31 + (556);
    r3 = (unsigned int)fn_8279B930(r3, r4, r5);
    r3 = ((unsigned int)stack) + (160);
    fn_8279B858(r3);
    *(unsigned int *)(((char *)(r31) + (744))) = (unsigned int)(r23);
L_8279D3F8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (748))));
    if (((r11) == (0))) goto L_8279D618;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r27 = r31 + (148);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    r10 = (r10 << 3);
    r28 = r10 + r11;
    *(unsigned short *)(((char *)(r28) + (6))) = (unsigned short)(r24);
    *(unsigned short *)(((char *)(r28) + (4))) = (unsigned short)(r24);
    f0 = (double)(*(const float *)(((char *)(r31) + (32))));
    f29 = (double)(*(const double *)((r11)));
    if (((f0) <= (f31))) goto L_8279D44C;
    f0 = (f0 + f29);
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_8279D45C;
L_8279D44C:
    f0 = (f0 - f29);
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_8279D45C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_8279D49C;
    if (((int)(r10) < (int)(0))) goto L_8279D480;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
    r9 = r9 & 0xFFBFu;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r9);
    goto L_8279D498;
L_8279D480:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
    r9 = (unsigned int)((int)r10 >> 31);
    r10 = (r10 ^ r9);
    r8 = r8 | 0x40u;
    r10 = r10 - r9;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
L_8279D498:
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
L_8279D49C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = 45;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (4))));
    r30 = r3;
    r3 = r28;
    r11 = (r11 & 0xFFFu);
    *(unsigned short *)((r28)) = (unsigned short)(r30);
    *(unsigned short *)(((char *)(r28) + (4))) = (unsigned short)(r11);
    f1 = (double)(*(const float *)(((char *)(r31) + (1316))));
    r3 = (unsigned int)fn_82755510(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)((stack + (144))) = (float)(f31);
    *(float *)((stack + (148))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1280))));
    *(float *)((stack + (152))) = (float)(f31);
    r5 = ((unsigned int)stack) + (144);
    *(float *)((stack + (156))) = (float)(f31);
    r4 = r30;
    f0 = (double)(*(const float *)(((char *)(r31) + (1288))));
    f30 = (double)(float)(f0 * f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f13 = (double)(*(const float *)(((char *)(r31) + (1288))));
    f12 = (double)(*(const float *)(((char *)(r3) + (8))));
    f0 = (double)(float)(f12 * f13 + f0);
    if (((f30) < (f0))) goto L_8279D55C;
    f0 = f30;
L_8279D55C:
    if (((f0) <= (f31))) goto L_8279D578;
    f0 = (f0 + f29);
    *(double *)((stack + (80))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_8279D588;
L_8279D578:
    f0 = (f0 - f29);
    *(double *)((stack + (80))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_8279D588:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r29);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r11 = r11 + r29;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r24);
    *(unsigned char *)(((char *)(r31) + (748))) = (unsigned char)(r24);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_8279D600;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r11 = r24;
    if (((r11) < (r10))) goto L_8279D604;
L_8279D600:
    r11 = r23;
L_8279D604:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8279D618;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
L_8279D618:
    r3 = 0;
L_8279D61C:
    f29 = (double)(*(const double *)((stack + (-104))));
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
