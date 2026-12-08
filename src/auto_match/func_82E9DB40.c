#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_831898B8[];

void fn_82E9DB40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(0 - (int)r9);
    r18 = (unsigned int)(*(const unsigned int *)((stack + (428))));
    r21 = r8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (412))));
    r20 = r4;
    r17 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r4 = (unsigned int)(0 - (int)r8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r9 = -2;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r4 = (unsigned int)(0 - (int)r10);
    r14 = r5;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r11 = (r6 & r9);
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r5 = (unsigned int)(0 - (int)r5);
    r31 = r3;
    r29 = 2;
    r30 = (r7 & r9);
    r10 = (unsigned int)&lbl_831898B8;
    r9 = (r6 & r29);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r8 = (r3 & r29);
    r24 = 16;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r16 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    r15 = 0;
    r28 = r11;
    r22 = (unsigned int)&lbl_831898B8;
    if (((int)(r11) >= (int)(0))) goto L_82E9DE10;
L_82E9DBE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r11 = r14 - r11;
    r27 = r11 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_82E9DCEC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r11 = (unsigned int)((int)r28 >> 1);
    r9 = r11 + r10;
    r8 = (unsigned int)((int)r9 >> 31);
    r7 = (r9 ^ r8);
    r26 = r7 - r8;
L_82E9DC0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = r28;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r27;
    if (((r17) != (1))) goto L_82E9DC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r9 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9DC5C;
L_82E9DC48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    r9 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9DC5C:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9DCC4;
    if (((int)(r26) > (int)(158))) goto L_82E9DCC4;
    r11 = (r11 << 2);
    r10 = (r26 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r10 + r11;
    goto L_82E9DCCC;
L_82E9DCC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9DCCC:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9DCE4;
    r21 = r11;
    r16 = r30;
    r15 = r28;
L_82E9DCE4:
    r30 = r30 + (2);
    if (((int)(r30) < (int)(0))) goto L_82E9DC0C;
L_82E9DCEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r30 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r27 = r14 - r11;
    if (((int)(r10) < (int)(0))) goto L_82E9DE04;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r11 = (unsigned int)((int)r28 >> 1);
    r9 = r11 + r10;
    r8 = (unsigned int)((int)r9 >> 31);
    r7 = (r9 ^ r8);
    r26 = r7 - r8;
L_82E9DD1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = r28;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r27;
    if (((r17) != (1))) goto L_82E9DD58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r9 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9DD6C;
L_82E9DD58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    r9 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9DD6C:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9DDD4;
    if (((int)(r26) > (int)(158))) goto L_82E9DDD4;
    r11 = (r11 << 2);
    r10 = (r26 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r10 + r11;
    goto L_82E9DDDC;
L_82E9DDD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9DDDC:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9DDF4;
    r21 = r11;
    r16 = r30;
    r15 = r28;
L_82E9DDF4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r30 + (2);
    if (((int)(r30) <= (int)(r11))) goto L_82E9DD1C;
L_82E9DE04:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r28 = r28 + (2);
    if (((int)(r28) < (int)(0))) goto L_82E9DBE0;
L_82E9DE10:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r27 = r14 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_82E9DF0C;
    r11 = (unsigned int)((int)r26 >> 31);
    r10 = (r26 ^ r11);
    r28 = r10 - r11;
L_82E9DE2C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = 0;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r27;
    if (((r17) != (1))) goto L_82E9DE68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r9 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9DE7C;
L_82E9DE68:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r9 = r17;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9DE7C:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9DEE4;
    if (((int)(r28) > (int)(158))) goto L_82E9DEE4;
    r11 = (r11 << 2);
    r10 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r10 + r11;
    goto L_82E9DEEC;
L_82E9DEE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9DEEC:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9DF04;
    r21 = r11;
    r16 = r30;
    r15 = 0;
L_82E9DF04:
    r30 = r30 + (2);
    if (((int)(r30) < (int)(0))) goto L_82E9DE2C;
L_82E9DF0C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r29;
    if (((int)(r11) < (int)(2))) goto L_82E9E010;
    r11 = (unsigned int)((int)r26 >> 31);
    r10 = (r26 ^ r11);
    r28 = r10 - r11;
L_82E9DF28:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = 0;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r14;
    if (((r17) != (1))) goto L_82E9DF64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r9 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9DF78;
L_82E9DF64:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r9 = r17;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9DF78:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9DFE0;
    if (((int)(r28) > (int)(158))) goto L_82E9DFE0;
    r11 = (r11 << 2);
    r10 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r11 + r10;
    goto L_82E9DFE8;
L_82E9DFE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9DFE8:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9E000;
    r21 = r11;
    r16 = r30;
    r15 = 0;
L_82E9E000:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r30 + (2);
    if (((int)(r30) <= (int)(r11))) goto L_82E9DF28;
L_82E9E010:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((int)(r11) < (int)(2))) goto L_82E9E238;
L_82E9E01C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((int)(r30) >= (int)(0))) goto L_82E9E11C;
    r11 = (unsigned int)((int)r29 >> 1);
    r11 = r11 + r26;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r28 = r9 - r10;
L_82E9E03C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = r29;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r27;
    if (((r17) != (1))) goto L_82E9E078;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r9 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9E08C;
L_82E9E078:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r9 = r17;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9E08C:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9E0F4;
    if (((int)(r28) > (int)(158))) goto L_82E9E0F4;
    r11 = (r11 << 2);
    r10 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r11 + r10;
    goto L_82E9E0FC;
L_82E9E0F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9E0FC:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9E114;
    r21 = r11;
    r16 = r30;
    r15 = r29;
L_82E9E114:
    r30 = r30 + (2);
    if (((int)(r30) < (int)(0))) goto L_82E9E03C;
L_82E9E11C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = 0;
    if (((int)(r11) < (int)(0))) goto L_82E9E228;
    r11 = (unsigned int)((int)r29 >> 1);
    r11 = r11 + r26;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r28 = r9 - r10;
L_82E9E140:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1560))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r8 = r29;
    r7 = r30;
    r6 = 16;
    r5 = r25;
    r3 = r14;
    if (((r17) != (1))) goto L_82E9E17C;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r9 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82E9E190;
L_82E9E17C:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r9 = r17;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2496))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E9E190:
    r7 = 16;
    ctr = r19;
    r6 = 16;
    r5 = r25;
    r4 = 16;
    r3 = r20;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = r11 + r18;
    r10 = (unsigned int)((int)r11 >> 31);
    r9 = (r11 ^ r10);
    r11 = r9 - r10;
    if (((int)(r11) > (int)(158))) goto L_82E9E1F8;
    if (((int)(r28) > (int)(158))) goto L_82E9E1F8;
    r11 = (r11 << 2);
    r10 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r7 = (r9 << 2);
    r6 = (r8 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r23))));
    r11 = r11 + r10;
    goto L_82E9E200;
L_82E9E1F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r11 << 1);
L_82E9E200:
    r11 = r11 + r3;
    if (((int)(r11) >= (int)(r21))) goto L_82E9E218;
    r21 = r11;
    r16 = r30;
    r15 = r29;
L_82E9E218:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r30 + (2);
    if (((int)(r30) <= (int)(r11))) goto L_82E9E140;
L_82E9E228:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r29 = r29 + (2);
    if (((int)(r29) <= (int)(r11))) goto L_82E9E01C;
L_82E9E238:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (444))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (452))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (460))));
    *(unsigned int *)((r11)) = (unsigned int)(r16);
    *(unsigned int *)((r10)) = (unsigned int)(r15);
    *(unsigned int *)((r9)) = (unsigned int)(r21);
    return;
}
