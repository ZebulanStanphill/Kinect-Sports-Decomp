#include "xdk/vectorintrinsics.h"

extern void fn_82552B50();
extern unsigned int lbl_831D4558[];
extern unsigned int lbl_8328224C[];
extern float ltcg_pool_0_0f;

void fn_825BFE18(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r29 = 0;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r29);
    r4 = 1;
    r3 = r3 + (60);
    fn_82552B50(r3, r4);
    r11 = (unsigned int)&lbl_8328224C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r27 = (unsigned int)&lbl_8328224C;
    r28 = -1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_825BFED8;
    r30 = r29;
L_825BFE64:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r30 + r11;
    f0 = (double)(*(const float *)(((char *)(r3) + (40))));
    if (((f0) == (f31))) goto L_825BFE84;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 + (-1);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_825BFE84:
    r4 = 1;
    fn_82552B50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r11 = r30 + r11;
    r3 = r11 + (24);
    fn_82552B50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r11 = r30 + r11;
    r3 = r11 + (12);
    fn_82552B50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r30 + r11;
    *(float *)(((char *)(r11) + (40))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r30 + r11;
    r30 = r30 + (64);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r28);
    if (((int)(r30) < (int)(192))) goto L_825BFE64;
L_825BFED8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_825BFF6C;
    r30 = r29;
L_825BFEE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_825BFF08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
L_825BFF08:
    r4 = 1;
    fn_82552B50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = 1;
    r11 = r30 + r11;
    r3 = r11 + (12);
    fn_82552B50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 + r11;
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 + r11;
    *(float *)(((char *)(r11) + (28))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 + r11;
    *(float *)(((char *)(r11) + (32))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 + r11;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r30 + r11;
    r30 = r30 + (44);
    *(unsigned char *)(((char *)(r11) + (36))) = (unsigned char)(r29);
    if (((int)(r30) < (int)(132))) goto L_825BFEE8;
L_825BFF6C:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r29);
    r4 = 1;
    r3 = r31 + (16);
    fn_82552B50(r3, r4);
    r4 = 1;
    r3 = r31 + (28);
    fn_82552B50(r3, r4);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r29);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r30) == (0))) goto L_825BFFE0;
    r4 = 1;
    r3 = r30;
    fn_82552B50(r3, r4);
    r4 = 1;
    r3 = r30 + (12);
    fn_82552B50(r3, r4);
    r11 = 48;
    r10 = 64;
    v0 = v77;
    *(float *)(((char *)(r30) + (28))) = (float)(f31);
    *(unsigned char *)(((char *)(r30) + (24))) = (unsigned char)(r29);
    *(float *)(((char *)(r30) + (80))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (84))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r30) + (48))) = v0;
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r30) + (64))) = v77;
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r28);
L_825BFFE0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r31) + (96))) = (float)(f31);
    if (((r30) == (0))) goto L_825C0058;
    r9 = 3;
    *(float *)((r30)) = (float)(f31);
    *(float *)(((char *)(r30) + (8))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r29);
    *(float *)(((char *)(r30) + (12))) = (float)(f31);
    r10 = r30 + (60);
    r11 = r30 + (20);
    ctr = r9;
L_825C0010:
    *(float *)(((char *)(r10) + (-44))) = (float)(f31);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r29);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_825C0010;
    *(float *)(((char *)(r30) + (80))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (76))) = (unsigned int)(r28);
    *(float *)(((char *)(r30) + (84))) = (float)(f31);
    r4 = 1;
    r3 = r30 + (88);
    fn_82552B50(r3, r4);
    *(float *)(((char *)(r30) + (104))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (100))) = (unsigned int)(r29);
    r4 = 1;
    r3 = r30 + (108);
    fn_82552B50(r3, r4);
    *(unsigned int *)(((char *)(r30) + (120))) = (unsigned int)(r29);
L_825C0058:
    r11 = (unsigned int)&lbl_831D4558;
    r11 = (unsigned int)&lbl_831D4558;
    f0 = (double)(*(const float *)(((char *)(r11) + (80))));
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r29);
    *(float *)(((char *)(r31) + (92))) = (float)(f0);
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
