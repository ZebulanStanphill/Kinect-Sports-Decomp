#include "xdk/vectorintrinsics.h"

extern float lbl_820A6C50;
extern float lbl_82142CBC;
extern float lbl_82142CC0;
extern float lbl_82142CC4;

void fn_82DD8FF8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = r3 + (192);
    r9 = 4;
    r11 = r3;
    r3 = 0;
    v0 = *(const __vector4 *)(r10);
    r6 = ((unsigned int)stack) + (-48);
    *(unsigned int *)((stack + (-32))) = (unsigned int)(r3);
    ctr = r9;
    *(unsigned int *)((stack + (-28))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (-24))) = (unsigned int)(r3);
    r10 = r3;
    *(unsigned int *)((stack + (-20))) = (unsigned int)(r3);
    r7 = r3;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r3);
    f13 = f9;
    r9 = r3;
    r8 = r11;
    r5 = ((unsigned int)stack) + (-64);
L_82DD9054:
    v13 = *(const __vector4 *)(r8);
    v12 = __vsubfp(v0, v13);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r5), (int)(0));
    f0 = (double)(*(const float *)((stack + (-64))));
    *(float *)((r6)) = (float)(f0);
    if (((f0) <= (f13))) goto L_82DD907C;
    f13 = f0;
    r10 = r9;
L_82DD907C:
    if (((f0) >= (f11))) goto L_82DD908C;
    f11 = f0;
    r7 = r9;
L_82DD908C:
    r9 = r9 + (1);
    r8 = r8 + (48);
    r6 = r6 + (4);
    r5 = ((unsigned int)stack) + (-64);
    if (--ctr != 0) goto L_82DD9054;
    r9 = (r7 << 1);
    f10 = (double)(*(const float *)(((char *)(r11) + (220))));
    r8 = (r10 << 1);
    r9 = r7 + r9;
    r7 = (unsigned int)&lbl_820A6C50;
    r9 = (r9 << 4);
    r8 = r10 + r8;
    r6 = r9 + r11;
    r9 = 5;
    r4 = (r10 << 2);
    f0 = (double)(*(const float *)((&lbl_820A6C50)));
    r31 = ((unsigned int)stack) + (-32);
    f0 = (double)(float)(f13 * f0);
    r10 = (r8 << 4);
    r5 = 1;
    f12 = (double)(*(const float *)(((char *)(r6) + (28))));
    r8 = r10 + r11;
    ctr = r9;
    f12 = (double)(float)(f10 - f12);
    r10 = 4;
    *(unsigned int *)(((const char *)(r4) + (int)(r31))) = (unsigned int)(r5);
    r9 = r3;
    r7 = r11;
    r6 = ((unsigned int)stack) + (-32);
L_82DD9100:
    r4 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r4) != (0))) goto L_82DD9138;
    v0 = *(const __vector4 *)(r7);
    r4 = ((unsigned int)stack) + (-64);
    v13 = *(const __vector4 *)(r8);
    v12 = __vsubfp(v13, v0);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r4), (int)(0));
    f13 = (double)(*(const float *)((stack + (-64))));
    if (((f13) <= (f0))) goto L_82DD9138;
    f0 = f13;
    r10 = r9;
L_82DD9138:
    r9 = r9 + (1);
    r6 = r6 + (4);
    r7 = r7 + (48);
    if (--ctr != 0) goto L_82DD9100;
    r9 = (r10 << 1);
    v13 = *(const __vector4 *)(r8);
    r8 = 5;
    f0 = f9;
    r9 = r10 + r9;
    r6 = (r10 << 2);
    r4 = (r9 << 4);
    r31 = ((unsigned int)stack) + (-32);
    ctr = r8;
    r10 = r3;
    r9 = r3;
    r7 = r11;
    v0 = *(const __vector4 *)(((const char *)(r4) + (int)(r11)));
    r8 = ((unsigned int)stack) + (-32);
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r5);
    v0 = __vsubfp(v13, v0);
L_82DD9188:
    r6 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r6) != (0))) goto L_82DD91D8;
    v12 = *(const __vector4 *)(r7);
    v11 = __vpermwi(v0, 99);
    v10 = __vsubfp(v12, v13);
    v9 = __vpermwi(v0, 135);
    r6 = ((unsigned int)stack) + (-64);
    v8 = __vpermwi(v10, 135);
    v7 = __vpermwi(v10, 99);
    v6 = __vmulfp(v8, v11);
    v5 = __vmulfp(v7, v9);
    v4 = __vsubfp(v5, v6);
    v3 = __vmsum3fp(v4, v4);
    __stvewx(v3, (void *)(r6), (int)(0));
    f13 = (double)(*(const float *)((stack + (-64))));
    if (((f13) <= (f0))) goto L_82DD91D8;
    f0 = f13;
    r10 = r9;
