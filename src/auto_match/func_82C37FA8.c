#include "xdk/vectorintrinsics.h"

extern void fn_82A70BF8();
extern int fn_82C2B580();
extern void fn_82C2B590();
extern int fn_82C37940();
extern int fn_82C379D0();
extern void fn_82C37A98();
extern int fn_82C37D00();
extern int fn_82C37F48();
extern int memcpy();
extern int memset();
extern double lbl_82005710;
extern double lbl_8208DDA0;
extern unsigned int lbl_820EF42C[];
extern unsigned int lbl_820EF554[];

void fn_82C37FA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f6, f7, f8, f9, f10, f11, f12, f13, f31;

    *(double *)((stack + (-144))) = (double)(f31);
    r20 = 0;
    r31 = r3;
    r30 = r4;
    r25 = r5;
    r26 = r6;
    r17 = r20;
    fn_82A70BF8(r3);
    if (((r25) == (0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    if (((r30) != (0))) goto L_82C38000;
    if (((r11) == (0))) goto L_82C38224;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    goto L_82C38014;
L_82C38000:
    if (((r11) == (1))) goto L_82C38224;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (18))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (2))));
L_82C38014:
    if (((int)(r16) <= (int)(0))) goto L_82C38224;
    r11 = (unsigned int)(24 - (int)r24);
    r18 = 1;
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(0))) goto L_82C38050;
    r11 = (r18 << (r11 & 31));
    r9 = r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (96))));
    f13 = (double)(__int64)(f0);
    f12 = ((double)(float)(f13));
    *(float *)(((char *)(r31) + (128))) = (float)(f12);
    goto L_82C3807C;
L_82C38050:
    r11 = (unsigned int)(-(int)r11);
    r8 = (r18 << (r11 & 31));
    r7 = r8;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (96))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f0 / f11);
    *(float *)(((char *)(r31) + (128))) = (float)(f10);
L_82C3807C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (284))) = (unsigned int)(r11);
    if (((r26) != (0))) goto L_82C3809C;
    r3 = r31;
    fn_82C37A98(r3);
    goto L_82C382D4;
L_82C3809C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((int)(r11) < (int)(0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (64))));
    if (((int)(r11) < (int)(0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (80))));
    if (((int)(r11) < (int)(0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((int)(r11) < (int)(0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (92))));
    if (((int)(r11) < (int)(0))) goto L_82C38224;
    r5 = 120;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r20);
    if (((r11) != (0))) goto L_82C38104;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (0))) goto L_82C38264;
L_82C38104:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    if (((r10) == (0))) goto L_82C38224;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((int)(r11) < (int)(2))) goto L_82C38224;
    r9 = (unsigned int)&lbl_8208DDA0;
    f13 = (double)(*(const double *)((r10)));
    f0 = (double)(*(const double *)((&lbl_8208DDA0)));
    if (((f13) != (f0))) goto L_82C38224;
    r9 = (r11 << 4);
    r8 = (unsigned int)&lbl_82005710;
    r7 = r9 + r10;
    f31 = (double)(*(const double *)((&lbl_82005710)));
    f0 = (double)(*(const double *)(((char *)(r7) + (-16))));
    if (((f0) != (f31))) goto L_82C38224;
    r10 = (r11 << 1);
    r11 = r11 + r10;
    r3 = (r11 << 3);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82C38180;
L_82C38168:
    r17 = 0x80070000u;
    r17 = r17 | 0xEu;
    r3 = r17;
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
L_82C38180:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = r20;
    r10 = (r11 << 1);
    if (((int)(r10) <= (int)(0))) goto L_82C38264;
    r11 = r20;
    r9 = r20;
