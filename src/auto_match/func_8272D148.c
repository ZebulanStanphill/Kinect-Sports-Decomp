#include "xdk/vectorintrinsics.h"

extern int fn_8272C128();

void fn_8272D148(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r28 = r3;
    r26 = r4;
    if (((r11) != (0))) goto L_8272D170;
    r3 = 0;
    goto L_8272D23C;
L_8272D170:
    r29 = r11 + (-1);
    r31 = 0;
    r27 = 0;
    if (((r29) == (0))) goto L_8272D1CC;
L_8272D180:
    if (((r29) == (-1))) goto L_8272D1CC;
    r11 = r29 + r31;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r26;
    r30 = (r11 >> 1);
    r11 = (unsigned int)((int)r30 * (20));
    r3 = r11 + r10;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((r3) == (0))) goto L_8272D1F8;
    if (((int)(r3) >= (int)(0))) goto L_8272D1C0;
    r27 = r31;
    r31 = r30 + (1);
    goto L_8272D1C4;
L_8272D1C0:
    r29 = r30 + (-1);
L_8272D1C4:
    if (((r31) < (r29))) goto L_8272D180;
L_8272D1CC:
    if (((r31) != (r29))) goto L_8272D200;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)((int)r31 * (20));
    r4 = r26;
    r3 = r11 + r10;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((r3) != (0))) goto L_8272D200;
    r3 = r31;
    goto L_8272D23C;
L_8272D1F8:
    r3 = r30;
    goto L_8272D23C;
L_8272D200:
    if (((r27) >= (r29))) goto L_8272D238;
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = (unsigned int)((int)r27 * (20));
L_8272D210:
    r11 = r31 + r30;
    r4 = r26;
    r3 = r11 + (20);
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((int)(r3) >= (int)(0))) goto L_8272D238;
    r27 = r27 + (1);
    r31 = r31 + (20);
    if (((r27) < (r29))) goto L_8272D210;
L_8272D238:
    r3 = r27;
L_8272D23C:
    return;
}
