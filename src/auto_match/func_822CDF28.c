#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_822CF820(unsigned int, __vector4, double, unsigned int, unsigned int, double);
extern int fn_8288B760();
extern float lbl_82192800;

void fn_822CDF28(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v72, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    v127 = v1;
    f31 = f1;
    if (((r3) == (0))) goto L_822CDF6C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822CDF70;
L_822CDF6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_822CDF70:
    if (((r11) != (0))) goto L_822CDF80;
    r3 = 0;
    goto L_822CE198;
L_822CDF80:
    r5 = 4;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = (unsigned int)&lbl_82192800;
    r10 = -1344;
    v0 = v72;
    r31 = (unsigned int)&lbl_82192800;
    r11 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r31), (int)(-1344));
    v12 = *(const __vector4 *)(r11);
    v13 = __vspltw(v13, 0x0);
    f0 = (double)(*(const float *)(((char *)(r31) + (1836))));
    f0 = (double)(float)(f31 + f0);
    v0 = __vmaddfp(v0, v13, v12);
    f0 = (double)(float)(f0 * f0);
    v0 = __vsubfp(v127, v0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_822CDFE4;
    r3 = 4;
    goto L_822CE198;
L_822CDFE4:
    v1 = v127;
    r6 = 3;
    r5 = 1;
    f2 = (double)(*(const float *)(((char *)(r31) + (1844))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) == (0))) goto L_822CE010;
    r3 = 16;
    goto L_822CE198;
L_822CE010:
    v1 = v127;
    r6 = 11;
    r5 = 9;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) == (0))) goto L_822CE03C;
L_822CE034:
    r3 = 8;
    goto L_822CE198;
L_822CE03C:
    v1 = v127;
    r6 = 10;
    r5 = 8;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE034;
    v1 = v127;
    r6 = 13;
    r5 = 11;
    f2 = (double)(*(const float *)((r31)));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE034;
    v1 = v127;
    r6 = 12;
    r5 = 10;
    f2 = (double)(*(const float *)((r31)));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE034;
    v1 = v127;
    r6 = 15;
    r5 = 17;
    f2 = (double)(*(const float *)(((char *)(r31) + (1856))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) == (0))) goto L_822CE0D4;
L_822CE0CC:
    r3 = 32;
    goto L_822CE198;
L_822CE0D4:
    v1 = v127;
    r6 = 14;
    r5 = 16;
    f2 = (double)(*(const float *)(((char *)(r31) + (1856))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE0CC;
    v1 = v127;
    r6 = 17;
    r5 = 19;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE0CC;
    v1 = v127;
    r6 = 16;
    r5 = 18;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) != (0))) goto L_822CE0CC;
    v1 = v127;
    r6 = 19;
    r5 = 21;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    if (((r3) == (0))) goto L_822CE16C;
    r3 = 64;
    goto L_822CE198;
L_822CE16C:
    v1 = v127;
    r6 = 18;
    r5 = 20;
    f2 = (double)(*(const float *)(((char *)(r31) + (432))));
    r3 = r30;
    f1 = f31;
    r3 = (unsigned int)fn_822CF820(r3, v1, f1, r4, r5, f2);
    r11 = (unsigned int)(0 - (int)r3);
    r10 = 64;
    r3 = (r11 & r10);
L_822CE198:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
