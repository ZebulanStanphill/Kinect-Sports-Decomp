#include "xdk/vectorintrinsics.h"

extern void fn_8240DE60();
extern int fn_82603CC0();
extern int fn_82603ED8();
extern int fn_826044A0();
extern float fn_82D93128();
extern float lbl_821916FC;
extern unsigned int lbl_821CA45C[];

double fn_82603AA0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13, v77;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r29 = r4;
    if (((r11) != (0))) goto L_82603B70;
    r11 = 432;
    v0 = v77;
    r10 = 96;
    v13 = v77;
    r9 = 448;
    v12 = v77;
    r8 = 224;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (288))));
    r6 = 80;
    v11 = *(const __vector4 *)(((const char *)(r30) + (432)));
    r5 = 208;
    *(__vector4 *)(((const char *)(r3) + (96))) = v11;
    r11 = 64;
    r10 = 192;
    v11 = *(const __vector4 *)(((const char *)(r30) + (448)));
    *(__vector4 *)(((const char *)(r3) + (224))) = v11;
    *(__vector4 *)(((const char *)(r3) + (80))) = v0;
    *(__vector4 *)(((const char *)(r3) + (208))) = v13;
    *(__vector4 *)(((const char *)(r3) + (64))) = v12;
    *(__vector4 *)(((const char *)(r3) + (192))) = v77;
    if (((r7) == (0))) goto L_82603CB0;
    r3 = r30 + (224);
    f1 = fn_82D93128(r3);
    f0 = f1;
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r9 = 16;
    f1 = (double)(*(const float *)(((char *)(r29) + (8))));
    r8 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (96);
    r3 = r30;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r8) = v0;
    fn_8240DE60(r3, f1, r4);
    goto L_82603CB0;
L_82603B70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    if (((r11) == (0))) goto L_82603B84;
    r3 = r31;
    r3 = (unsigned int)fn_826044A0(r3);
L_82603B84:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    r9 = (unsigned int)&lbl_821916FC;
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)((&lbl_821916FC)));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_82603C00;
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    f12 = (double)(float)(f0 * f30);
    f13 = (double)(*(const float *)(((char *)(r31) + (136))));
    if (((f13) >= (f12))) goto L_82603BD8;
    f0 = (double)(float)(f0 * f30);
    *(float *)(((char *)(r31) + (136))) = (float)(f0);
    f13 = f0;
    f0 = (double)(float)(f31 / f0);
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    f13 = (double)(float)(f13 * f13);
    f0 = (double)(float)(f31 / f13);
    goto L_82603BEC;
L_82603BD8:
    f0 = (double)(*(const float *)(((char *)(r31) + (136))));
    f13 = (double)(float)(f31 / f13);
    f0 = (double)(float)(f0 * f0);
    *(float *)(((char *)(r31) + (144))) = (float)(f13);
    f0 = (double)(float)(f31 / f0);
L_82603BEC:
    *(float *)(((char *)(r31) + (140))) = (float)(f0);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82603CC0(r3, r4, r5);
    goto L_82603C24;
L_82603C00:
    r11 = 432;
    v0 = v77;
    r10 = 96;
    r9 = 80;
    r8 = 64;
    v13 = *(const __vector4 *)(((const char *)(r30) + (432)));
    *(__vector4 *)(((const char *)(r31) + (96))) = v13;
    *(__vector4 *)(((const char *)(r31) + (80))) = v0;
    *(__vector4 *)(((const char *)(r31) + (64))) = v77;
L_82603C24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r11) == (0))) goto L_82603C8C;
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    f12 = (double)(float)(f0 * f30);
    f13 = (double)(*(const float *)(((char *)(r31) + (248))));
    if (((f13) >= (f12))) goto L_82603C64;
    f0 = (double)(float)(f0 * f30);
    *(float *)(((char *)(r31) + (248))) = (float)(f0);
    f13 = f0;
    f0 = (double)(float)(f31 / f0);
    *(float *)(((char *)(r31) + (256))) = (float)(f0);
    f13 = (double)(float)(f13 * f13);
    f0 = (double)(float)(f31 / f13);
    goto L_82603C78;
L_82603C64:
    f0 = (double)(*(const float *)(((char *)(r31) + (248))));
    f13 = (double)(float)(f31 / f13);
    f0 = (double)(float)(f0 * f0);
    *(float *)(((char *)(r31) + (256))) = (float)(f13);
    f0 = (double)(float)(f31 / f0);
L_82603C78:
    *(float *)(((char *)(r31) + (252))) = (float)(f0);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82603ED8(r3, r4, r5);
    goto L_82603CB0;
L_82603C8C:
    r11 = 448;
    v0 = v77;
    r10 = 224;
    r9 = 208;
    r8 = 192;
    v13 = *(const __vector4 *)(((const char *)(r30) + (448)));
    *(__vector4 *)(((const char *)(r31) + (224))) = v13;
    *(__vector4 *)(((const char *)(r31) + (208))) = v0;
    *(__vector4 *)(((const char *)(r31) + (192))) = v77;
L_82603CB0:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
