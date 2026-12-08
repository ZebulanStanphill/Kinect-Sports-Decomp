#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern void fn_82687270();
extern int fn_8268C928();
extern int fn_8268CAB0();
extern void fn_826A7398();
extern int fn_826ADF90();
extern int fn_826DB990();
extern int fn_826E5600();
extern int fn_8274CF30();
extern int fn_8274D4F8();
extern unsigned int lbl_8200DE04[];
extern unsigned int lbl_8200DE10[];

void fn_8274D828(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r29 = r4;
    r25 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r24 = r3;
    if (((r24) == (0))) goto L_8274DC24;
    r3 = r24;
    fn_8267C4C8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = r25;
    r11 = (r11 & 0xFFFFFFFCu);
    r30 = -1;
    r27 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (105))) goto L_8274D890;
    if (((r11) != (73))) goto L_8274DA00;
L_8274D890:
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268CAB0(r3, r4);
    r6 = 6;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8268C928(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE10;
    r9 = (r10 & 0xFFFFFFFCu);
    r10 = (unsigned int)&lbl_8200DE10;
    r11 = r9 + (8);
L_8274D8C4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8274D8E8;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8274D8C4;
L_8274D8E8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8274D8FC:
    r8 = r30 + r9;
    if (((r9) != (0))) goto L_8274D8FC;
    r11 = r9;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8274D928;
    fn_8267BE38(r3);
L_8274D928:
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_8274D9C4;
    r6 = 8;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_8268C928(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE04;
    r9 = (r10 & 0xFFFFFFFCu);
    r10 = (unsigned int)&lbl_8200DE04;
    r11 = r9 + (8);
L_8274D958:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8274D97C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8274D958;
L_8274D97C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8274D990:
    r8 = r30 + r9;
    if (((r9) != (0))) goto L_8274D990;
    r11 = r9;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8274D9BC;
    fn_8267BE38(r3);
L_8274D9BC:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_8274D9C8;
L_8274D9C4:
    r28 = 1;
L_8274D9C8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8274D9D4:
    r9 = r30 + r10;
    if (((r11) != (0))) goto L_8274D9D4;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8274DA00;
    fn_8267BE38(r3);
L_8274DA00:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_8274DB04;
    r3 = r26;
    fn_826A7398(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r31 = r11 + (8);
    if (((r11) != (0))) goto L_8274DA24;
    r31 = r25;
L_8274DA24:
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
    if (((r31) == (0))) goto L_8274DA8C;
    r3 = r31;
    fn_8267C4F0(r3);
L_8274DA8C:
    if (((r30) == (0))) goto L_8274DA9C;
    r3 = r30;
    fn_8267C4F0(r3);
L_8274DA9C:
    if (((r28) == (0))) goto L_8274DAE0;
    r5 = 0;
    r4 = 56;
    r3 = r29;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8274DAC8;
    r4 = r26;
    r3 = (unsigned int)fn_8274CF30(r3, r4, r5);
    r25 = r3;
L_8274DAC8:
    r6 = 0;
    r5 = r28;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_8274D4F8(r3, r4, r5);
    goto L_8274DAF4;
L_8274DAE0:
    r5 = r27;
    r3 = r26;
    r3 = (unsigned int)fn_826ADF90(r3, r4, r5);
L_8274DAF4:
    if (((r28) == (0))) goto L_8274DC1C;
    r3 = r28;
    goto L_8274DC18;
L_8274DB04:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (96);
    r3 = r24;
    r3 = (unsigned int)fn_826DB990(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (r3 & 0xFFu);
    r3 = (r11 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_8274DB48:
    r9 = r30 + r10;
    if (((r3) != (0))) goto L_8274DB48;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8274DB74;
    fn_8267BE38(r3);
L_8274DB74:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_8274DB9C;
L_8274DB80:
    if (((r3) == (0))) goto L_8274DB8C;
    fn_82687270(r3);
L_8274DB8C:
    r3 = r24;
    fn_82687270(r3);
    r3 = 0;
    goto L_8274DC28;
L_8274DB9C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0x0000FF00u);
    if (((r11) == (256))) goto L_8274DBC0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_8274DB80;
L_8274DBC0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r11;
    if (((r11) == (0))) goto L_8274DC1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    r5 = 0;
    r4 = 56;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8274DBF8;
    r4 = r26;
    r3 = (unsigned int)fn_8274CF30(r3, r4, r5);
    r25 = r3;
L_8274DBF8:
    r6 = r24;
    r5 = r31;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_8274D4F8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_8274DC1C;
L_8274DC18:
    fn_82687270(r3);
L_8274DC1C:
    r3 = r24;
    fn_82687270(r3);
L_8274DC24:
    r3 = r25;
L_8274DC28:
    return;
}
