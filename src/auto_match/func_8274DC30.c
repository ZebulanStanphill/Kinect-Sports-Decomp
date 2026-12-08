#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern void fn_82687270();
extern void fn_826944C8();
extern int fn_826949A8();
extern int fn_82695128();
extern void fn_826A7398();
extern int fn_826ADF90();
extern int fn_826DB990();
extern int fn_826E5600();
extern int fn_8274CF30();
extern int fn_8274D4F8();
extern unsigned int lbl_8200DE04[];
extern unsigned int lbl_8200DE10[];

void fn_8274DC30(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r5, r6, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r26 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r30 = r4;
    r25 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r24 = r3;
    if (((r24) == (0))) goto L_8274DFC8;
    r3 = r24;
    fn_8267C4C8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = r25;
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (105))) goto L_8274DC90;
    if (((r11) != (73))) goto L_8274DDA4;
L_8274DC90:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82695128(r3, r4);
    r6 = 6;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826949A8(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE10;
    r10 = (unsigned int)&lbl_8200DE10;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
L_8274DCC0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8274DCE4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8274DCC0;
L_8274DCE4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = ((r10 >> 5) & 0x00000001u);
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8274DD08;
    fn_826944C8(r3);
L_8274DD08:
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_8274DD84;
    r6 = 8;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_826949A8(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE04;
    r10 = (unsigned int)&lbl_8200DE04;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
L_8274DD34:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8274DD58;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8274DD34;
L_8274DD58:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = ((r10 >> 5) & 0x00000001u);
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8274DD7C;
    fn_826944C8(r3);
L_8274DD7C:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_8274DD88;
L_8274DD84:
    r29 = 1;
L_8274DD88:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8274DDA4;
    fn_826944C8(r3);
L_8274DDA4:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_8274DEA8;
    r3 = r26;
    fn_826A7398(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r31 = r11 + (8);
    if (((r11) != (0))) goto L_8274DDC8;
    r31 = r25;
L_8274DDC8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (648))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = r3;
    r4 = 5;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    r4 = r3;
    r6 = r29;
    r5 = r30;
    r3 = r27;
    r3 = (unsigned int)fn_826E5600(r3, r4, r5);
    r28 = r3;
    if (((r31) == (0))) goto L_8274DE30;
    r3 = r31;
    fn_8267C4F0(r3);
L_8274DE30:
    if (((r30) == (0))) goto L_8274DE40;
    r3 = r30;
    fn_8267C4F0(r3);
L_8274DE40:
    if (((r28) == (0))) goto L_8274DE84;
    r5 = 0;
    r4 = 56;
    r3 = r29;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8274DE6C;
    r4 = r26;
    r3 = (unsigned int)fn_8274CF30(r3, r4, r5);
    r25 = r3;
L_8274DE6C:
    r6 = 0;
    r5 = r28;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_8274D4F8(r3, r4, r5);
    goto L_8274DE98;
L_8274DE84:
    r5 = r27;
    r3 = r26;
    r3 = (unsigned int)fn_826ADF90(r3, r4, r5);
L_8274DE98:
    if (((r28) == (0))) goto L_8274DFC0;
    r3 = r28;
    goto L_8274DFBC;
L_8274DEA8:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (96);
    r3 = r24;
    r3 = (unsigned int)fn_826DB990(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (r3 & 0xFFu);
    r3 = (r11 & 0xFFFFFFFCu);
    r8 = -1;
    r31 = ((r11 >> 5) & 0x00000001u);
    r11 = r3 + (4);
L_8274DEEC:
    r9 = r8 + r10;
    if (((r3) != (0))) goto L_8274DEEC;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8274DF18;
    fn_8267BE38(r3);
L_8274DF18:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_8274DF40;
L_8274DF24:
    if (((r3) == (0))) goto L_8274DF30;
    fn_82687270(r3);
L_8274DF30:
    r3 = r24;
    fn_82687270(r3);
    r3 = 0;
    goto L_8274DFCC;
L_8274DF40:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = ((r3) & 0x0000FF00u);
    if (((r11) == (256))) goto L_8274DF64;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_8274DF24;
L_8274DF64:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r11;
    if (((r11) == (0))) goto L_8274DFC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    r5 = 0;
    r4 = 56;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8274DF9C;
    r4 = r26;
    r3 = (unsigned int)fn_8274CF30(r3, r4, r5);
    r25 = r3;
L_8274DF9C:
    r6 = r24;
    r5 = r31;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_8274D4F8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_8274DFC0;
L_8274DFBC:
    fn_82687270(r3);
L_8274DFC0:
    r3 = r24;
    fn_82687270(r3);
L_8274DFC8:
    r3 = r25;
L_8274DFCC:
    return;
}
