#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82811980();
extern int fn_828119D8();
extern int fn_82811AD8();
extern float lbl_8218EC10;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_8253AEB8(unsigned int r3, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-16);
    r12 = 192;
    *(__vector4 *)(stack + (192)) = v1;
    r31 = r3;
    r12 = 208;
    *(__vector4 *)(stack + (208)) = v2;
    r4 = ((unsigned int)stack) + (88);
    r12 = 224;
    *(__vector4 *)(stack + (224)) = v3;
    r3 = ((unsigned int)stack) + (104);
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v4;
    f13 = (double)(*(const float *)((stack + (200))));
    f12 = (double)(*(const float *)((stack + (208))));
    f11 = (double)(*(const float *)((stack + (216))));
    f10 = (double)(*(const float *)((stack + (224))));
    f9 = (double)(*(const float *)((stack + (232))));
    f8 = (double)(*(const float *)((stack + (240))));
    f7 = (double)(*(const float *)((stack + (248))));
    f0 = (double)(*(const float *)((stack + (192))));
    *(float *)((stack + (88))) = (float)(f0);
    *(float *)((stack + (92))) = (float)(f13);
    *(float *)((stack + (104))) = (float)(f12);
    *(float *)((stack + (108))) = (float)(f11);
    *(float *)((stack + (96))) = (float)(f10);
    *(float *)((stack + (100))) = (float)(f9);
    *(float *)((stack + (112))) = (float)(f8);
    *(float *)((stack + (116))) = (float)(f7);
    r3 = (unsigned int)fn_828119D8(r3, r4);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r3);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_828119D8(r3, r4);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r3);
    f28 = (double)(*(const float *)((stack + (124))));
    r11 = (unsigned int)&lbl_8218EC10;
    f0 = (double)(*(const float *)((stack + (84))));
    f29 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f29 * f0);
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f28 * f13 - f0);
    f13 = (double)(*(const float *)((&lbl_8218EC10)));
    f12 = (f0 < 0.0 ? -f0 : f0);
    if (((f12) < (f13))) goto L_8253B02C;
    r11 = (unsigned int)&lbl_821CA45C;
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = ((unsigned int)stack) + (88);
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    f31 = (double)(float)(f30 / f0);
    r3 = (unsigned int)fn_828119D8(r3, r4);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f13 * f28);
    f12 = (double)(*(const float *)((stack + (124))));
    f11 = (double)(float)(f12 * f29 - f0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = (double)(float)(f11 * f31);
    if (((f1) < (f0))) goto L_8253B02C;
    if (((f1) > (f30))) goto L_8253B02C;
    f11 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(float)(f13 * f11);
    f11 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f12 * f11 - f13);
    f13 = (double)(float)(f13 * f31);
    if (((f13) < (f0))) goto L_8253B02C;
    if (((f13) > (f30))) goto L_8253B02C;
    if (((r31) == (0))) goto L_8253B024;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82811AD8(r3, f1);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r3);
    r4 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82811980(r3, r4);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r3);
    f0 = (double)(*(const float *)((stack + (120))));
    *(float *)((r31)) = (float)(f0);
    f0 = (double)(*(const float *)((stack + (124))));
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
L_8253B024:
    r3 = 1;
    goto L_8253B030;
L_8253B02C:
    r3 = 0;
L_8253B030:
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_28(r3, r4);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