L_82C3819C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    f0 = (double)(*(const double *)(((const char *)(r11) + (int)(r10))));
    *(double *)(((const char *)(r8) + (int)(r9))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r7 = r10 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r6 = r11 + r10;
    f13 = (double)(*(const double *)(((char *)(r6) + (8))));
    *(double *)(((char *)(r7) + (8))) = (double)(f13);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (r4 << 1);
    r3 = r10 + (-2);
    if (((r5) == (r3))) goto L_82C3823C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r8 = r11 + (16);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r7 = r11 + r10;
    r4 = r8 + r10;
    r3 = r6 + r9;
    f0 = (double)(*(const double *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const double *)(((const char *)(r8) + (int)(r10))));
    f12 = (double)(*(const double *)(((char *)(r7) + (8))));
    f11 = (f13 - f0);
    f10 = (double)(*(const double *)(((char *)(r4) + (8))));
    f9 = (f10 - f12);
    f8 = (f9 / f11);
    *(double *)(((char *)(r3) + (16))) = (double)(f8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    f7 = (double)(*(const double *)(((const char *)(r8) + (int)(r10))));
    f6 = (double)(*(const double *)(((const char *)(r11) + (int)(r10))));
    if (((f7) >= (f6))) goto L_82C38248;
L_82C38224:
    r17 = 0x80070000u;
    r17 = r17 | 0x57u;
L_82C3822C:
    r3 = r17;
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
L_82C3823C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r10 + r9;
    *(double *)(((char *)(r10) + (16))) = (double)(f31);
L_82C38248:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = r5 + (2);
    r9 = r9 + (24);
    r8 = (r10 << 1);
    r11 = r11 + (16);
    if (((int)(r5) < (int)(r8))) goto L_82C3819C;
L_82C38264:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r11) == (0))) goto L_82C38284;
    r11 = 100;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r18);
    r10 = 500;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
L_82C38284:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    if (((r11) != (0))) goto L_82C382AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    if (((r11) != (0))) goto L_82C382AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    r11 = r20;
    if (((r11) == (0))) goto L_82C382B0;
L_82C382AC:
    r11 = r18;
L_82C382B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82C382C4;
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r18);
L_82C382C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) != (0))) goto L_82C382D4;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r20);
L_82C382D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_82C382FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    if (((r11) == (1))) goto L_82C382FC;
    if (((r11) == (2))) goto L_82C382FC;
    if (((r11) != (6))) goto L_82C38224;
L_82C382FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) == (0))) goto L_82C38314;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r11) != (0))) goto L_82C38224;
L_82C38314:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = (unsigned int)&lbl_820EF554;
    r19 = 1000;
    r29 = (unsigned int)&lbl_820EF554;
    if (((r11) == (0))) goto L_82C3837C;
    r11 = (unsigned int)((int)r11 * (int)r16);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)r19);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r30 = 0x40000000u;
    r10 = r30 - r3;
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r10);
    goto L_82C38384;
L_82C3837C:
    r30 = 0x40000000u;
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r30);
L_82C38384:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r30 - r27;
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82C383B8;
    r11 = (unsigned int)((int)r11 * (int)r16);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)r19);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r10);
    goto L_82C383BC;
L_82C383B8:
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r30);
L_82C383BC:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = r30 - r28;
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82C383F0;
    r11 = (unsigned int)((int)r11 * (int)r16);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)r19);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r10);
    goto L_82C383F4;
L_82C383F0:
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r30);
L_82C383F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r9 = r30 - r10;
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r9);
    if (((r11) == (0))) goto L_82C38428;
    r11 = (unsigned int)((int)r11 * (int)r16);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)r19);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r10);
    goto L_82C3842C;
L_82C38428:
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r30);
L_82C3842C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    r10 = (unsigned int)((int)r30 / (int)r27);
    r9 = (unsigned int)((int)r30 / (int)r28);
    r8 = r30 - r11;
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (168))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (160))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r7) != (3))) goto L_82C3846C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((int)(r11) > (int)(0))) goto L_82C3846C;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r20);
L_82C3846C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) != (3))) goto L_82C3848C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    if (((int)(r11) > (int)(0))) goto L_82C3848C;
    *(unsigned int *)((r25)) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r20);
L_82C3848C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) != (3))) goto L_82C384B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = r26 + (16);
    if (((int)(r10) > (int)(0))) goto L_82C384B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (16))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
