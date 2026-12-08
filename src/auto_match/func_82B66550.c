#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82B661E0();
extern int fn_82B664D0();
extern int memset();

void fn_82B66550(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f11, f12, f13, f29, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r22 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r25 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (~(r11 | r11));
    r7 = (~(r11 | r11));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    r11 = (~(r11 | r11));
    r5 = ((r8 >> 16) & 0x00000001u);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    r20 = r22;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    r18 = r22;
    r21 = r22;
    r29 = r22;
    r31 = ((r7 >> 17) & 0x00000001u);
    r30 = ((r11 >> 18) & 0x00000001u);
    r3 = (unsigned int)fn_82B661E0(r3, r4, r5);
    r16 = r3;
    if (((r16) == (0))) goto L_82B66CDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r3 = (unsigned int)fn_82B661E0(r3, r4, r5);
    r20 = r3;
    if (((r20) == (0))) goto L_82B66CDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r5 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (112))));
    r3 = (unsigned int)fn_82B661E0(r3, r4, r5);
    r18 = r3;
    if (((r18) == (0))) goto L_82B66CDC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = 0x15550000u;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r30 = -1;
    r7 = r9 | 0x5555u;
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r9 = (unsigned int)(*(const unsigned int *)((r18)));
    r15 = r11 + r16;
    r14 = r10 + r20;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    r19 = r9 + r18;
    r11 = (unsigned int)((int)r31 * (12));
    if (((r31) <= (r7))) goto L_82B66638;
    r11 = r30;
L_82B66638:
    r10 = -5;
    r3 = r11 + (4);
    if (((r11) <= (r10))) goto L_82B6664C;
    r3 = r30;
L_82B6664C:
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82B6668C;
    r11 = r31 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r9 = r3 + (4);
    if (((int)(r11) < (int)(0))) goto L_82B66684;
    r10 = r11 + (1);
    r11 = r9 + (-4);
    ctr = r10;
L_82B66674:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    if (--ctr != 0) goto L_82B66674;
L_82B66684:
    r21 = r9;
    goto L_82B66690;
L_82B6668C:
    r21 = r22;
L_82B66690:
    if (((r21) == (0))) goto L_82B66CD0;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = 0x0FFF0000u;
    r17 = r10 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    if (((r11) <= (r17))) goto L_82B666B8;
    r3 = r30;
L_82B666B8:
    fn_8265C9E0(r3);
    r29 = r3;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82B66CD0;
    r7 = r18 + (4);
    r10 = r7;
    if (((r7) >= (r19))) goto L_82B66734;
L_82B666DC:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r10 + (4);
    r8 = r9 + r10;
    if (((r11) >= (r8))) goto L_82B66728;
    r9 = r8 - r11;
    r10 = r11 + (-8);
    r11 = r9 + (-1);
    r11 = (r11 >> 3);
    r11 = r11 + (1);
    ctr = r11;
L_82B66708:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r21;
    r9 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82B66708;
L_82B66728:
    r10 = r8;
    if (((r8) < (r19))) goto L_82B666DC;
L_82B66734:
    r11 = r7;
    if (((r7) >= (r19))) goto L_82B66CC4;
L_82B66758:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r24 = r11 + (4);
    r23 = r10 + r11;
    r30 = r24;
    if (((r24) >= (r23))) goto L_82B66808;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82B66774:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    if (((r11) != (0))) goto L_82B667FC;
    if (((r29) == (0))) goto L_82B667AC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = 0;
    *(unsigned int *)(((const char *)(r31) + (int)(r21))) = (unsigned int)(r11);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    goto L_82B667DC;
L_82B667AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (unsigned int)((int)r10 * (int)r11);
    r3 = (r11 << 4);
    if (((r11) <= (r17))) goto L_82B667CC;
    r3 = -1;
L_82B667CC:
    fn_8265C9E0(r3);
    *(unsigned int *)(((const char *)(r31) + (int)(r21))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82B66CCC;
L_82B667DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (unsigned int)((int)r10 * (int)r11);
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82B667FC:
    r30 = r30 + (8);
    if (((r30) < (r23))) goto L_82B66774;
L_82B66808:
    r30 = r20 + (4);
    r27 = 0;
    if (((r30) >= (r14))) goto L_82B6698C;
    r26 = r16 + (4);
L_82B6681C:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r5 = r22;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r27;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r26;
    if (((r26) >= (r15))) goto L_82B6697C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r11 + (8);
L_82B66858:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r3 = r11 + r31;
    if (((r24) >= (r23))) goto L_82B6696C;
    r28 = r30 + (4);
L_82B66870:
    r6 = r28;
    if (((r28) >= (r29))) goto L_82B66960;
    r4 = r31 + (4);
L_82B66880:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r21))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = (r11 << 4);
    r10 = r10 + r11;
    if (((r4) >= (r3))) goto L_82B66954;
    r9 = r3 - r4;
    r11 = r4 + (-8);
    r9 = r9 + (-1);
    r9 = (r9 >> 3);
    r9 = r9 + (1);
    ctr = r9;
L_82B668C4:
    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f0 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = (r9 << 4);
    f12 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(float)(f0 * f12 + f11);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (4);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (4))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)((r8)));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (8);
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    f13 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (12);
    f12 = (double)(*(const float *)(((char *)(r9) + (12))));
    f0 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    if (--ctr != 0) goto L_82B668C4;
L_82B66954:
    r6 = r6 + (8);
    if (((r6) < (r29))) goto L_82B66880;
L_82B66960:
    r5 = r5 + (8);
    if (((r5) < (r23))) goto L_82B66870;
