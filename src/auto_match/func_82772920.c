#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();

void fn_82772920(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11, r30, r31;

    r11 = (unsigned int)((int)r4 * (36));
    r11 = r11 + r3;
    r11 = r11 + (-36);
    if (((r4) == (0))) goto L_82772960;
    r30 = r11 + (56);
    r31 = r4;
L_82772950:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-36))));
    r30 = (unsigned int)(((char *)(r30) + (-36)));
    fn_8267BE38(r3);
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_82772950;
L_82772960:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
