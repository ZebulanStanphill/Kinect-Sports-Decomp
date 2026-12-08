#include "xdk/vectorintrinsics.h"

extern float lbl_82192330;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_825598E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v65;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = r5;
    f13 = (double)(float)(f2 / f1);
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-96))));
    r11 = (unsigned int)&lbl_821CA45C;
    f31 = ((double)(float)(f0));
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f31 - f0);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (-96))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-92))));
    r28 = r29 + (1);
    r31 = r29 + (-1);
    r30 = r28 + (1);
    if (((int)(r31) < (int)(0))) goto L_82559D74;
    r11 = r5 + (-1);
    if (((int)(r30) > (int)(r11))) goto L_82559D74;
    r4 = (unsigned int)(*(const unsigned short *)((r3)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((int)(r29) >= (int)(r4))) goto L_8255995C;
    r11 = (r29 << 2);
    f3 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_82559968;
L_8255995C:
    r11 = (r4 << 2);
    r11 = r11 + r6;
    f3 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559968:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((int)(r29) >= (int)(r5))) goto L_82559984;
    r11 = (r29 << 2);
    f4 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_82559990;
L_82559984:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f4 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559990:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r29) >= (int)(r8))) goto L_825599AC;
    r11 = (r29 << 2);
    f5 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_825599B8;
L_825599AC:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f5 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_825599B8:
    if (((int)(r28) >= (int)(r4))) goto L_825599CC;
    r11 = (r28 << 2);
    f7 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_825599D8;
L_825599CC:
    r11 = (r4 << 2);
    r11 = r11 + r6;
    f7 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_825599D8:
    if (((int)(r28) >= (int)(r5))) goto L_825599EC;
    r11 = (r28 << 2);
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_825599F8;
L_825599EC:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f9 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_825599F8:
    if (((int)(r28) >= (int)(r8))) goto L_82559A0C;
    r11 = (r28 << 2);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_82559A18;
L_82559A0C:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f11 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559A18:
    f13 = (double)(float)(f9 - f4);
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(float)(f11 - f5);
    f10 = (double)(float)(f7 - f3);
    r27 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r27) + (472))));
    f13 = (double)(float)(f13 * f13);
    f13 = (double)(float)(f12 * f12 + f13);
    f13 = (double)(float)(f10 * f10 + f13);
    if (((f2) <= (f0))) goto L_82559D74;
    if (((int)(r31) >= (int)(r4))) goto L_82559A5C;
    r11 = (r31 << 2);
    f6 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_82559A68;
L_82559A5C:
    r11 = (r4 << 2);
    r11 = r11 + r6;
    f6 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559A68:
    if (((int)(r31) >= (int)(r5))) goto L_82559A7C;
    r11 = (r31 << 2);
    f8 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_82559A88;
L_82559A7C:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f8 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559A88:
    if (((int)(r31) >= (int)(r8))) goto L_82559A9C;
    r11 = (r31 << 2);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_82559AA8;
L_82559A9C:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f10 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559AA8:
    if (((int)(r30) >= (int)(r4))) goto L_82559ABC;
    r11 = (r30 << 2);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_82559AC8;
L_82559ABC:
    r11 = (r4 << 2);
    r11 = r11 + r6;
    f12 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559AC8:
    if (((int)(r30) >= (int)(r5))) goto L_82559ADC;
    r11 = (r30 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_82559AE8;
L_82559ADC:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f13 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559AE8:
    if (((int)(r30) >= (int)(r8))) goto L_82559AFC;
    r11 = (r30 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_82559B08;
L_82559AFC:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559B08:
    f8 = (double)(float)(f4 - f8);
    r11 = (unsigned int)&lbl_82192330;
    f9 = (double)(float)(f13 - f9);
    f10 = (double)(float)(f5 - f10);
    r10 = (unsigned int)&lbl_82192330;
    f0 = (double)(float)(f0 - f11);
    f11 = (double)(float)(f3 - f6);
    f7 = (double)(float)(f12 - f7);
    f12 = (double)(*(const float *)((&lbl_82192330)));
    f13 = (double)(*(const float *)(((char *)(r10) + (-14112))));
    f8 = (double)(float)(f8 * f8);
    f9 = (double)(float)(f9 * f9);
    f10 = (double)(float)(f10 * f10 + f8);
    f0 = (double)(float)(f0 * f0 + f9);
    f11 = (double)(float)(f11 * f11 + f10);
    f10 = (double)(float)(f7 * f7 + f0);
    if (((f0) <= (f13))) goto L_82559B68;
    f0 = (double)(float)(f2 / f0);
    r11 = 0;
    if (((f0) <= (f12))) goto L_82559B6C;
L_82559B68:
    r11 = 1;
L_82559B6C:
    r10 = (r11 & 0xFFu);
    if (((f11) <= (f13))) goto L_82559B88;
    f0 = (double)(float)(f2 / f11);
    r11 = 0;
    if (((f0) <= (f12))) goto L_82559B8C;
L_82559B88:
    r11 = 1;
L_82559B8C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82559BCC;
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82559BCC;
    if (((r7) == (0))) goto L_82559BC4;
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-96))));
L_82559BB0:
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 / f31);
    f0 = (double)(float)(f0 * f1);
    *(float *)((r7)) = (float)(f0);
