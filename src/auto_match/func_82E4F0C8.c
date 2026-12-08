#include "xdk/vectorintrinsics.h"

extern int fn_82EDDA58();
extern void fn_82EDF558();
extern int fn_82EDF600();

void fn_82E4F0C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (14628))));
    r31 = r9;
    r27 = r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (14524))));
    r10 = (unsigned int)((int)r23 * (int)r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (14532))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14504))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14508))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14684))));
    r30 = r7;
    r25 = r8 - r7;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14500))));
    r28 = r8;
    r11 = (unsigned int)((int)r10 >> 2);
    r8 = (unsigned int)((int)r5 * (int)r30);
    r9 = r8 + r9;
    r8 = r7 + r10;
    r10 = r29 + r11;
    r7 = (unsigned int)((int)r23 >> 1);
    r11 = r26 + r11;
    r29 = r9 + r3;
    r4 = r8 + r4;
    r27 = r10 + r27;
    r26 = r11 + r6;
    r3 = (r23 << 1);
    if (((r24) == (0))) goto L_82E4F1EC;
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14476))));
    r10 = r25;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14628))));
    r8 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r7 = 2;
    r3 = r29;
    fn_82EDF558(r3, r4, r5, r6, r7, r8, r9, r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14688))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14680))));
    r9 = 4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14524))));
    r10 = 1;
    r6 = r26;
    r5 = r27;
    r3 = r29 + (1);
    if (((r10) == (0))) goto L_82E4F1C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14516))));
    r4 = 0;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14512))));
    *(unsigned char *)((stack + (119))) = (unsigned char)(r4);
    r4 = r29 + (3);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = (unsigned int)fn_82EDDA58(r3, r4, r5);
    return;
L_82E4F1C4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14484))));
    r11 = 1;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    r4 = r29 + (3);
    r3 = (unsigned int)fn_82EDF600(r3, r4, r5);
    return;
L_82E4F1EC:
    if (((int)(r25) <= (int)(0))) goto L_82E4F2B0;
    r11 = r25 + (-1);
    r11 = (r11 >> 1);
    r11 = r11 + (1);
    ctr = r11;
L_82E4F204:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14524))));
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14628))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14484))));
    r7 = r9 + r29;
    r8 = r10 + r4;
    if (((int)(r6) <= (int)(0))) goto L_82E4F248;
    r10 = r29 + (-1);
L_82E4F228:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (2))));
    *(unsigned char *)(((const char *)(r11) + (int)(r27))) = (unsigned char)(r9);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned char *)(((const char *)(r11) + (int)(r26))) = (unsigned char)(r9);
    r11 = r11 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14484))));
    if (((int)(r11) < (int)(r6))) goto L_82E4F228;
L_82E4F248:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14476))));
    r11 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82E4F298;
    r8 = r8 + (-1);
    r9 = r7 + (-2);
    r6 = r4 + (1);
    r10 = r29 + (-2);
L_82E4F268:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (2))));
    *(unsigned char *)(((const char *)(r11) + (int)(r4))) = (unsigned char)(r7);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned char *)(((const char *)(r6) + (int)(r11))) = (unsigned char)(r7);
    r11 = r11 + (2);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (2))));
    *(unsigned char *)(((char *)(r8) + (1))) = (unsigned char)(r5);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    *(unsigned char *)(((char *)(r8) + (2))) = (unsigned char)(r7);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14476))));
    if (((int)(r11) < (int)(r7))) goto L_82E4F268;
L_82E4F298:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14528))));
    r4 = r3 + r4;
    r27 = r24 + r27;
    r29 = r11 + r29;
    r26 = r24 + r26;
    if (--ctr != 0) goto L_82E4F204;
L_82E4F2B0:
    return;
}
