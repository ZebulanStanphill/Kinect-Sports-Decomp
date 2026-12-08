#include "xdk/vectorintrinsics.h"

extern void fn_8229CFB8();
extern void fn_822BC1A0();
extern int fn_82414950();
extern int fn_82528948();
extern int fn_82536070();
extern int fn_82536590();
extern unsigned int lbl_821ADAE0[];
extern unsigned int lbl_821ADAE8[];
extern float ltcg_pool_0_0f;

void fn_824199A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0;
    __vector4 v0, v13, v77, v127;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r3;
    v127 = v77;
    r29 = r4;
    r31 = r5;
    r28 = r6;
    r26 = (unsigned int)&ltcg_pool_0_0f;
    if (((r10) == (0))) goto L_82419A5C;
    if (((r6) != (0))) goto L_82419A00;
    r11 = (unsigned int)&lbl_821ADAE0;
    r4 = (unsigned int)&lbl_821ADAE0;
    goto L_82419A08;
L_82419A00:
    r11 = (unsigned int)&lbl_821ADAE8;
    r4 = (unsigned int)&lbl_821ADAE8;
L_82419A08:
    r3 = (unsigned int)fn_82536070(r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 0;
    r3 = r11 + (5244);
    r3 = (unsigned int)fn_82536590(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(*(const float *)(((char *)(r11) + (1508))));
    if (((r28) != (1))) goto L_82419A30;
    f0 = (-f0);
L_82419A30:
    *(float *)((stack + (80))) = (float)(f0);
    r10 = 1512;
    v0 = __lvlx((const void *)(r26), (int)(0));
    r9 = ((unsigned int)stack) + (80);
    r8 = 1516;
    v13 = __lvlx((const void *)(r11), (int)(1512));
    v127 = __lvlx((const void *)(r9), (int)(0));
    v127 = __vrlimi(v127, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r11), (int)(1516));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v127 = __vrlimi(v127, v13, 0x3, 2);
L_82419A5C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3256))));
    if (((r11) == (0))) goto L_82419A7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    if (((r11) != (0))) goto L_82419A7C;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r31);
L_82419A7C:
    r5 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = r29;
    fn_822BC1A0(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = 112;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r28);
    r10 = 96;
    r24 = ((r9 >> 5) & 0x00000001u);
    r27 = 2;
    r25 = 0;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r27);
    *(__vector4 *)(((const char *)(r3) + (112))) = v127;
    *(__vector4 *)(((const char *)(r3) + (96))) = v127;
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r25);
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2004))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2008))));
    r11 = r11 + (-1);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r9) + (2004))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r9) + (2008))) = (unsigned int)(r10);
    if (((r24) != (0))) goto L_82419AFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r10);
L_82419AFC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82419B68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) == (0))) goto L_82419B68;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (0))) goto L_82419B68;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r30) != (r10))) goto L_82419B68;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11420))));
    if (((r10) == (1))) goto L_82419B64;
    if (((r10) != (0))) goto L_82419B68;
L_82419B64:
    *(unsigned int *)(((char *)(r11) + (11420))) = (unsigned int)(r27);
L_82419B68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) == (0))) goto L_82419BDC;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (3256))));
    if (((r11) == (0))) goto L_82419BDC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r11) < (1))) goto L_82419BCC;
    if (((r11) == (1))) goto L_82419BC4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (11088))));
    r4 = 0;
    if (((r11) < (3))) goto L_82419BBC;
    r5 = 4;
    goto L_82419BD8;
L_82419BBC:
    r5 = 3;
    goto L_82419BD8;
L_82419BC4:
    r5 = 2;
    goto L_82419BD0;
L_82419BCC:
    r5 = 1;
L_82419BD0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (11088))));
    r4 = 0;
L_82419BD8:
    r3 = (unsigned int)fn_82414950(r3, r4, r5);
L_82419BDC:
    f0 = (double)(*(const float *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(float *)(((char *)(r30) + (564))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3256))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) == (0))) goto L_82419C14;
    if (((r30) != (r10))) goto L_82419C38;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r11 = ((r10 >> 5) & 0x00000001u);
    r11 = r11 ^ 0x1u;
    goto L_82419C28;
L_82419C14:
    if (((r30) != (r10))) goto L_82419C38;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r11 = ((r10 >> 5) & 0x00000001u);
L_82419C28:
    r5 = r11 + (1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (6228))));
    r4 = 0;
    fn_8229CFB8(r3, r4, r5);
L_82419C38:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r30) != (r10))) goto L_82419C4C;
    *(unsigned int *)(((char *)(r11) + (11184))) = (unsigned int)(r27);
L_82419C4C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3256))));
    if (((r11) == (0))) goto L_82419C60;
    *(unsigned int *)(((char *)(r30) + (436))) = (unsigned int)(r25);
L_82419C60:
    return;
}
