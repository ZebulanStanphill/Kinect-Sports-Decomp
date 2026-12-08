#include "xdk/vectorintrinsics.h"

extern int fn_82275530();
extern int fn_82275C58();
extern void fn_82276128();
extern void fn_8265CA20();

void fn_82275DB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = r3;
    r31 = r4;
    r27 = r5;
    r28 = r6;
    r26 = r7;
    r30 = r8;
    if (((int)(r6) > (int)(r7))) goto L_82275E9C;
    r3 = r8;
    r3 = (unsigned int)fn_82275530(r3);
    if (((int)(r28) > (int)(r3))) goto L_82275E9C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = 0;
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r5 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r4 = r29;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82275C58(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82275E38;
    fn_8265CA20(r3);
L_82275E38:
    r11 = r31;
    if (((r31) == (r27))) goto L_82275E68;
    r10 = r29 - r31;
L_82275E48:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r10 + r11;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (8);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r9);
    if (((r11) != (r27))) goto L_82275E48;
L_82275E68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (r11))) goto L_82275F88;
L_82275E80:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    r11 = (unsigned int)(((char *)(r11) + (-8)));
    *(unsigned int *)(((char *)(r3) + (-8))) = (unsigned int)(r9);
    r3 = (unsigned int)(((char *)(r3) + (-8)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    if (((r11) != (r10))) goto L_82275E80;
    goto L_82275F88;
L_82275E9C:
    r3 = r30;
    r3 = (unsigned int)fn_82275530(r3);
    if (((int)(r26) > (int)(r3))) goto L_82275F60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = 0;
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r5 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r4 = r31;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82275C58(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82275EF8;
    fn_8265CA20(r3);
L_82275EF8:
    r11 = r31;
    if (((r29) == (r31))) goto L_82275F28;
    r10 = r27 - r31;
L_82275F08:
    r11 = r11 + (-8);
    r9 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    if (((r11) != (r29))) goto L_82275F08;
L_82275F28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82275F54;
L_82275F3C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r3 = r3 + (8);
L_82275F54:
    if (((r11) != (r10))) goto L_82275F3C;
    goto L_82275F88;
L_82275F60:
    if (((r29) == (r31))) goto L_82275F80;
    if (((r31) == (r27))) goto L_82275F80;
    r5 = r27;
    r4 = r31;
    r3 = r29;
    fn_82276128(r3, r4, r5);
L_82275F80:
    r11 = (r26 << 3);
    r3 = r11 + r29;
L_82275F88:
    return;
}
