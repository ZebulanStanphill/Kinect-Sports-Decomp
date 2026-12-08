#include "xdk/vectorintrinsics.h"

extern int fn_825E68F0();
extern void fn_825E69E0();
extern float lbl_8218E8E8;

void fn_825E67C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r10 = (unsigned int)&lbl_8218E8E8;
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(r5);
    r9 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_8218E8E8;
    r8 = ((unsigned int)stack) + (144);
    r11 = r5;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (84);
    v12 = __lvlx((const void *)(r10), (int)(0));
    r5 = ((unsigned int)stack) + (88);
    r4 = r11;
    v12 = __vspltw(v12, 0x0);
    r31 = r3;
    v0 = __vmulfp(v0, v12);
    v12 = __vsubfp(v13, v0);
    v0 = __vaddfp(v13, v0);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)fn_825E68F0(r4, r5);
    r8 = ((unsigned int)stack) + (128);
    r7 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    fn_825E69E0(r3, r4, r5, r6, r7, r8);
    f0 = (double)(*(const float *)((stack + (96))));
    f8 = (double)(*(const float *)((stack + (112))));
    if (((f0) < (f8))) goto L_825E68D4;
    f9 = (double)(*(const float *)((stack + (128))));
    if (((f0) > (f9))) goto L_825E68D4;
    f0 = (double)(*(const float *)((stack + (100))));
    f10 = (double)(*(const float *)((stack + (116))));
    if (((f0) < (f10))) goto L_825E68D4;
    f11 = (double)(*(const float *)((stack + (132))));
    if (((f0) > (f11))) goto L_825E68D4;
    f0 = (double)(*(const float *)((stack + (104))));
    f12 = (double)(*(const float *)((stack + (120))));
    if (((f0) < (f12))) goto L_825E68D4;
    f13 = (double)(*(const float *)((stack + (136))));
    if (((f0) > (f13))) goto L_825E68D4;
    f0 = (double)(*(const float *)((stack + (144))));
    if (((f0) < (f8))) goto L_825E68D4;
    if (((f0) > (f9))) goto L_825E68D4;
    f0 = (double)(*(const float *)((stack + (148))));
    if (((f0) < (f10))) goto L_825E68D4;
    if (((f0) > (f11))) goto L_825E68D4;
    f0 = (double)(*(const float *)((stack + (152))));
    if (((f0) < (f12))) goto L_825E68D4;
    r3 = 1;
    if (((f0) <= (f13))) goto L_825E68D8;
L_825E68D4:
    r3 = 0;
L_825E68D8:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
