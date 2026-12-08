#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82B661E0();
extern int fn_82B664D0();
extern int memset();

void fn_82B66D38(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f12, f13, f29, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-160))) = (double)(f29);
    *(double *)((stack + (-152))) = (double)(f30);
    *(double *)((stack + (-144))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r18 = 0;
    r27 = r3;
    r21 = r18;
    r25 = r18;
    r19 = r18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r16 = r18;
    if (((r10) != (1))) goto L_82B67450;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (112))));
    if (((r9) != (1))) goto L_82B67450;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (~(r9 | r9));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    r10 = (~(r9 | r9));
    r5 = ((r11 >> 16) & 0x00000001u);
    r31 = ((r10 >> 17) & 0x00000001u);
    r3 = (unsigned int)fn_82B661E0(r3, r4, r5);
    r22 = r3;
    if (((r22) == (0))) goto L_82B6740C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r3 = (unsigned int)fn_82B661E0(r3, r4, r5);
    r21 = r3;
    if (((r21) == (0))) goto L_82B6740C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r8 = 0x15550000u;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r17 = -1;
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r8 = r8 | 0x5555u;
    r20 = r11 + r22;
    r23 = r10 + r21;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (108))));
    r11 = (unsigned int)((int)r31 * (12));
    if (((r31) <= (r8))) goto L_82B66E04;
    r11 = r17;
L_82B66E04:
    r10 = -5;
    r3 = r11 + (4);
    if (((r11) <= (r10))) goto L_82B66E18;
    r3 = r17;
L_82B66E18:
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82B66E58;
    r11 = r31 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r9 = r3 + (4);
    if (((int)(r11) < (int)(0))) goto L_82B66E50;
    r10 = r11 + (1);
    r11 = r9 + (-4);
    ctr = r10;
L_82B66E40:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r18);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    if (--ctr != 0) goto L_82B66E40;
L_82B66E50:
    r25 = r9;
    goto L_82B66E5C;
L_82B66E58:
    r25 = r18;
L_82B66E5C:
    if (((r25) == (0))) goto L_82B67400;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = 0x0FFF0000u;
    r24 = r10 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    if (((r11) <= (r24))) goto L_82B66E84;
    r3 = r17;
L_82B66E84:
    fn_8265C9E0(r3);
    r16 = r3;
    if (((r3) == (0))) goto L_82B67400;
    r7 = r21 + (4);
    r10 = r7;
    if (((r7) >= (r23))) goto L_82B66EFC;
L_82B66EA4:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r10 + (4);
    r8 = r9 + r10;
    if (((r11) >= (r8))) goto L_82B66EF0;
    r9 = r8 - r11;
    r10 = r11 + (-8);
    r11 = r9 + (-1);
    r11 = (r11 >> 3);
    r11 = r11 + (1);
    ctr = r11;
L_82B66ED0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r25;
    r9 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82B66ED0;
L_82B66EF0:
    r10 = r8;
    if (((r8) < (r23))) goto L_82B66EA4;
L_82B66EFC:
    r26 = r18;
    r11 = r7;
    if (((r7) >= (r23))) goto L_82B673F8;
L_82B66F24:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r29 = r11 + (4);
    r28 = r10 + r11;
    r30 = r29;
    if (((r29) >= (r28))) goto L_82B66FB8;
L_82B66F3C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r25))));
    if (((r11) != (0))) goto L_82B66FAC;
    if (((r19) == (0))) goto L_82B66F6C;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    *(unsigned int *)(((const char *)(r31) + (int)(r25))) = (unsigned int)(r11);
    *(unsigned int *)((r19)) = (unsigned int)(r18);
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82B66F94;
L_82B66F6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    if (((r11) <= (r24))) goto L_82B66F84;
    r3 = r17;
L_82B66F84:
    fn_8265C9E0(r3);
    *(unsigned int *)(((const char *)(r31) + (int)(r25))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82B67400;
L_82B66F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r25))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82B66FAC:
    r30 = r30 + (8);
    if (((r30) < (r28))) goto L_82B66F3C;
L_82B66FB8:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r6 = r16;
    r5 = 0;
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r22 + (4);
    if (((r11) >= (r20))) goto L_82B670D0;
    r8 = r16 + (8);
L_82B66FE8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r29;
    r5 = r10 + r11;
    if (((r29) >= (r28))) goto L_82B670C0;
    r4 = r11 + (4);
L_82B67000:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    if (((r4) >= (r5))) goto L_82B670B4;
    r9 = r5 - r4;
    r11 = r4 + (-8);
    r9 = r9 + (-1);
    r9 = (r9 >> 3);
    r9 = r9 + (1);
    ctr = r9;
