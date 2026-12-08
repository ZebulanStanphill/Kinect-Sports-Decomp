#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82250A18();
extern void fn_822CD140();
extern void fn_8236D0D0();
extern void fn_824180B0();
extern void fn_8241CE30();
extern void fn_82421510(unsigned int, double, __vector4, __vector4);
extern float fn_82539560();
extern unsigned int lbl_832975B0[];

void fn_82421000(unsigned int r3, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v65, v126, v127;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = ((unsigned int)stack) + (224);
    v127 = v1;
    r11 = 0;
    r31 = r3;
    f31 = f1;
    v126 = v2;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    *(__vector4 *)(r9) = v127;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    f5 = (double)(*(const float *)(((char *)(r10) + (2120))));
    f4 = (double)(*(const float *)(((char *)(r10) + (2116))));
    f3 = (double)(*(const float *)(((char *)(r10) + (2112))));
    f2 = (double)(*(const float *)(((char *)(r10) + (2108))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f30 = f1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230110(r3);
    *(float *)((stack + (124))) = (float)(f30);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    fn_8236D0D0(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (224);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r11 + (5280);
    fn_824180B0(r3, r4, r5, r6);
    v1 = v127;
    v2 = __vxor(v126, v65);
    r3 = r31;
    f1 = f31;
    fn_82421510(r3, f1, v1, v2);
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_824210E4;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_824210E4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82421104;
    r5 = 6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = r31;
    f1 = f31;
    fn_8241CE30(r3, r4, r5, f1);
L_82421104:
    r3 = ((unsigned int)stack) + (80);
    fn_822CD140(r3);
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
