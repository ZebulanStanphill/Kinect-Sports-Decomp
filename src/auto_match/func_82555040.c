#include "xdk/vectorintrinsics.h"

extern int fn_825200A8();
extern int fn_82BFEB90();
extern int fn_82BFEC78();
extern void fn_82BFEE50();
extern double lbl_821954B0;
extern unsigned int lbl_83296D5C[];
extern float ltcg_pool_0_0f;

void fn_82555040(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    r30 = r4;
    r4 = r3 + (28);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r3 = (unsigned int)fn_82BFEB90(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = 1;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8255508C;
    r4 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    fn_82BFEE50(r3);
L_8255508C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r3) == (0))) goto L_825550A8;
    r4 = 2;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    fn_82BFEE50(r3);
L_825550A8:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_82BFEC78(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = f13;
    if (((r30) == (0))) goto L_82555104;
    r11 = (unsigned int)&lbl_83296D5C;
    r6 = 5;
    r11 = (unsigned int)&lbl_83296D5C;
    r7 = r11 + (4);
L_825550D8:
    r4 = r30;
    r3 = r7 + (-4);
    r3 = (unsigned int)fn_825200A8(r3, r4);
    if (((r3) == (0))) goto L_825550F0;
    f0 = (double)(*(const float *)((r7)));
L_825550F0:
    r6 = r6 + (-1);
    r7 = r7 + (8);
    if (((r6) != (0))) goto L_825550D8;
    if (((f0) != (f13))) goto L_82555128;
L_82555104:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r10) + (948))));
    f0 = (double)(float)(f13 * f0);
L_82555128:
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
