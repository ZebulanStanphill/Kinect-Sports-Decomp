#include "xdk/vectorintrinsics.h"

extern int KeTlsFree();
extern void fn_8265CAA0();
extern void fn_82813538();
extern void fn_82813A10();
extern int fn_82813AE0();
extern void fn_828140F0();
extern int fn_82A1E2C0();
extern void fn_82A1E650();
extern unsigned int lbl_8201E080[];
extern unsigned int lbl_821B4200[];
extern unsigned int lbl_8320A3FC[];

void fn_82813038(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r4, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)&lbl_8201E080;
    r11 = (unsigned int)&lbl_8320A3FC;
    r10 = (unsigned int)&lbl_8201E080;
    r30 = (unsigned int)&lbl_8320A3FC;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r31 = r3;
    r3 = r30;
    fn_82813A10(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = r30 + (36);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r11) != (r31))) goto L_82813088;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r11);
    goto L_828130C0;
L_82813088:
    r11 = r11 + (200);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_828130C0;
L_82813098:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r31))) goto L_828130B8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (200))));
    r11 = r10 + (200);
    if (((r9) != (0))) goto L_82813098;
    goto L_828130C0;
L_828130B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_828130C0:
    r3 = ((unsigned int)stack) + (80);
    fn_82813538(r3);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (56))));
    r26 = r31 + (8);
    r11 = 1;
    if (((r10) != (0))) goto L_828130E4;
    *(unsigned char *)(((char *)(r26) + (48))) = (unsigned char)(r11);
L_828130E4:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (120))));
    r27 = r31 + (72);
    if (((r10) != (0))) goto L_828130FC;
    *(unsigned char *)(((char *)(r27) + (48))) = (unsigned char)(r11);
L_828130FC:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (184))));
    r28 = r31 + (136);
    if (((r10) != (0))) goto L_8281313C;
    *(unsigned char *)(((char *)(r28) + (48))) = (unsigned char)(r11);
    goto L_8281313C;
L_82813118:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (20))));
    if (((r11) == (0))) goto L_8281313C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8281313C:
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    r3 = (unsigned int)fn_82813AE0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82813118;
    goto L_82813178;
L_82813154:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (20))));
    if (((r11) == (0))) goto L_82813178;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82813178:
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    r3 = (unsigned int)fn_82813AE0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82813154;
    goto L_828131BC;
L_82813190:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 0;
    *(unsigned char *)(((char *)(r3) + (21))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (20))));
    if (((r11) == (0))) goto L_828131BC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_828131BC:
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r3 = (unsigned int)fn_82813AE0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82813190;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((r11) == (0))) goto L_82813274;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r10) >= (r9))) goto L_82813234;
L_828131EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r10 = (unsigned int)((int)r10 * (48));
    r11 = r10 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_82A1E2C0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r9 = (unsigned int)((int)r10 * (48));
    r9 = r9 + r11;
L_82813210:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (44))));
    if (((r8) == (0))) goto L_82813210;
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    if (((r9) < (r10))) goto L_828131EC;
L_82813234:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r30 = r11 + (-1);
    if (((int)(r30) < (int)(0))) goto L_8281326C;
    r29 = (unsigned int)((int)r30 * (48));
L_82813244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r4 = -1;
    r11 = r29 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_82A1E650(r3, r4);
    if (((r3) != (0))) goto L_82813244;
    r30 = r30 + (-1);
    r29 = r29 + (-48);
    if (((int)(r30) >= (int)(0))) goto L_82813244;
L_8281326C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    fn_8265CAA0(r3);
L_82813274:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    r3 = (unsigned int)KeTlsFree(r3, r4);
    r3 = r28;
    fn_828140F0(r3);
    r3 = r27;
    fn_828140F0(r3);
    r3 = r26;
    fn_828140F0(r3);
    r11 = (unsigned int)&lbl_821B4200;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    return;
}
