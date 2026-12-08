#include "xdk/vectorintrinsics.h"

extern int fn_822B9390();
extern float ltcg_pool_0_0f;

void fn_822B91F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13, v77;
    unsigned int ctr = 0;

    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (2240))));
    r30 = r3;
    r29 = r5;
    r27 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (144))));
    if (((r11) == (0))) goto L_822B9370;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (2240))));
    if (((r26) == (0))) goto L_822B9254;
    r25 = 0;
    r11 = r3 + (16);
    r31 = r25;
L_822B9238:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_822B925C;
    r31 = r31 + (1);
    r11 = r11 + (64);
    if (((r31) < (2))) goto L_822B9238;
L_822B9254:
    r3 = 0;
    goto L_822B9384;
L_822B925C:
    if (((r28) == (0))) goto L_822B9288;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (436))));
    if (((r3) == (0))) goto L_822B9288;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822B928C;
L_822B9288:
    r3 = -1;
L_822B928C:
    r11 = (r31 << 6);
    r31 = r11 + r30;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    *(unsigned short *)(((char *)(r31) + (24))) = (unsigned short)(r27);
    if (((int)(r3) < (int)(0))) goto L_822B9354;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (436))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r30) > (int)(r3))) goto L_822B9354;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r29);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (436))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 16;
    r10 = 12;
    v0 = __lvlx((const void *)(r3), (int)(16));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = 20;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 32;
    v13 = __lvlx((const void *)(r3), (int)(12));
    r5 = 48;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r11 = 2;
    v0 = __lvlx((const void *)(r3), (int)(20));
    r9 = 1;
    v12 = __lvlx((const void *)(r7), (int)(0));
    r10 = r29 + (464);
    v0 = __vrlimi(v0, v12, 0x4, 3);
    *(__vector4 *)(((const char *)(r31) + (48))) = v77;
    r10 = r10 + (12);
    ctr = r11;
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(__vector4 *)(((const char *)(r31) + (32))) = v13;
    *(unsigned int *)(((char *)(r29) + (436))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r26) + (144))) = (unsigned int)(r9);
L_822B933C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_822B933C;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r25);
    goto L_822B9380;
L_822B9354:
    r11 = 91;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r25);
    r10 = -1;
    r3 = 0;
    *(unsigned short *)(((char *)(r31) + (24))) = (unsigned short)(r11);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    goto L_822B9384;
L_822B9370:
    r5 = r27;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_822B9390(r3, r4, r5);
L_822B9380:
    r3 = 1;
L_822B9384:
    return;
}
