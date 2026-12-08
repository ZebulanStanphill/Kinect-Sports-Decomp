#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern int fn_822CDCF8();
extern int fn_82372C00();
extern int fn_82374520();
extern int fn_8288B760();
extern float lbl_831D1B28;
extern float ltcg_pool_0_0f;

void fn_822B03F8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r29 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82372C00(r3);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r3 = (unsigned int)fn_82372C00(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (r9))) goto L_822B05A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r10 & 0xFFFFFFFFu);
    r4 = r30;
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = (unsigned int)(1 - (int)r30);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r31 = r3;
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (832))));
    r30 = r3;
    r28 = 0;
    if (((r11) == (0))) goto L_822B052C;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = (unsigned int)fn_82374520(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_822B051C;
    r10 = 48;
    r9 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r10 = (unsigned int)&lbl_831D1B28;
    *(__vector4 *)(r9) = v0;
    r9 = 32;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r8 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_831D1B28;
    f13 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(*(const float *)((stack + (104))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    f0 = (double)(*(const float *)(((char *)(r10) + (92))));
    *(__vector4 *)(r8) = v0;
    if (((f13) <= (f0))) goto L_822B0508;
    f0 = (double)(float)(f0 + f13);
    f13 = (double)(*(const float *)((stack + (120))));
    if (((f13) >= (f0))) goto L_822B051C;
    goto L_822B0518;
L_822B0508:
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)((stack + (120))));
    if (((f13) < (f0))) goto L_822B051C;
L_822B0518:
    r28 = 1;
L_822B051C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822B052C;
    fn_822315A0(r3);
L_822B052C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    if (((r3) == (0))) goto L_822B0544;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822B0548;
L_822B0544:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
L_822B0548:
    if (((r11) == (0))) goto L_822B0568;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r4 = 3;
    if (((r28) != (0))) goto L_822B0564;
    r4 = 1;
L_822B0564:
    fn_822AF138(r3, r4);
L_822B0568:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (360))));
    if (((r3) == (0))) goto L_822B0580;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822B0584;
L_822B0580:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_822B0584:
    if (((r11) == (0))) goto L_822B05A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r4 = 1;
    if (((r28) != (0))) goto L_822B05A0;
    r4 = 3;
L_822B05A0:
    fn_822AF138(r3, r4);
L_822B05A4:
    return;
}
