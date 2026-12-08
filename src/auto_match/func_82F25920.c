#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8325F86C[];

void fn_82F25920(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[960];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = ((unsigned int)stack) + (82);
    r22 = r3 + (32);
    r26 = r11 - r3;
    r24 = r22;
    r23 = 14;
L_82F25940:
    r11 = r24;
    r25 = 14;
L_82F25948:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r8 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(short)r9;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (34))));
    r9 = (r8 << 1);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (36))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    r30 = (unsigned int)(short)r7;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-30))));
    r29 = (unsigned int)(short)r5;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-32))));
    r27 = (unsigned int)(short)r8;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-28))));
    r28 = (unsigned int)(short)r4;
    r8 = r9 - r6;
    r5 = (unsigned int)(short)r7;
    r7 = r9 - r29;
    r4 = (unsigned int)(short)r10;
    r20 = r9 - r27;
    r21 = r9 - r28;
    r31 = (unsigned int)(short)r31;
    r10 = r8 - r30;
    r8 = r7 - r5;
    r9 = r21 - r4;
    r7 = r20 - r31;
    if (((int)(r10) >= (int)(0))) goto L_82F259BC;
    r10 = (unsigned int)(-(int)r10);
L_82F259BC:
    if (((int)(r8) >= (int)(0))) goto L_82F259C8;
    r8 = (unsigned int)(-(int)r8);
L_82F259C8:
    if (((int)(r9) >= (int)(0))) goto L_82F259D4;
    r9 = (unsigned int)(-(int)r9);
L_82F259D4:
    if (((int)(r7) >= (int)(0))) goto L_82F259E0;
    r7 = (unsigned int)(-(int)r7);
L_82F259E0:
    if (((int)(r10) <= (int)(r8))) goto L_82F25A18;
    if (((int)(r8) <= (int)(r9))) goto L_82F25A00;
    if (((int)(r9) <= (int)(r7))) goto L_82F25A30;
    r10 = 4;
    goto L_82F25A48;
L_82F25A00:
    if (((int)(r8) <= (int)(r7))) goto L_82F25A10;
    r10 = 4;
    goto L_82F25A48;
L_82F25A10:
    r10 = 2;
    goto L_82F25A48;
L_82F25A18:
    if (((int)(r10) <= (int)(r9))) goto L_82F25A38;
    if (((int)(r9) <= (int)(r7))) goto L_82F25A30;
    r10 = 4;
    goto L_82F25A48;
L_82F25A30:
    r10 = 3;
    goto L_82F25A48;
L_82F25A38:
    r10 = 4;
    if (((int)(r10) > (int)(r7))) goto L_82F25A48;
    r10 = 1;
L_82F25A48:
    r10 = r10 + (-1);
    if (((r10) > (3))) goto L_82F25B34;
    ctr = r10;
    if (((r10) != (0))) goto L_82F25AF8;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = r6;
    r10 = (unsigned int)(short)r10;
    if (((int)(r6) <= (int)(r10))) goto L_82F25A88;
    r9 = (r9 ^ r10);
    r10 = (r9 ^ r10);
    r9 = (r9 ^ r10);
L_82F25A88:
    if (((int)(r10) <= (int)(r30))) goto L_82F25B24;
    r10 = r30;
    goto L_82F25B24;
L_82F25A98:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = r5;
    r10 = (unsigned int)(short)r10;
    if (((int)(r5) <= (int)(r10))) goto L_82F25AB8;
    r9 = (r9 ^ r10);
    r10 = (r9 ^ r10);
    r9 = (r9 ^ r10);
L_82F25AB8:
    if (((int)(r10) <= (int)(r29))) goto L_82F25B24;
    r10 = r29;
    goto L_82F25B24;
L_82F25AC8:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = r4;
    r10 = (unsigned int)(short)r10;
    if (((int)(r4) <= (int)(r10))) goto L_82F25AE8;
    r9 = (r9 ^ r10);
    r10 = (r9 ^ r10);
    r9 = (r9 ^ r10);
L_82F25AE8:
    if (((int)(r10) <= (int)(r28))) goto L_82F25B24;
    r10 = r28;
    goto L_82F25B24;
L_82F25AF8:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = r31;
    r10 = (unsigned int)(short)r10;
    if (((int)(r31) <= (int)(r10))) goto L_82F25B18;
    r9 = (r9 ^ r10);
    r10 = (r9 ^ r10);
    r9 = (r9 ^ r10);
L_82F25B18:
    if (((int)(r10) <= (int)(r27))) goto L_82F25B24;
    r10 = r27;
L_82F25B24:
    if (((int)(r9) <= (int)(r10))) goto L_82F25B30;
    r10 = r9;
L_82F25B30:
    *(unsigned short *)(((const char *)(r11) + (int)(r26))) = (unsigned short)(r10);
