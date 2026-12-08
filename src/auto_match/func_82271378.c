#include "xdk/vectorintrinsics.h"

extern void fn_822A54F8();
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

__vector4 fn_82271378(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v68, v77;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r29 = 1;
    r30 = 0;
    r28 = 0;
    fn_822A54F8(r3, f1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((r9) == (0))) goto L_822713F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_822713C4;
L_822713B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4276))));
    if (((r8) == (0))) goto L_822713D0;
L_822713C4:
    if (((r11) != (r10))) goto L_822713B4;
    goto L_822713F4;
L_822713D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r28 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = r10 + (-1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r29 = (r11 & r29);
    if (((r8) == (0))) goto L_82271424;
L_822713F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    if (((r11) == (3))) goto L_82271408;
    if (((r11) != (1))) goto L_8227140C;
L_82271408:
    r29 = 1;
L_8227140C:
    if (((r28) != (0))) goto L_82271424;
    if (((r11) == (0))) goto L_82271424;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    goto L_82271428;
L_82271424:
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r30);
L_82271428:
    if (((r30) == (0))) goto L_822714A4;
    if (((r9) != (1))) goto L_822714A4;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_82271458;
    r9 = 16;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    goto L_8227145C;
L_82271458:
    v0 = v77;
L_8227145C:
    r10 = r31 + (112);
    *(__vector4 *)(r10) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_8227147C;
    r9 = 48;
    v0 = *(const __vector4 *)(((const char *)(r10) + (48)));
    goto L_82271480;
L_8227147C:
    v0 = v77;
L_82271480:
    r10 = r31 + (128);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)(((char *)(r11) + (788))));
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    goto L_822715A4;
L_822714A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    v0 = __vspltisw(-0x1);
    r9 = r31 + (112);
    v13 = __vspltisw(0x0);
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 48;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    v0 = __vslw(v0, v0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r8 = r10 + (32);
    v12 = *(const __vector4 *)(r8);
    v13 = __vrlimi(v13, v68, 0xe, 0);
    *(__vector4 *)(r9) = v12;
    r11 = r31 + (128);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v10 = __vpermwi(v13, 177);
    *(float *)(((char *)(r31) + (124))) = (float)(f0);
    v9 = __vpermwi(v13, 78);
    v12 = *(const __vector4 *)(((const char *)(r10) + (48)));
    v11 = __vxor(v12, v0);
    v11 = __vrlimi(v11, v12, 0x1, 0);
    v8 = __vpermwi(v13, 228);
    v6 = __vpermwi(v12, 78);
    v5 = __vpermwi(v12, 228);
    v7 = __vpermwi(v12, 177);
    v4 = __vxor(v11, v0);
    v2 = v4;
    v3 = v4;
    v1 = v4;
    v4 = __vrlimi(v4, v11, 0xb, 0);
    v2 = __vrlimi(v2, v11, 0xd, 0);
    v3 = __vrlimi(v3, v11, 0x1, 0);
    v1 = __vrlimi(v1, v11, 0x7, 0);
    v11 = __vmsum4fp(v2, v10);
    v13 = __vmsum4fp(v3, v13);
    v10 = __vmsum4fp(v1, v9);
    v9 = __vmsum4fp(v4, v8);
    v13 = __vmrghw(v11, v13);
    v11 = __vmrghw(v9, v10);
    v13 = __vmrghw(v11, v13);
    v0 = __vxor(v13, v0);
    v11 = v0;
    v10 = v0;
    v9 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v11 = __vrlimi(v11, v13, 0x1, 0);
    v10 = __vrlimi(v10, v13, 0xd, 0);
    v9 = __vrlimi(v9, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v5);
    v13 = __vmsum4fp(v11, v12);
    v12 = __vmsum4fp(v10, v7);
    v11 = __vmsum4fp(v9, v6);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    *(__vector4 *)(r11) = v0;
    v13 = *(const __vector4 *)(r8);
    v0 = __vaddfp(v13, v0);
    *(__vector4 *)(r11) = v0;
    *(float *)(((char *)(r31) + (140))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r10) + (64))));
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
L_822715A4:
    return v1;
}
