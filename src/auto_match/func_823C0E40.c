#include "xdk/vectorintrinsics.h"

extern int fn_8255C890();
extern unsigned int lbl_8218E190[];
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_823C0E40(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-24))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = r4 + (161);
    r7 = 80;
    r31 = r3;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (2236))));
    r6 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)(((char *)(r10) + (168))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r10) + (160))));
    f13 = (double)(float)(f13 * f0);
    f12 = (double)(float)(f12 * f0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = (r8 << 2);
    f11 = (double)(*(const float *)(((char *)(r10) + (640))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (80)));
    r11 = r11 + (40);
    r5 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r6) = v0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r3))));
    f10 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f12 : f13;
    f31 = (double)(float)(f0 * f11);
    r3 = (unsigned int)fn_8255C890(r3, r4, r5);
    r11 = (unsigned int)&lbl_8218E190;
    f12 = (double)(*(const float *)((stack + (112))));
    r10 = 4;
    r11 = (unsigned int)&lbl_8218E190;
    r9 = (unsigned int)&lbl_8329EA20;
    r8 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_8329EA20;
    r7 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
    f0 = (double)(float)(f31 - f0);
    v0 = *(const __vector4 *)(r8);
    v12 = *(const __vector4 *)(r9);
    f0 = (-f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v13 = __lvlx((const void *)(r11), (int)(4));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r7) = v12;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f12))) goto L_823C0F48;
    f11 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) < (f11))) goto L_823C0F68;
    f12 = (double)(float)(f0 + f12);
    goto L_823C0F60;
L_823C0F48:
    f11 = (double)(float)(f12 - f0);
    f12 = (double)(*(const float *)((stack + (80))));
    if (((f12) < (f11))) goto L_823C0F68;
    f13 = (double)(float)(f0 + f13);
L_823C0F60:
    r11 = 1;
    if (((f12) < (f13))) goto L_823C0F6C;
L_823C0F68:
    r11 = 0;
L_823C0F6C:
    if (((r11) == (0))) goto L_823C1018;
    f12 = (double)(*(const float *)((stack + (100))));
    f11 = (double)(*(const float *)((stack + (116))));
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f12) > (f11))) goto L_823C0F9C;
    f12 = (double)(float)(f12 - f0);
    if (((f13) < (f12))) goto L_823C0FB8;
    f12 = (double)(float)(f0 + f11);
    goto L_823C0FAC;
L_823C0F9C:
    f11 = (double)(float)(f11 - f0);
    if (((f13) < (f11))) goto L_823C0FB8;
    f12 = (double)(float)(f0 + f12);
L_823C0FAC:
    r11 = 1;
    if (((f13) < (f12))) goto L_823C0FBC;
L_823C0FB8:
    r11 = 0;
L_823C0FBC:
    if (((r11) == (0))) goto L_823C1018;
    f12 = (double)(*(const float *)((stack + (104))));
    f11 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f12) > (f11))) goto L_823C0FEC;
    f12 = (double)(float)(f12 - f0);
    if (((f13) < (f12))) goto L_823C1008;
    f0 = (double)(float)(f0 + f11);
    goto L_823C0FFC;
L_823C0FEC:
    f11 = (double)(float)(f11 - f0);
    if (((f13) < (f11))) goto L_823C1008;
    f0 = (double)(float)(f0 + f12);
L_823C0FFC:
    r11 = 1;
    if (((f13) < (f0))) goto L_823C100C;
L_823C1008:
    r11 = 0;
L_823C100C:
    r3 = 1;
    if (((r11) != (0))) goto L_823C101C;
L_823C1018:
    r3 = 0;
L_823C101C:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
