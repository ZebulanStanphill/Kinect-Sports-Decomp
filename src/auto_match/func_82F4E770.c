#include "xdk/vectorintrinsics.h"

extern void fn_824B4288();
extern int fn_829C5988();
extern int fn_829C62A8();
extern int fn_82F4D720();
extern int fn_82F4DC20();
extern void fn_82F4E148();
extern int fn_82F4E330();
extern int fn_82F4E558();
extern int fn_82F58C50();
extern int fn_82F58D40();
extern float fn_8306E888();
extern float lbl_82006848;
extern float lbl_8209A96C;
extern float lbl_821655B4;
extern unsigned int lbl_8326183C[];

__vector4 fn_82F4E770(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r31 = (unsigned int)&lbl_8326183C;
    f29 = f1;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8326183C)));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) == (0))) goto L_82F4E9B0;
    r3 = (unsigned int)fn_82F4D720();
    f1 = f29;
    r3 = (unsigned int)fn_82F4E558(r3);
    fn_82F4E148();
    f1 = f29;
    r3 = (unsigned int)fn_82F58C50(r3);
    r27 = 0;
    r4 = 32;
    r3 = r11 + (11664);
    r29 = r27;
    fn_824B4288(r3, r4);
    r10 = (unsigned int)&lbl_82006848;
    r28 = r27;
    r30 = 11664;
    f31 = (double)(*(const float *)((&lbl_82006848)));
L_82F4E7E4:
    if (((r30) >= (11696))) goto L_82F4E834;
    r10 = r28 + r11;
    r4 = r10 + (5584);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (5584))));
    if (((r10) != (2))) goto L_82F4E828;
    r10 = 5568;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11660))));
    r7 = r30 + r11;
    f1 = (double)(float)(f29 * f31);
    r6 = r29;
    v1 = *(const __vector4 *)(((const char *)(r11) + (5568)));
    r3 = (unsigned int)fn_82F58D40(r3, r4);
    r29 = r29 + (1);
    r30 = r30 + (16);
L_82F4E828:
    r28 = r28 + (448);
    if (((r28) < (2688))) goto L_82F4E7E4;
L_82F4E834:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11412))));
    if (((r10) == (0))) goto L_82F4E8B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11384))));
    r3 = r11 + (11384);
    if (((r10) == (997))) goto L_82F4E8B8;
    r4 = 28;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11632))));
    fn_824B4288(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (11412))));
    if (((r11) != (1))) goto L_82F4E89C;
    r3 = (unsigned int)fn_82F4DC20(r3, r4);
    r8 = r5 + (11384);
    r7 = r5 + (11424);
    r3 = r30 | 0x8u;
    f3 = (double)(*(const float *)(((char *)(r5) + (11644))));
    f2 = (double)(*(const float *)(((char *)(r5) + (11640))));
    f1 = (double)(*(const float *)(((char *)(r5) + (11636))));
    r3 = (unsigned int)fn_829C62A8(r3, r4);
    r10 = 2;
    *(unsigned int *)(((char *)(r11) + (11412))) = (unsigned int)(r10);
    goto L_82F4E8B8;
L_82F4E89C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (11704))));
    *(unsigned int *)(((char *)(r5) + (11412))) = (unsigned int)(r27);
    if (((r11) != (0))) goto L_82F4E8B8;
    r11 = 1;
    *(unsigned int *)(((char *)(r5) + (11696))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r5) + (11704))) = (unsigned int)(r11);
L_82F4E8B8:
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_829C5988(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82F4E9B0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) != (0))) goto L_82F4E994;
    r10 = 2816;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11656))));
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r11) + (2816)));
    *(__vector4 *)(r9) = v0;
    f31 = (double)(*(const float *)((stack + (108))));
    if (((r7) == (0))) goto L_82F4E978;
    if (((f31) != (f30))) goto L_82F4E924;
    r10 = (unsigned int)&lbl_821655B4;
    f13 = (double)(*(const float *)(((char *)(r11) + (11648))));
    f0 = (double)(*(const float *)((&lbl_821655B4)));
    if (((f13) > (f0))) goto L_82F4E944;
    goto L_82F4E978;
L_82F4E924:
    f0 = (double)(*(const float *)(((char *)(r11) + (11652))));
    f1 = (double)(float)(f0 - f31);
    f1 = fn_8306E888(f1);
    if (((f1) <= (f0))) goto L_82F4E974;
L_82F4E944:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11632))));
    r9 = (unsigned int)&lbl_8209A96C;
    r5 = 0;
    f2 = (double)(*(const float *)(((char *)(r11) + (11644))));
    r11 = r10;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (96))));
    f3 = (double)(*(const float *)((&lbl_8209A96C)));
    f1 = ((double)(float)(f0));
    r3 = (unsigned int)fn_82F4E330(f1, f2, r3, f3);
L_82F4E974:
    *(unsigned int *)(((char *)(r11) + (11656))) = (unsigned int)(r27);
L_82F4E978:
    f0 = (double)(*(const float *)(((char *)(r11) + (11648))));
    f0 = (double)(float)(f0 + f29);
    *(float *)(((char *)(r11) + (11648))) = (float)(f0);
    if (((f31) == (f30))) goto L_82F4E9B0;
    *(float *)(((char *)(r11) + (11652))) = (float)(f31);
    goto L_82F4E9B0;
L_82F4E994:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11656))));
    r10 = (r10 & 0x00000002u);
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (11656))) = (unsigned int)(r10);
    *(float *)(((char *)(r11) + (11648))) = (float)(f0);
L_82F4E9B0:
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
