#include "xdk/vectorintrinsics.h"

extern float lbl_821344F8;
extern float lbl_821344FC;

void fn_82D08318(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r9 = r3;
    r11 = (unsigned int)&lbl_821344FC;
    r3 = (unsigned int)&lbl_821344F8;
    r10 = ((unsigned int)stack) + (-96);
    r31 = ((unsigned int)stack) + (-112);
    r30 = ((unsigned int)stack) + (-112);
    f13 = (double)(*(const float *)((&lbl_821344FC)));
    r29 = ((unsigned int)stack) + (-96);
    f0 = (double)(*(const float *)((&lbl_821344F8)));
    r11 = 3;
    *(float *)((stack + (-96))) = (float)(f13);
    *(float *)((stack + (-112))) = (float)(f0);
    v13 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(r31);
    v13 = __vspltw(v13, 0x0);
    v0 = __vspltw(v12, 0x0);
    *(__vector4 *)(r29) = v13;
    *(__vector4 *)(r30) = v0;
    if (0) goto L_82D0852C;
    r31 = r11;
    *(float *)((stack + (-68))) = (float)(f0);
    *(float *)((stack + (-52))) = (float)(f0);
    *(float *)((stack + (-36))) = (float)(f0);
L_82D08388:
    r3 = 3;
    f0 = (double)(*(const float *)((r9)));
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r4 = r7;
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    r9 = r9 + r5;
    *(float *)((stack + (-80))) = (float)(f0);
    r11 = 0;
    *(float *)((stack + (-76))) = (float)(f13);
    r10 = ((unsigned int)stack) + (-128);
    ctr = r3;
    r3 = ((unsigned int)stack) + (-80);
    *(float *)((stack + (-72))) = (float)(f12);
    v0 = *(const __vector4 *)(r3);
L_82D083C0:
    v13 = *(const __vector4 *)(r4);
    r3 = ((unsigned int)stack) + (-112);
    v12 = __vmsum3fp(v13, v0);
    r3 = r11 + r3;
    __stvewx(v12, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (-128))));
    f13 = (double)(*(const float *)((r3)));
    if (((f0) >= (f13))) goto L_82D083E8;
    *(float *)((r3)) = (float)(f0);
L_82D083E8:
    r10 = ((unsigned int)stack) + (-96);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    if (((f0) <= (f13))) goto L_82D083FC;
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f0);
L_82D083FC:
    r4 = r4 + (16);
    r11 = r11 + (4);
    r10 = ((unsigned int)stack) + (-128);
    if (--ctr != 0) goto L_82D083C0;
    f0 = (double)(*(const float *)((r9)));
    r3 = 3;
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r4 = r7;
    *(float *)((stack + (-64))) = (float)(f0);
    r11 = 0;
    *(float *)((stack + (-60))) = (float)(f13);
    r10 = ((unsigned int)stack) + (-124);
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    r9 = r9 + r5;
    ctr = r3;
    r3 = ((unsigned int)stack) + (-64);
    *(float *)((stack + (-56))) = (float)(f12);
    v0 = *(const __vector4 *)(r3);
L_82D08444:
    v13 = *(const __vector4 *)(r4);
    r3 = ((unsigned int)stack) + (-112);
    v12 = __vmsum3fp(v13, v0);
    r3 = r11 + r3;
    __stvewx(v12, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((r3)));
    f0 = (double)(*(const float *)((stack + (-124))));
    if (((f0) >= (f13))) goto L_82D0846C;
    *(float *)((r3)) = (float)(f0);
L_82D0846C:
    r10 = ((unsigned int)stack) + (-96);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    if (((f0) <= (f13))) goto L_82D08480;
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f0);
L_82D08480:
    r4 = r4 + (16);
    r11 = r11 + (4);
    r10 = ((unsigned int)stack) + (-124);
    if (--ctr != 0) goto L_82D08444;
    f0 = (double)(*(const float *)((r9)));
    r3 = 3;
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r4 = r7;
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    r9 = r9 + r5;
    *(float *)((stack + (-48))) = (float)(f0);
    r11 = 0;
    *(float *)((stack + (-44))) = (float)(f13);
    r10 = ((unsigned int)stack) + (-120);
    *(float *)((stack + (-40))) = (float)(f12);
    ctr = r3;
    r3 = ((unsigned int)stack) + (-48);
    v0 = *(const __vector4 *)(r3);
L_82D084C8:
    v13 = *(const __vector4 *)(r4);
    r3 = ((unsigned int)stack) + (-112);
    v12 = __vmsum3fp(v13, v0);
    r3 = r11 + r3;
    __stvewx(v12, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((r3)));
    f0 = (double)(*(const float *)((stack + (-120))));
    if (((f0) >= (f13))) goto L_82D084F0;
    *(float *)((r3)) = (float)(f0);
L_82D084F0:
    r10 = ((unsigned int)stack) + (-96);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    if (((f0) <= (f13))) goto L_82D08504;
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f0);
L_82D08504:
    r4 = r4 + (16);
    r11 = r11 + (4);
    r10 = ((unsigned int)stack) + (-120);
    if (--ctr != 0) goto L_82D084C8;
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_82D08388;
    r11 = ((unsigned int)stack) + (-112);
    r10 = ((unsigned int)stack) + (-96);
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
L_82D0852C:
    v12 = __vsubfp(v13, v0);
    v11 = __vaddfp(v13, v0);
    r10 = ((unsigned int)stack) + (-48);
    r3 = ((unsigned int)stack) + (-44);
    r5 = ((unsigned int)stack) + (-40);
    r4 = ((unsigned int)stack) + (-48);
    r11 = 16;
    v10 = __lvlx((const void *)(r9), (int)(0));
    r9 = 32;
    v9 = __vspltw(v10, 0x0);
    v8 = __vmulfp(v12, v9);
    v7 = __vmulfp(v11, v9);
    *(__vector4 *)(r6) = v8;
    v6 = *(const __vector4 *)(r7);
    *(__vector4 *)(r10) = v7;
    v2 = __lvlx((const void *)(r3), (int)(0));
    v5 = __lvlx((const void *)(r5), (int)(0));
    v4 = __lvlx((const void *)(r4), (int)(0));
    v3 = __vspltw(v4, 0x0);
    v0 = __vmulfp(v6, v3);
    v12 = __vspltw(v2, 0x0);
    v13 = __vspltw(v5, 0x0);
    *(__vector4 *)(r8) = v0;
    v11 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v0 = __vmaddfp(v11, v12, v0);
    *(__vector4 *)(r8) = v0;
    v12 = *(const __vector4 *)(((const char *)(r7) + (32)));
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r8) = v0;
    return;
}
