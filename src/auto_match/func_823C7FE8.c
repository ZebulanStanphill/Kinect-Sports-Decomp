#include "xdk/vectorintrinsics.h"

extern int fn_822B33B0(unsigned int, __vector4, double);
extern int fn_8236C340();
extern int fn_823C7AF0();
extern int fn_823C9098();
extern int fn_823CA870();
extern int fn_823CA978();
extern double fn_82F65018();
extern float lbl_821916FC;
extern unsigned int lbl_82192730[];
extern float ltcg_pool_0_0f;

__vector4 fn_823C7FE8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v13, v125, v126, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r31 = r3;
    r4 = 14;
    f31 = f1;
    r3 = r30;
    r3 = (unsigned int)fn_8236C340(r3, r4);
    r28 = r3;
    r4 = 15;
    r3 = r30;
    r3 = (unsigned int)fn_8236C340(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r3;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = r31;
    if (((r30) == (0))) goto L_823C8068;
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (120);
    r6 = ((unsigned int)stack) + (176);
    r5 = ((unsigned int)stack) + (160);
    r4 = r30;
    r3 = (unsigned int)fn_823CA978(r3, r4, r5);
    goto L_823C807C;
L_823C8068:
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (120);
    r5 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_823CA870(r3, r4, r5);
L_823C807C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = r11 + (161);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r11) < (1))) goto L_823C80AC;
    if (((r11) == (1))) goto L_823C80AC;
    if (((r11) >= (3))) goto L_823C80B4;
L_823C80AC:
    r11 = 32;
    v127 = *(const __vector4 *)(((const char *)(r10) + (32)));
L_823C80B4:
    r11 = ((unsigned int)stack) + (160);
    r10 = ((unsigned int)stack) + (144);
    v125 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v127, v125);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(*(const float *)((stack + (152))));
    f2 = (-f0);
    f1 = (-f13);
    f1 = fn_82F65018(f1, f2);
    r11 = ((unsigned int)stack) + (176);
    v1 = v125;
    r7 = ((unsigned int)stack) + (104);
    f2 = ((double)(float)(f1));
    r6 = ((unsigned int)stack) + (160);
    f3 = (double)(*(const float *)((stack + (128))));
    f1 = (double)(*(const float *)((stack + (120))));
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_823C9098(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = 80;
    r10 = ((unsigned int)stack) + (176);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (3600))));
    v126 = *(const __vector4 *)(((const char *)(r9) + (80)));
    *(__vector4 *)(r10) = v126;
    v0 = v126;
    if (((r30) == (0))) goto L_823C8128;
    v0 = v127;
L_823C8128:
    r30 = r31 + (448);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    v13 = *(const __vector4 *)(r30);
    if (((r11) == (0))) goto L_823C8144;
    r11 = ((unsigned int)stack) + (160);
    v13 = *(const __vector4 *)(r11);
L_823C8144:
    v0 = __vsubfp(v0, v13);
    r11 = ((unsigned int)stack) + (144);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (144))));
    f1 = (-f0);
    f0 = (double)(*(const float *)((stack + (152))));
    f2 = (-f0);
    f1 = fn_82F65018(f1, f2);
    r11 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)((stack + (184))));
    v0 = *(const __vector4 *)(r30);
    f13 = ((double)(float)(f1));
    *(float *)((stack + (108))) = (float)(f13);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (184))));
    f0 = (double)(float)(f0 - f13);
    if (((r29) == (0))) goto L_823C819C;
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 * f13);
L_823C819C:
    r11 = (unsigned int)&lbl_821916FC;
    r9 = 0;
    f13 = (double)(*(const float *)((&lbl_821916FC)));
    if (((f0) >= (f13))) goto L_823C81BC;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (680))) = (unsigned int)(r11);
    goto L_823C81C0;
L_823C81BC:
    *(unsigned int *)(((char *)(r31) + (680))) = (unsigned int)(r9);
L_823C81C0:
    if (((r28) == (0))) goto L_823C81D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r11 = r11 - r29;
    r10 = r11 + (-1);
L_823C81D8:
    r10 = 0;
    f1 = f31;
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (160);
    r5 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_823C7AF0(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v1 = v126;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r8;
    r3 = (unsigned int)fn_822B33B0(r3, v1, f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823C8234;
    v1 = v125;
    r3 = r8;
    r3 = (unsigned int)fn_822B33B0(r3, v1, f1);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823C8240;
L_823C8234:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (872))));
    if (((r11) == (0))) goto L_823C8250;
L_823C8240:
    r11 = ((unsigned int)stack) + (160);
    r10 = 416;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (416))) = v0;
L_823C8250:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    f0 = (double)(*(const float *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r9);
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
