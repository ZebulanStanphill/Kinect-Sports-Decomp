#include "xdk/vectorintrinsics.h"

extern int fn_824B44C8();
extern unsigned int lbl_831C4584[];
extern float ltcg_pool_0_0f;

double fn_824B5480(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r30 = r3;
    r29 = r4;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) == (1))) goto L_824B54DC;
    if (((r11) == (2))) goto L_824B54CC;
    if (((r11) != (3))) goto L_824B5578;
    r11 = (unsigned int)&lbl_831C4584;
    r11 = (unsigned int)&lbl_831C4584;
    r31 = r11 + (40);
    goto L_824B54E4;
L_824B54CC:
    r11 = (unsigned int)&lbl_831C4584;
    r11 = (unsigned int)&lbl_831C4584;
    r31 = r11 + (20);
    goto L_824B54E4;
L_824B54DC:
    r11 = (unsigned int)&lbl_831C4584;
    r31 = (unsigned int)&lbl_831C4584;
L_824B54E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    if (((r11) == (0))) goto L_824B54F8;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    goto L_824B54FC;
L_824B54F8:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_824B54FC:
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_824B44C8(r3, r4, r5);
    r6 = 0;
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824B44C8(r3, r4, r5);
    r10 = ((unsigned int)stack) + (96);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v13, v0);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)(((char *)(r30) + (76))) = (float)(f0);
    goto L_824B557C;
L_824B5578:
    *(float *)(((char *)(r30) + (76))) = (float)(f31);
L_824B557C:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
