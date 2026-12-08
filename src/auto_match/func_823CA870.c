#include "xdk/vectorintrinsics.h"

extern int fn_82368E38();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D2D90[];
extern float ltcg_pool_0_0f;

double fn_823CA870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = (unsigned int)&lbl_831D2D90;
    r27 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r31 = (unsigned int)&lbl_831D2D90;
    r30 = r3;
    r3 = ((unsigned int)stack) + (80);
    r26 = r5;
    r29 = r6;
    f1 = (double)(*(const float *)(((char *)(r31) + (244))));
    r28 = r7;
    r3 = (unsigned int)fn_82368E38(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = ((unsigned int)stack) + (80);
    f12 = (double)(*(const float *)(((char *)(r31) + (228))));
    r9 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r31) + (232))));
    *(float *)((r26)) = (float)(f12);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)(((char *)(r26) + (4))) = (float)(f11);
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)(((char *)(r31) + (236))));
    v0 = *(const __vector4 *)(r10);
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(__vector4 *)(r27) = v0;
    r9 = r11 + (40);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r26) + (8))) = (float)(f10);
    f12 = (double)(*(const float *)(((char *)(r27) + (4))));
    f11 = (double)(float)(f0 - f12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r11 = (r8 | r10);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f0 = (f11 >= 0.0) ? f12 : f0;
    *(float *)(((char *)(r27) + (4))) = (float)(f0);
    if (((r11) == (0))) goto L_823CA94C;
    *(float *)((stack + (88))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    f0 = (double)(*(const float *)(((char *)(r31) + (240))));
    *(float *)((stack + (84))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f0 = (double)(*(const float *)(((char *)(r31) + (224))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    *(float *)((stack + (80))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r10);
    goto L_823CA960;
L_823CA94C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (500))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (504))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (496))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r9);
L_823CA960:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(float *)((r28)) = (float)(f0);
    return f1;
}
