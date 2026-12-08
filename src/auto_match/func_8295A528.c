#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_828F0248();
extern int fn_828F6FA8();
extern void fn_82935220();
extern unsigned int fn_82935240();
extern void fn_82935258();
extern int fn_829352D0();
extern void fn_829355B8();
extern int fn_82958638();
extern int fn_82958950();
extern int fn_82975B00();
extern int memmove();
extern int memset();
extern double lbl_82005710;
extern unsigned int lbl_82196582[];

void fn_8295A528(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[880];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (348))));
    r18 = r3;
    if (((r11) == (0))) goto L_8295A55C;
    r4 = 0x464E0000u;
    r4 = r4 | 0x4946u;
    goto L_8295A564;
L_8295A55C:
    r4 = 0x42410000u;
    r4 = r4 | 0x5443u;
L_8295A564:
    r3 = ((unsigned int)stack) + (96);
    fn_82935220(r3, r4);
    r11 = ((unsigned int)stack) + (128);
    r15 = 0;
    r10 = 28;
    r8 = 3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r15);
    r7 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r15);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r15);
    r6 = 1;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r15);
    r5 = 28;
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r15);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r15);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (96);
    r25 = r15;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r15);
    r19 = r15;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r15);
    r14 = r15;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (204))));
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r29 = r15;
    r9 = r15;
    r8 = r15;
    r6 = r15;
    r3 = r15;
    if (((r11) <= (0))) goto L_8295A6A4;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    r7 = r15;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r31 = (r11 & 0xFFFFFFFFu);
L_8295A60C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r30 = (r30 & 0x10000000u);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    if (((r30) != (0))) goto L_8295A694;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = (r10 & 0x00000200u);
    if (((r30) == (0))) goto L_8295A694;
    r30 = (r10 & 0x00000100u);
    if (((r30) != (0))) goto L_8295A694;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r30 = (r10 & 0x00000080u);
    if (((r30) == (0))) goto L_8295A658;
    if (((r8) > (r11))) goto L_8295A694;
    r8 = r11 + (1);
    goto L_8295A694;
L_8295A658:
    r30 = (r10 & 0x00002000u);
    if (((r30) == (0))) goto L_8295A670;
    if (((r29) > (r11))) goto L_8295A694;
    r29 = r11 + (1);
    goto L_8295A694;
L_8295A670:
    r10 = (r10 & 0x00040000u);
    if (((r10) == (0))) goto L_8295A688;
    if (((r6) > (r11))) goto L_8295A694;
    r6 = r11 + (1);
    goto L_8295A694;
L_8295A688:
    if (((r9) > (r11))) goto L_8295A694;
    r9 = r11 + (1);
L_8295A694:
    r3 = r3 + (1);
    r7 = r7 + (4);
    if (((r3) < (r31))) goto L_8295A60C;
L_8295A6A4:
    r11 = r6 + r8;
    r10 = r8 + r9;
    r11 = r11 + r9;
    r4 = 0x24810000u;
    r30 = r11 + r29;
    r28 = r9 + r29;
    r31 = (r30 << 2);
    r27 = r10 + r29;
    r3 = r31;
    fn_8265C940(r3, r4);
    r19 = r3;
    if (((r19) == (0))) goto L_8295B108;
    r4 = 0x24810000u;
    r3 = r31;
    fn_8265C940(r3, r4);
    r26 = r3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    if (((r26) == (0))) goto L_8295B108;
    r5 = r31;
    r4 = 0;
    r3 = r19;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r5 = r15;
    if (((r11) <= (0))) goto L_8295A7E8;
    r6 = r15;
L_8295A710:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 << 2);
    r9 = (r9 & 0x10000000u);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r9) != (0))) goto L_8295A7D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (96))));
    if (((r10) == (0))) goto L_8295A7D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r10) != (-1))) goto L_8295A7D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x00000200u);
    if (((r10) == (0))) goto L_8295A7D4;
    r10 = (r11 & 0x00000100u);
    if (((r10) != (0))) goto L_8295A7D4;
    r10 = (r11 & 0x00000080u);
    if (((r10) == (0))) goto L_8295A770;
    r11 = r28;
    goto L_8295A790;
L_8295A770:
    r10 = (r11 & 0x00002000u);
    if (((r10) == (0))) goto L_8295A780;
    r11 = r15;
    goto L_8295A790;
L_8295A780:
    r11 = (r11 & 0x00040000u);
    r11 = r27;
    if (((r11) != (0))) goto L_8295A790;
    r11 = r29;
L_8295A790:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    r10 = r10 + r11;
    r9 = (r9 >> 2);
    r11 = r10 + (1);
    r9 = r10 - r9;
    if (((r11) <= (r9))) goto L_8295A7D4;
    r10 = (r11 << 2);
    r10 = r10 + r19;
