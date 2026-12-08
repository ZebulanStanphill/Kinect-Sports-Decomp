#include "xdk/vectorintrinsics.h"

extern void fn_8226C560();
extern int fn_82275128();
extern void fn_82279438();
extern void fn_82279DA8();
extern float lbl_8218E8FC;
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_82280F18(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-56))) = (double)(f31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r30 = r3;
    f31 = f1;
    if (((r9) == (0))) goto L_822811EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    if (((r10) == (0))) goto L_822811EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    if (((r11) == (0))) goto L_822811EC;
    if (((r11) == (2))) goto L_822811EC;
    r27 = 0;
    r28 = r27;
    r31 = r27;
    if (((r11) != (1))) goto L_82280F7C;
    r28 = r9 + (16);
    r31 = r10 + (16);
    goto L_82280F8C;
L_82280F7C:
    if (((r11) != (3))) goto L_82280F8C;
    r28 = r10 + (16);
    r31 = r9 + (16);
L_82280F8C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    if (((r9) == (0))) goto L_822810BC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    goto L_82280FB8;
L_82280FA8:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_82280FE8;
    r11 = r11 + (4);
L_82280FB8:
    if (((r11) != (r10))) goto L_82280FA8;
    r11 = r27;
L_82280FC4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_822811EC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    fn_8226C560(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r29 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82281034;
L_82280FE8:
    r11 = 1;
    goto L_82280FC4;
L_82280FF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82281028;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (96);
    if (((r11) == (0))) goto L_8228101C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (-1);
    if (((r11) != (0))) goto L_82281020;
L_8228101C:
    r11 = r27;
L_82281020:
    r4 = r11;
    fn_82279438(r3, r4);
L_82281028:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r29 = (unsigned int)(*(const unsigned int *)((r29)));
L_82281034:
    if (((r31) != (r11))) goto L_82280FF0;
    r10 = (unsigned int)&lbl_83265A28;
    *(unsigned int *)(((char *)(r30) + (140))) = (unsigned int)(r27);
    r11 = 0x00190000u;
    *(unsigned int *)(((char *)(r30) + (144))) = (unsigned int)(r27);
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + (1013907456);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r9 = (unsigned int)&lbl_82192730;
    r11 = r11 + (-3233);
    r9 = (unsigned int)&lbl_82192730;
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (r11 & 0x7FFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = r11 | 0x3F800000u;
    r4 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (2112))));
    f0 = (double)(*(const float *)((&lbl_8218E8FC)));
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r30) + (148))) = (float)(f0);
    fn_82279DA8(r3, r4);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    fn_82279DA8(r3, r4);
    goto L_822811EC;
L_822810BC:
    r3 = (unsigned int)fn_82275128(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r27;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r11) == (0))) goto L_822810E8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (66))));
    if (((r11) == (0))) goto L_822810E8;
    r10 = 1;
L_822810E8:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (r10 & 0xFFu);
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_82281154;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r7 = (unsigned int)&lbl_82192730;
    r6 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(*(const float *)((&lbl_8218E8FC)));
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_82192730;
    r11 = r11 + (-3233);
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f11 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f11 - f0);
    f0 = (double)(*(const float *)(((char *)(r9) + (2112))));
    f0 = (double)(float)(f11 * f13 + f0);
    goto L_822811C0;
L_82281154:
    f0 = (double)(*(const float *)(((char *)(r30) + (148))));
    r11 = (unsigned int)&lbl_82192730;
    f11 = (double)(float)(f0 - f31);
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = r11 + (40);
    r11 = r11 + (40);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f11 - f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f10 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f0 = (f10 >= 0.0) ? f11 : f0;
    f11 = (double)(float)(f0 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f13 : f0;
L_822811C0:
    *(float *)(((char *)(r30) + (148))) = (float)(f0);
    if (((f0) > (f12))) goto L_822811EC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r30) + (144))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    goto L_822811E4;
L_822811E0:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822811E4:
    if (((r11) != (r10))) goto L_822811E0;
L_822811EC:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
