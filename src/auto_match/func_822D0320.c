#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_822BD338();
extern void fn_822D15E0();
extern int fn_8234E808();
extern float fn_82539560();
extern void fn_827F57E8();
extern float lbl_8218E8FC;
extern unsigned int lbl_821CA45C[];
extern float lbl_831CDB38;
extern float ltcg_pool_0_0f;

void fn_822D0320(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r31 = r3;
    f29 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = f30;
    r10 = r11 + (-1);
    if (((r9) != (0))) goto L_822D0384;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (r30))) goto L_822D0384;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822D0384:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    f1 = f29;
    if (((r30) == (0))) goto L_822D04CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)&lbl_821CA45C;
    v0 = __vspltisw(0x1);
    r11 = 224;
    v12 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_821CA45C;
    f4 = f30;
    r8 = ((unsigned int)stack) + (80);
    f3 = f30;
    v10 = __vcfsx(v0, 0x1);
    r9 = (unsigned int)&lbl_831CDB38;
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    f5 = f31;
    f2 = (double)(*(const float *)((&lbl_831CDB38)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (224)));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (276))));
    f28 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822D0440;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f31 = (double)(*(const float *)(((char *)(r11) + (636))));
    goto L_822D047C;
L_822D0440:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (456))));
    if (((r11) != (6))) goto L_822D0458;
    f31 = f30;
    goto L_822D047C;
L_822D0458:
    if (((r11) != (7))) goto L_822D047C;
    f1 = (double)(*(const float *)(((char *)(r10) + (464))));
    f5 = f31;
    f4 = f30;
    f3 = f31;
    f2 = f30;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = f1;
L_822D047C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r10 + (24);
    r10 = r10 + (96);
    goto L_822D04A4;
L_822D048C:
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f13 * f28 + f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r11 = r11 + (12);
L_822D04A4:
    if (((r11) != (r10))) goto L_822D048C;
    r3 = r31;
    f1 = f28;
    fn_822D15E0(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_8234E808(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(float *)(((char *)(r11) + (840))) = (float)(f28);
    goto L_822D04D8;
L_822D04CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822D04D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)&lbl_8218E8FC;
    f1 = f31;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = r31;
    f1 = f29;
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    r11 = 0;
    f0 = (double)(float)(f0 - f29);
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_28(r3, r4);
    return;
}
