#include "xdk/vectorintrinsics.h"

extern int fn_82A59B60();
extern unsigned int lbl_83219D50[];

void fn_82A5A040(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (128))));
    r11 = r3;
    r31 = r4;
    r9 = 0;
    if (((r10) != (0))) goto L_82A5A080;
    *(unsigned __int64 *)((r4)) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r4) + (8))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r4) + (24))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r4) + (32))) = (unsigned __int64)(r9);
    goto L_82A5A158;
L_82A5A080:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (664))));
    if (((r10) != (1))) goto L_82A5A128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    r6 = r11 + (656);
    r10 = r10 ^ 0x1u;
    r10 = (unsigned int)((int)r10 * (40));
    r10 = r10 + r11;
    r8 = r10 + (576);
    *(unsigned __int64 *)(((char *)(r10) + (576))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r10) + (584))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r10) + (592))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r10) + (600))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r10) + (608))) = (unsigned __int64)(r9);
L_82A5A0B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    r8 = r10 ^ 0x1u;
    r10 = (unsigned int)((int)r10 * (40));
    r7 = (unsigned int)((int)r8 * (40));
    r8 = r10 + r11;
    r10 = r7 + r11;
    r8 = r8 + (576);
    r10 = r10 + (576);
L_82A5A0D8:
    if (((r5) != (r8))) goto L_82A5A0FC;
    if (0) goto L_82A5A0D8;
    goto L_82A5A104;
L_82A5A0FC:
L_82A5A104:
    r10 = r5;
    if (((r5) != (0))) goto L_82A5A11C;
    r31 = r31;
    goto L_82A5A0B8;
L_82A5A11C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    r10 = r10 ^ 0x1u;
    *(unsigned int *)(((char *)(r11) + (660))) = (unsigned int)(r10);
L_82A5A128:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    r10 = 5;
    r7 = r31 + (-8);
    r8 = r8 ^ 0x1u;
    r8 = (unsigned int)((int)r8 * (40));
    ctr = r10;
    r10 = r8 + r11;
    r10 = r10 + (568);
L_82A5A148:
    if (--ctr != 0) goto L_82A5A148;
    *(unsigned int *)(((char *)(r11) + (664))) = (unsigned int)(r9);
L_82A5A158:
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (672))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r7 = (unsigned int)&lbl_83219D50;
    r9 = r10 - r8;
    r3 = (unsigned int)&lbl_83219D50;
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r9);
    r6 = 0;
    *(unsigned __int64 *)(((char *)(r11) + (672))) = (unsigned __int64)(r10);
    r5 = ((unsigned int)stack) + (80);
    r4 = -1;
    r3 = (unsigned int)fn_82A59B60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
