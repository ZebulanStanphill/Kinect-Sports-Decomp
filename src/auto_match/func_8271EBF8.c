#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern void fn_82681898();
extern void fn_826A7398();
extern int fn_82711FA8();
extern double lbl_8200E890;

double fn_8271EBF8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r11, r30, r31;
    double f0, f1;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_8200E890;
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f1 = (double)(*(const double *)((&lbl_8200E890)));
    fn_82681898(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    if (((r3) == (0))) goto L_8271EC98;
    fn_826A7398(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82711FA8(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_8271EC98;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (4))) goto L_8271EC90;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (348))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f1 = (double)(__int64)(f0);
    fn_82681898(r3, f1);
L_8271EC90:
    r3 = r31;
    fn_8267C498(r3);
L_8271EC98:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
