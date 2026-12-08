#include "xdk/vectorintrinsics.h"

extern void fn_8265CA20();
extern void fn_82886720();
extern int fn_8288C2E0();
extern void fn_828B22F0();
extern void fn_828BDB28();
extern int fn_828CEEB0();

void fn_828BE070(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r5, r6, r7, r8, r11, r29, r30, r31;

    r30 = r3;
    r29 = r4;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8288C2E0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    r6 = r29;
    r3 = ((unsigned int)stack) + (104);
    r5 = r30;
    r4 = r11 + (12);
    r3 = (unsigned int)fn_828CEEB0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (88);
    r31 = r3;
    if (((r11) == (r3))) goto L_828BE0E8;
    r3 = ((unsigned int)stack) + (88);
    fn_828B22F0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r8) == (0))) goto L_828BE0E8;
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = ((unsigned int)stack) + (88);
    r6 = (unsigned int)(*(const unsigned int *)((r7)));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_828BDB28(r3, r4, r5, r6, r7, r8);
L_828BE0E8:
    r3 = ((unsigned int)stack) + (104);
    fn_828B22F0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (0))) goto L_828BE130;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (r30))) goto L_828BE13C;
L_828BE114:
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82886720(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r31) != (r30))) goto L_828BE114;
    goto L_828BE13C;
L_828BE130:
    r4 = r29;
    r3 = r30;
    fn_82886720(r3, r4);
L_828BE13C:
    r3 = ((unsigned int)stack) + (88);
    fn_828B22F0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    fn_8265CA20(r3);
    return;
}
