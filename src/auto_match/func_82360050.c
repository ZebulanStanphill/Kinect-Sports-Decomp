#include "xdk/vectorintrinsics.h"

extern int fn_8252AFE0();
extern unsigned int lbl_82191100[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_82360050(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r3) + (11416))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r3) + (11412))));
    r10 = (unsigned int)&lbl_821954B0;
    r6 = r3;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = r10 + (40);
    if (((f13) <= (f0))) goto L_823600B4;
    f12 = (double)(*(const float *)(((char *)(r3) + (1672))));
    f12 = (double)(float)(-(f12 * f1 - f13));
    f13 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f0 - f12);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f11 >= 0.0) ? f0 : f12;
    goto L_823600E0;
L_823600B4:
    f12 = (double)(*(const float *)(((char *)(r6) + (1676))));
    f12 = (double)(float)(f12 * f1 + f13);
    f13 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f0 - f12);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f11 >= 0.0) ? f12 : f0;
L_823600E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (11404))));
    *(float *)(((char *)(r6) + (11412))) = (float)(f0);
    r11 = r11 + (2826);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    if (((r10) == (0))) goto L_82360188;
    r3 = (r10 & 0xFFFFFFFFu);
    f1 = f0;
    r3 = (unsigned int)fn_8252AFE0(r3);
    r11 = (unsigned int)&lbl_82191100;
    r10 = 1;
    r11 = (unsigned int)&lbl_82191100;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f12 = (double)(*(const float *)(((char *)(r6) + (11412))));
    if (((f12) < (f0))) goto L_82360128;
    r10 = 0;
L_82360128:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (11404))));
    r10 = (r10 & 0xFFu);
    r11 = r11 + (2826);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = r11 + (464);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82360150;
    r10 = r10 | 0x20u;
    goto L_82360154;
L_82360150:
    r10 = (r10 & 0xFFFFFFDFu);
L_82360154:
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r6) + (11412))));
    r11 = 1;
    if (((f0) == (f13))) goto L_8236016C;
    r11 = 0;
L_8236016C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (11404))));
    r9 = r11 + (-1);
    r10 = r10 + (2826);
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    *(unsigned int *)(((char *)(r10) + (464))) = (unsigned int)(r11);
L_82360188:
    return;
}