L_82C384B8:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) != (3))) goto L_82C384E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r11 = r26 + (24);
    if (((int)(r10) > (int)(0))) goto L_82C384E4;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)((r26)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (8))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
L_82C384E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82C38598;
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (16))));
    r3 = (unsigned int)fn_82C379D0(r3, r4, r5, r6);
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = ((unsigned int)stack) + (84);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (8))));
    r3 = (unsigned int)fn_82C379D0(r3, r4, r5, r6);
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r26) + (16))));
    r3 = (unsigned int)fn_82C379D0(r3, r4, r5, r6);
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r26) + (24))));
    r3 = (unsigned int)fn_82C379D0(r3, r4, r5, r6);
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((int)(r26) < (int)(r25))) goto L_82C38590;
    if (((int)(r9) >= (int)(r11))) goto L_82C385A8;
L_82C38590:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r20);
    goto L_82C385A8;
L_82C38598:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82C385A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r10) == (0))) goto L_82C385CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82C385D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r10) == (0))) goto L_82C385D0;
L_82C385CC:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r18);
L_82C385D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82C386D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r10) == (0))) goto L_82C386D8;
    if (((r25) != (r11))) goto L_82C38610;
    if (((r26) != (r9))) goto L_82C38610;
    r10 = r25 + (12582912);
    r9 = r10 ^ 0x80000000u;
    r8 = r20 - r10;
    r9 = (r5 & r10);
L_82C38610:
    r10 = r9 - r11;
    r8 = r11 - r9;
    r10 = (unsigned int)((int)r10 >> 1);
    r7 = r8 - r25;
    r8 = r10 + r11;
    r10 = r7 + r26;
    r4 = r11 - r8;
    r6 = (unsigned int)(0 - (int)r10);
    r5 = (r10 >> 31);
    r7 = r11;
    r3 = r5;
    r6 = 2;
    r5 = (r3 & r10);
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r6);
    r10 = (unsigned int)((int)r5 >> 3);
    r11 = r10 + r11;
    r10 = r10 + r9;
    r3 = r11 ^ 0x80000000u;
    r9 = r20 - r11;
    r6 = r10 ^ 0x80000000u;
    r5 = r20 - r10;
    r9 = r4 - r25;
    r9 = r9 + r26;
    r6 = (r9 >> 31);
    r3 = (unsigned int)(0 - (int)r9);
    r5 = (r5 & r10);
    r3 = r6;
    r11 = (r4 & r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r5);
    r10 = (r3 & r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r10 = (unsigned int)((int)r10 >> 3);
    r11 = r10 + r7;
    r10 = r10 + r8;
    r9 = r11 ^ 0x80000000u;
    r8 = r20 - r11;
    r7 = r10 ^ 0x80000000u;
    r4 = r20 - r10;
    r7 = (r3 & r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    r5 = (r6 & r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r5);
L_82C386D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    if (((int)(r11) <= (int)(0))) goto L_82C38780;
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C38780:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r11) == (0))) goto L_82C38850;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_82C387B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82C38850;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) == (0))) goto L_82C38850;
L_82C387B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (268))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C38168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = 0;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C38850:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    if (((int)(r10) <= (int)(1))) goto L_82C3887C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r11) != (0))) goto L_82C3887C;
    r17 = 0x80040000u;
    r3 = r17;
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
L_82C3887C:
    r11 = (unsigned int)&lbl_820EF42C;
    r9 = 0x03FF0000u;
    r23 = 0xFC000000u;
    r21 = r9 | 0xFFFFu;
    r24 = r20;
    r27 = r20;
    r22 = (unsigned int)&lbl_820EF42C;
    if (((int)(r10) <= (int)(0))) goto L_82C389E8;
    r30 = r20;
