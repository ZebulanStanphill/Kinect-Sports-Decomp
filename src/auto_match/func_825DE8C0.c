#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern int fn_8255A0D0(__vector4, unsigned int);
extern int fn_8255A1C8();
extern int fn_82621500();
extern int fn_82621548();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_825DE8C0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;

    *(double *)((stack + (-64))) = (double)(f29);
    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    f30 = f1;
    r31 = r3;
    r29 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r10) + (60))));
    if (((f13) > (f0))) goto L_825DE914;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    f13 = (double)(*(const float *)(((char *)(r29) + (320))));
    f12 = (double)(*(const float *)(((char *)(r11) + (764))));
    if (((f12) >= (f13))) goto L_825DE9F8;
L_825DE914:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)&lbl_8218E8E8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r30 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(*(const float *)(((char *)(r9) + (132))));
    f12 = (double)(float)(f13 - f12);
    f11 = (double)(*(const float *)(((char *)(r8) + (12))));
    f13 = (double)(*(const float *)(((char *)(r30) + (21532))));
    f13 = (double)(float)(f11 - f13);
    if (((f12) >= (f13))) goto L_825DE948;
    *(float *)(((char *)(r10) + (60))) = (float)(f0);
L_825DE948:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = 32;
    r11 = (unsigned int)&lbl_821CA45C;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r10) + (60))));
    v1 = *(const __vector4 *)(((const char *)(r9) + (32)));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = (double)(*(const float *)(((char *)(r9) + (56))));
    f29 = (double)(float)(f31 - f0);
    f1 = (double)(*(const float *)(((char *)(r9) + (48))));
    f2 = (double)(*(const float *)(((char *)(r9) + (52))));
    r3 = (unsigned int)fn_8255A1C8();
    v0 = *(const __vector4 *)(r28);
    r3 = ((unsigned int)stack) + (80);
    v1 = __vsubfp(v1, v0);
    r3 = (unsigned int)fn_8255A0D0(v1, r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)((stack + (80))));
    f5 = f31;
    f0 = (double)(*(const float *)(((char *)(r29) + (224))));
    f4 = f29;
    f13 = (double)(*(const double *)(((char *)(r29) + (240))));
    f3 = (double)(*(const float *)((r30)));
    f11 = (double)(*(const float *)(((char *)(r11) + (60))));
    f12 = (double)(float)(f11 - f12);
    f2 = (double)(*(const float *)(((char *)(r30) + (14048))));
    f0 = (double)(float)(f12 * f0);
    f12 = ((double)(float)(f12));
    f0 = (f0 - f12);
    f0 = (f0 * f13);
    f0 = ((double)(float)(f0));
    f1 = (f0 < 0.0 ? -f0 : f0);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 * f1);
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r11 + (760);
    r3 = (unsigned int)fn_82621500(r3);
L_825DE9F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    f1 = f30;
    r3 = r11 + (760);
    r3 = (unsigned int)fn_82621548(r3);
    f29 = (double)(*(const double *)((stack + (-64))));
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