L_8295A7B8:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    r10 = (unsigned int)(((char *)(r10) + (-4)));
    r11 = r11 + (-1);
    if (((r7) != (0))) goto L_8295A7D4;
    *(unsigned int *)((r10)) = (unsigned int)(r8);
    if (((r11) > (r9))) goto L_8295A7B8;
L_8295A7D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r5 = r5 + (1);
    r6 = r6 + (4);
    if (((r5) < (r11))) goto L_8295A710;
L_8295A7E8:
    r16 = r15;
    if (((r30) == (0))) goto L_8295A81C;
    r11 = r19 + (-4);
    ctr = r30;
    r9 = r19;
L_8295A800:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (0))) goto L_8295A814;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r16 = r16 + (1);
L_8295A814:
    r9 = r9 + (4);
    if (--ctr != 0) goto L_8295A800;
L_8295A81C:
    r17 = r15;
    r9 = r15;
    r6 = r15;
    if (((r16) == (0))) goto L_8295A90C;
    r7 = r26 + (-4);
    ctr = r16;
    r8 = r19;
L_8295A83C:
    if (((r9) == (0))) goto L_8295A894;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r5) != (r10))) goto L_8295A894;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (96))));
    if (((r11) != (r10))) goto L_8295A894;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (112))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r10 = (r10 >> 2);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r10 = r5 - r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r5 = (r4 >> 2);
    r11 = r11 - r5;
    if (((r11) == (r10))) goto L_8295A900;
L_8295A894:
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r9) == (0))) goto L_8295A900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (6))) goto L_8295A900;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) == (0))) goto L_8295A900;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r5) != (3))) goto L_8295A900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r11) == (0))) goto L_8295A900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) != (11))) goto L_8295A900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) != (9))) goto L_8295A900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    if (((r11) == (0))) goto L_8295A900;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r6);
    r7 = (unsigned int)(((char *)(r7) + (4)));
    r17 = r17 + (1);
L_8295A900:
    r6 = r6 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_8295A83C;
L_8295A90C:
    r7 = r15;
    if (((r17) == (0))) goto L_8295A9EC;
    r31 = r26;
L_8295A91C:
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = r15;
    r11 = (r30 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r7) == (0))) goto L_8295A9DC;
    r5 = r26;
L_8295A944:
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = r3;
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
L_8295A960:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r29 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = r8 - r29;
    if (((r8) == (0))) goto L_8295A984;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r8) == (0))) goto L_8295A960;
L_8295A984:
    if (((int)(r8) < (int)(0))) goto L_8295A9B4;
    if (((int)(r8) > (int)(0))) goto L_8295A9A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r11) < (r10))) goto L_8295A9B4;
L_8295A9A4:
    r9 = r9 + (1);
    r5 = r5 + (4);
    if (((r9) < (r7))) goto L_8295A944;
L_8295A9B4:
    if (((r7) <= (r9))) goto L_8295A9DC;
    r10 = r7 - r9;
    r11 = r31 + (4);
    ctr = r10;
L_8295A9C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (--ctr != 0) goto L_8295A9C8;
    r11 = (r9 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r26))) = (unsigned int)(r30);
L_8295A9DC:
    r7 = r7 + (1);
    r31 = r31 + (4);
    if (((r7) < (r17))) goto L_8295A91C;
L_8295A9EC:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r3 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3 + r17;
    r20 = -1;
    if (((r30) == (0))) goto L_8295AFE4;
    r31 = (unsigned int)((int)r30 * (20));
    r4 = 0x24810000u;
    r3 = r31;
    fn_8265C940(r3, r4);
    r25 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    if (((r25) == (0))) goto L_8295B108;
    r5 = r31;
    r4 = 0;
    r3 = r25;
    r3 = (unsigned int)memset(r3, r4, r5);
    r8 = 2;
    r7 = ((unsigned int)stack) + (144);
    r6 = 1;
    r5 = r31;
    r4 = r25;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r30);
    r21 = r15;
    if (((r17) == (0))) goto L_8295AFE4;
    r8 = (unsigned int)&lbl_82005710;
    f29 = (double)(*(const double *)((&lbl_82005710)));
    r27 = r25 + (4);
L_8295AAA8:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (348))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    if (((r9) != (0))) goto L_8295AAE8;
    r6 = 7;
    goto L_8295AB38;
L_8295AAE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r5 = r25;
    r10 = (r11 & 0x00002000u);
    if (((r10) == (0))) goto L_8295AB00;
    r5 = r22;
    goto L_8295AB1C;
L_8295AB00:
    r10 = (r11 & 0x00040000u);
    if (((r10) == (0))) goto L_8295AB10;
    r5 = r23;
    goto L_8295AB1C;
