#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82FA5060();
extern int fn_82FB95B0();
extern int fn_8300D168();
extern int memcpy();
extern unsigned int lbl_8217C330[];
extern unsigned int lbl_831BC768[];

void fn_8300CFF8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r29 = (r4 & 0xFFFFu);
    r28 = r3;
    r30 = r4;
    if (((r29) == (0))) goto L_8300D0D8;
    r26 = (unsigned int)&lbl_831BC768;
    r4 = 44;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831BC768)));
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_8300D0E4;
    r11 = (unsigned int)&lbl_8217C330;
    *(unsigned short *)(((char *)(r3) + (20))) = (unsigned short)(r30);
    r10 = (unsigned int)((int)r29 * (50));
    *(unsigned short *)(((char *)(r3) + (22))) = (unsigned short)(r30);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    r9 = (unsigned int)&lbl_8217C330;
    r11 = 0;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    r27 = r3 + (24);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (20))));
    *(unsigned short *)(((char *)(r3) + (20))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (22))));
    *(unsigned short *)(((char *)(r3) + (22))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r7) == (0))) goto L_8300D108;
    r11 = r29 + (7);
    r10 = (unsigned int)((int)r11 >> 3);
    r29 = (r30 << 1);
    r4 = r29;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8300D0F4;
L_8300D0C4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8300D0D8:
    r3 = 0;
    return;
L_8300D0E4:
    r31 = 0;
    r3 = r31;
    return;
L_8300D0F4:
    r11 = r3 + r30;
    r5 = r29;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_8300D108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r9 = r11 - r10;
    r4 = (unsigned int)((int)r9 >> 1);
    r3 = (unsigned int)fn_8300D168(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    if (((r30) == (r8))) goto L_8300D158;
L_8300D130:
    r3 = r27;
    r29 = (unsigned int)(*(const unsigned short *)((r30)));
    r3 = (unsigned int)fn_82FB95B0(r3);
    if (((r3) == (0))) goto L_8300D0C4;
    r30 = r30 + (2);
    *(unsigned short *)((r3)) = (unsigned short)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    if (((r30) != (r11))) goto L_8300D130;
L_8300D158:
    r3 = r31;
    return;
}
