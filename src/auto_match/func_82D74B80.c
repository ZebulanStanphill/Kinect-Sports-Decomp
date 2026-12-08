#include "xdk/vectorintrinsics.h"

extern int fn_82DD5FF0();

void fn_82D74B80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r31 = r3;
    r27 = (unsigned int)(*(const unsigned int *)((r4)));
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r30 = r6;
    r29 = r7;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    r5 = r27;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82DD5FF0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 16;
    r9 = 32;
    f0 = (double)(*(const float *)((stack + (92))));
    v0 = *(const __vector4 *)(r11);
    v13 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(r8);
    v12 = __vspltw(v0, 0x1);
    v10 = __vspltw(v0, 0x2);
    v13 = __vmulfp(v11, v13);
    v0 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v0 = __vmaddfp(v0, v12, v13);
    v0 = __vmaddfp(v11, v10, v0);
    *(__vector4 *)(r29) = v0;
    f13 = (double)(*(const float *)(((char *)(r27) + (16))));
    f12 = (double)(*(const float *)(((char *)(r28) + (16))));
    f11 = (double)(float)(f0 - f12);
    f10 = (double)(float)(f11 - f13);
    *(float *)(((char *)(r29) + (12))) = (float)(f10);
    return;
}
