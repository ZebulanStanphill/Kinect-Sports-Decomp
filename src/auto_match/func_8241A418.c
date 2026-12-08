#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int __restfpr_28();
extern void fn_822BCAB0();
extern int fn_8241F838();
extern void fn_8241F978(unsigned int, __vector4, __vector4);
extern int fn_824D2888();
extern int fn_82809400();
extern float ltcg_pool_0_0f;

__vector4 fn_8241A418(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v127;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (40))));
    r10 = 80;
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r31 = r3;
    r28 = r4;
    r29 = r5;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r5 = 32;
    *(__vector4 *)(r9) = v0;
    r4 = 0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = ((unsigned int)stack) + (96);
    *(float *)((stack + (84))) = (float)(f31);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r31) + (528))));
    f13 = (double)(*(const float *)(((char *)(r31) + (536))));
    f30 = (double)(*(const float *)((stack + (88))));
    f29 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f30);
    f11 = (double)(*(const float *)(((char *)(r11) + (680))));
    f0 = (double)(float)(f0 + f11);
    f12 = (double)(*(const float *)(((char *)(r31) + (544))));
    f28 = (double)(float)(f12 - f11);
    f0 = (double)(float)(f0 - f29);
    f1 = (double)(float)(f0 / f13);
    r3 = (unsigned int)fn_82809400(r3, r4, r5);
    *(float *)((stack + (96))) = (float)(f1);
    f0 = (double)(float)(f28 - f29);
    f13 = (double)(*(const float *)(((char *)(r31) + (536))));
    f13 = (double)(float)(f13 - f30);
    f1 = (double)(float)(f0 / f13);
    r3 = (unsigned int)fn_82809400(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    *(float *)((stack + (100))) = (float)(f1);
    if (((r30) == (0))) goto L_8241A54C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (916))));
    if (((r11) == (0))) goto L_8241A4EC;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_824D2888(r3, r4);
    if (((r3) != (0))) goto L_8241A514;
L_8241A4EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8100))));
    if (((r11) == (0))) goto L_8241A50C;
    r4 = 1;
    r3 = r30;
    r3 = (unsigned int)fn_824D2888(r3, r4);
    if (((r3) != (0))) goto L_8241A514;
L_8241A50C:
    r11 = 0;
    goto L_8241A518;
L_8241A514:
    r11 = 1;
L_8241A518:
    if (((r11) == (0))) goto L_8241A548;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (608))));
    if (((r10) != (0))) goto L_8241A548;
    f0 = (double)(*(const float *)(((char *)(r29) + (604))));
    if (((f0) != (f31))) goto L_8241A548;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r10) + (760))));
    *(float *)(((char *)(r29) + (604))) = (float)(f0);
L_8241A548:
    *(unsigned int *)(((char *)(r29) + (608))) = (unsigned int)(r11);
L_8241A54C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r11) == (0))) goto L_8241A58C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r9 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)((int)r10 * (7184));
    r8 = (unsigned int)(*(const unsigned __int64 *)((r9)));
    r11 = r10 + r11;
    r10 = r11 + (1056);
    *(unsigned __int64 *)(((char *)(r11) + (1056))) = (unsigned __int64)(r8);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (8))));
    *(unsigned __int64 *)(((char *)(r11) + (1064))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (16))));
    *(unsigned __int64 *)(((char *)(r11) + (1072))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (24))));
    *(unsigned __int64 *)(((char *)(r11) + (1080))) = (unsigned __int64)(r10);
L_8241A58C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r11) == (0))) goto L_8241A5F8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1632))));
    v127 = *(const __vector4 *)(r10);
    if (((r11) == (0))) goto L_8241A5C4;
    v1 = v127;
    r5 = ((unsigned int)stack) + (108);
    r4 = ((unsigned int)stack) + (104);
    r3 = r31;
    r3 = (unsigned int)fn_8241F838(r3, r4, r5);
L_8241A5C4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1636))));
    if (((r11) == (0))) goto L_8241A5F8;
    r5 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r3 = r28;
    fn_822BCAB0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    v1 = v127;
    r3 = r31;
    v2 = *(const __vector4 *)(r11);
    fn_8241F978(r3, v1, v2);
L_8241A5F8:
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return v1;
}
