#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82106C18[];

void fn_82CAD120(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = 1024;
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r4);
    r31 = 1;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r7 = 0;
    if (((r5) == (0))) goto L_82CAD14C;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r7);
    goto L_82CAD150;
L_82CAD14C:
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r7);
L_82CAD150:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((int)(r11) <= (int)(0))) goto L_82CAD24C;
    r11 = (unsigned int)&lbl_82106C18;
    r8 = r3 + (12);
    r6 = 146;
    r9 = (unsigned int)&lbl_82106C18;
L_82CAD16C:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82CAD208;
    if (((r11) == (1))) goto L_82CAD208;
    if (((r11) == (2))) goto L_82CAD1F4;
    if (((r11) == (3))) goto L_82CAD1F4;
    if (((r11) != (4))) goto L_82CAD1B0;
    r11 = r9 + (-1480);
    if (((int)(r4) < (int)(13))) goto L_82CAD218;
    r11 = r9 + (-1496);
    goto L_82CAD218;
L_82CAD1B0:
    if (((r11) == (8))) goto L_82CAD1E4;
    if (((r11) == (10))) goto L_82CAD1DC;
    if (((int)(r11) <= (int)(4))) goto L_82CAD21C;
    r11 = r9 + (-144);
    if (((int)(r4) < (int)(13))) goto L_82CAD218;
    r11 = r9;
    goto L_82CAD218;
L_82CAD1DC:
    if (((r11) != (8))) goto L_82CAD238;
L_82CAD1E4:
    r11 = r9 + (-1744);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r11);
    goto L_82CAD238;
L_82CAD1F4:
    r11 = r9 + (-464);
    if (((int)(r4) < (int)(13))) goto L_82CAD218;
    r11 = r9 + (-784);
    goto L_82CAD218;
L_82CAD208:
    r11 = r9 + (-1104);
    if (((int)(r4) < (int)(13))) goto L_82CAD218;
    r11 = r9 + (-1424);
L_82CAD218:
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r11);
L_82CAD21C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r5 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r5);
    r5 = (r31 << (r11 & 31));
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r5);
L_82CAD238:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((int)(r7) < (int)(r11))) goto L_82CAD16C;
L_82CAD24C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
