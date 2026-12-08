#include "xdk/vectorintrinsics.h"

extern int fn_829533F0();
extern int fn_82959138();

void fn_8295A108(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r25 = 0;
    r10 = 0x20400000u;
    *(unsigned int *)(((char *)(r3) + (352))) = (unsigned int)(r25);
    r29 = r3;
    r26 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r9 = (r11 & 0xFFF00000u);
    if (((r9) != (r10))) goto L_8295A324;
    r11 = (r11 & 0xFFFFFu);
    r27 = 1;
    if (((r11) == (0))) goto L_8295A184;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r10 = r25;
    ctr = r11;
    r9 = (r11 << 2);
L_8295A158:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r10 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = r9 + (4);
    r7 = r6 - r7;
    r7 = r7 + (-1);
    r27 = (r7 & r27);
    if (--ctr != 0) goto L_8295A158;
    if (((r27) == (0))) goto L_8295A1B4;
L_8295A184:
    r8 = 1;
    r7 = 2;
    r6 = 0;
    r4 = r11 | 0x20400000u;
    r3 = r29;
    r3 = (unsigned int)fn_829533F0(r3, r4, r5);
    if (((r3) == (0))) goto L_8295A324;
    r26 = r3;
    goto L_8295A1C0;
L_8295A1B4:
    r3 = r5;
L_8295A1C0:
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = (r10 & 0xFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r30 = (r31 << 2);
    r10 = r30 + r11;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = ((r7) & 0x00000100u);
    if (((r7) == (0))) goto L_8295A20C;
    r28 = r11;
    r11 = r10;
    goto L_8295A234;
L_8295A20C:
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = (r7 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = ((r9) & 0x00000100u);
    if (((r9) == (0))) goto L_8295A324;
    r28 = r10;
L_8295A234:
    r9 = r25;
    if (((r31) == (0))) goto L_8295A268;
L_8295A240:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    f13 = (double)(*(const double *)(((char *)(r10) + (32))));
    if (((f13) != (f0))) goto L_8295A324;
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r31))) goto L_8295A240;
L_8295A268:
    if (((r27) != (0))) goto L_8295A2F0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (260))));
    r11 = 129;
    r8 = 2;
    r7 = 2;
    r6 = 0;
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)((r5)));
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 22) | (r11 >> 10))) & 0xFFF00000u);
    r3 = (unsigned int)fn_829533F0(r3, r4, r5);
    r8 = r3;
    if (((r8) == (0))) goto L_8295A324;
    r7 = 1;
    if (((r31) == (0))) goto L_8295A2E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = r25;
    ctr = r31;
    r10 = r30;
L_8295A2B8:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = r11 + (4);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r10 + (4);
    r6 = r5 - r6;
    r6 = r6 + (-1);
    r7 = (r6 & r7);
    if (--ctr != 0) goto L_8295A2B8;
    if (((r7) == (0))) goto L_8295A324;
L_8295A2E4:
    r6 = r28;
    r26 = r8;
    goto L_8295A2FC;
L_8295A2F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (260))));
    r8 = r26;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_8295A2FC:
    r9 = 0;
    r7 = 0x00060000u;
    r5 = 0;
    r4 = 0x00060000u;
    r3 = r29;
    r3 = (unsigned int)fn_82959138(r3, r4, r5);
    if (((r3) != (0))) goto L_8295A328;
    *(unsigned int *)((r26)) = (unsigned int)(r25);
    goto L_8295A328;
L_8295A324:
    r3 = 1;
L_8295A328:
    return;
}
