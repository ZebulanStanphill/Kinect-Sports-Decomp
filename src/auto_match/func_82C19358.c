#include "xdk/vectorintrinsics.h"

extern int fn_82C192C0();
extern void fn_82C2CE70();
extern int fn_82C2E4A0();
extern int fn_82C31720();
extern int fn_82C31B80();
extern int fn_82C32D58();
extern int fn_82C37010();
extern int fn_82C37620();
extern int memset();

void fn_82C19358(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-144))) = (double)(f29);
    *(double *)((stack + (-136))) = (double)(f30);
    *(double *)((stack + (-128))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r25 = 0;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r3;
    r26 = r25;
    if (((r11) == (8))) goto L_82C19AA4;
    r21 = 1;
    r22 = 4;
    r19 = 2;
    r24 = 6;
    r18 = 5;
    r20 = 8;
    r23 = -1;
L_82C193B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) > (5))) goto L_82C19A98;
    ctr = r11;
    if (((r11) != (0))) goto L_82C19604;
    r3 = r29;
    r3 = (unsigned int)fn_82C32D58(r3);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_82C19448;
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r21);
    *(unsigned short *)(((char *)(r11) + (202))) = (unsigned short)(r25);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r25);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    if (((int)(r9) > (int)(2))) goto L_82C19428;
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r25);
    goto L_82C19A98;
L_82C19428:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (512))));
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r22);
    if (((r11) == (0))) goto L_82C19A98;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82C19A98;
L_82C19448:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r19);
    *(unsigned short *)(((char *)(r29) + (150))) = (unsigned short)(r25);
    *(unsigned char *)(((char *)(r29) + (145))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r29) + (72))) = (unsigned int)(r24);
    *(unsigned short *)(((char *)(r29) + (148))) = (unsigned short)(r25);
    *(unsigned short *)(((char *)(r11) + (202))) = (unsigned short)(r25);
    *(unsigned int *)(((char *)(r29) + (76))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (200))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (208))) = (unsigned int)(r25);
    goto L_82C19A98;
L_82C19470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (508))));
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r18);
    goto L_82C19A98;
L_82C19498:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r9 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    if (((int)(r8) >= (int)(r9))) goto L_82C1953C;
L_82C194B0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (150))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (r9 << 1);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r10))));
    r6 = (unsigned int)(short)r7;
    r10 = (unsigned int)((int)r6 * (1776));
    r5 = r10 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (40))));
    if (((r4) == (0))) goto L_82C194F8;
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82C37010(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
L_82C194F8:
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
    if (((int)(r5) < (int)(r4))) goto L_82C194B0;
L_82C1953C:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r22);
    goto L_82C19A98;
L_82C19544:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C19A94;
    r28 = r25;
    r10 = (r25 << 1);
L_82C1955C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r8;
    r10 = (unsigned int)((int)r7 * (1776));
    r30 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r6) == (0))) goto L_82C195C8;
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r29;
    r3 = (unsigned int)fn_82C37620(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) != (3))) goto L_82C195E4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r6 = 3;
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r4 = (unsigned int)(short)r11;
    fn_82C2CE70(r3, r4, r5, r6);
    goto L_82C195E4;
L_82C195C8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r10 = (unsigned int)(short)r11;
    r5 = (r10 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r25);
L_82C195E4:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r28 + (1);
    r8 = (unsigned int)(short)r10;
    r28 = (unsigned int)(short)r11;
    r10 = (r28 << 1);
    if (((int)(r28) < (int)(r8))) goto L_82C1955C;
    goto L_82C19A94;
L_82C19604:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) != (3))) goto L_82C19670;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    if (((r11) == (0))) goto L_82C19670;
    r30 = r25;
    r10 = (r25 << 1);
L_82C19624:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r8;
    r10 = (unsigned int)((int)r7 * (1776));
    r5 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (40))));
    if (((r6) == (0))) goto L_82C19658;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)((r5)));
    fn_82C2CE70(r3, r4, r5, r6);
L_82C19658:
    r11 = r30 + (1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r30 = (unsigned int)(short)r11;
    r10 = (r30 << 1);
    if (((int)(r30) < (int)(r10))) goto L_82C19624;
L_82C19670:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r3 = (unsigned int)fn_82C31720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    *(float *)((r31)) = (float)(f1);
    if (((r11) == (0))) goto L_82C19748;
    r30 = r25;
    r10 = (r25 << 1);
L_82C19690:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r8;
    r10 = (unsigned int)((int)r7 * (1776));
    r4 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    if (((r6) == (0))) goto L_82C196D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (476))));
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    goto L_82C19730;
L_82C196D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (460))));
    if (((r11) == (0))) goto L_82C196FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (456))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (118))));
    r7 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r10;
    r11 = (unsigned int)((int)r8 >> (r7 & 31));
    goto L_82C19720;
L_82C196FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (118))));
    if (((r11) == (0))) goto L_82C1971C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (456))));
    r9 = (unsigned int)(short)r11;
    r11 = (r9 << (r10 & 31));
    goto L_82C19720;
L_82C1971C:
    r11 = (unsigned int)(short)r11;
