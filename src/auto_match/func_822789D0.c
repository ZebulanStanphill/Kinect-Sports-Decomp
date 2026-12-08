#include "xdk/vectorintrinsics.h"

extern void fn_82359C18();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D44F0[];
extern float ltcg_pool_0_0f;

void fn_822789D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f10, f11, f12, f13, f31;
    unsigned int ctr;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r3) + (12))));
    r27 = (unsigned int)&ltcg_pool_0_0f;
    f31 = f12;
    r28 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (unsigned int)&lbl_821954B0;
    r30 = r3;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    if (((r11) != (0))) goto L_82278A60;
    f11 = (double)(*(const float *)(((char *)(r3) + (4))));
    r10 = r29 + (40);
    f11 = (double)(float)(f11 * f1 + f12);
    r9 = r29 + (40);
    r7 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r8 = (r7 | r8);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f11 = (f10 >= 0.0) ? f11 : f0;
    f10 = (double)(float)(f11 - f13);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f31 = (f10 >= 0.0) ? f13 : f11;
L_82278A60:
    r11 = r11 + (-1);
    r10 = (r11 >> 31);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((int)(r11) < (int)(10))) goto L_82278A7C;
    r11 = 10;
L_82278A7C:
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r11);
    if (((f31) == (f12))) goto L_82278B34;
    r11 = (unsigned int)&lbl_831D44F0;
    r31 = (unsigned int)&lbl_831D44F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (0))) goto L_82278AD8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_82278AC0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82278AC0:
    r3 = r31 + (32);
    fn_82359C18(r3);
    r11 = 0;
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82278AD8:
    r10 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r9 = r29 + (40);
    r8 = (r10 | r11);
    r11 = -1;
    r10 = 0;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r7 = r29 + (40);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f12 = (f12 >= 0.0) ? f31 : f0;
    f11 = (double)(float)(f12 - f13);
    r10 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r10 | r11);
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    *(float *)(((char *)(r30) + (12))) = (float)(f31);
L_82278B34:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
