#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern int fn_82533578();
extern float fn_82539560();
extern int fn_82540078();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A58[];
extern float ltcg_pool_0_0f;

void fn_82278030(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r31 = r3;
    f30 = f1;
    r28 = r4;
    r27 = r6;
    r25 = r7;
    if (((int)(r6) < (int)(0))) goto L_82278248;
    if (((int)(r6) >= (int)(2))) goto L_82278248;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_8227823C;
    r3 = (unsigned int)fn_82275128();
    f0 = (double)(*(const float *)(((char *)(r3) + (12))));
    if (((f0) >= (f31))) goto L_8227823C;
    r11 = (unsigned int)&lbl_83265A58;
    r11 = (unsigned int)&lbl_83265A58;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (1))) goto L_8227823C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) != (0))) goto L_8227823C;
    f0 = (double)(*(const float *)((r31)));
    r11 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    r29 = r31 + (16);
    f13 = (double)(float)(f0 - f13);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)(((char *)(r31) + (20))));
    r30 = (unsigned int)&lbl_821917A8;
    f12 = (double)(float)(f0 - f12);
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r30) + (3288))));
    f13 = (double)(float)(f13 * f13);
    f13 = (double)(float)(f12 * f12 + f13);
    if (((f13) < (f0))) goto L_822780F0;
    r11 = 0;
L_822780F0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8227823C;
    r26 = r31 + (8);
    r6 = r28;
    r5 = r29;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82533578(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_82278134;
    r5 = r31 + (24);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82533578(r3, r4, r5, r6);
    r11 = 0;
    if (((r3) == (0))) goto L_82278138;
L_82278134:
    r11 = 1;
L_82278138:
    r9 = (r11 & 0xFFu);
    f0 = (double)(*(const float *)(((char *)(r30) + (2000))));
    r11 = r27 + (15);
    r11 = (r11 << 2);
    r10 = r11 + r31;
    if (((r9) == (0))) goto L_8227816C;
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r31))));
    f13 = (double)(float)(f13 + f30);
    *(float *)(((const char *)(r11) + (int)(r31))) = (float)(f13);
    if (((f13) >= (f0))) goto L_82278170;
    r9 = 0;
    goto L_82278170;
L_8227816C:
    *(float *)(((const char *)(r11) + (int)(r31))) = (float)(f31);
L_82278170:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82278248;
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((r10)));
    f4 = f31;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = f31;
    f1 = (double)(float)(f13 - f0);
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = f5;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)(((char *)(r30) + (-1680))));
    *(float *)(((char *)(r31) + (48))) = (float)(f1);
    if (((f1) < (f0))) goto L_822781C4;
    f13 = (double)(*(const float *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r30) + (9480))));
    if (((f13) > (f0))) goto L_822781C4;
    r11 = 1;
    *(unsigned char *)((r25)) = (unsigned char)(r11);
L_822781C4:
    f1 = (double)(*(const float *)(((char *)(r31) + (48))));
    f2 = f30;
    r3 = (unsigned int)fn_82540078(r3, r4, r5);
    f0 = (double)(*(const float *)((r26)));
    f13 = (double)(*(const float *)((r31)));
    r3 = 1;
    f13 = (double)(float)(f0 + f13);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)(((char *)(r26) + (4))));
    f12 = (double)(float)(f12 + f0);
    f11 = (double)(*(const float *)((r29)));
    f10 = (double)(*(const float *)(((char *)(r29) + (4))));
    f9 = (double)(*(const float *)(((char *)(r31) + (24))));
    f8 = (double)(*(const float *)(((char *)(r31) + (28))));
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    f7 = (double)(*(const float *)((r28)));
    f6 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(float)(f11 + f13);
    f12 = (double)(float)(f10 + f12);
    f13 = (double)(float)(f9 + f13);
    f12 = (double)(float)(f8 + f12);
    f13 = (double)(float)(f13 * f0);
    f0 = (double)(float)(f12 * f0);
    f13 = (double)(float)(f13 - f7);
    f0 = (double)(float)(f0 - f6);
    f13 = (double)(float)(f13 * f1 + f7);
    *(float *)((r28)) = (float)(f13);
    f0 = (double)(float)(f0 * f1 + f6);
    *(float *)(((char *)(r28) + (4))) = (float)(f0);
    goto L_8227824C;
L_8227823C:
    r11 = r27 + (15);
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r31))) = (float)(f31);
L_82278248:
    r3 = 0;
L_8227824C:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
