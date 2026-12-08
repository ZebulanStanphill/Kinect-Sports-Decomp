#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_82684338();
extern void fn_82687270();
extern void fn_826D74A0();
extern void fn_826D8580();
extern int fn_826DEB00();
extern int fn_826E4D70();

void fn_826E5868(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r30 = 0;
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r28 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r9 = r29;
    r3 = (unsigned int)fn_82684338(r3, r4, r5);
    r27 = r3;
    if (((r27) == (0))) goto L_826E5978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    *(unsigned char *)((stack + (124))) = (unsigned char)(r30);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (68))));
    if (((r9) != (0))) goto L_826E590C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r11) != (0))) goto L_826E590C;
    r10 = r30;
L_826E590C:
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned char *)((stack + (124))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r28 = r3;
    if (((r28) == (0))) goto L_826E5978;
    r5 = 0;
    r4 = 28;
    r3 = r29;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826E5964;
    r5 = 1;
    r4 = r28;
    r3 = (unsigned int)fn_826E4D70(r3, r4, r5);
    r30 = r3;
L_826E5964:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_826E5974;
    fn_82687270(r3);
L_826E5974:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
L_826E5978:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r30) == (0))) goto L_826E59EC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r6 = 1;
    r5 = r30;
    r3 = (unsigned int)fn_826DEB00(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = r30;
    r5 = r29;
    fn_826D8580(r3, r4, r5);
    r4 = 770;
    goto L_826E59F0;
L_826E59EC:
    r4 = 4;
L_826E59F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    fn_826D74A0(r3, r4);
    if (((r28) == (0))) goto L_826E5A0C;
    r3 = r28;
    fn_8267C498(r3);
L_826E5A0C:
    if (((r27) == (0))) goto L_826E5A1C;
    r3 = r27;
    fn_8267C498(r3);
L_826E5A1C:
    return;
}
