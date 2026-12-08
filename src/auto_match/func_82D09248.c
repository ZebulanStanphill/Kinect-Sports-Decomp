#include "xdk/vectorintrinsics.h"

extern int fn_82D08DA0();
extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821CEA90[];
extern unsigned int lbl_821CEAA0[];

unsigned int fn_82D09248(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r31 = r5;
    r5 = 30;
    r30 = r6;
    r29 = r7;
    r3 = (unsigned int)fn_82D08DA0(r5);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) != (0))) goto L_82D092AC;
    r11 = (unsigned int)&lbl_821CEAA0;
    r9 = (unsigned int)&lbl_821CEA90;
    r8 = (unsigned int)&lbl_821CEAA0;
    r6 = (unsigned int)&lbl_821CEA90;
    v0 = *(const __vector4 *)(r8);
    v13 = *(const __vector4 *)(r7);
    *(__vector4 *)(r31) = v0;
    v12 = *(const __vector4 *)(r6);
    *(__vector4 *)(r30) = v13;
    *(__vector4 *)(r29) = v12;
    return r3;
L_82D092AC:
    r11 = 16;
    v0 = *(const __vector4 *)(r4);
    *(__vector4 *)(r31) = v0;
    r10 = 32;
    r9 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r4) + (16)));
    *(__vector4 *)(r30) = v13;
    v0 = *(const __vector4 *)(((const char *)(r4) + (32)));
    *(__vector4 *)(r29) = v0;
    v11 = *(const __vector4 *)(r31);
    v12 = *(const __vector4 *)(r30);
    v9 = __vpermwi(v12, 99);
    v10 = __vpermwi(v11, 135);
    v8 = __vpermwi(v12, 135);
    v7 = __vpermwi(v11, 99);
    v6 = __vmulfp(v10, v9);
    v5 = __vmulfp(v7, v8);
    v4 = __vsubfp(v5, v6);
    v3 = __vmsum3fp(v4, v0);
    __stvewx(v3, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_82D09324;
    r11 = (unsigned int)&lbl_8209AB20;
    r10 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r10);
    v0 = __vxor(v0, v13);
    *(__vector4 *)(r29) = v0;
L_82D09324:
    return r3;
}
