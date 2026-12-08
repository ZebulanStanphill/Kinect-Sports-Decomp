#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_829632F0();
extern int fn_82964628();
extern int fn_829646C8();
extern void fn_82965280();
extern int fn_8296CF68();
extern int fn_8296D7F0();
extern unsigned int fn_82964D38[];
extern double lbl_82005710;

double fn_8296E0C0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f31);
    r31 = r3;
    r19 = 0;
    r3 = (unsigned int)fn_8296CF68();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r28 = 0;
    r29 = 0;
    if (((r11) <= (0))) goto L_8296E40C;
    r11 = (unsigned int)&lbl_82005710;
    r27 = 0;
    f31 = (double)(*(const double *)((&lbl_82005710)));
L_8296E0FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_8296E178;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r5 = 0;
    f1 = f31;
    r3 = r31;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_8296E42C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r3 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r28 = r28 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    goto L_8296E17C;
L_8296E178:
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r29);
L_8296E17C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = r29 + (1);
    r27 = r27 + (4);
    if (((r29) < (r11))) goto L_8296E0FC;
    if (((r28) == (0))) goto L_8296E40C;
    r3 = r31;
    r3 = (unsigned int)fn_8296D7F0(r3, r4, r5);
    r4 = 0x24810000u;
    r3 = (r28 << 2);
    fn_8265C940(r3, r4);
    r19 = r3;
    if (((r19) == (0))) goto L_8296E42C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r21 = 0;
    r11 = 0;
    if (((r10) <= (0))) goto L_8296E210;
    r10 = 0;
    r9 = r19 + (-4);
L_8296E1D0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = ((r8) & 0x00000020u);
    if (((r8) == (0))) goto L_8296E1FC;
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r21 = r21 + (1);
L_8296E1FC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (r8))) goto L_8296E1D0;
L_8296E210:
    r11 = (unsigned int)&fn_82964D38;
    r6 = r31;
    r5 = r21;
    r4 = r19;
    r3 = (unsigned int)&fn_82964D38;
    fn_82965280(r3, r4, r5, r6);
    r22 = 0;
    if (((r21) == (0))) goto L_8296E40C;
    r20 = -1;
L_8296E238:
    r10 = (r22 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r22 + (1);
    r23 = r10 + r19;
    r27 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    if (((r11) >= (r21))) goto L_8296E2B4;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r23 + (4);
L_8296E268:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r6) != (r5))) goto L_8296E2B4;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r5) != (r4))) goto L_8296E2B4;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    if (((r5) != (r8))) goto L_8296E2B4;
    r11 = r11 + (1);
    r27 = r27 + (1);
    r10 = r10 + (4);
    if (((r11) < (r21))) goto L_8296E268;
L_8296E2B4:
    r11 = 1;
    r4 = r27;
    r6 = r20;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 28) | (r11 >> 4))) & 0xFFF00000u);
    r5 = r20;
    r3 = r31;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_8296E42C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r3 << 2);
    r24 = 0;
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r27) == (0))) goto L_8296E400;
    r26 = r23;
L_8296E2F4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    goto L_8296E3A0;
L_8296E310:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    if (((r11) == (0))) goto L_8296E33C;
    r4 = r30;
    r3 = r25;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_8296E410;
L_8296E33C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 0x10000000u;
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r10))) goto L_8296E3A8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = 0;
    if (((r8) == (0))) goto L_8296E384;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = 0;
L_8296E368:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r28) == (r7))) goto L_8296E384;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (r8))) goto L_8296E368;
L_8296E384:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r28 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
L_8296E3A0:
    if (((r11) != (-1))) goto L_8296E310;
L_8296E3A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (60))));
    if (((r11) != (0))) goto L_8296E3C4;
    r24 = r24 + (1);
    r26 = r26 + (4);
    if (((r24) < (r27))) goto L_8296E2F4;
L_8296E3C4:
    ctr = r27;
    r11 = 0;
    r10 = r23 + (-4);
L_8296E3D0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (48))));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8296E3D0;
L_8296E400:
    r22 = r27 + r22;
    if (((r22) < (r21))) goto L_8296E238;
L_8296E40C:
    r29 = 0;
L_8296E410:
    r4 = 0x24810000u;
    r3 = r19;
    fn_8265C990(r3, r4);
    r3 = r29;
    f31 = (double)(*(const double *)((stack + (-120))));
    return f1;
L_8296E42C:
    r29 = 0x80070000u;
    r29 = r29 | 0xEu;
    goto L_8296E410;
}