L_82B6702C:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(float)(f13 * f0);
    r9 = (r9 << 4);
    f13 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (4);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (4))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)((r8)));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (8);
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (12);
    f12 = (double)(*(const float *)(((char *)(r9) + (12))));
    f0 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    if (--ctr != 0) goto L_82B6702C;
L_82B670B4:
    r6 = r6 + (8);
    if (((r6) < (r28))) goto L_82B67000;
L_82B670C0:
    r8 = r8 + (16);
    r11 = r5;
    if (((r5) < (r20))) goto L_82B66FE8;
L_82B670D0:
    r30 = r29;
    if (((r29) >= (r28))) goto L_82B673E8;
L_82B670DC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (12));
    r31 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B673DC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (1))) goto L_82B672D8;
    if (((r11) == (2))) goto L_82B671F8;
    if (((r11) != (3))) goto L_82B673B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_82B673B4;
    r11 = r18;
L_82B67130:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f30))) goto L_82B67148;
    f0 = f30;
    goto L_82B67154;
L_82B67148:
    if (((f0) < (f31))) goto L_82B67154;
    f0 = f31;
L_82B67154:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f30))) goto L_82B67174;
    f0 = f30;
    goto L_82B67180;
L_82B67174:
    if (((f0) < (f31))) goto L_82B67180;
    f0 = f31;
L_82B67180:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f30))) goto L_82B671A0;
    f0 = f30;
    goto L_82B671AC;
L_82B671A0:
    if (((f0) < (f31))) goto L_82B671AC;
    f0 = f31;
L_82B671AC:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f30))) goto L_82B671CC;
    f0 = f30;
    goto L_82B671D8;
L_82B671CC:
    if (((f0) < (f31))) goto L_82B671D8;
    f0 = f31;
L_82B671D8:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82B67130;
    goto L_82B673B4;
L_82B671F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_82B673B4;
    r11 = r18;
L_82B67210:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f30))) goto L_82B67228;
    f0 = f30;
    goto L_82B67234;
L_82B67228:
    if (((f0) < (f31))) goto L_82B67234;
    f0 = f31;
L_82B67234:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f30))) goto L_82B67254;
    f0 = f30;
    goto L_82B67260;
L_82B67254:
    if (((f0) < (f31))) goto L_82B67260;
    f0 = f31;
L_82B67260:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f30))) goto L_82B67280;
    f0 = f30;
    goto L_82B6728C;
L_82B67280:
    if (((f0) < (f31))) goto L_82B6728C;
    f0 = f31;
L_82B6728C:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f29))) goto L_82B672AC;
    f0 = f29;
    goto L_82B672B8;
L_82B672AC:
    if (((f0) < (f31))) goto L_82B672B8;
    f0 = f31;
L_82B672B8:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82B67210;
    goto L_82B673B4;
L_82B672D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_82B673B4;
    r11 = r18;
L_82B672F0:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f29))) goto L_82B67308;
    f0 = f29;
    goto L_82B67314;
L_82B67308:
    if (((f0) < (f31))) goto L_82B67314;
    f0 = f31;
L_82B67314:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f29))) goto L_82B67334;
    f0 = f29;
    goto L_82B67340;
L_82B67334:
    if (((f0) < (f31))) goto L_82B67340;
    f0 = f31;
L_82B67340:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f29))) goto L_82B67360;
    f0 = f29;
    goto L_82B6736C;
L_82B67360:
    if (((f0) < (f31))) goto L_82B6736C;
    f0 = f31;
L_82B6736C:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f29))) goto L_82B6738C;
    f0 = f29;
    goto L_82B67398;
L_82B6738C:
    if (((f0) < (f31))) goto L_82B67398;
    f0 = f31;
L_82B67398:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82B672F0;
L_82B673B4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r19);
    r19 = r31;
L_82B673DC:
    r30 = r30 + (8);
    if (((r30) < (r28))) goto L_82B670DC;
L_82B673E8:
    r26 = r26 + (1);
    r11 = r28;
    if (((r28) < (r23))) goto L_82B66F24;
L_82B673F8:
    r31 = r18;
    goto L_82B67414;
L_82B67400:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82B67414;
L_82B6740C:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
L_82B67414:
    if (((r25) == (0))) goto L_82B67428;
    r4 = 3;
    r3 = r25;
    r3 = (unsigned int)fn_82B664D0(r3, r4, r5);
L_82B67428:
    r3 = r21;
    fn_8265CA20(r3);
    r3 = r22;
    fn_8265CA20(r3);
    r3 = r16;
    fn_8265CA20(r3);
    r3 = 0;
    fn_8265CA20(r3);
    r3 = r31;
    goto L_82B67458;
L_82B67450:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_82B67458:
    f29 = (double)(*(const double *)((stack + (-160))));
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
}
