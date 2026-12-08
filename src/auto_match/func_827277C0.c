#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267C488();
extern int fn_826824B0();
extern int fn_826957D0();
extern int fn_826959C8();
extern void fn_82696BC8();
extern int fn_826972E0();
extern int fn_826FDED0();
extern void fn_826FDF58();
extern int fn_82735960();
extern int fn_82735D68();
extern int fn_827363A0();
extern void fn_8278B290();
extern int fn_827936D0();
extern double lbl_82005710;
extern unsigned int lbl_82010C6C[];

void fn_827277C0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    if (((r11) == (0))) goto L_82727A1C;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (4))) goto L_82727A1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = 0;
    r26 = r11 + (-104);
    if (((r11) != (0))) goto L_82727814;
    r26 = r31;
L_82727814:
    r11 = (unsigned int)&lbl_82005710;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r27 = r31;
    r29 = -1;
    f31 = (double)(*(const double *)((&lbl_82005710)));
    if (((int)(r10) < (int)(1))) goto L_82727870;
    r4 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r28;
    r3 = (unsigned int)fn_826972E0(r3, r4);
    if (((f1) >= (f31))) goto L_82727858;
    f0 = f31;
    goto L_82727864;
L_82727858:
    f0 = f1;
    if (((f1) < (f31))) goto L_82727870;
L_82727864:
    *(double *)((stack + (80))) = (double)(f0);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82727870:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) < (int)(2))) goto L_827278C0;
    r4 = 1;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r28;
    r3 = (unsigned int)fn_826972E0(r3, r4);
    if (((f1) >= (f31))) goto L_827278A4;
    f0 = f31;
    goto L_827278B0;
L_827278A4:
    f0 = f1;
    if (((f1) < (f31))) goto L_82727910;
L_827278B0:
    *(double *)((stack + (80))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_82727910;
L_827278C0:
    if (((int)(r11) < (int)(1))) goto L_82727910;
    r4 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r28;
    r3 = (unsigned int)fn_826972E0(r3, r4);
    f0 = (f1 + f0);
    if (((f0) >= (f31))) goto L_827278FC;
    f0 = f31;
    goto L_82727904;
L_827278FC:
    if (((f0) < (f31))) goto L_82727910;
L_82727904:
    *(double *)((stack + (80))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82727910:
    if (((r27) > (r29))) goto L_82727A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_826FDED0(r3, r4);
    r11 = (unsigned int)&lbl_82010C6C;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    r10 = 1;
    *(unsigned short *)((stack + (108))) = (unsigned short)(r31);
    r28 = (unsigned int)&lbl_82010C6C;
    *(unsigned short *)((stack + (110))) = (unsigned short)(r31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r7 = r29;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    r6 = r27;
    *(unsigned short *)((stack + (112))) = (unsigned short)(r31);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned short *)((stack + (114))) = (unsigned short)(r31);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned short *)((stack + (116))) = (unsigned short)(r31);
    *(unsigned short *)((stack + (118))) = (unsigned short)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (160))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_827936D0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r5 = 0;
    r4 = 116;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827279A4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = (unsigned int)fn_82735960(r3, r4, r5);
    r31 = r3;
L_827279A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r5 = ((unsigned int)stack) + (128);
    r3 = r31;
    r4 = r11 + (120);
    r3 = (unsigned int)fn_82735D68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r4 = r11 + (120);
    r3 = (unsigned int)fn_827363A0(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    fn_82696BC8(r3, r4);
    if (((r31) == (0))) goto L_827279E8;
    r3 = r31;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827279E8:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (96);
    fn_8278B290(r3);
    r3 = ((unsigned int)stack) + (96);
    fn_8267C488(r3);
    r3 = ((unsigned int)stack) + (128);
    fn_826FDF58(r3);
    goto L_82727A30;
L_82727A08:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r30;
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
    *(unsigned char *)((r30)) = (unsigned char)(r31);
    goto L_82727A30;
L_82727A1C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31;
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
    r11 = 0;
    *(unsigned char *)((r31)) = (unsigned char)(r11);
L_82727A30:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
