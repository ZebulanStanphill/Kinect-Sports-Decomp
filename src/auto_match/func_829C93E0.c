#include "xdk/vectorintrinsics.h"

extern int KeSetEvent();
extern unsigned int lbl_83215000[];

void fn_829C93E0(void)
{
    unsigned int r3, r4, r5, r7, r8, r9, r10, r11;

    r11 = (unsigned int)&lbl_83215000;
    r9 = r11 + (8996);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (9020))));
    r8 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    if (((r10) == (0))) goto L_829C9428;
    *(unsigned int *)(((char *)(r10) + (60))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    if (((r7) == (0))) goto L_829C9428;
    r5 = 0;
    r4 = 1;
    r3 = r11 + (52);
    KeSetEvent(r3, r4, r5);
    return;
L_829C9428:
    r5 = 0;
    r4 = 1;
    r3 = r11 + (68);
    KeSetEvent(r3, r4, r5);
    return;
}
