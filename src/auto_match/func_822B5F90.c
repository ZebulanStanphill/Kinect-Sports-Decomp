#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822B6490();
extern void fn_822B7480();
extern int fn_822B8960();
extern void fn_822B97F8();
extern void fn_822CBDA0();
extern void fn_82507EA8();
extern int fn_82528948();
extern int fn_8252CC80();
extern int fn_825331A8();
extern void fn_8265CA20();
extern void fn_82672660();
extern void fn_827EF828();
extern void fn_827EFFE8();
extern int fn_8288B760();

void fn_822B5F90(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r8, r9, r10, r11, r29, r30, r31;
    double f31;
    unsigned int ctr;

    *(double *)((stack + (-40))) = (double)(f31);
    r29 = r3;
    f31 = f1;
    r3 = (unsigned int)fn_822B6490();
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r29;
    fn_822B7480(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (284))));
    r3 = (unsigned int)fn_822B8960(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    if (((r11) == (0))) goto L_822B600C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    goto L_822B5FF4;
L_822B5FE8:
    r3 = r31;
    r3 = (unsigned int)fn_82528948(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
L_822B5FF4:
    r31 = r11 + (-64);
    if (((r11) != (0))) goto L_822B6004;
    r31 = 0;
L_822B6004:
    if (((r31) != (0))) goto L_822B5FE8;
L_822B600C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (120))));
    if (((r3) == (0))) goto L_822B6088;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    if (((r4) == (0))) goto L_822B6028;
    fn_822CBDA0(r3, r4);
L_822B6028:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r11) == (0))) goto L_822B6088;
    if (((r31) == (0))) goto L_822B6080;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    fn_82672660(r3, r4);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82672660(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r3) == (0))) goto L_822B6068;
    fn_822315A0(r3);
L_822B6068:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_822B6078;
    fn_822315A0(r3);
L_822B6078:
    r3 = r31;
    fn_8265CA20(r3);
L_822B6080:
    r11 = 0;
    *(unsigned int *)(((char *)(r29) + (120))) = (unsigned int)(r11);
L_822B6088:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (124))));
    if (((r31) == (0))) goto L_822B60B8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) == (0))) goto L_822B60B0;
    f1 = f31;
    fn_827EF828(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    fn_827EFFE8(r3);
L_822B60B0:
    r3 = r31;
    fn_822B97F8(r3);
L_822B60B8:
    r31 = 0;
    r30 = r29 + (292);
L_822B60C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) != (0))) goto L_822B60E4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = r11 + (-1);
    r3 = (unsigned int)fn_8252CC80(r3, r4, r5);
L_822B60E4:
    r31 = r31 + (1);
    r30 = r30 + (4);
    if (((int)(r31) < (int)(2))) goto L_822B60C0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (368))));
    if (((r3) == (0))) goto L_822B6108;
    f1 = f31;
    fn_82507EA8(r3, f1);
L_822B6108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (280))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (148))));
    r9 = r9 + (32);
    r9 = (r9 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r8) == (0))) goto L_822B6148;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r10) == (0))) goto L_822B6148;
    r4 = r11 + (240);
    r3 = (unsigned int)fn_825331A8(r3, r4, r5);
L_822B6148:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (360))));
    if (((r3) == (0))) goto L_822B6160;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822B6164;
L_822B6160:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (364))));
L_822B6164:
    if (((r11) == (0))) goto L_822B6188;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (360))));
    if (((r3) == (0))) goto L_822B6188;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822B6188:
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
