#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82F61808();
extern int fn_82F61908();
extern unsigned int fn_82F60698[];

void fn_82F608F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = r3 + (212);
    r31 = r3;
    r3 = r26;
    r25 = 0;
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82F609F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (r11 & 0x00000002u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_82F609A8;
    r28 = 0;
    r27 = 0;
    if (((r11) <= (0))) goto L_82F6098C;
    r29 = 0;
    r30 = 0;
L_82F60944:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    if (((r5) == (0))) goto L_82F60978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (unsigned int)&fn_82F60698;
    r6 = 0;
    r7 = r11 + r30;
    r4 = (unsigned int)&fn_82F60698;
    r3 = r31 + (144);
    r3 = (unsigned int)fn_82F61808(r3, r4, r5, r6, r7);
    r28 = r28 + (1);
    r30 = r30 + (4);
L_82F60978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r27 = r27 + (1);
    r29 = r29 + (4);
    if (((r27) < (r11))) goto L_82F60944;
L_82F6098C:
    r7 = -1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r6 = 0;
    r4 = r28;
    r3 = r31 + (144);
    r3 = (unsigned int)fn_82F61908(r3, r4, r5, r6, r7);
    goto L_82F60A00;
L_82F609A8:
    r29 = 0;
    if (((r27) <= (r11))) goto L_82F60A00;
    r30 = 0;
L_82F609B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r11) == (0))) goto L_82F609E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = r10;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F609E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((r29) < (r11))) goto L_82F609B4;
    goto L_82F60A00;
L_82F609F8:
    r25 = 0x82240000u;
    r25 = r25 | 0x404u;
L_82F60A00:
    r3 = r26;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = r25;
    return;
}
