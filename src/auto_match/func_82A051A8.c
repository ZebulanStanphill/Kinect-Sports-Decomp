#include "xdk/vectorintrinsics.h"

extern int fn_82A04FD0();
extern float lbl_8200D8BC;
extern float lbl_8207F398;

double fn_82A051A8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    f30 = (double)(*(const float *)(((char *)(r3) + (16584))));
    r31 = r3;
    if (((f30) == (f31))) goto L_82A05558;
    r11 = (unsigned int)&lbl_8200D8BC;
    r10 = 0;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f1 = (double)(*(const float *)((&lbl_8200D8BC)));
    r3 = (unsigned int)fn_82A04FD0(r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r9) == (0))) goto L_82A052DC;
    if (((r3) == (0))) goto L_82A0526C;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(*(const float *)(((char *)(r31) + (40))));
    f0 = (double)(float)(f0 - f13);
    if (((f0) <= (f31))) goto L_82A0522C;
    f0 = f31;
    goto L_82A05240;
L_82A0522C:
    f13 = (double)(float)(f30 * f12);
    f11 = (-f13);
    if (((f0) >= (f11))) goto L_82A05240;
    f0 = (-f13);
L_82A05240:
    f13 = (double)(*(const float *)(((char *)(r31) + (16704))));
    if (((f13) == (f31))) goto L_82A05268;
    f12 = (double)(float)(f0 * f12);
    f11 = (double)(float)(f13 * f0);
    f10 = (double)(float)(f12 + f11);
    *(float *)(((char *)(r31) + (16704))) = (float)(f10);
    goto L_82A0526C;
L_82A05268:
    *(float *)(((char *)(r31) + (16704))) = (float)(f0);
L_82A0526C:
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (112);
    v12 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v12;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) != (f31))) goto L_82A052A0;
    f0 = (double)(*(const float *)((stack + (116))));
    if (((f0) != (f31))) goto L_82A052A0;
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f0) == (f31))) goto L_82A0533C;
L_82A052A0:
    r10 = 16704;
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    r8 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16628))));
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (112);
    v63 = __lvlx((const void *)(r31), (int)(16704));
    v0 = *(const __vector4 *)(r8);
    v13 = __vspltw(v63, 0x0);
    v0 = __vmaddfp(v0, v13, v12);
    *(__vector4 *)(r7) = v0;
    *(float *)((stack + (124))) = (float)(f0);
    v62 = *(const __vector4 *)(r6);
    *(__vector4 *)(r11) = v62;
    goto L_82A05338;
L_82A052DC:
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (112);
    v63 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v63;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) != (f31))) goto L_82A05310;
    f0 = (double)(*(const float *)((stack + (116))));
    if (((f0) != (f31))) goto L_82A05310;
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f0) == (f31))) goto L_82A0533C;
L_82A05310:
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r31) + (16704))));
    r8 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16628))));
    *(__vector4 *)(r10) = v63;
    f13 = (double)(*(const float *)((stack + (120))));
    f12 = (double)(float)(f13 - f0);
    *(float *)((stack + (120))) = (float)(f12);
    v61 = *(const __vector4 *)(r8);
    *(__vector4 *)(r11) = v61;
L_82A05338:
    *(unsigned int *)(((char *)(r31) + (16628))) = (unsigned int)(r9);
L_82A0533C:
    r7 = 4;
    r11 = (unsigned int)&lbl_8207F398;
    r8 = -32;
    r11 = (unsigned int)&lbl_8207F398;
    r10 = r31 + (32);
    r9 = r11 + (4);
    ctr = r7;
    r11 = r31 + (16628);
    r5 = -16;
    r6 = 16;
    r7 = 32;
L_82A05368:
    r4 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r8)));
    *(__vector4 *)(r4) = v63;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f31))) goto L_82A05398;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) != (f31))) goto L_82A05398;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) == (f31))) goto L_82A053C8;
L_82A05398:
    r4 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r9) + (-4))));
    r3 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f0 * f30);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    *(__vector4 *)(r4) = v63;
    f12 = (double)(*(const float *)((stack + (120))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f11);
    v60 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v60;
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r31);
L_82A053C8:
    r4 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r5)));
    *(__vector4 *)(r4) = v63;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f31))) goto L_82A053F8;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) != (f31))) goto L_82A053F8;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) == (f31))) goto L_82A05428;
L_82A053F8:
    r4 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)((r9)));
    r3 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f0 * f30);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    *(__vector4 *)(r4) = v63;
    f12 = (double)(*(const float *)((stack + (120))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f11);
    v59 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r10) + (int)(r5))) = v59;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
L_82A05428:
    r4 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(r10);
    *(__vector4 *)(r4) = v63;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f31))) goto L_82A05458;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) != (f31))) goto L_82A05458;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) == (f31))) goto L_82A05488;
L_82A05458:
    r4 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r3 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f0 * f30);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(__vector4 *)(r4) = v63;
    f12 = (double)(*(const float *)((stack + (120))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f11);
    v58 = *(const __vector4 *)(r3);
    *(__vector4 *)(r10) = v58;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
L_82A05488:
    r4 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    *(__vector4 *)(r4) = v63;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f31))) goto L_82A054B8;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) != (f31))) goto L_82A054B8;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) == (f31))) goto L_82A054E8;
L_82A054B8:
    r4 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    r3 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f0 * f30);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(__vector4 *)(r4) = v63;
    f12 = (double)(*(const float *)((stack + (120))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f11);
    v57 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v57;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r31);
L_82A054E8:
    r4 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    *(__vector4 *)(r4) = v63;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f31))) goto L_82A05518;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) != (f31))) goto L_82A05518;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) == (f31))) goto L_82A05548;
L_82A05518:
    r4 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r3 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f0 * f30);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(__vector4 *)(r4) = v63;
    f12 = (double)(*(const float *)((stack + (120))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f11);
    v56 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v56;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
L_82A05548:
    r10 = r10 + (80);
    r9 = r9 + (20);
    r11 = r11 + (20);
    if (--ctr != 0) goto L_82A05368;
L_82A05558:
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
