#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern int fn_822B33B0(unsigned int, __vector4, double);
extern void fn_82359698();
extern int fn_82369160();
extern int fn_8236B578();
extern int fn_8236BB40();
extern int fn_823C45D8();
extern int fn_823CC298();
extern int fn_823D1358();
extern int fn_823D16A0();
extern int fn_82522588();
extern float lbl_82193AD8;
extern float ltcg_pool_0_0f;

__vector4 fn_823DE330(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13;
    unsigned int ctr = 0;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) != (0))) goto L_823DE488;
    r11 = (r8 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2464))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3752))));
    if (((r10) == (r11))) goto L_823DE438;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (3600))));
    r10 = 80;
    r9 = 3024;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2464))));
    v1 = *(const __vector4 *)(((const char *)(r11) + (80)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    if (((r7) != (0))) goto L_823DE428;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1052))));
    if (((r11) == (2))) goto L_823DE3BC;
    if (((r11) == (8))) goto L_823DE3BC;
    if (((r11) == (9))) goto L_823DE3BC;
    if (((r11) == (6))) goto L_823DE3BC;
    if (((r11) != (7))) goto L_823DE428;
L_823DE3BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r3 = (unsigned int)fn_822B33B0(r3, v1, f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823DE428;
    v8 = __vmsum3fp(v0, v0);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_82193AD8;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_82193AD8;
    v10 = __vcfsx(v0, 0x1);
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_823DE580;
L_823DE428:
    r4 = 2;
    r3 = r8;
    fn_82359698(r3, r4);
    goto L_823DE580;
L_823DE438:
    r3 = r8;
    r3 = (unsigned int)fn_8236BB40(r3);
    if (((r3) == (0))) goto L_823DE580;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)(((char *)(r7) + (1148))));
    f13 = (double)(*(const float *)(((char *)(r7) + (1140))));
    if (((f0) < (f13))) goto L_823DE47C;
    r3 = (r7 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3744))));
    r3 = (unsigned int)fn_82369160(r3, r4);
    if (((r3) == (2))) goto L_823DE47C;
    r3 = r7;
    r3 = (unsigned int)fn_823D16A0(r3, r4);
    goto L_823DE580;
L_823DE47C:
    r3 = r7;
    r3 = (unsigned int)fn_823D1358(r3, r4);
    goto L_823DE580;
L_823DE488:
    r3 = r8;
    r3 = (unsigned int)fn_8236B578(r3);
    if (((r3) == (0))) goto L_823DE558;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_823C45D8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_823DE4E8;
L_823DE4AC:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (608))));
    if (((int)(r11) >= (int)(1))) goto L_823DE4CC;
    r11 = 1;
L_823DE4CC:
    *(unsigned int *)(((char *)(r10) + (608))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_823DE4E0;
    fn_822315A0(r3);
L_823DE4E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r30 + (8);
L_823DE4E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r30) != (r11))) goto L_823DE4AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3744))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = ((((r10 << 29) | (r10 >> 3))) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3748))));
    if (((r10) != (2))) goto L_823DE580;
    r4 = 26;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4);
    goto L_823DE580;
L_823DE558:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_822AF138(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_822AF138(r3, r4);
L_823DE580:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
