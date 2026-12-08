#include "xdk/vectorintrinsics.h"

extern int fn_82F37490();
extern int memmove();
extern unsigned int lbl_831B9FB8[];
extern unsigned int lbl_831B9FC8[];
extern unsigned int lbl_831B9FD4[];

void fn_82F37880(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r25 = r3;
    r17 = r4;
    r16 = r5;
    r31 = r3;
    if (((r3) == (0))) goto L_82F37A98;
L_82F378A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (20);
    if (((r17) < (r11))) goto L_82F378C0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    if (((r31) != (0))) goto L_82F378A4;
L_82F378C0:
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r24 = 0;
    r21 = 0;
    r20 = 0;
    if (((r31) == (0))) goto L_82F37A58;
    r9 = (unsigned int)&lbl_831B9FB8;
    r10 = (unsigned int)&lbl_831B9FD4;
    r11 = (unsigned int)&lbl_831B9FC8;
    r23 = (unsigned int)&lbl_831B9FB8;
    r18 = (unsigned int)&lbl_831B9FD4;
    r22 = (unsigned int)&lbl_831B9FC8;
L_82F378F0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r27 = 0;
    r30 = 0;
    if (((r17) < (r10))) goto L_82F3790C;
    r27 = 1;
    r30 = r17 - r10;
L_82F3790C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (3))));
    r26 = 0;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (18))));
    r28 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r11 = (r9 & r11);
    if (((r11) == (0))) goto L_82F37934;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r26 = 1;
    r28 = r10 + (20);
L_82F37934:
    r11 = r30 + (5);
    r9 = r30 + (6);
    r10 = (r11 << 2);
    r8 = (unsigned int)(19 - (int)r30);
    r11 = (r9 << 2);
    r5 = (r8 << 2);
    r4 = r10 + r31;
    r3 = r11 + r31;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r10 = (r30 >> 3);
    r11 = 2;
    r9 = r10 + r31;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (16))));
    if (((int)(r10) > (int)(2))) goto L_82F379C8;
    r8 = r31 + (16);
L_82F37974:
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r7 = (r7 >> 1);
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r7);
    if (((r11) != (2))) goto L_82F37998;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r22) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (2))));
    r7 = (r7 & r5);
    *(unsigned char *)(((char *)(r8) + (2))) = (unsigned char)(r7);
L_82F37998:
    if (((int)(r11) <= (int)(r10))) goto L_82F379BC;
    r7 = r11 + r31;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (15))));
    r7 = (r7 & 0x1u);
    if (((r7) == (0))) goto L_82F379BC;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r7 = r7 | 0x80u;
    *(unsigned char *)(((const char *)(r8) + (int)(r11))) = (unsigned char)(r7);
L_82F379BC:
    r11 = r11 + (-1);
    if (((int)(r11) >= (int)(r10))) goto L_82F37974;
L_82F379C8:
    r11 = (r30 & 0x7u);
    if (((r27) == (0))) goto L_82F37A0C;
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82F37A0C;
    r10 = r18 + (8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (16))));
    r7 = (r6 & 0xFFu);
    r10 = r10 - r11;
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = (r10 & r8);
    *(unsigned char *)(((char *)(r9) + (16))) = (unsigned char)(r10);
    r10 = (r10 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r22))));
    r11 = (r11 & r7);
    r11 = (r11 | r10);
    *(unsigned char *)(((char *)(r9) + (16))) = (unsigned char)(r11);
L_82F37A0C:
    if (((r21) == (0))) goto L_82F37A30;
    r5 = r19;
    r4 = r20;
    r3 = r25;
    r3 = (unsigned int)fn_82F37490(r3, r4, r5);
    r24 = r3;
    if (((int)(r24) < (int)(0))) goto L_82F37A8C;
    r21 = 0;
L_82F37A30:
    if (((r26) == (0))) goto L_82F37A44;
    r21 = 1;
    r20 = r28;
    r19 = r29;
L_82F37A44:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    if (((r31) != (0))) goto L_82F378F0;
    if (((int)(r24) < (int)(0))) goto L_82F37A8C;
L_82F37A58:
    r5 = r16;
    r4 = r17;
    r3 = r25;
    r3 = (unsigned int)fn_82F37490(r3, r4, r5);
    r24 = r3;
    if (((int)(r24) < (int)(0))) goto L_82F37A8C;
    if (((r21) == (0))) goto L_82F37A8C;
    r5 = r19;
    r4 = r20;
    r3 = r25;
    r3 = (unsigned int)fn_82F37490(r3, r4, r5);
    r24 = r3;
L_82F37A8C:
    r3 = r24;
L_82F37A90:
    return;
L_82F37A98:
    r3 = 0x80000000u;
    r3 = r3 | 0xFFFFu;
    goto L_82F37A90;
}
