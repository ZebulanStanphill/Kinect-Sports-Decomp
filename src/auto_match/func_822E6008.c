#include "xdk/vectorintrinsics.h"

extern void fn_822B7068();
extern void fn_8234C320();
extern int fn_825275B0();
extern void fn_82529320();
extern void fn_8265CA20();

void fn_822E6008(unsigned int r3, unsigned int r4)
{
    unsigned int r7, r8, r9, r10, r11, r29, r30, r31;
    __vector4 v77;
    unsigned int ctr;

    r31 = r3;
    r30 = r4;
    if (((r4) == (0))) goto L_822E6154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_822E6064;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (524))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    r11 = r11 - r4;
    r9 = r11 + (-1);
    r11 = r11 + (14);
    r11 = (unsigned int)((int)r11 * (44));
    r4 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    if (((r11) == (0))) goto L_822E6064;
    r3 = 0;
    fn_8234C320(r3, r4);
L_822E6064:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r29 = 0;
    if (((r11) == (0))) goto L_822E60DC;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_822B7068(r3, r4);
    r11 = 2;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    ctr = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r11 = r11 + (16);
L_822E6094:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r10))) goto L_822E60D0;
    r9 = 32;
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r8 = -1;
    *(unsigned char *)(((char *)(r11) + (48))) = (unsigned char)(r29);
    r7 = 91;
    *(unsigned char *)(((char *)(r11) + (49))) = (unsigned char)(r29);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r7);
    *(__vector4 *)(((const char *)(r11) + (32))) = v77;
    *(unsigned char *)(((char *)(r11) + (50))) = (unsigned char)(r29);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r29);
L_822E60D0:
    r11 = r11 + (64);
    if (--ctr != 0) goto L_822E6094;
    goto L_822E60E4;
L_822E60DC:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_825275B0(r3, r4);
L_822E60E4:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_822E60F8;
    r4 = 0;
    fn_82529320(r3, r4);
L_822E60F8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    r11 = r30 + (92);
    r10 = r29;
    if (((r9) <= (0))) goto L_822E613C;
L_822E610C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    r9 = r9 + (16);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) != (r8))) goto L_822E6130;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_822E6130:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) < (r9))) goto L_822E610C;
L_822E613C:
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_822E614C;
    fn_8265CA20(r3);
L_822E614C:
    r3 = r30;
    fn_8265CA20(r3);
L_822E6154:
    return;
}
