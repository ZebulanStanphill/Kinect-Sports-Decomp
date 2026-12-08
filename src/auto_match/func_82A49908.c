#include "xdk/vectorintrinsics.h"

extern int fn_82A45C40();
extern int fn_82A48EE8();
extern int fn_82A495D8();

void fn_82A49908(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r4, r5, r6, r7, r9, r10, r11, r29, r30, r31;

    r30 = 0;
    r31 = r3;
    r7 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r6 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r3 = r3 + (-140);
    r3 = (unsigned int)fn_82A495D8(r3, r4, r5, r6, r7);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82A499C0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    if (((r3) == (0))) goto L_82A49954;
    r3 = (unsigned int)fn_82A45C40(r3);
L_82A49954:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    if (((r4) == (0))) goto L_82A499A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16244))));
L_82A49968:
    r11 = r9;
    if (((r9) == (0))) goto L_82A49980;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82A49984;
L_82A49980:
    r3 = r30;
L_82A49984:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (252))));
    if (((r4) < (r11))) goto L_82A49968;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r11 = r10 + r11;
    if (((r4) >= (r11))) goto L_82A49968;
    r3 = (unsigned int)fn_82A48EE8(r3, r4, r5);
L_82A499A4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (312))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (332))) = (unsigned int)(r9);
    goto L_82A49A20;
L_82A499C0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82A499D0;
    r3 = (unsigned int)fn_82A45C40(r3);
L_82A499D0:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r4) == (0))) goto L_82A49A20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16244))));
L_82A499E4:
    r11 = r9;
    if (((r9) == (0))) goto L_82A499FC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82A49A00;
L_82A499FC:
    r3 = r30;
L_82A49A00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (252))));
    if (((r4) < (r11))) goto L_82A499E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r11 = r10 + r11;
    if (((r4) >= (r11))) goto L_82A499E4;
    r3 = (unsigned int)fn_82A48EE8(r3, r4, r5);
L_82A49A20:
    r3 = r29;
    return;
}
