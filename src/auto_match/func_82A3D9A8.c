#include "xdk/vectorintrinsics.h"

extern int _blkmov();

void fn_82A3D9A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11012))));
    r25 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11016))));
    r27 = r4;
    r24 = (unsigned int)(*(const unsigned int *)((r3)));
    r21 = r3 + (11012);
    r11 = r11 - r30;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r22 = r4 + r5;
    if (((int)(r5) < (int)(r11))) goto L_82A3D9E4;
    r5 = r11;
L_82A3D9E4:
    r29 = r24 + r27;
    r8 = 16;
    r23 = r22 + r24;
    r26 = r29 + r5;
    r31 = r29;
    if (((r29) < (r30))) goto L_82A3DA24;
    r11 = r30 + (64);
    if (((r29) >= (r11))) goto L_82A3DA24;
    r11 = r30 + (16);
    if (((r29) < (r11))) goto L_82A3DB00;
    r11 = (r5 & 0xFFFFFFF0u);
    r7 = r11 + r29;
    goto L_82A3DAC4;
L_82A3DA24:
    r11 = (r5 & 0xFFFFFFC0u);
    r10 = (r5 & 0xFFFFFFF0u);
    r11 = r11 + r29;
    r7 = r10 + r29;
    if (((r29) >= (r11))) goto L_82A3DAC4;
    r11 = r11 - r29;
    r10 = 32;
    r11 = r11 + (-1);
    r9 = 64;
    r11 = (r11 >> 6);
    r11 = r11 + (1);
    ctr = r11;
    r11 = 48;
L_82A3DA5C:
    r6 = 128;
    v62 = __lvrx((const void *)(r8), (int)(r30));
    v63 = __lvlx((const void *)(r30), (int)(0));
    v63 = __vor(v63, v62);
    v61 = __lvrx((const void *)(r10), (int)(r30));
    v62 = __lvlx((const void *)(r8), (int)(r30));
    v62 = __vor(v62, v61);
    v60 = __lvrx((const void *)(r11), (int)(r30));
    v61 = __lvlx((const void *)(r10), (int)(r30));
    v61 = __vor(v61, v60);
    v59 = __lvrx((const void *)(r9), (int)(r30));
    v60 = __lvlx((const void *)(r11), (int)(r30));
    r30 = r30 + (64);
    __stvlx(v63, (void *)(r31), (int)(0));
    v60 = __vor(v60, v59);
    __stvrx(v63, (void *)(r31), (int)(r8));
    __stvlx(v62, (void *)(r31), (int)(r8));
    __stvrx(v62, (void *)(r31), (int)(r10));
    __stvlx(v61, (void *)(r31), (int)(r10));
    __stvrx(v61, (void *)(r31), (int)(r11));
    __stvlx(v60, (void *)(r31), (int)(r11));
    __stvrx(v60, (void *)(r31), (int)(r9));
    r31 = r31 + (64);
    if (--ctr != 0) goto L_82A3DA5C;
L_82A3DAC4:
    if (((r31) >= (r7))) goto L_82A3DB00;
    r11 = r7 - r31;
    r11 = r11 + (-1);
    r11 = (r11 >> 4);
    r11 = r11 + (1);
    ctr = r11;
L_82A3DAE0:
    v63 = __lvlx((const void *)(r30), (int)(0));
    v62 = __lvrx((const void *)(r8), (int)(r30));
    r30 = r30 + (16);
    v63 = __vor(v63, v62);
    __stvlx(v63, (void *)(r31), (int)(0));
    __stvrx(v63, (void *)(r31), (int)(r8));
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82A3DAE0;
L_82A3DB00:
    if (((r31) >= (r26))) goto L_82A3DB24;
    r28 = r26 - r31;
    r4 = r30;
    r5 = r28;
    r3 = r31;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r30 = r28 + r30;
    r31 = r28 + r31;
L_82A3DB24:
    r11 = r31 - r29;
    r31 = r11 + r27;
    if (((r26) == (r23))) goto L_82A3DB3C;
    r3 = -1;
    goto L_82A3DB84;
L_82A3DB3C:
    *(unsigned int *)((r21)) = (unsigned int)(r30);
    r11 = 257;
    if (((int)(r22) > (int)(257))) goto L_82A3DB50;
    r11 = r22;
L_82A3DB50:
    r10 = r27 + r20;
    r11 = r11 - r27;
    r3 = r10 + r24;
    r11 = r11 + r3;
    if (((r3) >= (r11))) goto L_82A3DB74;
    r4 = r3 - r20;
    r5 = r11 - r3;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_82A3DB74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r3 = r31 - r22;
    r11 = (r11 & r31);
    *(unsigned int *)(((char *)(r25) + (11960))) = (unsigned int)(r11);
L_82A3DB84:
    return;
}