L_82B6696C:
    r8 = r8 + (16);
    r31 = r3;
    if (((r3) < (r15))) goto L_82B66858;
L_82B6697C:
    r27 = r27 + (1);
    r30 = r29;
    if (((r29) < (r14))) goto L_82B6681C;
L_82B6698C:
    r29 = r24;
    if (((r24) >= (r23))) goto L_82B66CAC;
L_82B66998:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (12));
    r30 = r11 + r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B66CA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r31 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r10) <= (0))) goto L_82B66C94;
L_82B669C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r9 = (unsigned int)((int)r11 * (int)r31);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (r9 << 4);
    r9 = r9 + r8;
    if (((r10) == (1))) goto L_82B66B8C;
    if (((r10) == (2))) goto L_82B66AC4;
    if (((r10) != (3))) goto L_82B66C50;
    r10 = 0;
    if (((r11) == (0))) goto L_82B66C50;
    r11 = r9 + (-4);
L_82B66A0C:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f30))) goto L_82B66A20;
    f13 = f30;
    goto L_82B66A2C;
L_82B66A20:
    if (((f13) < (f31))) goto L_82B66A2C;
    f13 = f31;
L_82B66A2C:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82B66A44;
    f13 = f30;
    goto L_82B66A58;
L_82B66A44:
    if (((f0) >= (f31))) goto L_82B66A54;
    f13 = f0;
    goto L_82B66A58;
L_82B66A54:
    f13 = f31;
L_82B66A58:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82B66A70;
    f13 = f30;
    goto L_82B66A84;
L_82B66A70:
    if (((f0) >= (f31))) goto L_82B66A80;
    f13 = f0;
    goto L_82B66A84;
L_82B66A80:
    f13 = f31;
L_82B66A84:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82B66A9C;
    f0 = f30;
    goto L_82B66AA8;
L_82B66A9C:
    if (((f0) < (f31))) goto L_82B66AA8;
    f0 = f31;
L_82B66AA8:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_82B66A0C;
    goto L_82B66C50;
L_82B66AC4:
    r10 = 0;
    if (((r11) == (0))) goto L_82B66C50;
    r11 = r9 + (-4);
L_82B66AD4:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f30))) goto L_82B66AE8;
    f13 = f30;
    goto L_82B66AF4;
L_82B66AE8:
    if (((f13) < (f31))) goto L_82B66AF4;
    f13 = f31;
L_82B66AF4:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82B66B0C;
    f13 = f30;
    goto L_82B66B20;
L_82B66B0C:
    if (((f0) >= (f31))) goto L_82B66B1C;
    f13 = f0;
    goto L_82B66B20;
L_82B66B1C:
    f13 = f31;
L_82B66B20:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82B66B38;
    f13 = f30;
    goto L_82B66B4C;
L_82B66B38:
    if (((f0) >= (f31))) goto L_82B66B48;
    f13 = f0;
    goto L_82B66B4C;
L_82B66B48:
    f13 = f31;
L_82B66B4C:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82B66B64;
    f0 = f29;
    goto L_82B66B70;
L_82B66B64:
    if (((f0) < (f31))) goto L_82B66B70;
    f0 = f31;
L_82B66B70:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_82B66AD4;
    goto L_82B66C50;
L_82B66B8C:
    r10 = 0;
    if (((r11) == (0))) goto L_82B66C50;
    r11 = r9 + (-4);
L_82B66B9C:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f29))) goto L_82B66BB0;
    f13 = f29;
    goto L_82B66BBC;
L_82B66BB0:
    if (((f13) < (f31))) goto L_82B66BBC;
    f13 = f31;
L_82B66BBC:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82B66BD4;
    f13 = f29;
    goto L_82B66BE8;
L_82B66BD4:
    if (((f0) >= (f31))) goto L_82B66BE4;
    f13 = f0;
    goto L_82B66BE8;
L_82B66BE4:
    f13 = f31;
L_82B66BE8:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82B66C00;
    f13 = f29;
    goto L_82B66C14;
L_82B66C00:
    if (((f0) >= (f31))) goto L_82B66C10;
    f13 = f0;
    goto L_82B66C14;
L_82B66C10:
    f13 = f31;
L_82B66C14:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82B66C2C;
    f0 = f29;
    goto L_82B66C38;
L_82B66C2C:
    if (((f0) < (f31))) goto L_82B66C38;
    f0 = f31;
L_82B66C38:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_82B66B9C;
L_82B66C50:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r9 = (unsigned int)((int)r9 * (int)r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r11 = (r9 << 4);
    r6 = r11 + r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r31 = r31 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r31) < (r10))) goto L_82B669C8;
L_82B66C94:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_82B66CA0:
    r29 = r29 + (8);
    if (((r29) < (r23))) goto L_82B66998;
L_82B66CAC:
    r22 = r22 + (1);
    r11 = r23;
    if (((r23) < (r19))) goto L_82B66758;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r22 = 0;
L_82B66CC4:
    r31 = r22;
    goto L_82B66CE4;
L_82B66CCC:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82B66CD0:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82B66CE4;
L_82B66CDC:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
L_82B66CE4:
    if (((r21) == (0))) goto L_82B66CF8;
    r4 = 3;
    r3 = r21;
    r3 = (unsigned int)fn_82B664D0(r3, r4, r5);
L_82B66CF8:
    r3 = r18;
    fn_8265CA20(r3);
    r3 = r20;
    fn_8265CA20(r3);
    r3 = r16;
    fn_8265CA20(r3);
    r3 = r29;
    fn_8265CA20(r3);
    r3 = 0;
    fn_8265CA20(r3);
    r3 = r31;
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
