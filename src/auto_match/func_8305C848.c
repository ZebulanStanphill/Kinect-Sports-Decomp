#include "xdk/vectorintrinsics.h"

extern int fn_8305C458();
extern int fn_83060EC8();
extern void fn_83060FF8();
extern unsigned int fn_83062E18();
extern int fn_83063800();
extern void fn_83066F98();
extern unsigned int fn_83066FC8();
extern void fn_83067080();
extern unsigned int fn_830670A8();
extern int memcpy();
extern unsigned int lbl_8217E690[];

void fn_8305C848(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r10, r11, r28, r29, r30, r31;
    double f0;
    unsigned int ctr;

    r31 = r3;
    r28 = r4;
    r30 = r5;
    r3 = (unsigned int)fn_8305C458();
    if (((r30) == (0))) goto L_8305C874;
    r3 = r30;
    goto L_8305C878;
L_8305C874:
    r3 = (unsigned int)fn_830670A8();
L_8305C878:
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r28) + (48))));
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    r30 = r28 + (52);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (36))));
    r3 = r30;
    *(unsigned char *)((r31)) = (unsigned char)(r11);
    r5 = r31 + (64);
    r4 = r31 + (52);
    r3 = (unsigned int)fn_83060EC8(r3, r4, r5);
    r5 = r31 + (88);
    r4 = r31 + (76);
    r3 = r30;
    fn_83060FF8(r3, r4, r5);
    r4 = r31 + (12);
    r3 = r28;
    r3 = (unsigned int)fn_83063800(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r30 = (unsigned int)((int)r11 * (48));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = ((unsigned int)stack) + (96);
    r5 = r30;
    fn_83067080(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r5 = -1;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)((int)r11 * (48));
    r3 = (unsigned int)fn_83066FC8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    r11 = (unsigned int)&lbl_8217E690;
    r10 = 0;
    r11 = (unsigned int)&lbl_8217E690;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r30 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = r28;
    r29 = 0;
    r3 = (unsigned int)fn_83062E18(r3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8305C974;
    r30 = r30 + (-8);
L_8305C93C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r11);
    r30 = (unsigned int)(((char *)(r30) + (48)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r29);
    r29 = r29 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8305C93C;
L_8305C974:
    r3 = r28;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_83062E18(r3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8305CA44;
    r30 = r30 + (32);
L_8305C994:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((r11) == (0))) goto L_8305C9B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)((int)r10 * (48));
    r11 = r10 + r11;
    goto L_8305C9B8;
L_8305C9B4:
    r11 = 0;
L_8305C9B8:
    *(unsigned int *)(((char *)(r30) + (-4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r11) == (0))) goto L_8305C9DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r10;
    goto L_8305C9E0;
L_8305C9DC:
    r11 = 0;
L_8305C9E0:
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    if (((r11) == (0))) goto L_8305CA04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r10;
    goto L_8305CA08;
L_8305CA04:
    r11 = 0;
L_8305CA08:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r4 = r3 + (16);
    r3 = r30 + (-32);
    r5 = 28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r30 = r30 + (48);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8305C994;
L_8305CA44:
    r3 = r28;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_83062E18(r3);
    r11 = r3;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8305CA94;
    r31 = r31 + (-8);
L_8305CA68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(((char *)(r31) + (48)));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_8305CA68;
L_8305CA94:
    r3 = ((unsigned int)stack) + (96);
    fn_83066F98();
    return;
}