L_82DD91D8:
    r9 = r9 + (1);
    r8 = r8 + (4);
    r7 = r7 + (48);
    if (--ctr != 0) goto L_82DD9188;
    r9 = (r10 << 1);
    f0 = f9;
    r8 = (r10 << 2);
    r7 = r10 + r9;
    r10 = 5;
    r4 = ((unsigned int)stack) + (-32);
    r9 = (r7 << 4);
    r7 = r3;
    r6 = r9 + r11;
    ctr = r10;
    r10 = r3;
    *(unsigned int *)(((const char *)(r8) + (int)(r4))) = (unsigned int)(r5);
    r9 = r11;
    r8 = ((unsigned int)stack) + (-32);
L_82DD9220:
    r4 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r4) != (0))) goto L_82DD9258;
    v0 = *(const __vector4 *)(r9);
    r4 = ((unsigned int)stack) + (-64);
    v13 = *(const __vector4 *)(r6);
    v12 = __vsubfp(v13, v0);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r4), (int)(0));
    f13 = (double)(*(const float *)((stack + (-64))));
    if (((f13) <= (f0))) goto L_82DD9258;
    f0 = f13;
    r7 = r10;
L_82DD9258:
    r10 = r10 + (1);
    r8 = r8 + (4);
    r9 = r9 + (48);
    if (--ctr != 0) goto L_82DD9220;
    r10 = (r7 << 2);
    r9 = ((unsigned int)stack) + (-32);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r5);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    if (((r8) != (0))) goto L_82DD9358;
    if (((f12) >= (f9))) goto L_82DD9358;
    f13 = (double)(float)(f12 * f12);
    r10 = (unsigned int)&lbl_82142CC4;
    f0 = (double)(*(const float *)((&lbl_82142CC4)));
    f12 = (double)(float)(f13 * f0);
    if (((f11) >= (f12))) goto L_82DD9358;
    f0 = (double)(*(const float *)(((char *)(r11) + (28))));
    r9 = (unsigned int)&lbl_82142CC0;
    f12 = (double)(float)(f0 - f10);
    r8 = (unsigned int)&lbl_82142CBC;
    f11 = (double)(*(const float *)((stack + (-48))));
    r10 = 4;
    f13 = (double)(*(const float *)((&lbl_82142CC0)));
    f0 = (double)(*(const float *)((&lbl_82142CBC)));
    f9 = (double)(float)(f11 * f13);
    f12 = (double)(float)(f12 * f12 + f0);
    if (((f12) <= (f9))) goto L_82DD92DC;
    f13 = (double)(float)(f11 + f0);
    r10 = r3;
    f13 = (double)(float)(f12 / f13);
L_82DD92DC:
    f12 = (double)(*(const float *)(((char *)(r11) + (76))));
    f9 = (double)(float)(f12 - f10);
    f11 = (double)(*(const float *)((stack + (-44))));
    f8 = (double)(float)(f11 * f13);
    f12 = (double)(float)(f9 * f9 + f0);
    if (((f12) <= (f8))) goto L_82DD9304;
    f13 = (double)(float)(f11 + f0);
    r10 = r5;
    f13 = (double)(float)(f12 / f13);
L_82DD9304:
    f12 = (double)(*(const float *)(((char *)(r11) + (124))));
    f9 = (double)(float)(f12 - f10);
    f11 = (double)(*(const float *)((stack + (-40))));
    f8 = (double)(float)(f11 * f13);
    f12 = (double)(float)(f9 * f9 + f0);
    if (((f12) <= (f8))) goto L_82DD932C;
    f13 = (double)(float)(f11 + f0);
    r10 = 2;
    f13 = (double)(float)(f12 / f13);
L_82DD932C:
    f12 = (double)(*(const float *)(((char *)(r11) + (172))));
    f11 = (double)(float)(f12 - f10);
    f10 = (double)(*(const float *)((stack + (-36))));
    f9 = (double)(float)(f10 * f13);
    f8 = (double)(float)(f11 * f11 + f0);
    if (((f8) <= (f9))) goto L_82DD934C;
    r10 = 3;
L_82DD934C:
    r3 = r10;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_82DD9358:
    r11 = ((unsigned int)stack) + (-32);
L_82DD935C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82DD937C;
    r3 = r3 + (1);
    r11 = r11 + (4);
    if (((int)(r3) < (int)(5))) goto L_82DD935C;
    r3 = 0;
L_82DD937C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
