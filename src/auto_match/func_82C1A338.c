#include "xdk/vectorintrinsics.h"

extern int fn_82C192C0();
extern int fn_82C19AC0();
extern int fn_82C19FA8();
extern int fn_82C1A158();
extern void fn_82C2CE70();
extern int fn_82C2E4A0();
extern int fn_82C2F228();
extern int fn_82C30098();
extern int fn_82C31720();
extern int fn_82C31B80();
extern int fn_82C32D58();
extern int fn_82C37010();
extern int fn_82C37620();
extern int fn_82D7E470();
extern int memcpy();
extern int memset();

void fn_82C1A338(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f29);
    *(double *)((stack + (-152))) = (double)(f30);
    *(double *)((stack + (-144))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r25 = 0;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r3;
    r26 = r25;
    r17 = r25;
    if (((r11) == (8))) goto L_82C1AC6C;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = 0x80040000u;
    r22 = 1;
    r23 = 4;
    r18 = 2;
    r24 = 6;
    r20 = r9 | 0x4u;
    r16 = 5;
    r19 = 8;
    r21 = -1;
L_82C1A3A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) > (5))) goto L_82C1AC3C;
    ctr = r11;
    if (((r11) != (0))) goto L_82C1A888;
    r3 = r29;
    r3 = (unsigned int)fn_82C32D58(r3);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r11) != (0))) goto L_82C1A4AC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r3 = (unsigned int)fn_82C31720(r3);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    *(float *)((r31)) = (float)(f1);
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C1A45C;
    r28 = r25;
    r11 = (r25 << 1);
L_82C1A414:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (472))));
    r5 = (r8 << 2);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r6 = (unsigned int)(short)r7;
    r11 = (unsigned int)((int)r6 * (1776));
    r30 = r11 + r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r5 = r28 + (1);
    r28 = (unsigned int)(short)r5;
    r10 = (unsigned int)(short)r3;
    r11 = (r28 << 1);
    if (((int)(r28) < (int)(r10))) goto L_82C1A414;
L_82C1A45C:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r11 = r11 + (-1);
    *(unsigned short *)(((char *)(r10) + (202))) = (unsigned short)(r11);
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r25);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (60))));
    if (((int)(r7) > (int)(2))) goto L_82C1A48C;
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r25);
    goto L_82C1AC3C;
L_82C1A48C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (512))));
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r23);
    if (((r11) == (0))) goto L_82C1AC3C;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82C1AC3C;
L_82C1A4AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    *(unsigned short *)(((char *)(r31) + (730))) = (unsigned short)(r10);
    if (((r11) != (1))) goto L_82C1A4E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (1))) goto L_82C1A4E0;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r3 = (unsigned int)fn_82C2F228(r3, r4);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
L_82C1A4E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) != (1))) goto L_82C1A510;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    if (((r11) != (1))) goto L_82C1A510;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r3 = (unsigned int)fn_82C2F228(r3, r4);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
L_82C1A510:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r18);
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r25);
    *(unsigned char *)(((char *)(r29) + (145))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r29) + (72))) = (unsigned int)(r24);
    *(unsigned short *)(((char *)(r29) + (148))) = (unsigned short)(r25);
    *(unsigned short *)(((char *)(r11) + (202))) = (unsigned short)(r25);
    *(unsigned int *)(((char *)(r29) + (76))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (200))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (208))) = (unsigned int)(r25);
    goto L_82C1AC3C;
L_82C1A53C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r9 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    if (((int)(r8) >= (int)(r9))) goto L_82C1A6C0;
L_82C1A554:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r11 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r8 = (unsigned int)(short)r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r9))));
    r6 = (unsigned int)(short)r6;
    r9 = (unsigned int)((int)r6 * (1776));
    r30 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = r10 + (-1);
    if (((r10) <= (1))) goto L_82C1A59C;
L_82C1A58C:
    r11 = r11 + (1);
    r9 = (r10 >> (r11 & 31));
    if (((r9) > (1))) goto L_82C1A58C;
L_82C1A59C:
    r11 = r11 + (1);
    *(unsigned short *)(((char *)(r29) + (312))) = (unsigned short)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r9) == (0))) goto L_82C1A624;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r5 = r30;
    r4 = r29;
    if (((int)(r11) < (int)(3))) goto L_82C1A610;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = r31;
    if (((r11) != (0))) goto L_82C1A5DC;
    r3 = (unsigned int)fn_82C19FA8(r3, r4, r5);
    goto L_82C1A5E0;
L_82C1A5DC:
    r3 = (unsigned int)fn_82C1A158(r3, r4, r5);
L_82C1A5E0:
    r26 = r3;
    if (((r3) != (r20))) goto L_82C1A61C;
    r3 = r29 + (224);
    r3 = (unsigned int)fn_82C30098(r3);
    if (((r3) == (0))) goto L_82C1AC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (704))));
    if (((r11) == (0))) goto L_82C1AC48;
    r17 = r22;
    goto L_82C1A624;