L_8295AB10:
    r11 = (r11 & 0x00000080u);
    if (((r11) == (0))) goto L_8295AB1C;
    r5 = r24;
L_8295AB1C:
    r6 = r4;
    r4 = 255;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_828F6FA8(r3, r4, r5);
    *(unsigned char *)((stack + (446))) = (unsigned char)(r15);
    r6 = 6;
    r4 = ((unsigned int)stack) + (192);
L_8295AB38:
    r30 = r27 + (-4);
    r8 = 1;
    r7 = r30;
    r5 = r20;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = 1;
    r11 = r9 + (1);
    goto L_8295AC00;
L_8295AB68:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = r10 + r11;
    r11 = (r11 << 2);
    r8 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r19))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r11) != (r8))) goto L_8295AC08;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = r10 + r11;
    r11 = (r11 << 2);
    r8 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r19))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (96))));
    if (((r11) != (r8))) goto L_8295AC08;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = r11 + r10;
    r11 = (r11 << 2);
    r8 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r19))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r7 = (r7 >> 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r6 = (r6 >> 2);
    r11 = r11 - r7;
    r8 = r8 - r6;
    if (((r11) != (r8))) goto L_8295AC08;
    r10 = r10 + (1);
    r11 = r9 + r10;
L_8295AC00:
    if (((r11) < (r16))) goto L_8295AB68;
L_8295AC08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (r11 & 0x00000080u);
    if (((r9) == (0))) goto L_8295AC1C;
    r11 = 3;
    goto L_8295AC3C;
L_8295AC1C:
    r9 = (r11 & 0x00002000u);
    if (((r9) == (0))) goto L_8295AC2C;
    r11 = r15;
    goto L_8295AC3C;
L_8295AC2C:
    r11 = (r11 & 0x00040000u);
    r11 = r11 + (1);
L_8295AC3C:
    *(unsigned short *)((r27)) = (unsigned short)(r11);
    r11 = r27 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r19))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (112))));
    r9 = (r9 >> 2);
    r9 = r8 - r9;
    *(unsigned short *)(((char *)(r27) + (4))) = (unsigned short)(r10);
    *(unsigned short *)(((char *)(r27) + (2))) = (unsigned short)(r9);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    if (((r4) == (0))) goto L_8295ACA0;
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r7 = r11 + (4);
    r5 = 1;
    r11 = (r10 << 2);
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r6 = (r11 & 0x00E00000u);
    r3 = (unsigned int)fn_82958638(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
L_8295ACA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    if (((r11) == (0))) goto L_8295ACD0;
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r5 = r30;
    r4 = r28;
    r3 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
L_8295ACD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    if (((r11) == (0))) goto L_8295AFCC;
    r10 = (unsigned int)(*(const unsigned short *)((r27)));
    if (((r10) != (1))) goto L_8295ADE4;
    r11 = r11 + (3);
    r4 = 0x24810000u;
    r31 = (r11 & 0xFFFFFFFCu);
    r30 = (r31 << 2);
    r3 = r30;
    fn_8265C940(r3, r4);
    r14 = r3;
    if (((r14) == (0))) goto L_8295B108;
    r5 = r30;
    r4 = 0;
    r3 = r14;
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (r31 >> 2);
    r11 = r15;
    if (((r10) == (0))) goto L_8295AD3C;
    r9 = r14 + (-8);
L_8295AD28:
    r11 = r11 + (1);
    r8 = 1;
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r8);
    r9 = (unsigned int)(((char *)(r9) + (16)));
    if (((r11) < (r10))) goto L_8295AD28;
L_8295AD3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r8 = r15;
    if (((r11) <= (0))) goto L_8295ADB8;
    r11 = r15;
L_8295AD50:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_8295ADA4;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) < (1))) goto L_8295AD94;
    if (((r9) == (1))) goto L_8295AD8C;
    if (((r9) < (3))) goto L_8295AD8C;
    if (((r9) != (3))) goto L_8295ADA4;
    f0 = (double)(*(const double *)(((char *)(r10) + (8))));
    goto L_8295ADA4;
L_8295AD8C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_8295ADA0;
L_8295AD94:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = r10 + (-1);
L_8295ADA0:
    *(unsigned int *)(((const char *)(r11) + (int)(r14))) = (unsigned int)(r10);
L_8295ADA4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r8 = r8 + (1);
    r11 = r11 + (4);
    if (((r8) < (r10))) goto L_8295AD50;
L_8295ADB8:
    r8 = 0;
    r7 = r27 + (12);
    r6 = 11;
    r5 = r30;
    r4 = r14;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r14 = r15;
    goto L_8295AFCC;
