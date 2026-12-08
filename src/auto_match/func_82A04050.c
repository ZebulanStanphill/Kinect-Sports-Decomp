#include "xdk/vectorintrinsics.h"

extern int fn_82A02D08();

__vector4 fn_82A04050(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v1;

    r31 = r3;
    r29 = r3;
    r30 = r3 + (16624);
    r28 = 20;
    r27 = 1;
L_82A04078:
    r5 = 0;
    v1 = *(const __vector4 *)(r29);
    r3 = r31;
    r3 = (unsigned int)fn_82A02D08(r3, r5);
    if (((r3) == (0))) goto L_82A040AC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (2))) goto L_82A040A0;
    *(unsigned int *)((r30)) = (unsigned int)(r27);
L_82A040A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16720))));
    r10 = (r3 | r11);
    *(unsigned int *)(((char *)(r31) + (16720))) = (unsigned int)(r10);
L_82A040AC:
    r28 = r28 + (-1);
    r30 = r30 + (4);
    r29 = r29 + (16);
    if (((r28) != (0))) goto L_82A04078;
    return v1;
}
