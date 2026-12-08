#include "xdk/vectorintrinsics.h"

extern int fn_829BC7D8();
extern unsigned int fn_829BD568[];
extern unsigned int fn_829BD7B8[];
extern unsigned int fn_829BDA18[];
extern unsigned int fn_829BDB30[];

void fn_829BDF70(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    unsigned int r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (404))));
    r22 = 0;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    r31 = r3;
    r9 = r22;
    r23 = ((r10 >> 5) & 0x00000001u);
    if (((r23) == (0))) goto L_829BDFAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (408))));
    goto L_829BDFCC;
L_829BDFAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (408))));
    if (((int)(r11) > (int)(r10))) goto L_829BDFC0;
    if (((int)(r10) < (int)(64))) goto L_829BDFC4;
L_829BDFC0:
    r9 = 1;
L_829BDFC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
L_829BDFCC:
    if (((r11) == (1))) goto L_829BDFD4;
    r9 = 1;
L_829BDFD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (412))));
    if (((r11) == (0))) goto L_829BDFF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r8 = r11 + (-1);
    if (((r10) == (r8))) goto L_829BDFF4;
    r9 = 1;
L_829BDFF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    if (((int)(r11) > (int)(13))) goto L_829BE008;
    if (((r9) == (0))) goto L_829BE058;
L_829BE008:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 16;
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (404))));
    *(unsigned int *)(((char *)(r9) + (24))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (408))));
    *(unsigned int *)(((char *)(r7) + (28))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (412))));
    *(unsigned int *)(((char *)(r5) + (32))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829BE058:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    r25 = r22;
    if (((int)(r11) <= (int)(0))) goto L_829BE15C;
    r26 = r31 + (336);
    r27 = 115;
L_829BE070:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r28 << 8);
    r29 = r10 + r11;
    if (((r23) != (0))) goto L_829BE0C8;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((int)(r11) >= (int)(0))) goto L_829BE0C8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = -1;
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r28);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r22);
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
L_829BE0C8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (404))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (408))));
    if (((int)(r30) > (int)(r11))) goto L_829BE148;
    r11 = (r30 << 2);
    r11 = r11 + r29;
    r29 = r11 + (-4);
L_829BE0E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (412))));
    r11 = (r10 >> 31);
    r8 = r11 + (-1);
    r7 = (r8 & r10);
    if (((r9) == (r7))) goto L_829BE130;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = -1;
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r28);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r30);
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
L_829BE130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r30 = r30 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (408))));
    if (((int)(r30) <= (int)(r10))) goto L_829BE0E4;
L_829BE148:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    r25 = r25 + (1);
    r26 = r26 + (4);
    if (((int)(r25) < (int)(r11))) goto L_829BE070;
L_829BE15C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (412))));
    if (((r11) != (0))) goto L_829BE188;
    if (((r23) == (0))) goto L_829BE17C;
    r11 = (unsigned int)&fn_829BD568;
    r10 = (unsigned int)&fn_829BD568;
    goto L_829BE1A4;
L_829BE17C:
    r11 = (unsigned int)&fn_829BD7B8;
    r10 = (unsigned int)&fn_829BD7B8;
    goto L_829BE1A4;
L_829BE188:
    if (((r23) == (0))) goto L_829BE19C;
    r11 = (unsigned int)&fn_829BDA18;
    r10 = (unsigned int)&fn_829BDA18;
    goto L_829BE1A4;
L_829BE19C:
    r11 = (unsigned int)&fn_829BDB30;
    r10 = (unsigned int)&fn_829BDB30;
L_829BE1A4:
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r10);
    r28 = r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    if (((int)(r11) <= (int)(0))) goto L_829BE238;
    r27 = r24 + (20);
    r29 = r31 + (336);
L_829BE1C0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r23) == (0))) goto L_829BE1F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (412))));
    if (((r10) != (0))) goto L_829BE220;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r4 = 1;
    r3 = r31;
    r11 = r5 + (11);
    r11 = (r11 << 2);
    r6 = r11 + r24;
    r3 = (unsigned int)fn_829BC7D8(r3, r4, r5);
    goto L_829BE220;
L_829BE1F8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r4 = 0;
    r3 = r31;
    r11 = r5 + (11);
    r11 = (r11 << 2);
    r30 = r11 + r24;
    r6 = r30;
    r3 = (unsigned int)fn_829BC7D8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r24) + (60))) = (unsigned int)(r10);
L_829BE220:
    r28 = r28 + (1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r22);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    r29 = r29 + (4);
    if (((int)(r28) < (int)(r11))) goto L_829BE1C0;
L_829BE238:
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r24) + (16))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r24) + (12))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((char *)(r24) + (40))) = (unsigned int)(r11);
    return;
}
