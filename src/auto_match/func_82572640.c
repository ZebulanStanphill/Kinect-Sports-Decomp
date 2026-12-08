#include "xdk/vectorintrinsics.h"

extern float fn_82D93128();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82572640(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-64))) = (double)(f29);
    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (152))));
    r31 = r3;
    f29 = f1;
    r3 = r11 + (224);
    f1 = fn_82D93128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    f31 = f1;
    r3 = r11 + (224);
    f1 = fn_82D93128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    f30 = f1;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (232))));
    if (((r11) == (5))) goto L_8257269C;
    r11 = 0;
    if (((r11) != (4))) goto L_825726A0;
L_8257269C:
    r11 = 1;
L_825726A0:
    r11 = (unsigned int)(signed char)r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r9 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (232))));
    if (((r11) == (5))) goto L_825726C8;
    r11 = 0;
    if (((r11) != (4))) goto L_825726CC;
L_825726C8:
    r11 = 1;
L_825726CC:
    r9 = (unsigned int)(signed char)r11;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = r9 + (-1);
    r30 = (unsigned int)&lbl_821954B0;
    if (((r29) == (0))) goto L_825726EC;
    f31 = (double)(*(const float *)(((char *)(r30) + (52))));
L_825726EC:
    r3 = r10 + (224);
    f1 = fn_82D93128(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f1) != (f13))) goto L_82572708;
    f30 = f31;
L_82572708:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    r11 = (unsigned int)&lbl_82193AD8;
    r10 = (unsigned int)&lbl_82193AD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1208))));
    r11 = (r11 & 0x00000010u);
    f8 = (double)(*(const float *)(((char *)(r10) + (-8964))));
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82572738;
    f12 = f0;
    goto L_82572784;
L_82572738:
    f12 = (double)(float)(f31 / f30);
    r9 = r30 + (40);
    r8 = r30 + (40);
    f11 = (double)(float)(f12 - f8);
    r7 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r7 | r11);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f12 = (f11 >= 0.0) ? f12 : f8;
    f11 = (double)(float)(f12 - f0);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f11 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f12 = (f11 >= 0.0) ? f0 : f12;
L_82572784:
    f7 = (double)(*(const float *)(((char *)(r10) + (-20976))));
    if (((r29) != (0))) goto L_825728E4;
    if (((r28) != (0))) goto L_825728E4;
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r6 = ((unsigned int)stack) + (80);
    r11 = 288;
    f9 = (double)(*(const float *)(((char *)(r10) + (24))));
    f10 = f13;
    f11 = f13;
    v10 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v0 = __vmsum3fp(v10, v10);
    v13 = *(const __vector4 *)(((const char *)(r8) + (288)));
    v12 = *(const __vector4 *)(((const char *)(r7) + (288)));
    v8 = __vsubfp(v12, v13);
    *(__vector4 *)(r6) = v0;
    f6 = (double)(*(const float *)((stack + (80))));
    if (((f6) <= (f9))) goto L_82572824;
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    v9 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v9);
    v7 = __vcmpeqfp(v12, v7);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v7);
    v0 = __vmsum3fp(v8, v13);
    *(__vector4 *)(r11) = v0;
    f10 = (double)(*(const float *)((stack + (80))));
    f10 = (f10 < 0.0 ? -f10 : f10);
L_82572824:
    r11 = 48;
    r10 = ((unsigned int)stack) + (80);
    v10 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v0 = __vmsum3fp(v10, v10);
    *(__vector4 *)(r10) = v0;
    f6 = (double)(*(const float *)((stack + (80))));
    if (((f6) <= (f9))) goto L_8257288C;
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    v9 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v9);
    v7 = __vcmpeqfp(v12, v7);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v12 = __vsel(v0, v13, v7);
    v0 = __vmsum3fp(v8, v12);
    *(__vector4 *)(r11) = v0;
    f11 = (double)(*(const float *)((stack + (80))));
    f11 = (f11 < 0.0 ? -f11 : f11);
L_8257288C:
    if (((f10) <= (f11))) goto L_825728E4;
    f11 = (double)(float)(f10 - f11);
    r11 = r30 + (40);
    r10 = r30 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f11 = (f10 >= 0.0) ? f11 : f13;
    f10 = (double)(float)(f11 - f0);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f11 = (f10 >= 0.0) ? f0 : f11;
    f11 = (double)(float)(-(f11 * f7 - f0));
    f12 = (double)(float)(f11 * f12);
L_825728E4:
    if (((f29) <= (f7))) goto L_82572940;
    f11 = (double)(float)(f0 - f29);
    r11 = r30 + (40);
    r10 = r30 + (40);
    f11 = (double)(float)(f11 + f7);
    f10 = (double)(float)(f11 - f8);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f11 = (f10 >= 0.0) ? f11 : f8;
    f10 = (double)(float)(f11 - f0);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f10 >= 0.0) ? f0 : f11;
    f12 = (double)(float)(f0 * f12);
L_82572940:
    f0 = (double)(*(const float *)(((char *)(r31) + (164))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f1 = (double)(float)(f0 * f12);
    if (((f1) >= (f8))) goto L_82572958;
    f1 = f13;
L_82572958:
    f29 = (double)(*(const double *)((stack + (-64))));
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
