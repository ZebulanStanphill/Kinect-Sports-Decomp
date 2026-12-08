#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822B17A8();
extern void fn_822C18B8();
extern int fn_82417F58();
extern void fn_82417FC0();
extern void fn_8241CE30();
extern int fn_82508078();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_82536590();
extern int fn_82560100();
extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

double fn_82412588(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v127;

    r11 = ((unsigned int)stack) + (192);
    v127 = v1;
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(__vector4 *)(r11) = v127;
    r3 = (unsigned int)fn_82417F58(r3);
    if (((r3) == (0))) goto L_824125E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_824125E0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r3) == (0))) goto L_824125E0;
    r5 = 0;
    r4 = 13;
    r3 = (unsigned int)fn_822B17A8(r3, r4, r5);
L_824125E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (11040))));
    if (((r11) != (r10))) goto L_8241262C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (3084))));
    if (((r11) == (0))) goto L_8241262C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (11152))));
    if (((r11) == (0))) goto L_82412618;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (3256))));
    if (((r11) != (0))) goto L_8241262C;
L_82412618:
    r4 = 0;
    r3 = r30 + (3456);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (11152))) = (unsigned int)(r11);
L_8241262C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (580))));
    if (((r10) != (0))) goto L_82412704;
    r9 = (unsigned int)&lbl_83265A28;
    r10 = 0x00190000u;
    r8 = (unsigned int)&lbl_821CA45C;
    r7 = r10 | 0x660Du;
    r8 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r6 = (unsigned int)&lbl_82192604;
    r10 = (unsigned int)((int)r10 * (int)r7);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f13 = (double)(*(const float *)((&lbl_82192604)));
    r10 = r10 + (1013907456);
    r10 = r10 + (-3233);
    r8 = (r10 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r10);
    r10 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) < (1))) goto L_824126E0;
    if (((r10) == (1))) goto L_824126C4;
    if (((r10) >= (3))) goto L_82412704;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11040))));
    if (((r11) != (r9))) goto L_82412704;
    goto L_824126F8;
L_824126C4:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11040))));
    if (((r11) != (r9))) goto L_82412704;
    goto L_824126F8;
L_824126E0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11040))));
    if (((r11) != (r9))) goto L_82412704;
L_824126F8:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82412704:
    r11 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = r29;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_82417FC0(r3, r4);
    r11 = (unsigned int)&lbl_83296BD0;
    r10 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (5524))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11096))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
    r3 = ((unsigned int)stack) + (96);
    fn_822C18B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (76))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r11 + (5528);
    f1 = (double)(*(const float *)(((char *)(r11) + (5532))));
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    r11 = 192;
    r10 = (unsigned int)&lbl_832975B0;
    *(__vector4 *)(((const char *)(r31) + (192))) = v127;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r10) + (5576))));
    *(float *)(((char *)(r31) + (208))) = (float)(f0);
    if (((r11) != (0))) goto L_824127D0;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_824127D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_824127F4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r5 = 3;
    r4 = r31;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    fn_8241CE30(r3, r4, r5, f1);
L_824127F4:
    return f1;
}
