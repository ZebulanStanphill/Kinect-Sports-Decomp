#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern int fn_826824B0();
extern void fn_826944C8();
extern void fn_8269A608();

void fn_826959C8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    r31 = r3;
    if (((r11) == (5))) goto L_82695AC0;
    if (((r11) == (6))) goto L_82695AA4;
    if (((r11) == (7))) goto L_82695A74;
    if (((r11) == (8))) goto L_82695A1C;
    if (((r11) == (9))) goto L_82695AA4;
    if (((r11) == (11))) goto L_82695AC0;
    if (((r11) != (12))) goto L_82695AD8;
L_82695A1C:
    r31 = r31 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82695AD8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (8))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_82695A48;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82695A48;
    r3 = (unsigned int)fn_826824B0(r3);
L_82695A48:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (8))));
    r30 = 0;
    r11 = (r11 & 0x1u);
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    if (((r11) != (0))) goto L_82695A6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82695A6C;
    r3 = (unsigned int)fn_826824B0(r3);
L_82695A6C:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    goto L_82695AD8;
L_82695A74:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r30) == (0))) goto L_82695AD8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (-1);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    if (((int)(r11) > (int)(0))) goto L_82695AB4;
    r3 = r30;
    fn_8269A608(r3);
    r3 = r30;
    fn_8267BE38(r3);
    goto L_82695AB4;
L_82695AA4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82695AD8;
    r3 = (unsigned int)fn_826824B0(r3);
L_82695AB4:
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    goto L_82695AD8;
L_82695AC0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82695AD8;
    fn_826944C8(r3);
L_82695AD8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
