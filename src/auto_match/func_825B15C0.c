#include "xdk/vectorintrinsics.h"

extern int fn_82815578();
extern void fn_8283FF08();
extern void fn_82849D18();
extern unsigned int lbl_821C81F4[];

void fn_825B15C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (300))));
    r31 = r3;
    r25 = r4;
    r23 = r5;
    r22 = r6;
    if (((r11) == (0))) goto L_825B16A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r10) == (0))) goto L_825B16A0;
    r24 = 0;
    if (((r11) == (0))) goto L_825B16A0;
    r11 = (unsigned int)&lbl_821C81F4;
    r30 = 0;
    r27 = 0;
    r26 = (unsigned int)&lbl_821C81F4;
L_825B1614:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r11 = r30 + r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_825B1688;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (76))));
    r11 = r30 + r11;
    r10 = r10 + r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r3) == (0))) goto L_825B1670;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((r11) == (0))) goto L_825B1670;
    fn_82849D18(r3);
L_825B1670:
    r5 = ((unsigned int)stack) + (80);
    r4 = r29;
    r3 = r28;
    fn_8283FF08(r3, r4, r5);
    r3 = r29;
    r3 = (unsigned int)fn_82815578(r3, r4, r5);
L_825B1688:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    r24 = r24 + (1);
    r27 = r27 + (16);
    r30 = r30 + (32);
    if (((r24) < (r11))) goto L_825B1614;
L_825B16A0:
    return;
}
