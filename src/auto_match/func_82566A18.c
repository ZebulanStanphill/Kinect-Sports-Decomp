#include "xdk/vectorintrinsics.h"

extern int fn_82522DF8();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

void fn_82566A18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)((int)r4 * (48));
    f31 = f1;
    f30 = f2;
    r29 = r3;
    r3 = r11 + (352);
    r30 = r4;
    r28 = r5;
    r26 = r7;
    r27 = r8;
    r31 = r10;
    r3 = (unsigned int)fn_82522DF8(r3);
    f13 = (double)(float)(f31 - f30);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = r11 + (40);
    r6 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r5 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r4 = r11 + (40);
    r8 = (r6 | r8);
    r7 = (r5 | r7);
    r11 = (unsigned int)&lbl_83296890;
    r6 = 16;
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f12 = (double)(*(const float *)(((const char *)(r4) + (int)(r7))));
    f13 = (f13 >= 0.0) ? f0 : f31;
    f12 = (f12 >= 0.0) ? f30 : f31;
    *(float *)(((char *)(r3) + (156))) = (float)(f13);
    *(float *)(((char *)(r3) + (160))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_82566AD4;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    goto L_82566AD8;
L_82566AD4:
    v0 = v77;
L_82566AD8:
    r10 = 176;
    *(__vector4 *)(((const char *)(r3) + (176))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_82566AF0;
    f0 = (double)(*(const float *)(((char *)(r10) + (96))));
L_82566AF0:
    r7 = 64;
    *(float *)(((char *)(r3) + (164))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (168))) = (unsigned int)(r31);
    r8 = r3 + (192);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    r10 = 0x7F800000u;
    r9 = (unsigned int)&lbl_82196750;
    v0 = *(const __vector4 *)(((const char *)(r11) + (64)));
    r9 = (unsigned int)&lbl_82196750;
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (192))));
    r5 = (r11 & 0x7F800000u);
    if (((r5) != (r10))) goto L_82566B30;
    r5 = (r11 & 0x7FFFFFu);
    if (((r5) != (0))) goto L_82566BA8;
L_82566B30:
    r11 = (r11 & 0x7FFFFFFFu);
    if (((r11) == (r10))) goto L_82566BA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    r5 = (r11 & 0x7F800000u);
    if (((r5) != (r10))) goto L_82566B54;
    r5 = (r11 & 0x7FFFFFu);
    if (((r5) != (0))) goto L_82566BA8;
L_82566B54:
    r11 = (r11 & 0x7FFFFFFFu);
    if (((r11) == (r10))) goto L_82566BA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (200))));
    r5 = (r11 & 0x7F800000u);
    if (((r5) != (r10))) goto L_82566B78;
    r5 = (r11 & 0x7FFFFFu);
    if (((r5) != (0))) goto L_82566BA8;
L_82566B78:
    r11 = (r11 & 0x7FFFFFFFu);
    if (((r11) == (r10))) goto L_82566BA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    r5 = (r11 & 0x7F800000u);
    if (((r5) != (r10))) goto L_82566B9C;
    r5 = (r11 & 0x7FFFFFu);
    if (((r5) != (0))) goto L_82566BA8;
L_82566B9C:
    r11 = (r11 & 0x7FFFFFFFu);
    if (((r11) != (r10))) goto L_82566BB0;
L_82566BA8:
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r8) = v0;
L_82566BB0:
    r11 = 0;
    if (((r27) == (0))) goto L_82566BC8;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r3) + (128))) = (unsigned int)(r10);
    goto L_82566BCC;
L_82566BC8:
    *(unsigned int *)(((char *)(r3) + (128))) = (unsigned int)(r11);
L_82566BCC:
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = 4;
    r10 = (unsigned int)&lbl_821CA45C;
    r5 = 1;
    r4 = r3 + (304);
    v0 = __lvlx((const void *)(r10), (int)(4));
    *(unsigned char *)(((char *)(r3) + (36))) = (unsigned char)(r5);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r3) + (296))) = (unsigned int)(r11);
    v0 = __vspltw(v0, 0x0);
    *(float *)(((char *)(r3) + (32))) = (float)(f0);
    *(float *)(((char *)(r3) + (40))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r3) + (int)(r6))) = v0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (2))));
    *(unsigned int *)(((char *)(r3) + (216))) = (unsigned int)(r4);
    r10 = r10 + (-1);
    *(float *)(((char *)(r3) + (148))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (112))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (120))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (208))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (132))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (212))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (116))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r10) == (0))) goto L_82566C4C;
    r10 = r10 + (780);
    if (((r10) == (0))) goto L_82566C4C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (216))));
    *(unsigned int *)(((char *)(r3) + (220))) = (unsigned int)(r10);
    goto L_82566C50;
L_82566C4C:
    *(unsigned int *)(((char *)(r3) + (220))) = (unsigned int)(r11);
L_82566C50:
    r8 = (unsigned int)&lbl_82192730;
    *(unsigned int *)(((char *)(r3) + (280))) = (unsigned int)(r26);
    r10 = r3 + (228);
    *(unsigned int *)(((char *)(r3) + (252))) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_82192730;
    *(unsigned int *)(((char *)(r3) + (284))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (288))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r10) + (-1900))));
    *(float *)(((char *)(r3) + (248))) = (float)(f13);
    *(float *)(((char *)(r3) + (292))) = (float)(f0);
    *(float *)(((char *)(r3) + (80))) = (float)(f0);
    *(float *)(((char *)(r3) + (84))) = (float)(f0);
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r3) + (int)(r7))) = v0;
    *(unsigned int *)(((char *)(r3) + (228))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (232))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (236))) = (unsigned int)(r11);
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
