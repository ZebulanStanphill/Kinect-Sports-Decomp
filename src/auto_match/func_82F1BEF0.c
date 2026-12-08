#include "xdk/vectorintrinsics.h"

extern int memset();

void fn_82F1BEF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((stack + (260))));
    r27 = r3;
    r26 = r4;
    r25 = r5;
    r5 = 128;
    r4 = 0;
    r3 = r9;
    r22 = (unsigned int)(*(const unsigned int *)((r11)));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r24 = r6;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r28 = r7;
    r30 = r8;
    r31 = r9;
    r29 = r10;
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = 0;
    if (((int)(r30) <= (int)(0))) goto L_82F1BF84;
    r9 = r30 + (-1);
    r11 = r28 + (-4);
    r9 = (r9 >> 1);
    r9 = r9 + (1);
    ctr = r9;
L_82F1BF5C:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r8 = (unsigned int)(short)r8;
    r10 = r8 + r10;
    r7 = (r10 << 2);
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r29))));
    r5 = (r6 << 1);
    *(unsigned short *)(((const char *)(r5) + (int)(r31))) = (unsigned short)(r9);
    if (--ctr != 0) goto L_82F1BF5C;
L_82F1BF84:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (720))));
    r11 = (r25 << 1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2312))));
    r10 = (r24 << 1);
    r9 = (r9 << 1);
    if (((int)(r26) < (int)(4))) goto L_82F1BFCC;
    if (((r26) != (4))) goto L_82F1BFB8;
    r11 = (unsigned int)((int)r11 >> 1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2316))));
    r10 = (unsigned int)((int)r10 >> 1);
    r9 = (unsigned int)((int)r9 >> 1);
    goto L_82F1BFDC;
L_82F1BFB8:
    r11 = (unsigned int)((int)r11 >> 1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2320))));
    r10 = (unsigned int)((int)r10 >> 1);
    r9 = (unsigned int)((int)r9 >> 1);
    goto L_82F1BFDC;
L_82F1BFCC:
    r8 = (r26 & 0x1u);
    r7 = (unsigned int)((int)r26 >> 1);
    r11 = r8 + r11;
    r10 = r7 + r10;
L_82F1BFDC:
    r10 = (unsigned int)((int)r10 * (int)r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28552))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28556))));
    r7 = r10 + r11;
    r11 = (r7 << 5);
    r30 = r31 + (2);
    r3 = r11 + r6;
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    *(unsigned short *)((r31)) = (unsigned short)(r11);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (16))));
    *(unsigned short *)((r31)) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (2))));
    if (((r9) != (r8))) goto L_82F1C084;
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (18))));
    *(unsigned short *)(((char *)(r31) + (16))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (4))));
    *(unsigned short *)(((char *)(r31) + (4))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (20))));
    *(unsigned short *)(((char *)(r31) + (32))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (6))));
    *(unsigned short *)(((char *)(r31) + (6))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (22))));
    *(unsigned short *)(((char *)(r31) + (48))) = (unsigned short)(r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (8))));
    *(unsigned short *)(((char *)(r31) + (8))) = (unsigned short)(r11);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (24))));
    *(unsigned short *)(((char *)(r31) + (64))) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (10))));
    *(unsigned short *)(((char *)(r31) + (10))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (26))));
    *(unsigned short *)(((char *)(r31) + (80))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (28))));
    *(unsigned short *)(((char *)(r31) + (96))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (30))));
    *(unsigned short *)(((char *)(r31) + (112))) = (unsigned short)(r4);
    goto L_82F1C0F0;
L_82F1C084:
    *(unsigned short *)(((char *)(r31) + (16))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (18))));
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (4))));
    *(unsigned short *)(((char *)(r31) + (32))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (20))));
    *(unsigned short *)(((char *)(r31) + (4))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (6))));
    *(unsigned short *)(((char *)(r31) + (48))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (22))));
    *(unsigned short *)(((char *)(r31) + (6))) = (unsigned short)(r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (8))));
    *(unsigned short *)(((char *)(r31) + (64))) = (unsigned short)(r11);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (24))));
    *(unsigned short *)(((char *)(r31) + (8))) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (10))));
    *(unsigned short *)(((char *)(r31) + (80))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (26))));
    *(unsigned short *)(((char *)(r31) + (10))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    *(unsigned short *)(((char *)(r31) + (96))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (28))));
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    *(unsigned short *)(((char *)(r31) + (112))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (30))));
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r4);
L_82F1C0F0:
    r5 = 32;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = 63;
    ctr = r11;
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (unsigned int)(short)r11;
    r9 = (unsigned int)((int)r10 * (int)r23);
    *(unsigned short *)((r31)) = (unsigned short)(r9);
L_82F1C114:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    r11 = (unsigned int)(short)r11;
    if (((r11) == (0))) goto L_82F1C13C;
    r10 = r21;
    if (((int)(r11) > (int)(0))) goto L_82F1C130;
    r10 = (unsigned int)(-(int)r21);
L_82F1C130:
    r11 = (unsigned int)((int)r11 * (int)r22);
    r11 = r11 + r10;
    *(unsigned short *)((r30)) = (unsigned short)(r11);
L_82F1C13C:
    r30 = r30 + (2);
    if (--ctr != 0) goto L_82F1C114;
    r3 = 255;
    return;
}
