#include "xdk/vectorintrinsics.h"

extern int fn_82415550();
extern int fn_82415748();

void fn_824157A0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = r10 - r11;
    r10 = (unsigned int)((int)r10 >> 2);
    r10 = (r10 << 2);
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (10))) goto L_82415928;
    r3 = (unsigned int)fn_82415748(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82415824;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
L_824157FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82415818;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) == (10))) goto L_8241581C;
L_82415818:
    r11 = 0;
L_8241581C:
    r3 = (r11 & 0xFFu);
    goto L_8241592C;
L_82415824:
    r3 = r31;
    r3 = (unsigned int)fn_82415550(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82415914;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r10) == (0))) goto L_824158B0;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r9 + (-10);
    if (((r11) != (0))) goto L_82415894;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r11) == (0))) goto L_82415888;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r11 + (-10);
    if (((r11) != (0))) goto L_82415888;
    r11 = r11 + r9;
    r11 = 1;
    if (((r11) == (10))) goto L_8241588C;
L_82415888:
    r11 = 0;
L_8241588C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_824158B0;
L_82415894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) == (0))) goto L_824158B0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) == (10))) goto L_824158B4;
L_824158B0:
    r11 = 0;
L_824158B4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82415818;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r11) == (0))) goto L_824158D8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) == (10))) goto L_824158DC;
L_824158D8:
    r11 = 0;
L_824158DC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8241590C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r11) == (0))) goto L_82415900;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) == (10))) goto L_82415904;
L_82415900:
    r11 = 0;
L_82415904:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82415818;
L_8241590C:
    r11 = 1;
    goto L_8241581C;
L_82415914:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    goto L_824157FC;
L_82415928:
    r3 = 0;
L_8241592C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
