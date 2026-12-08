#include "xdk/vectorintrinsics.h"

extern int fn_8235F038();
extern int fn_8235F238();
extern int fn_8235F458();
extern void fn_8253C548(unsigned int, __vector4, unsigned int);
extern int fn_82809868();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8235F5F0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3096))));
    r31 = r3;
    f31 = f1;
    if (((r11) == (0))) goto L_8235F720;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11188))));
    if (((r11) == (0))) goto L_8235F720;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11052))));
    f0 = (double)(*(const float *)(((char *)(r3) + (11192))));
    r29 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f0 - f1);
    r11 = (unsigned int)((int)r10 * (104));
    *(float *)(((char *)(r3) + (11192))) = (float)(f0);
    f30 = (double)(*(const float *)((r29)));
    r30 = r11 + r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (5612))));
    if (((r11) == (0))) goto L_8235F6C4;
    f13 = (double)(*(const float *)(((char *)(r30) + (5624))));
    if (((f13) <= (f30))) goto L_8235F6C4;
    r11 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r30) + (5616))));
    f29 = (double)(*(const float *)(((char *)(r30) + (5620))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 / f12);
    f1 = (double)(float)(f13 * f0);
    r3 = (unsigned int)fn_82809868();
    f0 = (double)(*(const float *)(((char *)(r30) + (5624))));
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f1 * f0 + f29);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r29), (int)(0));
    v13 = v0;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    r11 = ((unsigned int)stack) + (96);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (11200))));
    *(__vector4 *)(r11) = v13;
    fn_8253C548(r3, v1, r4);
L_8235F6C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (11052))));
    r11 = (unsigned int)((int)r11 * (104));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (5644))));
    if (((r11) == (0))) goto L_8235F6E8;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_8235F238(r3, r4, r5);
L_8235F6E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (11052))));
    r11 = (unsigned int)((int)r11 * (104));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (5628))));
    if (((r11) == (0))) goto L_8235F70C;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_8235F038(r3, r4, r5);
L_8235F70C:
    f0 = (double)(*(const float *)(((char *)(r31) + (11192))));
    if (((f0) > (f30))) goto L_8235F720;
    r3 = r31;
    r3 = (unsigned int)fn_8235F458(r3, r4, r5);
L_8235F720:
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
