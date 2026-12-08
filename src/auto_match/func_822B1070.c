#include "xdk/vectorintrinsics.h"

extern int fn_82368C30();
extern int fn_8236A928();
extern void fn_8236BA88();
extern float lbl_82193AD8;

void fn_822B1070(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11;
    double f0, f13;

    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    r10 = (r10 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2464))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r4) == (0))) goto L_822B10B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r11 = r6 - r11;
    r11 = ((r11 >> 5) & 0x00000001u);
L_822B10B8:
    r11 = (r11 & 0xFFu);
    r3 = r8;
    if (((r11) == (0))) goto L_822B10CC;
    r5 = 2;
    goto L_822B1120;
L_822B10CC:
    r3 = (unsigned int)fn_82368C30(r3);
    r4 = r3;
    if (((r4) == (0))) goto L_822B1128;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    if (((r11) != (r6))) goto L_822B1128;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1052))));
    if (((int)(r11) <= (int)(0))) goto L_822B1128;
    if (((int)(r11) <= (int)(2))) goto L_822B1100;
    if (((r11) != (10))) goto L_822B1128;
L_822B1100:
    r11 = (unsigned int)&lbl_82193AD8;
    f13 = (double)(*(const float *)(((char *)(r8) + (1064))));
    r11 = (unsigned int)&lbl_82193AD8;
    f0 = (double)(*(const float *)(((char *)(r11) + (40))));
    if (((f13) >= (f0))) goto L_822B1128;
    r5 = 4;
    r3 = r8;
L_822B1120:
    r3 = (unsigned int)fn_8236A928(r3, r4, r5);
    goto L_822B1130;
L_822B1128:
    r3 = r7;
    fn_8236BA88(r3);
L_822B1130:
    return;
}
