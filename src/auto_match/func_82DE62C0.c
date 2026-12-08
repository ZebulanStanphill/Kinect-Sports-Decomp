#include "xdk/vectorintrinsics.h"

extern void fn_82CEC308();
extern int fn_82DE5138();
extern void fn_82DE5718();
extern float lbl_82145200;

unsigned int fn_82DE62C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8, __vector4 v9, __vector4 v10, __vector4 v11, __vector4 v12, __vector4 v13)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-40))) = (double)(f29);
    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    f31 = f2;
    r31 = r6;
    if (((f2) > (f0))) goto L_82DE62FC;
L_82DE62F4:
    r3 = 1;
    goto L_82DE6438;
L_82DE62FC:
    if (((f1) <= (f3))) goto L_82DE62F4;
    if (((f3) <= (f0))) goto L_82DE62F4;
    r11 = ((unsigned int)stack) + (96);
    f7 = (double)(float)(f1 - f3);
    r10 = ((unsigned int)stack) + (176);
    f6 = (double)(float)(f1 * f1);
    r9 = ((unsigned int)stack) + (96);
    v13 = __vxor(v13, v13);
    r8 = ((unsigned int)stack) + (176);
    v10 = __vxor(v0, v0);
    r7 = ((unsigned int)stack) + (112);
    v12 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (192);
    v11 = *(const __vector4 *)(r10);
    v9 = __vxor(v12, v12);
    v8 = __vxor(v11, v11);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (208);
    *(float *)((stack + (80))) = (float)(f0);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (224);
    *(__vector4 *)(r9) = v9;
    *(__vector4 *)(r8) = v8;
    f5 = (double)(float)(f7 * f7);
    f4 = (double)(float)(f6 * f1);
    *(float *)((stack + (84))) = (float)(f0);
    *(float *)((stack + (160))) = (float)(f0);
    r9 = (unsigned int)&lbl_82145200;
    *(float *)((stack + (164))) = (float)(f0);
    r5 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r4) = v13;
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r6) = v10;
    *(__vector4 *)(r3) = v10;
    *(__vector4 *)(r10) = v10;
    f0 = (double)(*(const float *)((&lbl_82145200)));
    f3 = (double)(float)(f5 * f7);
    f30 = (double)(float)(f4 * f0);
    f29 = (double)(float)(f3 * f0);
    f2 = f30;
    r3 = (unsigned int)fn_82DE5138(r3, r4, r5);
    r5 = ((unsigned int)stack) + (160);
    f2 = f29;
    f1 = f7;
    r3 = (unsigned int)fn_82DE5138(r3, r4, r5);
    r11 = r31 + (16);
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (144);
    r3 = r31 + (32);
    r5 = 16;
    r10 = 32;
    v7 = *(const __vector4 *)(r8);
    v6 = *(const __vector4 *)(r7);
    r4 = ((unsigned int)stack) + (192);
    v5 = *(const __vector4 *)(r6);
    v4 = *(const __vector4 *)(r11);
    v3 = __vxor(v4, v4);
    *(__vector4 *)(r11) = v3;
    *(__vector4 *)(r3) = v7;
    *(__vector4 *)(((const char *)(r3) + (16))) = v6;
    *(__vector4 *)(((const char *)(r3) + (32))) = v5;
    fn_82CEC308(r3, r4);
    f2 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f30 - f29);
    f12 = (double)(*(const float *)((stack + (164))));
    r4 = r31;
    f11 = (double)(*(const float *)((stack + (160))));
    f10 = (double)(float)(f2 - f12);
    f9 = (double)(float)(f0 - f11);
    *(float *)(((char *)(r31) + (4))) = (float)(f10);
    *(float *)((r31)) = (float)(f9);
    f1 = (double)(float)(f31 / f13);
    fn_82DE5718(f1, r3);
    r3 = 0;
L_82DE6438:
    f29 = (double)(*(const double *)((stack + (-40))));
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
