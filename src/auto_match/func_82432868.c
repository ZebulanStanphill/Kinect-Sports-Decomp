#include "xdk/vectorintrinsics.h"

extern void fn_8254F190();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_82432868(unsigned int r3)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) == (0))) goto L_824328E0;
    r10 = (unsigned int)&lbl_8327F880;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)&lbl_8327F880;
    f12 = (double)(*(const float *)(((char *)(r11) + (132))));
    f13 = (double)(*(const float *)(((char *)(r10) + (20))));
    f13 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r11) + (132))) = (float)(f13);
    if (((f13) >= (f0))) goto L_824328E0;
    r10 = (r11 & 0xFFFFFFFFu);
    r9 = 0;
    r11 = 1;
    *(float *)(((char *)(r10) + (132))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r10) + (124))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r10) + (128))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)(((char *)(r10) + (456))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    f13 = (double)(*(const float *)(((char *)(r10) + (440))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
L_824328E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)&lbl_82193AD8;
    r10 = (unsigned int)&lbl_82193AD8;
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(float)(f13 - f12);
    if (((f13) <= (f12))) goto L_82432920;
    f13 = (double)(*(const float *)(((char *)(r10) + (-10644))));
    goto L_82432924;
L_82432920:
    f13 = (double)(*(const float *)(((char *)(r10) + (24))));
L_82432924:
    f13 = (double)(float)(f11 * f13 + f12);
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = r10;
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    r6 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (r6 | r10);
    r7 = r11 + (40);
    r11 = r11 + (40);
    f11 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r8) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_8254F190(r3, f1);
    return;
    return f1;
}
