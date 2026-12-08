#include "xdk/vectorintrinsics.h"

extern void fn_82563578();
extern int fn_82563688();
extern void fn_827F2360();
extern int fn_827F4038();
extern void fn_82F63108();
extern unsigned int lbl_8218E688[];
extern float ltcg_pool_0_0f;

void fn_8255F250(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r31 = r3;
    f31 = f1;
    if (((r11) == (0))) goto L_8255F2CC;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (356))));
    if (((r5) == (0))) goto L_8255F2B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (384))));
    if (((r11) != (0))) goto L_8255F2B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (364))));
    if (((r11) == (0))) goto L_8255F2B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    if (((r3) == (0))) goto L_8255F2B4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    fn_82563578(r3, r4, r5, r6, r7);
L_8255F2B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    f0 = (double)(*(const float *)(((char *)(r31) + (392))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (392))) = (float)(f0);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (384))) = (unsigned int)(r11);
L_8255F2CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r3 = r31;
    r11 = (unsigned int)(1 - (int)r11);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f1 = (double)(float)(f0 * f31);
    fn_827F2360(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    if (((r11) == (0))) goto L_8255F394;
    r3 = r31;
    r3 = (unsigned int)fn_827F4038(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (28))));
    r11 = (r11 & 0x00000070u);
    if (((r11) == (0))) goto L_8255F394;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r30 = r3 + (20);
    r29 = r3 + (16);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r28 = r3 + (24);
    r8 = ((unsigned int)stack) + (112);
    v0 = __lvlx((const void *)(r30), (int)(0));
    r11 = r31 + (400);
    v13 = __lvlx((const void *)(r29), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v0 = __lvlx((const void *)(r28), (int)(0));
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(__vector4 *)(r8) = v13;
    if (((r10) != (0))) goto L_8255F360;
    fn_82F63108();
L_8255F360:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)((r29)) = (float)(f0);
    f0 = (double)(*(const float *)((stack + (100))));
    *(float *)((r30)) = (float)(f0);
    f0 = (double)(*(const float *)((stack + (104))));
    *(float *)((r28)) = (float)(f0);
L_8255F394:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    if (((r10) == (0))) goto L_8255F43C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
    if (((r11) == (0))) goto L_8255F43C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    if (((r11) != (0))) goto L_8255F43C;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r26) == (0))) goto L_8255F43C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    if (((r30) == (0))) goto L_8255F43C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (12))));
    r31 = r10;
    if (((r11) == (0))) goto L_8255F43C;
    r10 = (unsigned int)&lbl_8218E688;
    r27 = (unsigned int)&lbl_8218E688;
L_8255F3F0:
    if (((r11) >= (50))) goto L_8255F410;
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned short *)((r31)));
    r9 = r27 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r11) != (r10))) goto L_8255F428;
L_8255F410:
    r7 = r29;
    r6 = r30;
    r5 = r31;
    r4 = r28;
    r3 = r26;
    r3 = (unsigned int)fn_82563688(r3, r4, r5);
L_8255F428:
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r31 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (12))));
    if (((r11) != (0))) goto L_8255F3F0;
L_8255F43C:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
