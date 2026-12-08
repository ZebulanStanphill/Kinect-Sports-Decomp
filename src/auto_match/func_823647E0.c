#include "xdk/vectorintrinsics.h"

extern int fn_82359928();
extern void fn_824556F0();
extern void fn_82455D40();
extern void fn_824569A8();
extern int fn_8249ABC0();
extern void fn_8249D980();
extern int fn_82508078();
extern int fn_8254EDB0();
extern int fn_8288B760();
extern unsigned int lbl_821BA6C0[];
extern unsigned int lbl_821CA45C[];

double fn_823647E0(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r9, r10, r11, r29, r30, r31;
    double f0, f1, f2, f12, f13;
    unsigned int ctr;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1004))));
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1004))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r30;
    fn_82455D40(r3, r4);
    r11 = (unsigned int)&lbl_821BA6C0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1012))));
    r11 = (unsigned int)&lbl_821BA6C0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
    r3 = r31 + (1968);
    fn_824569A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r29 = 1;
    if (((r11) == (1))) goto L_82364878;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    if (((r4) == (-1))) goto L_82364874;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    fn_8249D980(r3, r4);
    r11 = -1;
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r11);
L_82364874:
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r29);
L_82364878:
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82359928(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) == (0))) goto L_823648CC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (360))));
    if (((r3) == (0))) goto L_823648A8;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_823648AC;
L_823648A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_823648AC:
    if (((r11) == (0))) goto L_823648CC;
    r31 = r31 + (1116);
    r4 = r31 + (12);
    r3 = r31;
    fn_824556F0(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    goto L_823648E0;
L_823648CC:
    r31 = r31 + (1116);
    r4 = r31 + (16);
    r3 = r31;
    fn_824556F0(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
L_823648E0:
    f2 = (double)(*(const float *)(((char *)(r31) + (100))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    f1 = (double)(*(const float *)(((char *)(r31) + (96))));
    r3 = (unsigned int)fn_8254EDB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    f12 = (double)(*(const float *)(((char *)(r31) + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    f13 = (double)(*(const float *)(((char *)(r31) + (92))));
    f0 = (double)(*(const float *)(((char *)(r31) + (108))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) == (0))) goto L_82364934;
    r9 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r11) + (460))) = (unsigned int)(r10);
    *(float *)(((char *)(r11) + (476))) = (float)(f0);
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)(((char *)(r11) + (480))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (468))) = (unsigned int)(r29);
    *(float *)(((char *)(r11) + (472))) = (float)(f13);
    *(float *)(((char *)(r11) + (464))) = (float)(f12);
L_82364934:
    return f1;
}
