#include "xdk/vectorintrinsics.h"

extern int memset();

void fn_829BC7D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[1744];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r24 = r3;
    r21 = r4;
    r31 = r5;
    r30 = r6;
    r29 = 50;
    if (((int)(r5) < (int)(0))) goto L_829BC808;
    if (((int)(r5) < (int)(4))) goto L_829BC82C;
L_829BC808:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r31);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829BC82C:
    r11 = r31 + (46);
    if (((r21) != (0))) goto L_829BC83C;
    r11 = r31 + (50);
L_829BC83C:
    r10 = (r11 << 2);
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r24))));
    if (((r27) != (0))) goto L_829BC870;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r31);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829BC870:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_829BC89C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r5 = 1424;
    r4 = 1;
    r3 = r24;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r30)) = (unsigned int)(r3);
L_829BC89C:
    r26 = (unsigned int)(*(const unsigned int *)((r30)));
    r25 = 1;
    r31 = 0;
    r29 = r25;
    r22 = 8;
    *(unsigned int *)(((char *)(r26) + (140))) = (unsigned int)(r27);
L_829BC8B4:
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r27))));
    if (((int)(r30) < (int)(0))) goto L_829BC8CC;
    r11 = r30 + r31;
    if (((int)(r11) <= (int)(256))) goto L_829BC8E8;
L_829BC8CC:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r22);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_829BC8E8:
    if (((r30) == (0))) goto L_829BC910;
    r11 = ((unsigned int)stack) + (80);
    ctr = r30;
    r10 = (unsigned int)(signed char)r29;
    r11 = r31 + r11;
    r31 = r30 + r31;
    r11 = r11 + (-1);
L_829BC908:
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r10);
    r11 = (unsigned int)(((char *)(r11) + (1)));
    if (--ctr != 0) goto L_829BC908;
L_829BC910:
    r29 = r29 + (1);
    if (((int)(r29) <= (int)(16))) goto L_829BC8B4;
    r11 = ((unsigned int)stack) + (80);
    r10 = 0;
    r23 = r31;
    r30 = 0;
    *(unsigned char *)(((const char *)(r31) + (int)(r11))) = (unsigned char)(r10);
    r31 = 0;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r29 = (unsigned int)(signed char)r9;
    if (((r29) == (0))) goto L_829BC9CC;
L_829BC948:
    r11 = ((unsigned int)stack) + (80);
    r11 = r31 + r11;
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r9 = (unsigned int)(signed char)r10;
    if (((r9) != (r29))) goto L_829BC98C;
    r10 = (r31 << 2);
    r9 = ((unsigned int)stack) + (352);
    r10 = r10 + r9;
    r10 = r10 + (-4);
L_829BC970:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r31 = r31 + (1);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r30 = r30 + (1);
    r9 = (unsigned int)(signed char)r9;
    if (((r9) == (r29))) goto L_829BC970;
L_829BC98C:
    if (((int)(r30) < (int)(r28))) goto L_829BC9B0;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r22);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_829BC9B0:
    r11 = ((unsigned int)stack) + (80);
    r30 = (r30 << 1);
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r11))));
    if (((r10) != (0))) goto L_829BC948;
L_829BC9CC:
    r8 = 16;
    r11 = 0;
    r9 = r25;
    r10 = r26 + (4);
    r6 = -1;
    ctr = r8;
L_829BC9E4:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r27))));
    if (((r8) == (0))) goto L_829BCA24;
    r8 = (r11 << 2);
    r5 = ((unsigned int)stack) + (352);
    r7 = ((unsigned int)stack) + (352);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r5))));
    r3 = r11 - r4;
    *(unsigned int *)(((char *)(r10) + (72))) = (unsigned int)(r3);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r27))));
    r11 = r8 + r11;
    r8 = (r11 << 2);
    r8 = r8 + r7;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (-4))));
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    goto L_829BCA28;
L_829BCA24:
    *(unsigned int *)((r10)) = (unsigned int)(r6);
L_829BCA28:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829BC9E4;
    r11 = 0x000F0000u;
    r5 = 1024;
    r10 = r11 | 0xFFFFu;
    r4 = 0;
    r3 = r26 + (144);
    *(unsigned int *)(((char *)(r26) + (68))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r4 = 0;
    r6 = r25;
    r31 = 7;
L_829BCA5C:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r27))));
    if (((r11) < (1))) goto L_829BCAD8;
    r11 = r4 + r27;
    r10 = (r4 << 2);
    r8 = ((unsigned int)stack) + (352);
    r3 = (r25 << (r31 & 31));
    r5 = r25;
    r9 = r11 + (17);
    r7 = r10 + r8;
L_829BCA84:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (r11 << (r31 & 31));
    if (((int)(r3) <= (int)(0))) goto L_829BCABC;
    r10 = r11 + (35);
    ctr = r3;
    r8 = r26 + (1168);
    r10 = (r10 << 2);
    r10 = r10 + r26;
L_829BCAA8:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r30 = (unsigned int)(*(const unsigned char *)((r9)));
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r30);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_829BCAA8;
L_829BCABC:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r27))));
    r5 = r5 + (1);
    r4 = r4 + (1);
    r7 = r7 + (4);
    r9 = r9 + (1);
    if (((int)(r5) <= (int)(r11))) goto L_829BCA84;
L_829BCAD8:
    r31 = r31 + (-1);
    r6 = r6 + (1);
    if (((int)(r31) >= (int)(0))) goto L_829BCA5C;
    if (((r21) == (0))) goto L_829BCB38;
    r31 = 0;
    if (((int)(r23) <= (int)(0))) goto L_829BCB38;
    r30 = r27 + (17);
L_829BCAFC:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r31))));
    if (((int)(r11) < (int)(0))) goto L_829BCB10;
    if (((int)(r11) <= (int)(15))) goto L_829BCB2C;
L_829BCB10:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r22);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_829BCB2C:
    r31 = r31 + (1);
    if (((int)(r31) < (int)(r23))) goto L_829BCAFC;
L_829BCB38:
    return;
}
