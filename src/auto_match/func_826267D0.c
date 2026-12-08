#include "xdk/vectorintrinsics.h"

extern void fn_825A5420();
extern void fn_82CE5410();
extern unsigned int lbl_82192438[];
extern float ltcg_pool_0_0f;

double fn_826267D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = ((unsigned int)stack) + (352);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r11);
    r5 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (144);
    v0 = __vxor(v0, v0);
    r30 = 0;
    v13 = __vxor(v13, v13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (80))) = (float)(f0);
    r31 = r3;
    *(float *)((stack + (84))) = (float)(f0);
    r11 = r30;
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r5) = v0;
    *(__vector4 *)(r10) = v0;
    if (((r9) == (0))) goto L_82626864;
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = r30;
L_82626848:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    if (((r7) == (3))) goto L_82626954;
    r11 = r11 + (1);
    r10 = r10 + (8);
    if (((r11) < (r9))) goto L_82626848;
L_82626864:
    r3 = r30;
L_82626868:
    r11 = (unsigned int)&lbl_82192438;
    r5 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_82192438;
    f1 = (double)(*(const float *)(((char *)(r11) + (72))));
    fn_825A5420(r3, f1, r4);
    r3 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r29);
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r31);
    r9 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((stack + (84))));
    r8 = ((unsigned int)stack) + (144);
    r7 = 64;
    r6 = ((unsigned int)stack) + (176);
    r5 = ((unsigned int)stack) + (240);
    v13 = *(const __vector4 *)(r10);
    r4 = ((unsigned int)stack) + (208);
    v11 = *(const __vector4 *)(r9);
    r3 = ((unsigned int)stack) + (256);
    v10 = *(const __vector4 *)(r8);
    r29 = ((unsigned int)stack) + (272);
    v12 = *(const __vector4 *)(((const char *)(r31) + (64)));
    r28 = ((unsigned int)stack) + (96);
    r27 = ((unsigned int)stack) + (288);
    r11 = 2;
    r26 = 1;
    *(unsigned char *)((stack + (346))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (340))) = (unsigned char)(r26);
    *(unsigned char *)((stack + (343))) = (unsigned char)(r11);
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r5) = v13;
    *(__vector4 *)(r4) = v12;
    *(__vector4 *)(r3) = v11;
    *(__vector4 *)(r29) = v10;
    v0 = *(const __vector4 *)(r28);
    *(float *)((stack + (304))) = (float)(f0);
    *(__vector4 *)(r27) = v0;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 544;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 544;
    r4 = ((unsigned int)stack) + (160);
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r11);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r11 + (116);
    *(unsigned char *)(((char *)(r31) + (150))) = (unsigned char)(r30);
    return f1;
L_82626954:
    r11 = (r11 << 3);
    r11 = r11 + r8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82626868;
}
