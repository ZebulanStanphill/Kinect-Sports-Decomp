#include "xdk/vectorintrinsics.h"

extern int fn_82FA5190();
extern void fn_82FF5198();
extern int fn_83019E38();
extern int fn_83032FE8();
extern unsigned int lbl_831BC768[];
extern unsigned int lbl_83264304[];

void fn_83010E18(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r5, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r23 = r3;
    r22 = r4;
    r21 = r3 + (112);
    r20 = 0x05010000u;
    if (((r10) == (0))) goto L_83010E78;
L_83010E40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r9) != (r22))) goto L_83010E6C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(0) + (20))));
    r8 = (r9 & 0xFFFFFF00u);
    if (((r8) == (r20))) goto L_83010E6C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r9);
L_83010E6C:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_83010E40;
L_83010E78:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (80))));
    r26 = 0;
    r28 = r23 + (80);
    r27 = r26;
    if (((r30) == (0))) goto L_83010FD8;
    r25 = (unsigned int)&lbl_831BC768;
    r24 = (unsigned int)&lbl_83264304;
L_83010E98:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r22))) goto L_83010FC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = (r10 & 0xFFFFFF00u);
    if (((r9) == (r20))) goto L_83010FC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (144))));
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = r21;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_83019E38(r3, r4, r5);
    if (((r3) == (1))) goto L_83010F68;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (r11 >> 8);
    if (((r11) == (16401))) goto L_83010F08;
    if (((r11) != (20497))) goto L_83010F20;
    r3 = (unsigned int)fn_83032FE8(r3);
L_83010F08:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_83010F20:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    fn_82FF5198(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_83010F68:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r30) != (r10))) goto L_83010F88;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    goto L_83010F8C;
L_83010F88:
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_83010F8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r30) != (r11))) goto L_83010F9C;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r27);
L_83010F9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r9 = r11 + (-1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r30);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r28) + (20))) = (unsigned int)(r9);
    goto L_83010FD0;
L_83010FC8:
    r27 = r30;
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
L_83010FD0:
    if (((r30) != (0))) goto L_83010E98;
L_83010FD8:
    return;
}
