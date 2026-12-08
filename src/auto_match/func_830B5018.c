#include "xdk/vectorintrinsics.h"

extern void fn_82CEC688();

void fn_830B5018(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    r27 = r4;
    r23 = r5;
    r31 = r3 + (32);
    r24 = 2;
    r25 = -16;
L_830B5038:
    r26 = r27 + (48);
    r30 = r23;
    r28 = 2;
L_830B5044:
    r5 = r30;
    r4 = r27;
    r3 = ((unsigned int)stack) + (80);
    fn_82CEC688(r3, r4, r5);
    r29 = r31 + (-32);
    r5 = r30 + (96);
    r4 = r26;
    r3 = r29;
    fn_82CEC688(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (112);
    r28 = r28 + (-1);
    r30 = r30 + (48);
    v13 = *(const __vector4 *)(r11);
    v12 = __vaddfp(v0, v13);
    v11 = *(const __vector4 *)(r10);
    v10 = *(const __vector4 *)(r9);
    *(__vector4 *)(r29) = v12;
    v9 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    v8 = __vaddfp(v9, v11);
    *(__vector4 *)(((const char *)(r31) + (int)(r25))) = v8;
    v7 = *(const __vector4 *)(r31);
    v6 = __vaddfp(v7, v10);
    *(__vector4 *)(r31) = v6;
    r31 = r31 + (48);
    if (((r28) != (0))) goto L_830B5044;
    r24 = r24 + (-1);
    r27 = r27 + (96);
    if (((r24) != (0))) goto L_830B5038;
    return;
}