L_8295ADE4:
    if (((r10) != (2))) goto L_8295AEEC;
    r11 = r11 + (3);
    r4 = 0x24810000u;
    r3 = r31;
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8295B108;
    r30 = (r3 & 0xFFFFFFFFu);
    r5 = r31;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r8 = r15;
    if (((r11) <= (0))) goto L_8295AEC0;
    r11 = r15;
L_8295AE34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_8295AEAC;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) < (1))) goto L_8295AE90;
    if (((r9) == (1))) goto L_8295AE80;
    if (((r9) < (3))) goto L_8295AE6C;
    if (((r9) != (3))) goto L_8295AEAC;
    f0 = (double)(*(const double *)(((char *)(r10) + (8))));
L_8295AE64:
    f0 = ((double)(float)(f0));
    goto L_8295AEA8;
L_8295AE6C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (160))));
L_8295AE78:
    goto L_8295AE64;
L_8295AE80:
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (184))));
    goto L_8295AE78;
L_8295AE90:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r10) == (0))) goto L_8295AEA4;
    f0 = f31;
    goto L_8295AEA8;
L_8295AEA4:
    f0 = f30;
L_8295AEA8:
    *(float *)(((const char *)(r11) + (int)(r30))) = (float)(f0);
L_8295AEAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r8 = r8 + (1);
    r11 = r11 + (4);
    if (((r8) < (r10))) goto L_8295AE34;
L_8295AEC0:
    r8 = 0;
    r7 = r27 + (12);
    r6 = 11;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r15);
    goto L_8295AFCC;
L_8295AEEC:
    if (((r10) != (0))) goto L_8295AFCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r4 = 0x24810000u;
    r31 = (r11 << 2);
    r3 = r31;
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8295B108;
    r30 = (r3 & 0xFFFFFFFFu);
    r5 = r31;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r8 = r15;
    if (((r11) <= (0))) goto L_8295AFA4;
    r10 = r15;
L_8295AF3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) == (0))) goto L_8295AF90;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) < (1))) goto L_8295AF80;
    if (((r9) == (1))) goto L_8295AF80;
    if (((r9) < (3))) goto L_8295AF80;
    if (((r9) != (3))) goto L_8295AF90;
    f0 = (double)(*(const double *)(((char *)(r11) + (8))));
    r11 = 1;
    if (((f0) != (f29))) goto L_8295AF8C;
    r11 = r15;
    goto L_8295AF8C;
L_8295AF80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r11 + (-1);
L_8295AF8C:
    *(unsigned int *)(((const char *)(r10) + (int)(r30))) = (unsigned int)(r11);
L_8295AF90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r11))) goto L_8295AF3C;
L_8295AFA4:
    r8 = 0;
    r7 = r27 + (12);
    r6 = 11;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r15);
L_8295AFCC:
    r21 = r21 + (1);
    r26 = r26 + (4);
    r27 = r27 + (20);
    if (((r21) < (r17))) goto L_8295AAA8;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_8295AFE4:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r6 = r17;
    r5 = r25;
    r4 = ((unsigned int)stack) + (96);
    r3 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (356))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r11 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (268))));
    r5 = ((unsigned int)stack) + (168);
    r4 = 0;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r15);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r15);
    r3 = (unsigned int)fn_828F0248(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r8 = 1;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r7 = ((unsigned int)stack) + (152);
    r6 = 5;
    r5 = r20;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r11 = (unsigned int)&lbl_82196582;
    r8 = 1;
    r4 = (unsigned int)&lbl_82196582;
    r7 = ((unsigned int)stack) + (132);
    r6 = 5;
    r5 = r20;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82935240(r3);
    r30 = r3;
    r3 = r18;
    if (((r3) > (32768))) goto L_8295B114;
    r4 = r30;
    r3 = (unsigned int)fn_82958950(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (276))));
    r10 = r30 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (272))));
    r10 = (r10 << 2);
    r9 = r9 + (-1);
    r4 = r11 + (4);
    r3 = r10 + r11;
    r5 = (r9 << 2);
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (272))));
    r5 = r30;
    r3 = ((unsigned int)stack) + (96);
    r4 = r11 + (4);
    fn_829355B8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_8295B130;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (276))));
    r31 = r15;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (292))));
    r11 = r11 + r30;
    r10 = r30 + r10;
    *(unsigned int *)(((char *)(r18) + (276))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r18) + (292))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r18) + (288))) = (unsigned int)(r11);
    goto L_8295B130;
L_8295B108:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_8295B130;
L_8295B114:
    r5 = 4548;
    r4 = 0;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
L_8295B130:
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r19;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r14;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    fn_8265C990(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    fn_82935258(r3);
    r3 = r31;
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
