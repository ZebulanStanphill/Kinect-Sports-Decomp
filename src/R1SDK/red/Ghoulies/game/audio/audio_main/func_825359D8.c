#include "xdk/vectorintrinsics.h"

extern int fn_822A8928();
extern int fn_822A8D30();
extern int fn_825338C0();
extern int fn_825339A0();
extern int fn_825363B8();
extern void fn_82536690();
extern int fn_8255DEA0();
extern int fn_825632C8();
extern int fn_82574340();
extern void fn_8265C9E0();
extern int fn_82864848();
extern void fn_82864898();
extern unsigned int lbl_821C3FC4[];
extern unsigned int lbl_821C4014[];
extern unsigned int lbl_8327F850[];
extern unsigned int lbl_8327F85C[];
extern unsigned int lbl_8327F868[];
extern unsigned int lbl_8327F874[];
extern unsigned int lbl_8327F878[];

void fn_825359D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = ((unsigned int)stack) + (144);
    r29 = r4;
    r28 = r5;
    r24 = r6;
    r26 = r7;
    r25 = r8;
    r3 = (unsigned int)fn_82864848(r3);
    r11 = (unsigned int)&lbl_8327F878;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = ((unsigned int)stack) + (144);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F878)));
    r3 = (unsigned int)fn_822A8928(r3, r4, r5, r6);
    if (((int)(r3) >= (int)(0))) goto L_82535AA4;
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82535A4C;
    r11 = (unsigned int)&lbl_821C4014;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    r31 = r3;
    r11 = (unsigned int)&lbl_821C4014;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_82535A50;
L_82535A4C:
    r31 = 0;
L_82535A50:
    r4 = r24;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&lbl_8327F874;
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F874)));
    r3 = (unsigned int)fn_822A8D30(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (92))));
    if (((r11) != (0))) goto L_82535A88;
    r4 = ((unsigned int)stack) + (80);
L_82535A80:
    r3 = r3 + (36);
    fn_82536690(r3, r4);
L_82535A88:
    r3 = ((unsigned int)stack) + (192);
    fn_82864898(r3);
    r3 = ((unsigned int)stack) + (144);
    fn_82864898(r3);
    r3 = r31;
    return;
L_82535AA4:
    r11 = r29 + (2608);
    r10 = (unsigned int)((int)r28 * (24));
    r11 = r10 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r3) == (0))) goto L_82535B04;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    if (((r10) != (0))) goto L_82535AD0;
L_82535AC8:
    r5 = 0;
    goto L_82535AEC;
L_82535AD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    if (((r11) == (0))) goto L_82535AC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    r10 = r10 + (32);
    r10 = (r10 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82535AEC:
    r6 = ((unsigned int)stack) + (128);
    r4 = r29 + (240);
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
L_82535AF8:
    r11 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    goto L_82535B28;
L_82535B04:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r4) == (-1))) goto L_82535B20;
    r5 = ((unsigned int)stack) + (128);
    r3 = r29;
    r3 = (unsigned int)fn_8255DEA0(r3, r4, r5);
    goto L_82535AF8;
L_82535B20:
    r11 = 80;
    v0 = *(const __vector4 *)(((const char *)(r29) + (80)));
L_82535B28:
    v13 = __vspltw(v0, 0x0);
    r11 = ((unsigned int)stack) + (88);
    v12 = __vspltw(v0, 0x1);
    r10 = ((unsigned int)stack) + (88);
    v0 = __vspltw(v0, 0x2);
    r30 = 4;
    r9 = ((unsigned int)stack) + (88);
    r31 = 8;
    r5 = ((unsigned int)stack) + (128);
    r4 = r28;
    __stvewx(v13, (void *)(r11), (int)(0));
    r3 = r29;
    __stvewx(v12, (void *)(r10), (int)(4));
    __stvewx(v0, (void *)(r9), (int)(8));
    r3 = (unsigned int)fn_825632C8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (104);
    r9 = ((unsigned int)stack) + (104);
    r8 = ((unsigned int)stack) + (104);
    r5 = (unsigned int)&lbl_8327F85C;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_8327F850;
    r7 = ((unsigned int)stack) + (104);
    v13 = __vspltw(v0, 0x0);
    r27 = (unsigned int)&lbl_8327F850;
    v12 = __vspltw(v0, 0x1);
    r6 = ((unsigned int)stack) + (88);
    v0 = __vspltw(v0, 0x2);
    r4 = ((unsigned int)stack) + (144);
    __stvewx(v13, (void *)(r10), (int)(0));
    __stvewx(v12, (void *)(r9), (int)(r30));
    __stvewx(v0, (void *)(r8), (int)(r31));
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F850)));
    r5 = (unsigned int)(*(const unsigned int *)((&lbl_8327F85C)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    if (((r5) != (0))) goto L_82535C2C;
L_82535BCC:
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82535BF4;
    r11 = (unsigned int)&lbl_821C4014;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    r31 = r3;
    r11 = (unsigned int)&lbl_821C4014;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_82535BF8;
L_82535BF4:
    r31 = 0;
L_82535BF8:
    r4 = r24;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&lbl_8327F874;
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F874)));
    r3 = (unsigned int)fn_822A8D30(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (92))));
    if (((r11) != (0))) goto L_82535A88;
    r4 = ((unsigned int)stack) + (84);
    goto L_82535A80;
L_82535C2C:
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_825338C0(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82535C90;
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_82535BCC;
    r11 = (unsigned int)&lbl_8327F868;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F868)));
    r5 = 1132;
L_82535C7C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82535BCC;
L_82535C90:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r30 = (unsigned int)&lbl_8327F868;
    if (((r10) != (r9))) goto L_82535CBC;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r11) == (r10))) goto L_82535CF8;
L_82535CBC:
    r5 = r25;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r26;
    r3 = (unsigned int)fn_825363B8(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82535CF8;
    r4 = r31;
    r5 = 1149;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82535CF8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = ((unsigned int)stack) + (144);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_82535D84;
    r3 = r29;
    r3 = (unsigned int)fn_825339A0(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82535D4C;
    r4 = r31;
    r5 = 1165;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82535D4C:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_82535BCC;
    r4 = r31;
    r5 = 1172;
    goto L_82535C7C;
L_82535D84:
    r3 = 12;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82535BF4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)&lbl_821C3FC4;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    r31 = r3;
    r10 = (unsigned int)&lbl_821C3FC4;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    goto L_82535BF8;
}
