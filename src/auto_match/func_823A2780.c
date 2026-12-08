#include "xdk/vectorintrinsics.h"

extern int fn_822A0C98();
extern void fn_82359698();
extern void fn_82399CB8();
extern int fn_8239B628();
extern int fn_8239D7F8();
extern int fn_8239FF60();
extern int fn_823A2A40();
extern int fn_824BD9D8();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831CA688;
extern float ltcg_pool_0_0f;

void fn_823A2780(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-64))) = (double)(f31);
    r29 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r31 = r3;
    f31 = f1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) == (0))) goto L_823A27E4;
    f13 = (double)(*(const float *)(((char *)(r3) + (32))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f13 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r3) + (32))) = (float)(f13);
L_823A27E4:
    r11 = (unsigned int)&lbl_831CA688;
    f13 = (double)(*(const float *)(((char *)(r31) + (32))));
    r26 = 1;
    r28 = 0;
    r27 = (unsigned int)&lbl_831CA688;
    if (((f13) > (f0))) goto L_823A28B0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82399CB8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = r3;
    r3 = r31;
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_823A2A40(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) == (0))) goto L_823A287C;
    if (((r11) != (0))) goto L_823A28AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (732))));
    r3 = (unsigned int)fn_8239FF60(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r27) + (12))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r30;
    r5 = r3 + (1248);
    r3 = (unsigned int)fn_8239B628(r3, r4, r5);
    f12 = (double)(*(const float *)(((char *)(r31) + (12))));
    f13 = (double)(*(const float *)(((char *)(r27) + (8))));
    f13 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
    goto L_823A28AC;
L_823A287C:
    if (((r11) == (0))) goto L_823A28AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 9;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (732))));
    r3 = (unsigned int)fn_8239FF60(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r27) + (12))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r28);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r30;
    r5 = r3 + (1160);
    r3 = (unsigned int)fn_8239B628(r3, r4, r5);
L_823A28AC:
L_823A28B0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    if (((r11) == (r10))) goto L_823A28CC;
    if (((r11) != (0))) goto L_823A2A30;
L_823A28CC:
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f13 = (double)(float)(f31 + f13);
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (212))));
    r3 = (unsigned int)fn_822A0C98(r3);
    if (((r3) != (0))) goto L_823A28FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (144))));
    r30 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1288))));
    if (((r11) == (0))) goto L_823A2900;
L_823A28FC:
    r30 = r26;
L_823A2900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_823A2934;
    r4 = 1;
    r3 = r9;
    r3 = (unsigned int)fn_8239D7F8(r3, r4, r5);
    if (((r3) != (0))) goto L_823A2970;
    r11 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(*(const float *)((&lbl_8218E8E8)));
    if (((f13) <= (f12))) goto L_823A2970;
    goto L_823A296C;
L_823A2934:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (0))) goto L_823A2964;
    if (((r30) != (0))) goto L_823A295C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (144))));
    r3 = (unsigned int)fn_824BD9D8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r26);
    goto L_823A2970;
L_823A295C:
    if (((r11) == (0))) goto L_823A2970;
L_823A2964:
    if (((r30) != (0))) goto L_823A2970;
L_823A296C:
    r28 = r26;
L_823A2970:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_823A29B4;
    f13 = (double)(*(const float *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f13 - f31);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
L_823A29B4:
    if (((r28) == (0))) goto L_823A2A30;
    if (((r30) != (0))) goto L_823A2A30;
    f13 = (double)(*(const float *)(((char *)(r31) + (12))));
    if (((f13) <= (f0))) goto L_823A29E0;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    if (((f13) <= (f0))) goto L_823A2A30;
L_823A29E0:
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r11) + (2972))));
    f13 = (double)(*(const float *)(((char *)(r11) + (2984))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(*(const float *)(((char *)(r10) + (320))));
    f11 = (double)(float)(f0 / f11);
    *(float *)(((char *)(r11) + (2980))) = (float)(f0);
    *(float *)(((char *)(r11) + (2976))) = (float)(f11);
    if (((f13) < (f12))) goto L_823A2A30;
    f0 = (double)(*(const float *)(((char *)(r10) + (392))));
    if (((f13) > (f0))) goto L_823A2A30;
    r4 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82359698(r3, r4);
L_823A2A30:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
