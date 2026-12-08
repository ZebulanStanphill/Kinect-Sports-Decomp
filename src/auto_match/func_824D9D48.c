#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int __restvmx_124();
extern float fn_8255A070(__vector4);
extern int fn_82F655D8();
extern double lbl_821954B0;
extern unsigned int lbl_831C3E30[];
extern float ltcg_pool_0_0f;

double fn_824D9D48(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v71, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-80);
    r12 = ((unsigned int)stack) + (-128);
    r10 = (unsigned int)&lbl_831C3E30;
    v127 = v2;
    r11 = (unsigned int)&lbl_821954B0;
    v124 = v3;
    r31 = (unsigned int)&lbl_831C3E30;
    r29 = (unsigned int)&lbl_821954B0;
    r10 = ((unsigned int)stack) + (320);
    r23 = r3;
    r27 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r30 = r5;
    f0 = (double)(*(const float *)(((char *)(r29) + (128))));
    r25 = r6;
    f31 = f0;
    *(__vector4 *)(r10) = v1;
    r26 = r7;
    f29 = f0;
    r24 = 0;
    if (((r11) == (0))) goto L_824D9DC8;
    f2 = (double)(*(const float *)(((char *)(r31) + (40))));
    f1 = (double)(*(const float *)((stack + (320))));
    r3 = (unsigned int)fn_82F655D8();
    f0 = ((double)(float)(f1));
    *(float *)((stack + (320))) = (float)(f0);
L_824D9DC8:
    r11 = ((unsigned int)stack) + (320);
    v1 = *(const __vector4 *)(r11);
    f1 = fn_8255A070(v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f26 = f1;
    if (((r11) == (0))) goto L_824D9DF4;
    v1 = v127;
    f1 = fn_8255A070(v1);
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    f26 = (double)(float)(f1 * f0 + f26);
L_824D9DF4:
    *(__vector4 *)(r26) = v71;
    r28 = 0;
    if (((r27) == (0))) goto L_824D9F48;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vspltisw(0x1);
    f28 = (double)(*(const double *)(((char *)(r29) + (240))));
    v125 = __vspltisw(0x0);
    f27 = (double)(*(const float *)(((char *)(r29) + (224))));
    v126 = __vcfsx(v0, 0x1);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824D9E20:
    v0 = *(const __vector4 *)(r30);
    v9 = v126;
    v127 = __vsubfp(v0, v124);
    r11 = ((unsigned int)stack) + (80);
    v8 = __vmsum3fp(v127, v127);
    v1 = v127;
    v0 = __vrsqrtefp(v8);
    v12 = __vmulfp(v8, v126);
    v10 = __vcmpeqfp(v8, v125);
    v11 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v10);
    *(__vector4 *)(r11) = v12;
    f1 = fn_8255A070(v1);
    f0 = (double)(float)(f26 - f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    f0 = (double)(float)(f0 * f27);
    f13 = ((double)(float)(f13));
    f0 = (f0 - f13);
    f0 = (f0 * f28);
    f0 = ((double)(float)(f0));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((r11) == (1))) goto L_824D9ED8;
    if (((r11) == (2))) goto L_824D9EA0;
    f11 = f30;
    goto L_824D9EE4;
L_824D9EA0:
    f13 = (double)(*(const float *)(((char *)(r31) + (48))));
    r11 = r25 + (62);
    f0 = (double)(float)(f0 - f13);
    r10 = r29 + (40);
    r11 = (r11 << 2);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r23))));
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f13 >= 0.0) ? f0 : f30;
    goto L_824D9EE4;
L_824D9ED8:
    r11 = (r25 << 2);
    r10 = r31 + (160);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
L_824D9EE4:
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    f10 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)(((char *)(r31) + (44))));
    f11 = (double)(float)(f13 * f11 - f10);
    f13 = (double)(float)(f31 - f12);
    f11 = (f11 < 0.0 ? -f11 : f11);
    if (((f0) < (f13))) goto L_824D9F2C;
    if (((f0) < (f13))) goto L_824D9F38;
    f13 = (double)(float)(f12 + f31);
    if (((f0) > (f13))) goto L_824D9F38;
    f13 = (double)(*(const float *)(((char *)(r31) + (52))));
    f13 = (double)(float)(f29 - f13);
    if (((f11) >= (f13))) goto L_824D9F38;
    *(__vector4 *)(r26) = v127;
L_824D9F2C:
    f29 = f11;
    r24 = r28;
    f31 = f0;
L_824D9F38:
    r28 = r28 + (1);
    r30 = r30 + (48);
    if (((r28) < (r27))) goto L_824D9E20;
L_824D9F48:
    r3 = r24;
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restvmx_124(r3);
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_26(r3);
    return f1;
}
