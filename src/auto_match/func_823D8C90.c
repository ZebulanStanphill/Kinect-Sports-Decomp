#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82196750[];
extern float ltcg_pool_0_0f;

void fn_823D8C90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v13, v77;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = ((unsigned int)stack) + (-96);
    r10 = 8;
    r7 = ((unsigned int)stack) + (-80);
    r31 = ((unsigned int)stack) + (-64);
    r30 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r11) = v77;
    r9 = ((unsigned int)stack) + (-96);
    r8 = r3;
    ctr = r10;
    r11 = 0;
    *(__vector4 *)(r7) = v77;
    r3 = 3;
    *(__vector4 *)(r31) = v77;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = r9 + (-8);
    *(float *)((stack + (-48))) = (float)(f0);
    *(unsigned char *)((stack + (-44))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (-43))) = (unsigned char)(r11);
    r9 = r5 + (-8);
    *(unsigned char *)((stack + (-42))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (-40))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (-36))) = (unsigned int)(r3);
L_823D8CF0:
    if (--ctr != 0) goto L_823D8CF0;
    r10 = (unsigned int)&lbl_82196750;
    r7 = ((unsigned int)stack) + (-64);
    r10 = (unsigned int)&lbl_82196750;
    r31 = ((unsigned int)stack) + (-96);
    r30 = ((unsigned int)stack) + (-48);
    r9 = 10;
    *(__vector4 *)(r7) = v77;
    r7 = ((unsigned int)stack) + (-104);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(r30) = v77;
    *(unsigned int *)((stack + (-28))) = (unsigned int)(r11);
    *(float *)((stack + (-32))) = (float)(f0);
    ctr = r9;
    *(float *)((stack + (-24))) = (float)(f0);
    r11 = r6 + (-8);
L_823D8D3C:
    if (--ctr != 0) goto L_823D8D3C;
    r11 = 32;
    v0 = v77;
    r9 = 16;
    v13 = *(const __vector4 *)(r8);
    r7 = 1;
    *(unsigned int *)(((char *)(r5) + (56))) = (unsigned int)(r3);
    *(__vector4 *)(r5) = v77;
    r31 = 48;
    *(unsigned char *)(((char *)(r5) + (52))) = (unsigned char)(r7);
    r7 = 0x075B0000u;
    *(__vector4 *)(((const char *)(r5) + (32))) = v13;
    r3 = 1;
    *(__vector4 *)(((const char *)(r5) + (16))) = v0;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    *(unsigned char *)(((char *)(r5) + (54))) = (unsigned char)(r9);
    r9 = r7 | 0xCD15u;
    r7 = (unsigned int)(*(const unsigned char *)((r4)));
    *(unsigned char *)(((char *)(r5) + (53))) = (unsigned char)(r7);
    *(float *)(((char *)(r6) + (72))) = (float)(f0);
    *(unsigned int *)(((char *)(r6) + (68))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r6) = v0;
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(((const char *)(r6) + (48))) = v0;
    v0 = *(const __vector4 *)(r8);
    *(float *)(((char *)(r6) + (64))) = (float)(f0);
    *(__vector4 *)(((const char *)(r6) + (32))) = v0;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
