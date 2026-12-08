#include "xdk/vectorintrinsics.h"

extern int fn_82306238();
extern int fn_82531F18();
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_83276774[];

double fn_82306308(unsigned int r3, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)&lbl_83276774;
    v127 = v1;
    v126 = v2;
    r31 = r3;
    r11 = (unsigned int)&lbl_83276774;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_82306364;
    r11 = (r10 & 0xFFFFFFFFu);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82306368;
L_82306364:
    r3 = 0;
L_82306368:
    r11 = (unsigned int)(0 - (int)r3);
    r11 = (r11 & r31);
    if (((r11) != (0))) goto L_82306390;
    v2 = v126;
    v1 = v127;
    r3 = (unsigned int)fn_82306238(r3);
    v125 = v1;
    goto L_823063F8;
L_82306390:
    r11 = (unsigned int)&lbl_82191EA0;
    r31 = 0;
    r11 = (unsigned int)&lbl_82191EA0;
    f31 = (double)(*(const float *)(((char *)(r11) + (216))));
L_823063A0:
    v2 = v126;
    v1 = v127;
    r3 = (unsigned int)fn_82306238(r3);
    r11 = ((unsigned int)stack) + (96);
    v125 = v1;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    f2 = f31;
    r3 = ((unsigned int)stack) + (96);
    f1 = f31;
    *(__vector4 *)(r11) = v125;
    r3 = (unsigned int)fn_82531F18(r3, r4, r5, f1, f2);
    if (((r3) == (0))) goto L_823063EC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r11 + (-1);
    if (((r3) != (0))) goto L_823063F8;
L_823063EC:
    r31 = r31 + (1);
    if (((r31) < (20))) goto L_823063A0;
L_823063F8:
    v1 = v125;
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
