#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern int fn_8254EDB0();
extern void fn_8254F190();
extern float lbl_8219275C;
extern double lbl_821954B0;
extern float lbl_831DB308;
extern float ltcg_pool_0_0f;

void fn_823CC100(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (116))));
    r31 = r3;
    r12 = 144;
    *(__vector4 *)(stack + (144)) = v1;
    f30 = f1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_823CC188;
    f0 = (double)(*(const float *)(((char *)(r3) + (112))));
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r3) + (112))) = (float)(f0);
    if (((f0) >= (f31))) goto L_823CC188;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 1;
    r9 = 0;
    *(float *)(((char *)(r3) + (112))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (108))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r3) + (116))) = (unsigned char)(r9);
    *(unsigned int *)(((char *)(r10) + (456))) = (unsigned int)(r11);
    f2 = (double)(*(const float *)(((char *)(r3) + (220))));
    f1 = (double)(*(const float *)(((char *)(r3) + (212))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    f0 = (double)(*(const float *)(((char *)(r3) + (440))));
    *(float *)(((char *)(r31) + (104))) = (float)(f0);
    r3 = (unsigned int)fn_8254EDB0(r3, r4);
L_823CC188:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (108))));
    if (((r11) == (0))) goto L_823CC278;
    f0 = (double)(*(const float *)((stack + (152))));
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821954B0;
    f13 = (-f0);
    r7 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    f2 = f31;
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r11 = (unsigned int)&lbl_8219275C;
    r8 = (r8 | r7);
    r6 = r9 + (40);
    r10 = (unsigned int)&lbl_8219275C;
    r7 = (unsigned int)&lbl_831DB308;
    f12 = (double)(*(const float *)(((const char *)(r6) + (int)(r8))));
    f4 = (double)(*(const float *)(((char *)(r10) + (-1068))));
    f1 = (f12 >= 0.0) ? f0 : f13;
    f3 = (double)(*(const float *)((&lbl_831DB308)));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    if (((r11) == (0))) goto L_823CC1F8;
    f1 = (double)(*(const float *)(((char *)(r10) + (-1164))));
L_823CC1F8:
    f12 = (double)(*(const float *)(((char *)(r31) + (104))));
    r11 = r9 + (40);
    f0 = (double)(float)(f1 - f12);
    if (((f0) >= (f31))) goto L_823CC238;
    f13 = (double)(*(const float *)((r10)));
    f13 = (double)(float)(f30 * f13);
    f11 = (double)(float)(f0 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f0 : f13;
    goto L_823CC260;
L_823CC238:
    f13 = (double)(*(const float *)(((char *)(r10) + (5528))));
    f13 = (double)(float)(f30 * f13);
    f11 = (double)(float)(f0 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f13 : f0;
L_823CC260:
    f1 = (double)(float)(f12 + f0);
    if (((f1) == (f12))) goto L_823CC278;
    *(float *)(((char *)(r31) + (104))) = (float)(f1);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8254F190(r3, f1);
L_823CC278:
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
