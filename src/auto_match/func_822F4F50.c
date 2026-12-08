#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_822F5258();
extern int fn_824CCFC8();
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCDA8;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_822F4F50(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r29 = r3;
    r28 = r5;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r31) == (0))) goto L_822F4FD0;
    r3 = (unsigned int)fn_822F5258();
    if (((r3) == (0))) goto L_822F4F9C;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
L_822F4F90:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
L_822F4F9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) == (0))) goto L_822F5020;
    r3 = r31;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F5020;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822F4F90;
L_822F4FD0:
    r10 = (unsigned int)&lbl_831CCDA8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (708))));
    r31 = (unsigned int)&lbl_831CCDA8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (704))));
    f12 = (double)(*(const float *)((r9)));
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    f13 = (double)(*(const float *)(((char *)(r31) + (24))));
    f13 = (double)(float)(f13 - f0);
    f31 = (double)(float)(f13 * f12 + f0);
    if (((r27) == (0))) goto L_822F5020;
    r3 = r27;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F5020;
    if (((r30) != (0))) goto L_822F502C;
    r3 = r27;
    fn_822315A0(r3);
L_822F5020:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    goto L_822F4F90;
L_822F502C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (0))) goto L_822F5040;
    f12 = (double)(*(const float *)(((char *)(r31) + (28))));
    goto L_822F5084;
L_822F5040:
    if (((r11) != (2))) goto L_822F5050;
    f12 = (double)(*(const float *)(((char *)(r31) + (32))));
    goto L_822F5084;
L_822F5050:
    if (((r11) != (1))) goto L_822F5060;
    f12 = (double)(*(const float *)(((char *)(r31) + (36))));
    goto L_822F5084;
L_822F5060:
    if (((r11) != (4))) goto L_822F5070;
    f12 = (double)(*(const float *)(((char *)(r31) + (44))));
    goto L_822F5084;
L_822F5070:
    if (((r11) != (5))) goto L_822F5080;
    f12 = (double)(*(const float *)(((char *)(r31) + (48))));
    goto L_822F5084;
L_822F5080:
    f12 = (double)(*(const float *)(((char *)(r31) + (40))));
L_822F5084:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = f11;
    if (((r11) == (2))) goto L_822F50CC;
    if (((r11) == (1))) goto L_822F50CC;
    if (((r11) == (4))) goto L_822F50CC;
    if (((r11) == (0))) goto L_822F50C4;
    if (((r11) == (3))) goto L_822F50C4;
    if (((r11) != (5))) goto L_822F50D0;
L_822F50C4:
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    goto L_822F50D0;
L_822F50CC:
    f13 = (double)(*(const float *)(((char *)(r31) + (52))));
L_822F50D0:
    f0 = (double)(float)(f13 * f12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (392))));
    f13 = (double)(float)(f0 * f31);
    if (((r11) == (0))) goto L_822F50F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (420))));
    r9 = 1;
    if (((r11) == (0))) goto L_822F50F8;
L_822F50F4:
    r9 = 0;
L_822F50F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (368))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2116))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2108))));
    r7 = r11 + (75);
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    if (((r8) > (r7))) goto L_822F5124;
    r11 = r11 + (80);
    goto L_822F5128;
L_822F5124:
    r11 = r11 + (85);
L_822F5128:
    r11 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    if (((r9) != (0))) goto L_822F513C;
    f0 = f11;
L_822F513C:
    r10 = (unsigned int)&lbl_83265A28;
    f12 = (double)(float)(f13 - f0);
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (f12 >= 0.0) ? f13 : f0;
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    f0 = ((double)(float)(f0));
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 - f13);
    if (((f12) >= (f0))) goto L_822F51A4;
    f31 = f13;
L_822F5194:
    r3 = r27;
    fn_822315A0(r3);
    f1 = f31;
    goto L_822F4F90;
L_822F51A4:
    f31 = f0;
    goto L_822F5194;
}