L_82F25B34:
    r25 = r25 + (-1);
    r11 = r11 + (32);
    if (((r25) != (0))) goto L_82F25948;
    r23 = r23 + (-1);
    r24 = r24 + (2);
    if (((r23) != (0))) goto L_82F25940;
    r10 = ((unsigned int)stack) + (112);
    r11 = r3;
    r30 = r3 + (30);
    r8 = 2;
L_82F25B5C:
    r9 = 14;
    r10 = r10 + (-32);
    ctr = r9;
L_82F25B68:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    r11 = (unsigned int)(((char *)(r11) + (32)));
    *(unsigned short *)(((char *)(r10) + (32))) = (unsigned short)(r9);
    r10 = (unsigned int)(((char *)(r10) + (32)));
    if (--ctr != 0) goto L_82F25B68;
    r8 = r8 + (-1);
    r10 = ((unsigned int)stack) + (142);
    r11 = r30;
    if (((r8) != (0))) goto L_82F25B5C;
    r4 = r3 + (2);
    r11 = ((unsigned int)stack) + (82);
    r10 = r4;
    r31 = r3 + (482);
    r5 = 2;
L_82F25B98:
    r9 = 7;
    r6 = r11 + (-2);
    r8 = r10 + (2);
    ctr = r9;
L_82F25BA8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (-2))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (-4))));
    r7 = (unsigned int)(*(const unsigned short *)((r8)));
    r10 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r9;
    r9 = (unsigned int)(short)r7;
    r7 = r10;
    if (((int)(r10) <= (int)(r11))) goto L_82F25BD8;
    r7 = (r7 ^ r11);
    r11 = (r7 ^ r11);
    r7 = (r7 ^ r11);
L_82F25BD8:
    if (((int)(r11) <= (int)(r9))) goto L_82F25BE4;
    r11 = r9;
L_82F25BE4:
    if (((int)(r7) <= (int)(r11))) goto L_82F25BF0;
    r11 = r7;
L_82F25BF0:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    r29 = r11;
    r11 = r10;
    *(unsigned short *)(((char *)(r6) + (2))) = (unsigned short)(r29);
    r7 = (unsigned int)(short)r7;
    if (((int)(r9) <= (int)(r10))) goto L_82F25C18;
    r10 = (r9 ^ r10);
    r11 = (r10 ^ r11);
    r9 = (r10 ^ r11);
L_82F25C18:
    if (((int)(r11) <= (int)(r7))) goto L_82F25C24;
    r11 = r7;
L_82F25C24:
    if (((int)(r9) <= (int)(r11))) goto L_82F25C30;
    r11 = r9;
L_82F25C30:
    r8 = r8 + (4);
    *(unsigned short *)(((char *)(r6) + (4))) = (unsigned short)(r11);
    r6 = (unsigned int)(((char *)(r6) + (4)));
    if (--ctr != 0) goto L_82F25BA8;
    r5 = r5 + (-1);
    r11 = ((unsigned int)stack) + (562);
    r10 = r31;
    if (((r5) != (0))) goto L_82F25B98;
    r11 = (unsigned int)(*(const unsigned short *)((r4)));
    r10 = (unsigned int)(*(const unsigned short *)((r3)));
    r9 = (unsigned int)(*(const unsigned short *)((r22)));
    r11 = (unsigned int)(short)r11;
    r10 = (unsigned int)(short)r10;
    r9 = (unsigned int)(short)r9;
    if (((int)(r10) <= (int)(r11))) goto L_82F25C78;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F25C78:
    if (((int)(r11) <= (int)(r9))) goto L_82F25C84;
    r11 = r9;
L_82F25C84:
    if (((int)(r10) <= (int)(r11))) goto L_82F25C90;
    r11 = r10;
L_82F25C90:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (28))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)((r30)));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (62))));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F25CC4;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F25CC4:
    if (((int)(r11) <= (int)(r9))) goto L_82F25CD0;
    r11 = r9;
L_82F25CD0:
    if (((int)(r10) <= (int)(r11))) goto L_82F25CDC;
    r11 = r10;
L_82F25CDC:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (448))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (480))));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (110))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F25D10;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F25D10:
    if (((int)(r11) <= (int)(r9))) goto L_82F25D1C;
    r11 = r9;
L_82F25D1C:
    if (((int)(r10) <= (int)(r11))) goto L_82F25D28;
    r11 = r10;
L_82F25D28:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (508))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (510))));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (478))));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (560))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F25D5C;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F25D5C:
    if (((int)(r11) <= (int)(r9))) goto L_82F25D68;
    r11 = r9;
L_82F25D68:
    if (((int)(r10) <= (int)(r11))) goto L_82F25D74;
    r11 = r10;
L_82F25D74:
    *(unsigned short *)((stack + (590))) = (unsigned short)(r11);
    r10 = (unsigned int)&lbl_8325F86C;
    r4 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_8325F86C)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
