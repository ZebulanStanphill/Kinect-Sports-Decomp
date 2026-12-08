#include "xdk/vectorintrinsics.h"

extern int fn_825D4FE8();
extern unsigned int lbl_821C9828[];
extern float ltcg_pool_0_0f;

unsigned int fn_825D36C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v77;

    r11 = (r5 & 0x1u);
    r31 = r5;
    r11 = (unsigned int)(0 - (int)r11);
    r30 = r7;
    r29 = r8;
    r11 = (r11 & 0x0000000Eu);
    r5 = r11 + (14);
    r3 = (unsigned int)fn_825D4FE8(r5);
    r10 = (unsigned int)&lbl_821C9828;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (252))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)&lbl_821C9828;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (260))));
    r7 = 32;
    f13 = (double)(float)(f4 * f5);
    *(unsigned int *)((r3)) = (unsigned int)(r4);
    r5 = 80;
    r10 = 0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (r11 & 0xFFu);
    r9 = (r31 & 0x00000002u);
    v0 = *(const __vector4 *)(r6);
    *(unsigned int *)(((char *)(r3) + (192))) = (unsigned int)(r31);
    *(float *)(((char *)(r3) + (216))) = (float)(f1);
    *(unsigned int *)(((char *)(r3) + (252))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (232))) = (float)(f2);
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r28);
    *(float *)(((char *)(r3) + (240))) = (float)(f2);
    *(unsigned int *)(((char *)(r3) + (208))) = (unsigned int)(r8);
    *(float *)(((char *)(r3) + (236))) = (float)(f3);
    *(unsigned int *)(((char *)(r3) + (256))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (220))) = (float)(f4);
    *(unsigned int *)(((char *)(r3) + (260))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (224))) = (float)(f13);
    *(unsigned int *)(((char *)(r3) + (196))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (228))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (200))) = (unsigned int)(r29);
    *(float *)(((char *)(r3) + (212))) = (float)(f6);
    *(float *)(((char *)(r3) + (244))) = (float)(f7);
    *(float *)(((char *)(r3) + (248))) = (float)(f0);
    *(__vector4 *)(((const char *)(r3) + (32))) = v0;
    *(__vector4 *)(((const char *)(r3) + (80))) = v77;
    if (((r9) == (0))) goto L_825D3798;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = r11 | 0x7u;
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r11);
L_825D3798:
    return r3;
}
