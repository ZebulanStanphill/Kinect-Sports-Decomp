#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_822B70F0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_823608F8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r4 << 2);
    r31 = r5;
    r7 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_823609A8;
    r11 = r5 + (-1);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
L_8236095C:
    r4 = r7;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r30);
    if (((r31) == (0))) goto L_8236097C;
    f1 = f13;
    goto L_82360980;
L_8236097C:
    f1 = f12;
L_82360980:
    r5 = 0;
    fn_822B70F0(r3, f1, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r7 = r7 + (1);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r7) < (r11))) goto L_8236095C;
L_823609A8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
