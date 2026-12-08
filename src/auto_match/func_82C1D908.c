#include "xdk/vectorintrinsics.h"

extern void fn_82C3CD68();

void fn_82C1D908(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r26 = r3;
    r27 = 0;
    if (((r4) == (0))) goto L_82C1D9C8;
    if (((r5) == (0))) goto L_82C1D9C8;
    if (((r6) == (0))) goto L_82C1D9C8;
    if (((r3) == (0))) goto L_82C1D9C8;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r6)));
    r29 = r4;
    r30 = r5;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r5) == (0))) goto L_82C1D9C0;
    r11 = ((unsigned int)stack) + (96);
    r28 = r11 - r4;
L_82C1D95C:
    r31 = r30;
    if (((r30) < (16))) goto L_82C1D96C;
    r31 = 16;
L_82C1D96C:
    r6 = 1;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r27);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = r26;
    fn_82C3CD68(r3, r4, r5, r6);
    if (((r31) == (0))) goto L_82C1D9AC;
    r11 = r29;
    ctr = r31;
L_82C1D994:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r11))));
    r10 = (r9 ^ r10);
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82C1D994;
L_82C1D9AC:
    r30 = r30 - r31;
    r29 = r29 + (16);
    r28 = r28 + (-16);
    r27 = r27 + (1);
    if (((r30) != (0))) goto L_82C1D95C;
L_82C1D9C0:
    r3 = 0;
    goto L_82C1D9D0;
L_82C1D9C8:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
L_82C1D9D0:
    return;
}