L_82C388A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r20);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r20);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82C389A0;
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r9))));
    r7 = (unsigned int)((int)r11 >> 31);
    r6 = (unsigned int)((int)r8 >> 31);
    r5 = (r7 & r11);
    r29 = (r6 & r8);
    r11 = r5 - r25;
    *(unsigned int *)(((const char *)(r30) + (int)(r10))) = (unsigned int)(r5);
    *(unsigned int *)(((const char *)(r30) + (int)(r9))) = (unsigned int)(r29);
    r28 = r29 - r26;
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r11);
    r4 = r11;
    if (((int)(r11) >= (int)(r23))) goto L_82C3890C;
    r4 = r23;
    goto L_82C38918;
L_82C3890C:
    if (((int)(r4) <= (int)(r21))) goto L_82C38918;
    r4 = r21;
L_82C38918:
    r3 = r22;
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((int)(r10) <= (int)(-10485))) goto L_82C38944;
    if (((int)(r10) >= (int)(10485))) goto L_82C38944;
    if (((int)(r28) > (int)(-10485))) goto L_82C38948;
L_82C38944:
    r24 = r18;
L_82C38948:
    r11 = r10 + r26;
    if (((int)(r11) < (int)(r29))) goto L_82C389A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = r29 - r10;
    r9 = r10 + r11;
    r10 = (unsigned int)((int)r9 >> 10);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r9);
    if (((r10) != (0))) goto L_82C38974;
    r11 = r20;
    goto L_82C38990;
L_82C38974:
    r11 = (unsigned int)((int)r11 / (int)r10);
    r9 = r9 + (-1);
    r8 = (r10 & ~r9);
    r11 = (r11 << 10);
L_82C38990:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r30) + (int)(r10))) = (unsigned int)(r9);
L_82C389A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_82C389BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_82C389D4;
L_82C389BC:
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82C37D00(r3, r4);
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
L_82C389D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r27 = r27 + (1);
    r30 = r30 + (4);
    if (((int)(r27) < (int)(r11))) goto L_82C388A4;
L_82C389E8:
    r11 = 0x007F0000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r24);
    r28 = r20;
    r29 = r11 | 0xFFFEu;
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r29);
    if (((int)(r10) <= (int)(0))) goto L_82C38A74;
    r30 = r20;
L_82C38A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82C38A60;
    r11 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((int)(r4) >= (int)(r23))) goto L_82C38A38;
    r4 = r23;
    goto L_82C38A44;
L_82C38A38:
    if (((int)(r4) <= (int)(r21))) goto L_82C38A44;
    r4 = r21;
L_82C38A44:
    r3 = r22;
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r11 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((const char *)(r30) + (int)(r10))) = (unsigned int)(r8);
L_82C38A60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r28 = r28 + (1);
    r30 = r30 + (4);
    if (((int)(r28) < (int)(r11))) goto L_82C38A0C;
L_82C38A74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r30 = 0x00100000u;
    if (((r11) == (0))) goto L_82C38AE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_82C38AA4;
    r3 = r31;
    r3 = (unsigned int)fn_82C37F48();
    r17 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C3822C;
L_82C38AA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (0))) goto L_82C38AE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r10 = r20;
    if (((int)(r11) <= (int)(0))) goto L_82C38AE0;
    r11 = r20;
L_82C38AC4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r30);
    r11 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    if (((int)(r10) < (int)(r8))) goto L_82C38AC4;
L_82C38AE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r11) == (0))) goto L_82C38B04;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) == (0))) goto L_82C38AFC;
    fn_82C2B590(r3);
L_82C38AFC:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r20);
L_82C38B04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r20);
    if (((r11) == (0))) goto L_82C38B30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = (unsigned int)((int)r11 * (int)r16);
    r9 = (unsigned int)((int)r10 / (int)r19);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r9);
    goto L_82C38B34;
L_82C38B30:
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r20);
L_82C38B34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) == (0))) goto L_82C3822C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r11 = r11 + (1);
    if (((r10) == (0))) goto L_82C38B68;
    r9 = (unsigned int)((int)r11 >> 1);
    r11 = r9;
    r8 = (unsigned int)((int)r11 >> 1);
    r7 = r8;
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r7);
L_82C38B68:
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r20);
    if (((r10) == (0))) goto L_82C3822C;
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r30);
    r3 = r17;
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (248))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r20);
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
}
