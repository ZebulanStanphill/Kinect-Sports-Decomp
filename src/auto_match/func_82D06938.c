#include "xdk/vectorintrinsics.h"

void fn_82D06938(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = 16;
    v0 = *(const __vector4 *)(r4);
    r11 = r3;
    r9 = 32;
    r8 = 48;
    r6 = ((unsigned int)stack) + (-48);
    v13 = *(const __vector4 *)(((const char *)(r4) + (16)));
    r7 = ((unsigned int)stack) + (-64);
    r3 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    v12 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r4) + (48)));
    *(__vector4 *)(r6) = v13;
    r6 = r5 - r11;
    *(__vector4 *)(r7) = v0;
    r5 = 4;
    *(__vector4 *)(r3) = v12;
    *(__vector4 *)(r10) = v11;
    f13 = (double)(*(const float *)((stack + (-28))));
    f12 = (double)(*(const float *)((stack + (-12))));
    f11 = (double)(*(const float *)((stack + (-8))));
    f9 = (double)(*(const float *)((stack + (-40))));
    f8 = (double)(*(const float *)((stack + (-36))));
    f7 = (double)(*(const float *)((stack + (-20))));
    f6 = (double)(*(const float *)((stack + (-48))));
    f5 = (double)(*(const float *)((stack + (-60))));
    f4 = (double)(*(const float *)((stack + (-32))));
    f3 = (double)(*(const float *)((stack + (-56))));
    f0 = (double)(*(const float *)((stack + (-16))));
    f10 = (double)(*(const float *)((stack + (-52))));
    *(float *)((stack + (-16))) = (float)(f10);
    *(float *)((stack + (-32))) = (float)(f3);
    *(float *)((stack + (-48))) = (float)(f5);
    *(float *)((stack + (-28))) = (float)(f9);
    *(float *)((stack + (-12))) = (float)(f8);
    *(float *)((stack + (-8))) = (float)(f7);
    *(float *)((stack + (-60))) = (float)(f6);
    *(float *)((stack + (-56))) = (float)(f4);
    *(float *)((stack + (-52))) = (float)(f0);
    *(float *)((stack + (-40))) = (float)(f13);
    *(float *)((stack + (-36))) = (float)(f12);
    *(float *)((stack + (-20))) = (float)(f11);
L_82D069E0:
    r9 = 4;
    r8 = r6 + r11;
    r10 = ((unsigned int)stack) + (-64);
    r7 = ((unsigned int)stack) + (-80);
    ctr = r9;
L_82D069F4:
    v0 = *(const __vector4 *)(r8);
    v13 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v12 = __vmsum4fp(v13, v0);
    __stvewx(v12, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (-80))));
    *(float *)((r11)) = (float)(f0);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D069F4;
    r5 = r5 + (-1);
    if (((r5) != (0))) goto L_82D069E0;
    return;
}
