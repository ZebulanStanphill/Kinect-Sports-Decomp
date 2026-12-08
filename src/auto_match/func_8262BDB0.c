#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_82529320();
extern int fn_8252CBF8();
extern void fn_82552F88();
extern int fn_82564458();
extern void fn_8257C8F0();
extern void fn_8257CB40();
extern void fn_825A14E8();
extern int fn_8262C1D8();
extern int fn_8262F3A0();
extern unsigned int lbl_82193C20[];
extern double lbl_821954B0;
extern unsigned int lbl_821961EC[];
extern unsigned int lbl_821CA45C[];
extern float lbl_8327F880;
extern unsigned int lbl_832978C8[];
extern unsigned int lbl_83297A40[];
extern float ltcg_pool_0_0f;

double fn_8262BDB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2932))));
    r31 = r3;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    if (((r11) == (0))) goto L_8262C1C0;
    r27 = 0;
    f9 = (double)(*(const float *)(((char *)(r3) + (3016))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r30 = r3 + (3016);
    r29 = r27;
    if (((f9) < (f31))) goto L_8262C0CC;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2944))));
    r28 = 1;
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_8262BEB0;
    r11 = (unsigned int)&lbl_821961EC;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_821961EC)));
    fn_82552F88(r3, r4);
    r6 = 1;
    f1 = (double)(float)(f30 - f9);
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8252CBF8(r3, r4);
    f0 = (double)(*(const float *)((r30)));
    f0 = (double)(float)(f30 - f0);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    r9 = r11 + (40);
    r7 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r11 = r11 + (32);
    r8 = (r7 | r8);
    f13 = (double)(*(const float *)(((char *)(r11) + (72))));
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f0 = (f12 >= 0.0) ? f0 : f31;
    f12 = (double)(float)(f0 - f30);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f30 : f0;
    if (((f13) != (f31))) goto L_8262BEA0;
    *(float *)(((char *)(r11) + (76))) = (float)(f31);
L_8262BEA0:
    *(float *)(((char *)(r11) + (72))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r27);
    *(float *)(((char *)(r11) + (84))) = (float)(f31);
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r28);
L_8262BEB0:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2952))));
    if (((int)(r4) <= (int)(-1))) goto L_8262BFEC;
    *(float *)((stack + (80))) = (float)(f31);
    r6 = ((unsigned int)stack) + (80);
    r3 = r31;
    f1 = (double)(*(const float *)(((char *)(r31) + (3008))));
    r3 = (unsigned int)fn_8262F3A0(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r31) + (3008))));
    *(float *)(((char *)(r31) + (3012))) = (float)(f1);
    if (((f1) <= (f0))) goto L_8262BF34;
    r5 = 0;
    r4 = 74;
    r3 = r31;
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
    f13 = (double)(*(const float *)(((char *)(r31) + (3004))));
    if (((f13) <= (f31))) goto L_8262BF34;
    f0 = (double)(*(const float *)((r30)));
    if (((f0) <= (f31))) goto L_8262BF34;
    f12 = (double)(*(const float *)(((char *)(r31) + (3012))));
    r11 = (unsigned int)&lbl_82193C20;
    f12 = (double)(float)(f12 / f13);
    r11 = (unsigned int)&lbl_82193C20;
    f13 = (double)(*(const float *)(((char *)(r11) + (160))));
    f0 = (double)(float)(f0 - f12);
    *(float *)((r30)) = (float)(f0);
    if (((f0) > (f13))) goto L_8262BF34;
    *(float *)((r30)) = (float)(f31);
    r29 = r28;
L_8262BF34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2964))));
    f0 = (double)(*(const float *)(((char *)(r31) + (3012))));
    if (((r11) == (0))) goto L_8262BFEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2972))));
    if (((r11) == (0))) goto L_8262BF60;
    f13 = (double)(*(const float *)(((char *)(r31) + (2976))));
    f12 = (double)(*(const float *)((stack + (80))));
    if (((f12) > (f13))) goto L_8262BFA8;
L_8262BF60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2980))));
    if (((r11) == (0))) goto L_8262BF78;
    f13 = (double)(*(const float *)(((char *)(r31) + (2984))));
    if (((f0) > (f13))) goto L_8262BFA8;
