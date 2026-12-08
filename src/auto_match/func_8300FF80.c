#include "xdk/vectorintrinsics.h"

extern int fn_82FA5190();
extern void fn_82FF5198();
extern int fn_83019E38();
extern int fn_83032FE8();
extern unsigned int lbl_831BC768[];
extern unsigned int lbl_83264304[];

void fn_8300FF80(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r5, r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r22 = 0;
    r26 = r3;
    r23 = r4;
    r28 = r3 + (112);
    r27 = r22;
    if (((r30) == (0))) goto L_830100FC;
    r25 = (unsigned int)&lbl_831BC768;
    r24 = (unsigned int)&lbl_83264304;
L_8300FFB4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) != (r23))) goto L_830100EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) != (0))) goto L_830100E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (144))));
    r5 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r26 + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 - r9;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r4 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r4);
    r3 = (unsigned int)fn_83019E38(r3, r4, r5);
    if (((r3) == (1))) goto L_83010084;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (r11 >> 8);
    if (((r11) == (16401))) goto L_83010024;
    if (((r11) != (20497))) goto L_8301003C;
    r3 = (unsigned int)fn_83032FE8(r3);
L_83010024:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8301003C:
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
L_83010084:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r30) != (r10))) goto L_830100A4;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    goto L_830100A8;
L_830100A4:
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_830100A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r30) != (r11))) goto L_830100B8;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r27);
L_830100B8:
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
    goto L_830100F4;
L_830100E4:
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_830100EC:
    r27 = r30;
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
L_830100F4:
    if (((r30) != (0))) goto L_8300FFB4;
L_830100FC:
    return;
}
