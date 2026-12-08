#include "xdk/vectorintrinsics.h"

extern void fn_822CF300();
extern int fn_822CFA38();
extern unsigned int lbl_82191EA0[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_822E2F00(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_82191EA0;
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = (unsigned int)&lbl_82191EA0;
    r11 = 0;
    r29 = 1;
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r29);
    f0 = (double)(*(const float *)(((char *)(r30) + (2196))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
    *(float *)(((char *)(r31) + (64))) = (float)(f0);
    r3 = (unsigned int)fn_822CFA38();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r3) == (0))) goto L_822E2FE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)&lbl_83265A28;
    r9 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = 0x00190000u;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r8 = r11 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_822E2FB0;
    r9 = (r11 & 0x7FFFFFu);
    f13 = (double)(*(const float *)(((char *)(r30) + (-1760))));
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13);
    goto L_822E2FD8;
L_822E2FB0:
    r8 = (r11 & 0x7FFFFFu);
    f12 = (double)(*(const float *)(((char *)(r30) + (296))));
    r7 = (unsigned int)&lbl_821954B0;
    r11 = r8 | 0x3F800000u;
    r9 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (1564))));
    f0 = (double)(float)(f0 * f13 + f12);
L_822E2FD8:
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r29);
    goto L_822E2FE8;
L_822E2FE4:
    *(float *)(((char *)(r31) + (56))) = (float)(f31);
L_822E2FE8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_822E300C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r11) == (2))) goto L_822E3010;
L_822E300C:
    r4 = 0;
L_822E3010:
    fn_822CF300(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(float *)(((char *)(r11) + (636))) = (float)(f31);
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