L_82C19720:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    r5 = (r11 << 2);
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C19730:
    r11 = r30 + (1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r30 = (unsigned int)(short)r11;
    r10 = (r30 << 1);
    if (((int)(r30) < (int)(r10))) goto L_82C19690;
L_82C19748:
    r3 = r29;
    r3 = (unsigned int)fn_82C192C0(r3);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82C31B80(r3, r4, r5);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82C31B80(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r27 = r21;
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) <= (int)(0))) goto L_82C197D8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r11 = r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r10 = (r25 << 1);
L_82C19798:
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(short)r10;
    r10 = (unsigned int)((int)r7 * (1776));
    r6 = r10 + r8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    if (((r5) != (0))) goto L_82C197D4;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (580))));
    r11 = r11 + (1);
    r6 = (unsigned int)(short)r10;
    r11 = (unsigned int)(short)r11;
    r10 = (r11 << 1);
    if (((int)(r11) < (int)(r6))) goto L_82C19798;
    goto L_82C197D8;
L_82C197D4:
    r27 = r25;
L_82C197D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C19890;
    if (((r27) != (0))) goto L_82C19890;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    if (((r11) == (0))) goto L_82C19890;
    r28 = r25;
    r10 = (r25 << 1);
L_82C19800:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r7 = (unsigned int)(short)r8;
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r5 = (unsigned int)(short)r6;
    r10 = (unsigned int)((int)r5 * (1776));
    r30 = r10 + r11;
    if (((r5) != (r7))) goto L_82C19850;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r4 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r10 = (r9 << 2);
    r7 = r8 - r9;
    r3 = r10 + r11;
    r5 = (r7 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C19850:
    *(unsigned short *)(((char *)(r31) + (202))) = (unsigned short)(r23);
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (424))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = (unsigned int)(*(const unsigned char *)((r10)));
    r3 = (unsigned int)fn_82C2E4A0(r3, r4, r5);
    r26 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C19AA4;
    r11 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r28 = (unsigned int)(short)r11;
    r10 = (r28 << 1);
    if (((int)(r28) < (int)(r10))) goto L_82C19800;
L_82C19890:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) != (0))) goto L_82C19908;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    if (((r11) == (0))) goto L_82C19908;
    r30 = r25;
    r11 = (r25 << 1);
L_82C198B0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r4 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (472))));
    r10 = (r7 << 2);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r5 = (unsigned int)(short)r6;
    r11 = (unsigned int)((int)r5 * (1776));
    r11 = r11 + r9;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r9 = (unsigned int)(short)r3;
    r3 = r10 + r11;
    r8 = r9 - r7;
    r5 = (r8 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r7 = r30 + (1);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r30 = (unsigned int)(short)r7;
    r11 = (r30 << 1);
    if (((int)(r30) < (int)(r5))) goto L_82C198B0;
L_82C19908:
    if (((r27) == (0))) goto L_82C1991C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (784))));
    if (((r11) == (0))) goto L_82C19A94;
L_82C1991C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    if (((r11) == (0))) goto L_82C19A94;
    r28 = r25;
    r11 = (r25 << 1);
L_82C19930:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r6 = (unsigned int)(short)r7;
    r11 = (unsigned int)((int)r6 * (1776));
    r30 = r11 + r10;
    if (((r8) != (1))) goto L_82C1995C;
    f31 = (double)(*(const float *)(((char *)(r31) + (300))));
    goto L_82C19978;
L_82C1995C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r9 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (96))));
    f12 = ((double)(float)(f13));
    f31 = (double)(float)(f29 / f12);
L_82C19978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (320))));
    if (((r11) == (0))) goto L_82C199E0;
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
    if (((int)(r11) <= (int)(0))) goto L_82C199E0;
    ctr = r11;
L_82C199D0:
    *(float *)((r10)) = (float)(f30);
    *(float *)(((char *)(r10) + (4))) = (float)(f30);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82C199D0;
L_82C199E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r11) != (0))) goto L_82C199F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r11) <= (int)(2))) goto L_82C19A7C;
L_82C199F8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r11 = (unsigned int)(short)r11;
    r9 = (unsigned int)(short)r10;
    if (((int)(r11) <= (int)(r9))) goto L_82C19A34;
    r9 = (r10 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r4 = 0;
    r8 = (unsigned int)(short)r9;
    r7 = r11 - r8;
    r11 = (r8 << 2);
    r5 = (r7 << 2);
    r3 = r11 + r10;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C19A34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r5 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    f1 = f31;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (114))));
    r7 = (r10 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (464))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (120))));
    r10 = (unsigned int)(short)r6;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r7);
    r6 = (unsigned int)(short)r4;
    ctr = r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (440))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (532))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = ((unsigned int (*)())ctr)();
L_82C19A7C:
    r11 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r28 = (unsigned int)(short)r11;
    r11 = (r28 << 1);
    if (((int)(r28) < (int)(r10))) goto L_82C19930;
L_82C19A94:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r20);
L_82C19A98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) != (8))) goto L_82C193B8;
L_82C19AA4:
    r3 = r26;
    f29 = (double)(*(const double *)((stack + (-144))));
    f30 = (double)(*(const double *)((stack + (-136))));
    f31 = (double)(*(const double *)((stack + (-128))));
    return;
}
