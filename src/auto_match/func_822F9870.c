#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822F9BD8();
extern int fn_822F9F88();
extern int fn_822FA048();
extern int fn_822FA108();
extern int fn_822FA1C8();
extern int fn_822FA288();
extern int fn_822FA348();
extern int fn_822FA420();
extern void fn_8265C9E0();
extern unsigned int lbl_831CCAC0[];

void fn_822F9870(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    f31 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    if (((r11) == (0))) goto L_822F9B68;
    if (((r11) <= (3))) goto L_822F9B68;
    if (((r11) <= (5))) goto L_822F98B8;
    if (((r11) <= (16))) goto L_822F9B68;
    if (((r11) != (17))) goto L_822F9B68;
L_822F98B8:
    r11 = (unsigned int)&lbl_831CCAC0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)&lbl_831CCAC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) != (0))) goto L_822F98E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (376))));
    if (((r11) == (1))) goto L_822F98E8;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_822F9BD8(r3);
L_822F98E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r3) == (r11))) goto L_822F9B50;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    if (((r3) < (1))) goto L_822F9AF8;
    if (((r3) == (1))) goto L_822F9AA8;
    if (((r3) == (3))) goto L_822F9A58;
    if (((r3) == (4))) goto L_822F9A08;
    if (((r3) == (5))) goto L_822F99B4;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r31 + (12);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (6))) goto L_822F9974;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822F9F88(r3, r4, r5);
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F996C;
    fn_822315A0(r3);
L_822F996C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_822F9B44;
L_822F9974:
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_822FA348(r3, r4, r5);
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F99AC;
    fn_822315A0(r3);
L_822F99AC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    goto L_822F9B44;
L_822F99B4:
    r3 = 44;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822F99EC;
    r7 = r31 + (12);
    r6 = r30;
    r5 = r29;
    r4 = r28;
    r3 = (unsigned int)fn_822FA420(r3, r4, r5);
    r10 = r3;
    goto L_822F99F0;
L_822F99EC:
    r10 = 0;
L_822F99F0:
    r9 = r10 + (12);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    r11 = r31 + (24);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    goto L_822F9B44;
L_822F9A08:
    r7 = r31 + (12);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_822FA288(r3, r4, r5);
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F9A50;
    fn_822315A0(r3);
L_822F9A50:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    goto L_822F9B44;
L_822F9A58:
    r7 = r31 + (12);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((unsigned int)stack) + (104);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_822FA1C8(r3, r4, r5);
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F9AA0;
    fn_822315A0(r3);
L_822F9AA0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    goto L_822F9B44;
L_822F9AA8:
    r7 = r31 + (12);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_822FA108(r3, r4, r5);
    r11 = 0;
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F9AF0;
    fn_822315A0(r3);
L_822F9AF0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    goto L_822F9B44;
L_822F9AF8:
    r7 = r31 + (12);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((unsigned int)stack) + (120);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_822FA048(r3, r4, r5);
    r11 = 0;
    r10 = r31 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_822F9B40;
    fn_822315A0(r3);
L_822F9B40:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
L_822F9B44:
    if (((r3) == (0))) goto L_822F9B50;
    fn_822315A0(r3);
L_822F9B50:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822F9B68:
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
