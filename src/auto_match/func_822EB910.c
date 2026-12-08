#include "xdk/vectorintrinsics.h"

extern int fn_822BD338();
extern unsigned int fn_822C1928();
extern int fn_822EBBD8();
extern void fn_822EBCD0();
extern int fn_822EBDA0();
extern int fn_822EBEE0();
extern double fn_822EC378();
extern int fn_822EC480();
extern int fn_82399BA0();
extern int fn_82520780();
extern void fn_827F5708();
extern unsigned int lbl_82192950[];
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CD138;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_822EB910(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = (unsigned int)fn_82399BA0(r3);
    if (((r3) != (0))) goto L_822EB9C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (r30))) goto L_822EB9C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (484))));
    if (((r11) == (0))) goto L_822EB9C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (288))));
    if (((r11) == (0))) goto L_822EB9C8;
    r3 = r31;
    r3 = (unsigned int)fn_822EBEE0(r3);
    r11 = (unsigned int)&lbl_82196582;
    r3 = r31 + (40);
    r4 = (unsigned int)&lbl_82196582;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_822EBB2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (740))));
    if (((r3) == (0))) goto L_822EBB2C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    fn_827F5708(r3, f1);
    goto L_822EBB2C;
L_822EB9C8:
    r3 = r31;
    r3 = (unsigned int)fn_822EBBD8(r3);
    if (((r3) == (0))) goto L_822EBA40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r11) == (0))) goto L_822EB9F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r11) == (1))) goto L_822EBA34;
L_822EB9F4:
    r11 = (unsigned int)&lbl_831CD138;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = (unsigned int)&lbl_831CD138;
    r3 = (unsigned int)&lbl_83265A28;
    f1 = (double)(*(const float *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) == (0))) goto L_822EBA34;
    r3 = r31;
    r3 = (unsigned int)fn_822EBDA0(r3, r4);
    r11 = (unsigned int)&lbl_82196582;
    r3 = r31 + (40);
    r4 = (unsigned int)&lbl_82196582;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822EBB2C;
L_822EBA34:
    r3 = r31;
    fn_822EBCD0(r3);
    goto L_822EBB2C;
L_822EBA40:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82399BA0(r3);
    if (((r3) == (0))) goto L_822EBA94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    if (((r3) != (r30))) goto L_822EBA88;
    goto L_822EBB28;
L_822EBA88:
    goto L_822EBB28;
L_822EBA94:
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r7 = (unsigned int)&lbl_831CD138;
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_831CD138;
    r11 = r11 + (-3233);
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (20))));
    if (((f0) >= (f13))) goto L_822EBB2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    if (((r3) != (r30))) goto L_822EBB20;
    goto L_822EBB28;
L_822EBB20:
L_822EBB28:
    r3 = (unsigned int)fn_822EBEE0(r3, r4);
L_822EBB2C:
    r30 = r31 + (40);
    r6 = 7;
    r5 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822EBB78;
    r3 = r30;
    f1 = fn_822EC378(r3);
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822EC480(r3, r4, r5);
    r11 = (unsigned int)&lbl_82192950;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v0 = *(const __vector4 *)(r3);
    r8 = (unsigned int)&lbl_82192950;
    goto L_822EBB8C;
L_822EBB78:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = 128;
    r8 = (unsigned int)&lbl_82192950;
    r8 = (unsigned int)&lbl_82192950;
    v0 = *(const __vector4 *)(((const char *)(r10) + (128)));
L_822EBB8C:
    r9 = r10 + (656);
    r7 = 96;
    r11 = 0;
    v13 = *(const __vector4 *)(r9);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r8), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822EBBC0;
    *(unsigned int *)(((char *)(r10) + (680))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (676))) = (unsigned int)(r11);
    *(__vector4 *)(r9) = v0;
L_822EBBC0:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