L_82C1A610:
    r3 = r31;
    r3 = (unsigned int)fn_82C19AC0(r3, r4, r5);
    r26 = r3;
L_82C1A61C:
    if (((int)(r26) < (int)(0))) goto L_82C1AC48;
L_82C1A624:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (490))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (730))));
    if (((r10) <= (r11))) goto L_82C1A638;
    r11 = r10;
L_82C1A638:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned short *)(((char *)(r31) + (730))) = (unsigned short)(r11);
    if (((r10) != (1))) goto L_82C1A65C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (264))));
    r11 = r29 + (224);
    r9 = (r10 & 0x7u);
    r8 = r10 - r9;
    *(unsigned int *)(((char *)(r29) + (264))) = (unsigned int)(r8);
L_82C1A65C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r11 = r11 + (-1);
    *(unsigned short *)(((char *)(r31) + (202))) = (unsigned short)(r11);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (60))));
    if (((int)(r8) > (int)(2))) goto L_82C1A680;
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r25);
    goto L_82C1A69C;
L_82C1A680:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (512))));
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r23);
    if (((r11) == (0))) goto L_82C1A69C;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82C1A69C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r10 = r11 + (1);
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r10);
    r6 = (r10 & 0xFFFFu);
    r5 = (unsigned int)(short)r6;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r7 = (unsigned int)(short)r8;
    if (((int)(r5) < (int)(r7))) goto L_82C1A554;
L_82C1A6C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    if (((r11) == (0))) goto L_82C1A714;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C1A714;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (730))));
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    r7 = (unsigned int)(short)r8;
    r9 = (unsigned int)((int)r7 * (1776));
    r6 = r9 + r10;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (118))));
    r4 = (unsigned int)(short)r5;
    r3 = (unsigned int)((int)r4 >> 1);
    if (((int)(r11) < (int)(r10))) goto L_82C1A710;
    r11 = r10;
L_82C1A710:
    *(unsigned short *)(((char *)(r31) + (730))) = (unsigned short)(r11);
L_82C1A714:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r16);
    goto L_82C1AC3C;
L_82C1A71C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r9 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    if (((int)(r8) >= (int)(r9))) goto L_82C1A880;
L_82C1A734:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (r9 << 1);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r10))));
    r6 = (unsigned int)(short)r7;
    r10 = (unsigned int)((int)r6 * (1776));
    r30 = r10 + r11;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r5) == (0))) goto L_82C1A780;
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r29;
    r3 = (unsigned int)fn_82C37010(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
L_82C1A780:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r11) == (0))) goto L_82C1A7E8;
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r29;
    r3 = (unsigned int)fn_82C37620(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) != (3))) goto L_82C1A818;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (460))));
    if (((r11) == (0))) goto L_82C1A7CC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    goto L_82C1A7D0;
L_82C1A7CC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
L_82C1A7D0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r6 = 3;
    r5 = r30;
    r4 = (unsigned int)(short)r11;
    fn_82C2CE70(r3, r4, r5, r6);
    goto L_82C1A818;
L_82C1A7E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (460))));
    if (((r11) == (0))) goto L_82C1A7FC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    goto L_82C1A800;
L_82C1A7FC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
L_82C1A800:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = 0;
    r10 = (unsigned int)(short)r11;
    r5 = (r10 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
L_82C1A818:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (460))));
    if (((r11) == (0))) goto L_82C1A83C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r10 = (unsigned int)(short)r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r5 = (r10 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C1A83C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned char *)(((char *)(r29) + (145))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r29) + (72))) = (unsigned int)(r24);
    *(unsigned short *)(((char *)(r29) + (148))) = (unsigned short)(r25);
    *(unsigned short *)(((char *)(r11) + (202))) = (unsigned short)(r25);
    *(unsigned int *)(((char *)(r29) + (76))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (200))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (208))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r9 = r11 + (1);
    r6 = (r9 & 0xFFFFu);
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r9);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r4 = (unsigned int)(short)r7;
    r5 = (unsigned int)(short)r6;
    if (((int)(r5) < (int)(r4))) goto L_82C1A734;
L_82C1A880:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r23);
    goto L_82C1AC3C;
L_82C1A888:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C1A928;
    r28 = r25;
    r10 = (r25 << 1);
L_82C1A8A0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r8;
    r10 = (unsigned int)((int)r7 * (1776));
    r30 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r6) == (0))) goto L_82C1A8F0;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) != (3))) goto L_82C1A90C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r6 = 3;
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r4 = (unsigned int)(short)r11;
    fn_82C2CE70(r3, r4, r5, r6);
    goto L_82C1A90C;
