#include "xdk/vectorintrinsics.h"

extern int fn_829F0FF0();
extern int fn_829F1358();
extern int fn_829F1508();
extern void fn_829F4C80();

double fn_829F1578(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v60, v61, v62, v63;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r25 = r3;
    r26 = r4;
    if (((r3) != (0))) goto L_829F15A8;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_829F194C;
L_829F15A8:
    r10 = 2;
    r11 = r25 + (-16);
    ctr = r10;
L_829F15B4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    r10 = 0;
    r9 = r9 - r26;
    r8 = r10 ^ 0x80000000u;
    r10 = r9 - r10;
    r10 = (r10 & r9);
    *(unsigned int *)(((char *)(r11) + (160))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (160)));
    if (--ctr != 0) goto L_829F15B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (1048))));
    if (((r11) != (0))) goto L_829F1938;
    r28 = 136;
    r29 = r25 + (136);
L_829F1600:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-52))));
    if (((r31) == (0))) goto L_829F178C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-44))));
    if (((r11) != (0))) goto L_829F178C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) != (0))) goto L_829F178C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r11) == (0))) goto L_829F178C;
    r11 = r28 + (-8);
    f0 = (double)(*(const float *)(((char *)(r29) + (-4))));
    r10 = r11 + r31;
    f13 = (double)(*(const float *)(((char *)(r10) + (-8))));
    if (((f13) >= (f0))) goto L_829F169C;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r11) != (0))) goto L_829F1674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    f1 = f31;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (88))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (96))));
    goto L_829F16B8;
L_829F1674:
    if (((r11) != (1))) goto L_829F169C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    f1 = f31;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (112))));
    goto L_829F16B8;
L_829F169C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-12))));
    f1 = f30;
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (120))));
    f13 = (double)(*(const double *)((stack + (128))));
L_829F16B8:
    r30 = r28 + r31;
    r3 = r30;
    f13 = ((double)(float)(f13));
    f0 = ((double)(float)(f0));
    f2 = (double)(float)(f0 / f13);
    fn_829F4C80(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-20))));
    f0 = (double)(*(const float *)((r29)));
    r11 = r11 + (30);
    r11 = (r11 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r31))));
    if (((f13) >= (f0))) goto L_829F178C;
    f0 = (double)(*(const float *)((r30)));
    if (((f0) < (f31))) goto L_829F178C;
    r11 = -72;
    v63 = __vspltisw(0x1);
    v62 = __vspltisw(0x0);
    r10 = 16;
    r9 = ((unsigned int)stack) + (144);
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    r8 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v63, 0x1);
    r7 = 32;
    v63 = *(const __vector4 *)(((const char *)(r29) + (-72)));
    r6 = 2;
    v61 = __vmsum3fp(v63, v63);
    v60 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r5 = r29 + (-136);
    r4 = r25;
    r3 = r31;
    v0 = __vrsqrtefp(v61);
    v11 = v61;
    v13 = __vmulfp(v61, v10);
    v9 = __vcmpeqfp(v61, v62);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v63, v0);
    v13 = __vsel(v0, v11, v9);
    v63 = __vmsum3fp(v13, v60);
    *(__vector4 *)(r9) = v63;
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (80))) = (float)(f0);
    v63 = __lvlx((const void *)(r8), (int)(0));
    v63 = __vspltw(v63, 0x0);
    v63 = __vmulfp(v13, v63);
    *(__vector4 *)(((const char *)(r31) + (32))) = v63;
    r3 = (unsigned int)fn_829F1358(r3, r4, r5, r6);
L_829F178C:
    r28 = r28 + (4);
    r29 = r29 + (160);
    if (((r28) < (144))) goto L_829F1600;
    r29 = 136;
    r28 = r25 + (92);
L_829F17A4:
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r31) == (0))) goto L_829F18A8;
    r27 = r28 + (-92);
    r5 = r26;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_829F0FF0(r3, r4, r5);
    r11 = r29 + (-8);
    f13 = (double)(*(const float *)(((char *)(r28) + (40))));
    r10 = r11 + r31;
    f0 = (double)(*(const float *)(((char *)(r10) + (-8))));
    if (((f0) > (f13))) goto L_829F1818;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r11) == (4))) goto L_829F1818;
    r30 = r29 + r31;
    r3 = r30;
    if (((r11) != (3))) goto L_829F1858;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    f1 = f31;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (128))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (120))));
    goto L_829F1870;
L_829F1818:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r30 = r29 + r31;
    f1 = f31;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (104))));
    r11 = r10;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (112))));
    r3 = r30;
    f0 = ((double)(float)(f0));
    f13 = ((double)(float)(f13));
    f2 = (double)(float)(f13 / f0);
    goto L_829F1884;
L_829F1858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    f1 = f30;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (96))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (88))));
L_829F1870:
    f13 = ((double)(float)(f13));
    f0 = ((double)(float)(f0));
    f2 = (double)(float)(f0 / f13);
L_829F1884:
    fn_829F4C80(r3, f1, f2);
    f0 = (double)(*(const float *)((r30)));
    if (((f0) < (f31))) goto L_829F18A8;
    r6 = 1;
    r5 = r27;
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_829F1358(r3, r4, r5, r6);
L_829F18A8:
    r29 = r29 + (4);
    r28 = r28 + (160);
    if (((r29) < (144))) goto L_829F17A4;
    r10 = 2;
    r8 = 136;
    r11 = r25 + (116);
    r7 = -20;
    ctr = r10;
L_829F18CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-24))));
    if (((r10) != (0))) goto L_829F18E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-32))));
    if (((r10) == (0))) goto L_829F1914;
L_829F18E4:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r9 + (32);
    r9 = r9 + (5);
    r6 = (r6 << 2);
    r9 = (r9 << 4);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    v63 = *(const __vector4 *)(((const char *)(r9) + (int)(r10)));
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v63;
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    *(float *)(((char *)(r11) + (-4))) = (float)(f0);
    goto L_829F1928;
L_829F1914:
    v63 = __vspltisw(0x0);
    r10 = 4;
    *(float *)(((char *)(r11) + (-4))) = (float)(f30);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v63;
L_829F1928:
    r8 = r8 + (4);
    r11 = r11 + (160);
    if (--ctr != 0) goto L_829F18CC;
    goto L_829F1948;
L_829F1938:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (92))));
    r3 = (unsigned int)fn_829F1508(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (252))));
    r3 = (unsigned int)fn_829F1508(r3);
L_829F1948:
    r3 = 0;
L_829F194C:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