L_82559BC4:
    r3 = 1;
    goto L_82559D78;
L_82559BCC:
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (72))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    if (((int)(r29) >= (int)(r30))) goto L_82559BE8;
    r11 = (r29 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r4))));
    goto L_82559BF4;
L_82559BE8:
    r11 = (r30 << 2);
    r11 = r11 + r4;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559BF4:
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (36))));
    *(float *)((stack + (-84))) = (float)(f0);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((int)(r29) >= (int)(r31))) goto L_82559C14;
    r11 = (r29 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_82559C20;
L_82559C14:
    r11 = (r31 << 2);
    r11 = r11 + r6;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559C20:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (48))));
    *(float *)((stack + (-96))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    if (((int)(r29) >= (int)(r5))) goto L_82559C40;
    r11 = (r29 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_82559C4C;
L_82559C40:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559C4C:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (60))));
    *(float *)((stack + (-92))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    if (((int)(r29) >= (int)(r8))) goto L_82559C6C;
    r11 = (r29 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_82559C78;
L_82559C6C:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559C78:
    *(float *)((stack + (-88))) = (float)(f0);
    if (((int)(r28) >= (int)(r30))) goto L_82559C90;
    r11 = (r28 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r4))));
    goto L_82559C9C;
L_82559C90:
    r11 = (r30 << 2);
    r11 = r11 + r4;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559C9C:
    *(float *)((stack + (-68))) = (float)(f0);
    if (((int)(r28) >= (int)(r31))) goto L_82559CB4;
    r11 = (r28 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    goto L_82559CC0;
L_82559CB4:
    r11 = (r31 << 2);
    r11 = r11 + r6;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559CC0:
    *(float *)((stack + (-80))) = (float)(f0);
    if (((int)(r28) >= (int)(r5))) goto L_82559CD8;
    r11 = (r28 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    goto L_82559CE4;
L_82559CD8:
    r11 = (r5 << 2);
    r11 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559CE4:
    *(float *)((stack + (-76))) = (float)(f0);
    if (((int)(r28) >= (int)(r8))) goto L_82559CFC;
    r11 = (r28 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    goto L_82559D08;
L_82559CFC:
    r11 = (r8 << 2);
    r11 = r11 + r10;
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
L_82559D08:
    *(float *)((stack + (-72))) = (float)(f0);
    r10 = ((unsigned int)stack) + (-80);
    r11 = ((unsigned int)stack) + (-96);
    r9 = ((unsigned int)stack) + (-80);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(r11);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v13 = *(const __vector4 *)(r10);
    v12 = __vmsum4fp(v0, v13);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (-80))));
    if (((f0) >= (f13))) goto L_82559D50;
    v0 = __vxor(v0, v65);
    r11 = ((unsigned int)stack) + (-80);
    v0 = __vmsum4fp(v0, v13);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (-80))));
L_82559D50:
    f13 = (double)(*(const float *)(((char *)(r27) + (476))));
    if (((f0) >= (f13))) goto L_82559D74;
    if (((r7) == (0))) goto L_82559BC4;
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-96))));
    goto L_82559BB0;
L_82559D74:
    r3 = 0;
L_82559D78:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
