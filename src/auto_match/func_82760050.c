#include "xdk/vectorintrinsics.h"

extern void fn_8275EB90();
extern unsigned int lbl_8201482C[];

void fn_82760050(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r30, r31;
    unsigned int ctr;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r5 = 1;
    r7 = 0;
    r6 = 0;
    r11 = (unsigned int)(*(const unsigned char *)((r8)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_8276009C;
    r9 = r8 + (5);
    r10 = ((r11 >> 1) & 0x00000003u);
    r9 = (r9 & 0xFFFFFFFEu);
    r10 = r10 + (1);
    r8 = ((r11 >> 3) & 0x0000000Fu);
    r7 = r9 + (4);
    goto L_82760138;
L_8276009C:
    r9 = ((r11) & 0x00000008u);
    r10 = ((r11 >> 1) & 0x00000003u);
    r9 = (unsigned int)(0 - (int)r9);
    r9 = ((r9) & 0x00000002u);
    r9 = r9 + (2);
    if (((r10) != (0))) goto L_827600C4;
    r11 = r8 + (1);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    goto L_827601D4;
L_827600C4:
    r4 = (unsigned int)&lbl_8201482C;
    r31 = (r10 << 2);
    r4 = (unsigned int)&lbl_8201482C;
    r30 = r10 + (-1);
    r8 = r10 + r8;
    r10 = (r11 >> 4);
    r8 = (r8 & ~r30);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r4))));
    r4 = r9 + (-1);
    r11 = (unsigned int)((int)r11 * (3));
    r11 = r8 + r11;
    r11 = r11 + r9;
    r11 = r11 + (-1);
    r11 = (r11 & ~r4);
    if (((r9) != (2))) goto L_82760120;
    if (((r10) != (0))) goto L_82760114;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
L_82760114:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r7 = r11 + (2);
    goto L_82760138;
L_82760120:
    if (((r10) != (0))) goto L_82760130;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (4);
L_82760130:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    r6 = r11 + (4);
L_82760138:
    if (((r7) == (0))) goto L_82760184;
    if (((r10) == (0))) goto L_8276017C;
    ctr = r10;
L_8276014C:
    if (((r5) <= (32768))) goto L_82760160;
    r8 = (unsigned int)(*(const short *)((r7)));
    r7 = r7 + (2);
    r5 = 1;
L_82760160:
    r11 = (r5 & r8);
    if (((r11) == (0))) goto L_82760170;
    r7 = r7 + (8);
    goto L_82760174;
L_82760170:
    r7 = r7 + (4);
L_82760174:
    r5 = (r5 << 1);
    if (--ctr != 0) goto L_8276014C;
L_8276017C:
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
    goto L_827601C4;
L_82760184:
    if (((r10) == (0))) goto L_827601C0;
    ctr = r10;
L_82760190:
    if (((r5) != (0))) goto L_827601A4;
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    r6 = r6 + (4);
    r5 = 1;
L_827601A4:
    r11 = (r5 & r8);
    if (((r11) == (0))) goto L_827601B4;
    r6 = r6 + (16);
    goto L_827601B8;
L_827601B4:
    r6 = r6 + (8);
L_827601B8:
    r5 = (r5 << 1);
    if (--ctr != 0) goto L_82760190;
L_827601C0:
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_827601C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r11);
    fn_8275EB90(r3);
L_827601D4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
