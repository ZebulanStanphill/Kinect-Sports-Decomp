#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_8251E4D0();
extern void fn_82599808();
extern int fn_825D0598();
extern void fn_825D2CA8();

__vector4 fn_8261C680(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v67, v76, v77;
    unsigned int ctr = 0;

    r27 = r3;
    r3 = r3 + (64);
    r26 = r4;
    fn_82599808(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2240))));
    if (((r3) == (0))) goto L_8261C6BC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8261C6C0;
L_8261C6BC:
    r3 = 0;
L_8261C6C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r4) == (0))) goto L_8261C6E0;
    v1 = v77;
    r5 = r27;
    r3 = r26 + (3308);
    r3 = (unsigned int)fn_825D0598(r3, r4, r5);
L_8261C6E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2240))));
    r28 = r11 + (152);
    if (((r28) == (0))) goto L_8261C788;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((int)(r11) <= (int)(0))) goto L_8261C788;
    r30 = 0;
    r29 = r11;
L_8261C700:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = r11 + r30;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r3) == (0))) goto L_8261C77C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    if (((r4) == (0))) goto L_8261C77C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 48;
    r9 = 32;
    v6 = __vspltw(v76, 0x2);
    r8 = 16;
    v7 = __vspltw(v76, 0x1);
    v8 = __vspltw(v76, 0x0);
    v12 = v67;
    v0 = v77;
    r5 = r27;
    v11 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r3 = r26 + (3308);
    v10 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v11 = __vmaddfp(v10, v6, v11);
    v9 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = *(const __vector4 *)(r11);
    v11 = __vmaddfp(v7, v9, v11);
    v13 = __vmaddfp(v8, v13, v11);
    v1 = __vsel(v13, v0, v12);
    r3 = (unsigned int)fn_825D0598(r3, r4, r5);
L_8261C77C:
    r29 = r29 + (-1);
    r30 = r30 + (416);
    if (((r29) != (0))) goto L_8261C700;
L_8261C788:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2240))));
    r28 = r26 + (3352);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8261C7EC;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3 + (4);
    if (((int)(r31) <= (int)(0))) goto L_8261C7EC;
    r29 = r28 + (12);
L_8261C7BC:
    r11 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r3 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8251E4D0(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (4))));
    r31 = r31 + (-1);
    r30 = r11 + r30;
    if (((r31) != (0))) goto L_8261C7BC;
L_8261C7EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2240))));
    r3 = r28;
    r4 = r11 + (152);
    fn_825D2CA8(r3, r4);
    return v1;
}
