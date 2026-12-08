#include "xdk/vectorintrinsics.h"

extern void fn_82D8C948();
extern void fn_82D8CBC8();
extern unsigned int lbl_82131F88[];
extern double lbl_821954B0;
extern unsigned int lbl_821CE8D0[];
extern unsigned int lbl_831E485C[];

void fn_8240DF58(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r3 = r4;
    if (((r11) != (0))) goto L_8240DF90;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r5 = r10;
    r4 = r11;
    goto L_8240DFA0;
L_8240DF90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r5 = r11;
    r4 = r10;
L_8240DFA0:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (232))));
    if (((r9) == (4))) goto L_8240E0C8;
    if (((r9) == (5))) goto L_8240E0C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r9) == (0))) goto L_8240DFEC;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (604))));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned char *)(((char *)(r10) + (13))) = (unsigned char)(r11);
    goto L_8240E14C;
L_8240DFEC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r9) == (0))) goto L_8240E048;
    if (((r4) == (0))) goto L_8240E14C;
    r11 = (unsigned int)&lbl_831E485C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (unsigned int)&lbl_831E485C;
    r8 = ((unsigned int)stack) + (96);
    r7 = 16;
    r6 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r11), (int)(0));
    r5 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r9);
    v0 = __vspltw(v0, 0x0);
    *(__vector4 *)(r8) = v13;
    v13 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r6) = v0;
    fn_82D8CBC8(r3, r4, r5);
    goto L_8240E14C;
L_8240E048:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r9) == (0))) goto L_8240E14C;
    if (((r4) == (0))) goto L_8240E14C;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (140))));
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (140))));
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r11 = (r9 & r11);
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_8240E14C;
    r11 = (unsigned int)&lbl_821CE8D0;
    r11 = (unsigned int)&lbl_821CE8D0;
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    fn_82D8C948(r3, r4, r5, r6, r7);
    goto L_8240E14C;
L_8240E0C8:
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (604))));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned char *)(((char *)(r10) + (13))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_8240E12C;
    if (((r11) != (0))) goto L_8240E124;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)&lbl_82131F88;
    r10 = (unsigned int)&lbl_82131F88;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
L_8240E124:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    goto L_8240E138;
L_8240E12C:
    if (((r11) == (0))) goto L_8240E14C;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
L_8240E138:
    *(float *)((stack + (80))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = ((unsigned int)stack) + (80);
    r3 = r11 + (12);
L_8240E14C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
