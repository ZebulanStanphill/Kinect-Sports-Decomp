#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern unsigned int fn_822ABA88();
extern int fn_8242C1B8();
extern unsigned int lbl_832975B0[];

void fn_8242C298(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r10, r11, r30, r31;

    r31 = r3;
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)&lbl_832975B0;
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_8242C2D0;
    r3 = (unsigned int)fn_82250A18(r3);
    r11 = r3;
L_8242C2D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r11) == (0))) goto L_8242C304;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_8242C2FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_8242C318;
L_8242C2FC:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8242C318;
L_8242C304:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_8242C318:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
