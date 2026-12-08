#include "xdk/vectorintrinsics.h"

extern int fn_82531F18();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];

double fn_82266000(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v72, v73;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1292))));
    r31 = r4;
    r30 = r5;
    if (((r11) != (3))) goto L_82266134;
    r11 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)(((char *)(r3) + (240))));
    r7 = 244;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (220))));
    r8 = (unsigned int)&lbl_8218E8E8;
    v13 = v72;
    r6 = 80;
    v11 = v73;
    r10 = ((unsigned int)stack) + (84);
    v12 = v73;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    v9 = __lvlx((const void *)(r3), (int)(244));
    r7 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(((const char *)(r9) + (80)));
    r9 = ((unsigned int)stack) + (96);
    v9 = __vspltw(v9, 0x0);
    f0 = (double)(*(const float *)(((char *)(r8) + (15576))));
    v8 = __lvlx((const void *)(r11), (int)(0));
    f0 = (double)(float)(f13 * f0);
    r8 = ((unsigned int)stack) + (96);
    *(float *)((stack + (84))) = (float)(f0);
    v10 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v10, 0x0);
    v9 = __vmaddfp(v13, v9, v0);
    v13 = __vspltw(v8, 0x0);
    *(__vector4 *)(r8) = v0;
    r10 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&lbl_821CA45C;
    r5 = ((unsigned int)stack) + (80);
    v13 = __vmaddfp(v11, v13, v0);
    r3 = ((unsigned int)stack) + (112);
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = f31;
    f1 = f31;
    v0 = __vmaddfp(v12, v10, v9);
    *(__vector4 *)(r9) = v13;
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_82531F18(r3, r4, r5, f1, f2);
    if (((r3) == (0))) goto L_82266134;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82266134;
    r5 = ((unsigned int)stack) + (80);
    f2 = f31;
    r4 = r30;
    f1 = f31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82531F18(r3, r4, r5, f1, f2);
    if (((r3) == (0))) goto L_82266134;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82266134;
    f0 = (double)(*(const float *)((r31)));
    f13 = (double)(*(const float *)((r30)));
    if (((f0) >= (f13))) goto L_82266134;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    r3 = 1;
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    if (((f0) < (f13))) goto L_82266138;
L_82266134:
    r3 = 0;
L_82266138:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
