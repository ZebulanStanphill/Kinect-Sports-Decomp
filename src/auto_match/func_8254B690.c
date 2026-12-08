#include "xdk/vectorintrinsics.h"

extern float lbl_8327FB00;
extern float ltcg_pool_0_0f;

void fn_8254B690(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)&lbl_8327FB00;
    r30 = (unsigned int)&lbl_8327FB00;
    f8 = (double)(*(const float *)((&lbl_8327FB00)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    f6 = (double)(*(const float *)(((char *)(r30) + (8))));
    f5 = (double)(*(const float *)(((char *)(r30) + (16))));
    f4 = (double)(*(const float *)(((char *)(r30) + (24))));
    f3 = (double)(*(const float *)(((char *)(r30) + (32))));
    if (((r8) == (0))) goto L_8254B800;
    r6 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8254BAB0;
L_8254B6CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    v0 = *(const __vector4 *)(r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    v13 = *(const __vector4 *)(r7);
    r9 = r11 + r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = ((unsigned int)stack) + (-96);
    f12 = (double)(*(const float *)(((char *)(r30) + (4))));
    r9 = (r9 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    f11 = (double)(*(const float *)(((char *)(r30) + (20))));
    f10 = (double)(*(const float *)(((char *)(r30) + (28))));
    f9 = (double)(*(const float *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r9 = (unsigned int)((int)r10 * (96));
    r11 = r9 + r11;
    v12 = *(const __vector4 *)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    v0 = __vsubfp(v12, v0);
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    r11 = (unsigned int)((int)r9 * (56));
    r11 = r11 + r8;
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r31) = v0;
    f13 = (double)(*(const float *)((stack + (-96))));
    f13 = (double)(float)(f13 * f1);
    f7 = (double)(float)(f0 * f12 + f13);
    f12 = (double)(float)(f0 * f11 + f13);
    f10 = (double)(float)(f0 * f10 + f13);
    f9 = (double)(float)(f0 * f9 + f13);
    if (((f7) < (f8))) goto L_8254B7E0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (r10 << 4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (14))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_8254B7E0;
    f11 = (double)(*(const float *)(((char *)(r30) + (12))));
    f0 = (double)(float)(f0 * f11 + f13);
    if (((f0) >= (f6))) goto L_8254B788;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    goto L_8254B7EC;
L_8254B788:
    if (((f12) >= (f5))) goto L_8254B7A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    goto L_8254B7EC;
L_8254B7A0:
    if (((f10) >= (f4))) goto L_8254B7B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r10);
    goto L_8254B7EC;
L_8254B7B8:
    if (((f9) >= (f3))) goto L_8254B7D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    goto L_8254B7EC;
L_8254B7D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    goto L_8254B7EC;
L_8254B7E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_8254B7EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r6 = r6 + (1);
    if (((int)(r6) < (int)(r11))) goto L_8254B6CC;
    goto L_8254BAB0;
L_8254B800:
    r25 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8254BAB0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r26 = 16;
    r27 = 32;
    r28 = 48;
    f7 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8254B820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    v0 = *(const __vector4 *)(r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    v13 = *(const __vector4 *)(r7);
    r11 = r11 + r25;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r6 = ((unsigned int)stack) + (-80);
    f12 = (double)(*(const float *)(((char *)(r30) + (4))));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    f11 = (double)(*(const float *)(((char *)(r30) + (20))));
    f10 = (double)(*(const float *)(((char *)(r30) + (28))));
    f9 = (double)(*(const float *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)((int)r10 * (96));
    r9 = r11 + r9;
    v12 = *(const __vector4 *)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    v0 = __vsubfp(v12, v0);
    f0 = (double)(*(const float *)(((char *)(r9) + (44))));
    r11 = (unsigned int)((int)r11 * (56));
    r11 = r11 + r8;
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r6) = v0;
    f13 = (double)(*(const float *)((stack + (-80))));
    f13 = (double)(float)(f13 * f1);
    f2 = (double)(float)(f0 * f12 + f13);
    f12 = (double)(float)(f0 * f11 + f13);
    f10 = (double)(float)(f0 * f10 + f13);
    f9 = (double)(float)(f0 * f9 + f13);
    if (((f2) < (f8))) goto L_8254B9A0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = (r10 << 4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r10 = r10 + r8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (14))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_8254B9A0;
    f11 = (double)(*(const float *)(((char *)(r30) + (12))));
    f0 = (double)(float)(f0 * f11 + f13);
    if (((f0) >= (f6))) goto L_8254B8E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r31 = r10 + (1);
    r10 = r6 + r10;
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r31);
    goto L_8254B9AC;
L_8254B8E4:
    if (((f12) >= (f5))) goto L_8254B90C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r31 = r10 + (1);
    r6 = r8 + r6;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r31);
    r10 = r6 + r10;
    goto L_8254B9AC;
L_8254B90C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((f10) >= (f4))) goto L_8254B93C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = r10 + r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r6 = r6 + r31;
    r31 = r10 + (1);
    r10 = r6 + r10;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r31);
    goto L_8254B9AC;
L_8254B93C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((f9) >= (f3))) goto L_8254B978;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r10 + r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r29 = r10 + (1);
    r6 = r8 + r6;
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r29);
L_8254B964:
    r6 = r6 + r31;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r6 + r10;
    r8 = r11 + r8;
    goto L_8254B9B4;
L_8254B978:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + r6;
    r6 = r10 + r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r6 = r6 + r29;
    r29 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r29);
    goto L_8254B964;
L_8254B9A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r6 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r6);
L_8254B9AC:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r10 + r8;
L_8254B9B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r10 = (r8 << 6);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (140))));
    r8 = (r8 << 4);
    r11 = (r11 << 6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r11 = r11 + r31;
    r10 = r10 + r6;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    *(__vector4 *)(((const char *)(r10) + (int)(r26))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    *(__vector4 *)(((const char *)(r10) + (int)(r27))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(((const char *)(r10) + (int)(r28))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r11 = (unsigned int)((int)r11 * (24));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)((int)r10 * (int)r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r10 + r11;
    r11 = r11;
    *(unsigned __int64 *)((stack + (-112))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-112))));
    f0 = ((double)(float)(f0));
    *(float *)(((const char *)(r8) + (int)(r31))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    if (((int)(r11) <= (int)(-1))) goto L_8254BA94;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = (unsigned int)((int)r11 * (24));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    r11 = r11 + r6;
    r6 = r8 + r10;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)((int)r29 * (int)r31);
    r11 = r11 + r10;
    r11 = r11;
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-96))));
    f0 = ((double)(float)(f0));
    *(float *)(((char *)(r6) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r11 = r8 + r11;
    f0 = (double)(*(const float *)(((char *)(r9) + (36))));
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    goto L_8254BAA0;
L_8254BA94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r11 = r8 + r11;
    *(float *)(((char *)(r11) + (8))) = (float)(f7);
L_8254BAA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r25 = r25 + (1);
    if (((int)(r25) < (int)(r11))) goto L_8254B820;
L_8254BAB0:
    return;
}
