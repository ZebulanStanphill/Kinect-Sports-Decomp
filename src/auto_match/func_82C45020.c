#include "xdk/vectorintrinsics.h"

extern int fn_82C44FC0();
extern void fn_82C507A8();

void fn_82C45020(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20680))));
    r31 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (204))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (18844))));
    r8 = (unsigned int)((int)r10 >> (r11 & 31));
    if (((int)(r8) > (int)(r9))) goto L_82C450AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (208))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (18852))));
    r8 = (unsigned int)((int)r10 >> (r11 & 31));
    if (((int)(r8) > (int)(r9))) goto L_82C450AC;
    r11 = 0x00000000u;
    r10 = 0x00000000u;
    r9 = r11 | 0xB0C0u;
    r8 = r10 | 0xB0BCu;
    r3 = r4;
    r6 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r9))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r8))));
    fn_82C507A8(r3, r4, r5, r6);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22140))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r7 << 1);
    r10 = r10 + r9;
    if (((r11) < (1))) goto L_82C450F4;
    if (((r11) == (1))) goto L_82C450C4;
    if (((r11) < (3))) goto L_82C450F4;
L_82C450AC:
    r3 = 1;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82C450C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (r10 << 1);
    if (((int)(r11) > (int)(r10))) goto L_82C450AC;
    r11 = (unsigned int)((int)r11 >> 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20400))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r8 = r11 + (1);
    r7 = (unsigned int)((int)r8 * (int)r10);
    if (((r9) == (r7))) goto L_82C45118;
    goto L_82C450AC;
L_82C450F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((int)(r11) > (int)(r10))) goto L_82C450AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20400))));
    r9 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r7 = (unsigned int)((int)r10 * (int)r9);
    if (((r8) != (r7))) goto L_82C450AC;
L_82C45118:
    r3 = r31;
    r3 = (unsigned int)fn_82C44FC0(r3);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
