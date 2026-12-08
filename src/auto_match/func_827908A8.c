#include "xdk/vectorintrinsics.h"

extern int fn_8272C128();

void fn_827908A8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r28 = r3;
    r26 = r4;
    if (((r11) != (0))) goto L_827908D0;
    r3 = 0;
    goto L_8279099C;
L_827908D0:
    r29 = r11 + (-1);
    r31 = 0;
    r27 = 0;
    if (((r29) == (0))) goto L_8279092C;
L_827908E0:
    if (((r29) == (-1))) goto L_8279092C;
    r11 = r29 + r31;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r26;
    r30 = (r11 >> 1);
    r11 = (unsigned int)((int)r30 * (12));
    r3 = r11 + r10;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((r3) == (0))) goto L_82790958;
    if (((int)(r3) >= (int)(0))) goto L_82790920;
    r27 = r31;
    r31 = r30 + (1);
    goto L_82790924;
L_82790920:
    r29 = r30 + (-1);
L_82790924:
    if (((r31) < (r29))) goto L_827908E0;
L_8279092C:
    if (((r31) != (r29))) goto L_82790960;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)((int)r31 * (12));
    r4 = r26;
    r3 = r11 + r10;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((r3) != (0))) goto L_82790960;
    r3 = r31;
    goto L_8279099C;
L_82790958:
    r3 = r30;
    goto L_8279099C;
L_82790960:
    if (((r27) >= (r29))) goto L_82790998;
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = (unsigned int)((int)r27 * (12));
L_82790970:
    r11 = r31 + r30;
    r4 = r26;
    r3 = r11 + (12);
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((int)(r3) >= (int)(0))) goto L_82790998;
    r27 = r27 + (1);
    r31 = r31 + (12);
    if (((r27) < (r29))) goto L_82790970;
L_82790998:
    r3 = r27;
L_8279099C:
    return;
}
