#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82680460();
extern unsigned int fn_826805A8();

void fn_826806B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r23 = r3;
    r28 = r4;
    r22 = r3 + (8);
    if (((int)(r11) < (int)(10))) goto L_826806E8;
    r10 = 1;
    if (((int)(r11) <= (int)(12))) goto L_826806EC;
L_826806E8:
    r10 = 0;
L_826806EC:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_826808C0;
    if (((r11) == (1))) goto L_82680704;
    if (((r11) != (2))) goto L_826808C0;
L_82680704:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = (unsigned int)fn_82680460(r3);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = (unsigned int)fn_82680460(r3);
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r3 = (unsigned int)fn_82680460(r3);
    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r3 = (unsigned int)fn_82680460(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (32))));
    r24 = r3;
    r25 = 0;
    if (((r11) <= (0))) goto L_826808C0;
L_82680744:
    r7 = ((unsigned int)stack) + (88);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = r25;
    r3 = r22;
    r3 = (unsigned int)fn_826805A8(r3, r4, r5, r6, r7);
    if (((r3) == (0))) goto L_826808CC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_826808B0;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r3 + (1);
    r26 = r11;
L_8268077C:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r3 = r10 + (-1);
    if (((r11) != (2))) goto L_82680800;
    r9 = (unsigned int)((int)r27 * (3));
    r11 = 0;
    if (((r9) == (0))) goto L_826808A0;
    r9 = r9 + (-1);
    r8 = 3;
    r7 = (r29 & 0xFFu);
    r8 = (r9 / r8);
    r9 = r10 + (1);
    r8 = r8 + (1);
    r6 = (r30 & 0xFFu);
    r5 = (r31 & 0xFFu);
    ctr = r8;
L_826807C0:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r3))));
    r8 = (r8 | r4);
    r8 = (r8 << 8);
    r8 = (r8 | r21);
    r4 = (r8 >> (r7 & 31));
    r21 = (r8 >> (r6 & 31));
    *(unsigned char *)(((const char *)(r9) + (int)(r11))) = (unsigned char)(r4);
    r8 = (r8 >> (r5 & 31));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r21);
    *(unsigned char *)(((const char *)(r11) + (int)(r3))) = (unsigned char)(r8);
    r11 = r11 + (3);
    if (--ctr != 0) goto L_826807C0;
    goto L_826808A0;
L_82680800:
    if (((r11) != (1))) goto L_826808A0;
    r9 = (r27 << 2);
    r11 = 0;
    if (((r9) == (0))) goto L_826808A0;
    r9 = r9 + (-1);
    r6 = (r29 & 0xFFu);
    r9 = (r9 >> 2);
    r7 = r10 + (1);
    r9 = r9 + (1);
    r5 = (r30 & 0xFFu);
    r4 = (r31 & 0xFFu);
    r8 = r10 + (2);
    ctr = r9;
L_82680838:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r11))));
    r20 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r19 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r3))));
    r9 = (r9 | r21);
    r9 = (r9 << 8);
    r9 = (r9 | r20);
    r9 = (r9 << 8);
    r9 = (r9 | r19);
    r21 = (r9 >> (r6 & 31));
    *(unsigned char *)(((const char *)(r7) + (int)(r11))) = (unsigned char)(r21);
    r20 = (r9 >> (r5 & 31));
    r19 = (r9 >> (r4 & 31));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r20);
    *(unsigned char *)(((const char *)(r11) + (int)(r3))) = (unsigned char)(r19);
    r21 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (20))));
    if (((r21) == (0))) goto L_82680890;
    r21 = (r24 & 0xFFu);
    r9 = (r9 >> (r21 & 31));
    goto L_82680894;
L_82680890:
    r9 = 255;
L_82680894:
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82680838;
L_826808A0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r26 = r26 + (-1);
    r10 = r10 + r11;
    if (((r26) != (0))) goto L_8268077C;
L_826808B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (32))));
    r25 = r25 + (1);
    if (((r25) < (r11))) goto L_82680744;
L_826808C0:
    r3 = 1;
L_826808C4:
    return;
L_826808CC:
    r3 = 0;
    goto L_826808C4;
}
