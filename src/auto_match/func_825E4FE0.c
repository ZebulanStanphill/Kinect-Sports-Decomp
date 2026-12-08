#include "xdk/vectorintrinsics.h"

extern int fn_825E5FB8();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern double lbl_821954B0;
extern unsigned int lbl_831BFA7C[];
extern unsigned int lbl_831D5070[];
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

double fn_825E4FE0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v12, v13, v127;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r26 = 0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r3) + (1184))) = (unsigned int)(r26);
    r10 = (unsigned int)&lbl_821954B0;
    r9 = 408;
    r10 = (unsigned int)&lbl_821954B0;
    r8 = ((unsigned int)stack) + (112);
    v127 = __lvlx((const void *)(r11), (int)(0));
    r7 = 24;
    r11 = (unsigned int)&lbl_831D5070;
    r6 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r10), (int)(408));
    v13 = v0;
    v12 = v0;
    r27 = (unsigned int)&lbl_831D5070;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r11 = (unsigned int)&lbl_831BFA7C;
    r29 = r3;
    r25 = r3 + (1184);
    v12 = __vrlimi(v12, v127, 0x4, 3);
    r31 = r27 + (16);
    r28 = 32;
    r30 = (unsigned int)&lbl_831BFA7C;
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r8) = v13;
    v0 = __lvlx((const void *)(r10), (int)(24));
    v13 = v0;
    v12 = v0;
    *(unsigned int *)(((char *)(r3) + (1200))) = (unsigned int)(r26);
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v127, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r6) = v13;
L_825E507C:
    r3 = 96;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825E50D8;
    r11 = 28;
    v0 = __lvlx((const void *)(r30), (int)(r28));
    r10 = 36;
    f1 = (double)(*(const float *)((r31)));
    r9 = -16;
    r8 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r30), (int)(28));
    r5 = ((unsigned int)stack) + (96);
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r30), (int)(36));
    v0 = __vrlimi(v0, v127, 0x4, 3);
    v12 = *(const __vector4 *)(((const char *)(r31) + (-16)));
    r4 = ((unsigned int)stack) + (112);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    v0 = __vmulfp(v12, v13);
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)fn_825E5FB8(r3, r4, r5);
    goto L_825E50DC;
L_825E50D8:
    r3 = r26;
L_825E50DC:
    r31 = r31 + (32);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r3);
    r25 = (unsigned int)(((char *)(r25) + (4)));
    r11 = r27 + (112);
    if (((int)(r31) < (int)(r11))) goto L_825E507C;
    *(unsigned int *)(((char *)(r29) + (23744))) = (unsigned int)(r26);
    r3 = 224;
    *(unsigned int *)(((char *)(r29) + (23748))) = (unsigned int)(r26);
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_825E5188;
    r3 = 0x00010000u;
    r3 = r3 | 0x2900u;
    fn_8265CA60(r3);
    r11 = (unsigned int)&lbl_8329EAD0;
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r3);
    r8 = 16;
    r7 = (unsigned int)&lbl_8329EAD0;
    r9 = 16;
    r6 = 32;
    r5 = 48;
    r10 = 48;
    v0 = *(const __vector4 *)(r7);
    r11 = r31 + (64);
    *(__vector4 *)(r31) = v0;
    r4 = 16;
    v0 = *(const __vector4 *)(((const char *)(r7) + (16)));
    r8 = 32;
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    r3 = 48;
    v0 = *(const __vector4 *)(((const char *)(r7) + (32)));
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (48)));
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    v0 = *(const __vector4 *)(r7);
    *(__vector4 *)(r11) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (16)));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (32)));
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (48)));
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    goto L_825E518C;
L_825E5188:
    r31 = r26;
L_825E518C:
    *(unsigned int *)(((char *)(r29) + (23752))) = (unsigned int)(r31);
    r3 = r29;
    return f1;
}