L_82C1A8F0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r10 = (unsigned int)(short)r11;
    r5 = (r10 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
L_82C1A90C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r28 + (1);
    r8 = (unsigned int)(short)r10;
    r28 = (unsigned int)(short)r11;
    r10 = (r28 << 1);
    if (((int)(r28) < (int)(r8))) goto L_82C1A8A0;
L_82C1A928:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r27 = r22;
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C1A98C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r10 = (r25 << 1);
L_82C1A94C:
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r10;
    r10 = (unsigned int)((int)r7 * (1776));
    r6 = r10 + r8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    if (((r5) != (0))) goto L_82C1A988;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r11 + (1);
    r6 = (unsigned int)(short)r10;
    r11 = (unsigned int)(short)r11;
    r10 = (r11 << 1);
    if (((int)(r11) < (int)(r6))) goto L_82C1A94C;
    goto L_82C1A98C;
L_82C1A988:
    r27 = r25;
L_82C1A98C:
    r3 = r29;
    r3 = (unsigned int)fn_82C192C0(r3);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82C31B80(r3, r4, r5);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82C31B80(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C1AA7C;
    if (((r27) != (0))) goto L_82C1AA84;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C1AA90;
    r28 = r25;
    r11 = (r25 << 1);
L_82C1A9E4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (108))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r7 = (unsigned int)(short)r8;
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r5 = (unsigned int)(short)r6;
    r11 = (unsigned int)((int)r5 * (1776));
    r30 = r11 + r10;
    if (((r5) != (r7))) goto L_82C1AA34;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r8 = (unsigned int)(short)r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r11 = (r9 << 2);
    r7 = r8 - r9;
    r3 = r11 + r10;
    r5 = (r7 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C1AA34:
    *(unsigned short *)(((char *)(r31) + (202))) = (unsigned short)(r21);
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (424))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = (unsigned int)(*(const unsigned char *)((r10)));
    r3 = (unsigned int)fn_82C2E4A0(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C1AC48;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r28 + (1);
    r28 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    r11 = (r28 << 1);
    if (((int)(r28) < (int)(r8))) goto L_82C1A9E4;
    goto L_82C1AA90;
L_82C1AA7C:
    if (((r27) == (0))) goto L_82C1AA90;
L_82C1AA84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (784))));
    if (((r11) == (0))) goto L_82C1AC10;
L_82C1AA90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) != (1))) goto L_82C1AAA4;
    f30 = (double)(*(const float *)(((char *)(r31) + (300))));
    goto L_82C1AAC0;
L_82C1AAA4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r9 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (96))));
    f12 = ((double)(float)(f13));
    f30 = (double)(float)(f29 / f12);
L_82C1AAC0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C1AC10;
    r28 = r25;
    r11 = (r25 << 1);
L_82C1AAD8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (320))));
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r6 = (unsigned int)(short)r7;
    r11 = (unsigned int)((int)r6 * (1776));
    r30 = r11 + r10;
    if (((r8) == (0))) goto L_82C1AB58;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (332))));
    r8 = (unsigned int)(short)r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (328))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r6 = (unsigned int)((int)r8 >> 1);
    r5 = (unsigned int)((int)r10 * (int)r11);
    r4 = (unsigned int)((int)r5 / (int)r7);
    r3 = r10 + (-1);
    r10 = (r4 << 3);
    r8 = (r7 & ~r3);
    r11 = r11 - r4;
    r10 = r10 + r9;
    if (((int)(r11) <= (int)(0))) goto L_82C1AB58;
    ctr = r11;
L_82C1AB48:
    *(float *)((r10)) = (float)(f31);
    *(float *)(((char *)(r10) + (4))) = (float)(f31);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82C1AB48;
L_82C1AB58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r11) != (0))) goto L_82C1AB70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C1ABF4;
L_82C1AB70:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r11 = (unsigned int)(short)r11;
    r9 = (unsigned int)(short)r10;
    if (((int)(r11) <= (int)(r9))) goto L_82C1ABAC;
    r9 = (r10 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r4 = 0;
    r8 = (unsigned int)(short)r9;
    r7 = r11 - r8;
    r11 = (r8 << 2);
    r5 = (r7 << 2);
    r3 = r11 + r10;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C1ABAC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (464))));
    r5 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    f1 = f30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (114))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r8 = (r11 << 1);
    r10 = (unsigned int)(short)r6;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r6 = (unsigned int)(short)r4;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    ctr = r7;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (440))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (532))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r3 = ((unsigned int (*)())ctr)();
L_82C1ABF4:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r28 + (1);
    r28 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    r11 = (r28 << 1);
    if (((int)(r28) < (int)(r8))) goto L_82C1AAD8;
L_82C1AC10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C1AC30;
    if (((r27) != (0))) goto L_82C1AC30;
L_82C1AC24:
    r3 = r31;
    r3 = (unsigned int)fn_82D7E470();
    r26 = r3;
L_82C1AC30:
    if (((int)(r26) < (int)(0))) goto L_82C1AC48;
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r19);
L_82C1AC3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) != (8))) goto L_82C1A3A8;
L_82C1AC48:
    if (((r17) == (0))) goto L_82C1AC6C;
    r3 = 0x80040000u;
    r3 = r3 | 0x4u;
    f29 = (double)(*(const double *)((stack + (-160))));
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
L_82C1AC6C:
    r3 = r26;
    f29 = (double)(*(const double *)((stack + (-160))));
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
}
