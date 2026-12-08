#include "xdk/vectorintrinsics.h"

extern int fn_82368EA8();
extern float fn_8255A070(__vector4);
extern __vector4 fn_8255A160(__vector4, double, double);
extern int fn_8255C890();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D18A8[];
extern float ltcg_pool_0_0f;

double fn_823D98B8(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v77, v127;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = ((unsigned int)stack) + (304);
    v127 = v1;
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (84);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (192);
    r5 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r11) = v127;
    r30 = r3;
    r29 = r4;
    r3 = (unsigned int)fn_82368EA8(r5);
    r11 = (unsigned int)&lbl_831D18A8;
    r10 = 0;
    r31 = (unsigned int)&lbl_831D18A8;
    r11 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)(((char *)(r31) + (488))));
    f13 = (double)(float)(f0 * f0);
L_823D9918:
    v0 = *(const __vector4 *)(r11);
    r9 = ((unsigned int)stack) + (112);
    v0 = __vsubfp(v0, v127);
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f0 * f0 + f12);
    if (((f0) < (f13))) goto L_823D99AC;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((r10) < (2))) goto L_823D9918;
    r11 = r29 + (161);
    r5 = ((unsigned int)stack) + (112);
    r11 = (r11 << 2);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)fn_8255C890(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((stack + (104))));
    v1 = *(const __vector4 *)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    r11 = 488;
    f13 = (double)(*(const float *)((stack + (168))));
    v13 = __lvlx((const void *)(r31), (int)(488));
    v13 = __vspltw(v13, 0x0);
    if (((f0) <= (f13))) goto L_823D99B4;
    r10 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (96);
    goto L_823D99BC;
L_823D99AC:
    r3 = 1;
    goto L_823D9A94;
L_823D99B4:
    r10 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (112);
L_823D99BC:
    v0 = *(const __vector4 *)(r10);
    v0 = __vmaddfp(v1, v13, v0);
    f0 = (double)(*(const float *)((stack + (304))));
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f13))) goto L_823D9A00;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f0) >= (f13))) goto L_823D9A00;
    f0 = (double)(*(const float *)((stack + (312))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f0) < (f13))) goto L_823D9A00;
    f13 = (double)(*(const float *)((stack + (120))));
    if (((f0) < (f13))) goto L_823D99AC;
L_823D9A00:
    f1 = fn_8255A070(v1);
    r11 = (unsigned int)&lbl_821CA45C;
    v1 = v77;
    f0 = (double)(*(const float *)(((char *)(r31) + (492))));
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = f1;
    f1 = (double)(float)(f0 + f1);
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = f31;
    v1 = fn_8255A160(v1, f1, f2);
    r11 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)(((char *)(r31) + (492))));
    f1 = (double)(float)(f30 - f0);
    f2 = f31;
    *(__vector4 *)(r11) = v1;
    v1 = v77;
    v1 = fn_8255A160(v1, f1, f2);
    r10 = ((unsigned int)stack) + (144);
    r11 = 0;
    *(__vector4 *)(r10) = v1;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_823D9A58:
    r10 = ((unsigned int)stack) + (176);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v0 = __vsubfp(v127, v0);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (160))));
    if (((f13) < (f0))) goto L_823D99AC;
    r11 = r11 + (16);
    if (((r11) < (32))) goto L_823D9A58;
    r3 = 0;
L_823D9A94:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