L_8262BF78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2988))));
    if (((r11) == (0))) goto L_8262BFEC;
    f13 = (double)(*(const float *)(((char *)(r31) + (3000))));
    f12 = (double)(*(const float *)(((char *)(r31) + (2996))));
    f0 = (double)(float)(f13 + f0);
    f13 = (double)(float)(f30 - f12);
    f12 = (double)(*(const float *)(((char *)(r31) + (2992))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (3000))) = (float)(f0);
    if (((f0) <= (f12))) goto L_8262BFEC;
L_8262BFA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2960))));
    *(float *)(((char *)(r31) + (3000))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (2968))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (3020))) = (unsigned int)(r27);
    if (((r11) == (0))) goto L_8262BFDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2916))));
    if (((r11) == (0))) goto L_8262BFDC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2832))));
    if (((r3) == (0))) goto L_8262BFDC;
    fn_825A14E8(r3);
L_8262BFDC:
    r5 = 0;
    r4 = 85;
    r3 = r31;
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
L_8262BFEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2948))));
    if (((int)(r10) <= (int)(-1))) goto L_8262C094;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (896))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (900))));
    goto L_8262C014;
L_8262C004:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (176))));
    if (((r8) == (r10))) goto L_8262C020;
    r9 = r9 + (208);
L_8262C014:
    if (((r9) < (r11))) goto L_8262C004;
    goto L_8262C094;
L_8262C020:
    r10 = (unsigned int)&lbl_83297A40;
    *(float *)((r30)) = (float)(f31);
    r29 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297A40)));
    r8 = (r11 & 0x1u);
    if (((r8) != (0))) goto L_8262C040;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297A40)) = (unsigned int)(r11);
L_8262C040:
    r8 = (unsigned int)&lbl_832978C8;
    r10 = 4;
    r5 = (unsigned int)&lbl_832978C8;
    r11 = r27;
    r7 = r5 + (4);
    *(unsigned int *)((&lbl_832978C8)) = (unsigned int)(r27);
    v0 = *(const __vector4 *)(r9);
    v13 = __vspltw(v0, 0x0);
    r11 = r5 + (4);
    v12 = __vspltw(v0, 0x1);
    r9 = 8;
    v0 = __vspltw(v0, 0x2);
    __stvewx(v13, (void *)(r5), (int)(4));
    r4 = 74;
    r3 = r31;
    __stvewx(v12, (void *)(r7), (int)(4));
    __stvewx(v0, (void *)(r11), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832978C8)));
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_832978C8)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
L_8262C094:
    if (((r29) == (0))) goto L_8262C0CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3044))));
    if (((r11) == (0))) goto L_8262C0B8;
    r5 = 0;
    r4 = 9;
    r3 = r31;
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
L_8262C0B8:
    *(unsigned char *)(((char *)(r31) + (3040))) = (unsigned char)(r28);
    r5 = 0;
    r4 = 37;
    r3 = r31;
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
L_8262C0CC:
    f0 = (double)(*(const float *)((r30)));
    if (((f0) != (f31))) goto L_8262C1C8;
    f13 = (double)(*(const float *)(((char *)(r31) + (3036))));
    if (((f13) < (f31))) goto L_8262C1C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2940))));
    if (((r11) != (0))) goto L_8262C1C8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    f0 = (double)(*(const float *)(((char *)(r30) + (2104))));
    if (((f0) <= (f31))) goto L_8262C108;
    f0 = f31;
    goto L_8262C11C;
L_8262C108:
    r11 = (unsigned int)&lbl_8327F880;
    f12 = (double)(*(const float *)(((char *)(r30) + (2080))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f12 * f0);
L_8262C11C:
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r31) + (3036))) = (float)(f0);
    if (((f0) >= (f31))) goto L_8262C1C8;
    r5 = 0;
    r4 = 36;
    r3 = r31;
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
    r5 = 12;
    r4 = 0;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = 86;
    r10 = 20;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r3 = r30;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3032))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    fn_8257C8F0(r3, r4);
    r5 = 1;
    r4 = ((unsigned int)stack) + (112);
    r3 = r30 + (120);
    fn_8257CB40(r3, r4, r5);
    r4 = 0;
    r3 = r31;
    fn_82529320(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3044))));
    r30 = r27;
    if (((int)(r11) <= (int)(0))) goto L_8262C1C8;
L_8262C1A4:
    r3 = r31;
    r3 = (unsigned int)fn_8262C1D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3044))));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_8262C1A4;
    goto L_8262C1C8;
L_8262C1C0:
    *(float *)(((char *)(r31) + (3012))) = (float)(f0);
L_8262C1C8:
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
