#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();

unsigned int fn_82D247B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r4);
    r26 = 0;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r30 = r4;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r11 = r29 + (5);
    r10 = (r11 << 2);
    r3 = r26;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r8 = (r9 & 0xFFFFFFFCu);
    if (((r8) != (0))) goto L_82D24ABC;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 12;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r25 = 0x80000000u;
    if (((r3) == (0))) goto L_82D24830;
    *(unsigned int *)((r3)) = (unsigned int)(r26);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    goto L_82D24834;
L_82D24830:
    r31 = r26;
L_82D24834:
    r27 = r29 + r28;
L_82D24838:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D24860;
    r5 = 64;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D24860:
    r10 = r29 + (-2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r29 + (1);
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = (unsigned int)(0 - (int)r10);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r7 = (r11 << 6);
    r4 = r11 + (1);
    r9 = (r5 & r9);
    r10 = r28;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r4);
    r3 = r9 + (5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = (r3 << 2);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = (r10 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D24910;
L_82D248B8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r9 = r11 + (5);
    r8 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r11 = (r7 & 0x3u);
    r6 = (r7 & 0xFFFFFFFCu);
    r10 = r11 + (-2);
    r5 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r6);
    r4 = (unsigned int)(0 - (int)r10);
    r11 = (r11 & r5);
    r10 = r11 + (5);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r9 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r7 = (r8 & 0xFFFFFFFCu);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r30);
    if (((r7) != (0))) goto L_82D248B8;
L_82D24910:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r11 = r29 + r28;
    if (((r11) != (r27))) goto L_82D24838;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((int)(r10) <= (int)(0))) goto L_82D24988;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 6);
    r10 = r10 + r11;
    r9 = r10 + (-64);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-60))));
    r7 = r9 + (2);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-64))));
    r10 = r11 + (-2);
    r5 = r11 + (1);
    r4 = (unsigned int)(0 - (int)r10);
    r10 = (r7 << 2);
    r11 = (r9 & r5);
    r7 = r11 + (2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r4 = (r7 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r6))));
    if (((r5) == (r3))) goto L_82D24988;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
L_82D24988:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((int)(r11) >= (int)(3))) goto L_82D24AB8;
    r6 = r26;
    if (((r11) != (2))) goto L_82D24A40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r8) == (0))) goto L_82D24A2C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = r10 + (-2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = r10 + (1);
    r4 = (unsigned int)(0 - (int)r7);
    r7 = r9 + (2);
    r3 = (r7 << 2);
    r7 = (r4 & r5);
    r7 = r7 + (2);
    r5 = (r7 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r8))));
    if (((r4) != (r3))) goto L_82D24A24;
    r7 = r9 + (-2);
    r9 = r9 + (1);
    r7 = (unsigned int)(0 - (int)r7);
    r4 = r10 + (2);
    r7 = (r4 << 2);
    r10 = (r3 & r9);
    r5 = r10 + (2);
    r4 = (r5 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r11))));
    if (((r11) == (r3))) goto L_82D24A2C;
L_82D24A24:
    r11 = r26;
    goto L_82D24A30;
L_82D24A2C:
    r11 = 1;
L_82D24A30:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D24A40;
    r6 = 1;
L_82D24A40:
    r11 = (r6 & 0xFFu);
    if (((r11) != (0))) goto L_82D24AB8;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    if (((r10) != (0))) goto L_82D24A84;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 64;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D24A84:
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r25);
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
    r5 = 12;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r26;
    return r3;
L_82D24AB8:
    r3 = r31;
L_82D24ABC:
    return r3;
}
