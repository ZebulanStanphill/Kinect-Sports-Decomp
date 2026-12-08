#include "xdk/vectorintrinsics.h"

extern int fn_82A2C8E0();
extern int fn_82A30780();

void fn_82A31840(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned __int64 *)((r5)));
    r26 = r3;
    r31 = r4;
    r30 = r5;
    r28 = 0;
    if (0) goto L_82A318A8;
    if (0) goto L_82A318A8;
    r4 = ((unsigned int)stack) + (80);
    r3 = r11;
    r3 = (unsigned int)fn_82A2C8E0(r3, r4);
    if (((r3) != (0))) goto L_82A31890;
L_82A31884:
    r3 = 0xC0000000u;
    r3 = r3 | 0xDu;
    goto L_82A31954;
L_82A31890:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    if (((r27) == (r11))) goto L_82A318AC;
    r28 = 1;
    goto L_82A318AC;
L_82A318A8:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
L_82A318AC:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (16))));
    if (((r27) == (r11))) goto L_82A318EC;
    if (((r27) == (r11))) goto L_82A318EC;
    r4 = ((unsigned int)stack) + (80);
    r3 = r11;
    r3 = (unsigned int)fn_82A2C8E0(r3, r4);
    if (((r3) == (0))) goto L_82A31884;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r29) == (r11))) goto L_82A318F0;
    r28 = 1;
    goto L_82A318F0;
L_82A318EC:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
L_82A318F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r11) == (0))) goto L_82A31920;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (53))));
    r11 = (r11 & 0xFFu);
    r10 = (r10 & 0x00000002u);
    if (((r10) == (0))) goto L_82A31918;
    r11 = (r11 & 0x00000010u);
    if (((r11) != (0))) goto L_82A31920;
    goto L_82A31884;
L_82A31918:
    r11 = (r11 & 0x00000010u);
    if (((r11) != (0))) goto L_82A31884;
L_82A31920:
    if (((r28) == (0))) goto L_82A31950;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_82A30780(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82A31954;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (53))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r27);
    r11 = r11 | 0x10u;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r31) + (53))) = (unsigned char)(r11);
L_82A31950:
    r3 = 0;
L_82A31954:
    return;
}
