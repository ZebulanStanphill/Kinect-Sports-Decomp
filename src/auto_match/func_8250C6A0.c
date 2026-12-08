#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern void fn_827F6950();
extern int fn_827F7210();
extern int fn_82A1D9A8();

void fn_8250C6A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f31;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    *(double *)((stack + (-56))) = (double)(f31);
    r29 = r3;
    f31 = f1;
    r28 = r4;
    r27 = r5;
    r30 = r7;
    r3 = (unsigned int)fn_827F7210(r3);
    r31 = (r3 & 0xFFFFu);
    r4 = ((unsigned int)stack) + (84);
    r3 = r29;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_827F6950(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    __dcbt((int)(0), (const void *)(r11));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    __dcbt((int)(0), (const void *)(r10));
    r9 = 128;
    __dcbt((int)(r11), (const void *)(r9));
    __dcbt((int)(r10), (const void *)(r9));
    r9 = (unsigned int)((int)r31 * (48));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = r8 + (127);
    r3 = (r7 & 0xFFFFFF80u);
    r9 = r9 - r3;
    r9 = r9 + r8;
    if (((int)(r9) < (int)(128))) goto L_8250C754;
    if (((r8) == (r11))) goto L_8250C754;
    if (((r8) == (r10))) goto L_8250C754;
    r5 = (r9 & 0xFFFFFF80u);
    r4 = 0;
    r3 = (unsigned int)fn_82A1D9A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8250C754:
    r9 = 128;
    if (((r31) == (0))) goto L_8250C850;
    v0 = __vspltisw(-0x1);
    r5 = 0;
    r6 = 16;
    r7 = 32;
    v5 = __vslw(v0, v0);
L_8250C774:
    r4 = (r5 << 2);
    r3 = ((unsigned int)stack) + (96);
    r29 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((const char *)(r4) + (int)(r30))));
    f0 = (double)(float)(f0 * f31);
    *(float *)((stack + (108))) = (float)(f0);
    v0 = *(const __vector4 *)(r3);
    v0 = __vspltw(v0, 0x3);
    *(__vector4 *)(r29) = v0;
    if (((r9) < (128))) goto L_8250C7B0;
    r9 = r9 + (-128);
    r4 = 256;
    __dcbt((int)(r11), (const void *)(r4));
    __dcbt((int)(r10), (const void *)(r4));
L_8250C7B0:
    v13 = *(const __vector4 *)(r11);
    v11 = __vxor(v0, v5);
    v12 = *(const __vector4 *)(r10);
    r5 = r5 + (1);
    v7 = __vmsum4fp(v13, v12);
    v9 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    r9 = r9 + (48);
    v6 = __vmaddfp(v11, v13, v13);
    v13 = v11;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    r11 = (r5 & 0xFFFFu);
    v9 = __vsubfp(v9, v11);
    v8 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    v8 = __vsubfp(v8, v10);
    r5 = r11;
    v7 = __vcmpgefp(v77, v7);
    v9 = __vmaddfp(v0, v9, v11);
    v10 = __vmaddfp(v0, v8, v10);
    v11 = __vsel(v0, v13, v7);
    v0 = __vmaddfp(v11, v12, v6);
    v13 = __vmsum4fp(v0, v0);
    v13 = __vrsqrtefp(v13);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(__vector4 *)(((const char *)(r11) + (int)(r6))) = v9;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v10;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = r10 + (48);
    r11 = r11 + (48);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r8 = r8 + (48);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    if (((r11) < (r31))) goto L_8250C774;
L_8250C850:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
