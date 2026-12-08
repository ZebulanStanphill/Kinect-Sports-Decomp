#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82F65350();
extern int fn_82FB7858();
extern int fn_82FB7980();
extern int fn_82FB8558();
extern void fn_8300CC80();

void fn_82FB8808(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = 0;
    r24 = r3;
    *(unsigned char *)((r5)) = (unsigned char)(r29);
    r30 = r4;
    r3 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    if (((r11) == (1))) goto L_82FB8848;
    if (((r11) == (3))) goto L_82FB8848;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    goto L_82FB8850;
L_82FB8848:
    r3 = (unsigned int)fn_82FB7980(r3);
    r31 = r3;
L_82FB8850:
    if (((r31) != (0))) goto L_82FB8864;
    r3 = 0;
    return;
L_82FB8864:
    r26 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = -1;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r25 = r26 + (16);
    if (((r11) != (0))) goto L_82FB898C;
    r11 = r30 + (4);
    r10 = r29;
    if (((r11) != (0))) goto L_82FB8890;
    r10 = 1;
    goto L_82FB88D0;
L_82FB8890:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r8 = (r9 & 0xFFFFFF80u);
    if (((r8) == (0))) goto L_82FB88D0;
    r10 = (r9 & 0x00000040u);
    if (((r10) == (0))) goto L_82FB88B4;
    r10 = 1;
    goto L_82FB88D0;
L_82FB88B4:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = r10 + (-1);
    r8 = (unsigned int)(short)r9;
    r6 = r8 + (-1);
    *(unsigned short *)((r11)) = (unsigned short)(r8);
    r7 = r8;
L_82FB88D0:
    r11 = (r10 & 0xFFu);
    if (((r11) != (0))) goto L_82FB88F0;
    r11 = 1;
    r3 = 0;
    *(unsigned char *)((r28)) = (unsigned char)(r11);
    return;
L_82FB88F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r9 = r11 - r10;
    r8 = (unsigned int)((int)r9 >> 2);
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r8);
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = r6 - r5;
    r4 = (unsigned int)((int)r4 >> 2);
    fn_8300CC80(r3, r4);
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (37))));
    if (((r3) == (0))) goto L_82FB8970;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    if (((r11) == (r9))) goto L_82FB8970;
L_82FB8940:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (14))));
    r4 = r7 - r5;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) != (r3))) goto L_82FB8940;
L_82FB8970:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r8 = r11 - r10;
    r7 = (unsigned int)((int)r8 >> 1);
    r6 = r9 - r7;
    *(unsigned short *)(((char *)(r31) + (20))) = (unsigned short)(r6);
L_82FB898C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (36))));
    if (((r11) == (0))) goto L_82FB8A04;
    r3 = (unsigned int)fn_82F65350();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r3 / r11);
    r9 = (unsigned int)((int)r10 * (int)r11);
    r8 = r3 - r9;
    r28 = (r8 & 0xFFFFu);
    if (((int)(r28) <= (int)(-1))) goto L_82FB8A68;
    r30 = r29;
L_82FB89C0:
    r6 = (r29 & 0xFFFFu);
    r5 = r31;
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_82FB7858(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82FB89F0;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (14))));
    r27 = r11 + r27;
L_82FB89F0:
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((int)(r27) < (int)(r28))) goto L_82FB89C0;
    goto L_82FB8A68;
L_82FB8A04:
    r3 = (unsigned int)fn_82F65350();
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r9 = (unsigned int)((int)r3 / (int)r10);
    r8 = r11 + (-1);
    r7 = (unsigned int)((int)r9 * (int)r10);
    r6 = r3 - r7;
    r5 = (r10 & ~r8);
    r30 = (r6 & 0xFFFFu);
    if (((int)(r30) <= (int)(-1))) goto L_82FB8A68;
L_82FB8A38:
    r6 = (r29 & 0xFFFFu);
    r5 = r31;
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_82FB7858(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82FB8A5C;
    r27 = r27 + (1);
L_82FB8A5C:
    r29 = r29 + (1);
    if (((int)(r27) < (int)(r30))) goto L_82FB8A38;
L_82FB8A68:
    r11 = r29 + (65536);
    r7 = r31;
    r11 = r11 + (-1);
    r6 = r25;
    r31 = (r11 & 0xFFFFu);
    r4 = r26;
    r5 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82FB8558(r3, r4, r5);
    r3 = r31;
    return;
}
