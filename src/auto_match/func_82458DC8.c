#include "xdk/vectorintrinsics.h"

extern int fn_82535298();
extern void fn_82536218();
extern void fn_82536288();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

void fn_82458DC8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r8, r9, r10, r11, r31;
    double f0, f13, f31;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((r3)));
    r31 = r3;
    f31 = f1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f1) <= (f0))) goto L_82458E08;
    if (((f13) != (f0))) goto L_82458E08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    goto L_82458E1C;
L_82458E08:
    if (((f31) != (f0))) goto L_82458E4C;
    if (((f13) <= (f0))) goto L_82458E4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82458E1C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)&lbl_83296BD0;
    r5 = (unsigned int)&lbl_83296BC0;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_82458E4C:
    f1 = (double)(float)(f31 * f0);
    fn_82536218(r3, f1);
    *(float *)((r31)) = (float)(f31);
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
