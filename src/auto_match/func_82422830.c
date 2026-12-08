#include "xdk/vectorintrinsics.h"

extern void fn_8251E530();
extern void fn_8253D448();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82D82E28();
extern int fn_82D83B68();
extern float ltcg_pool_0_0f;

void fn_82422830(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r29 = r3;
    if (((r11) == (0))) goto L_82422A7C;
    if (((r11) == (2))) goto L_82422A7C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = 496;
    r9 = 512;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r6 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (100);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (496)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (512)));
    r31 = ((unsigned int)stack) + (116);
    *(__vector4 *)(r6) = v13;
    r10 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r7) = v0;
    r9 = ((unsigned int)stack) + (104);
    v0 = __lvlx((const void *)(r5), (int)(0));
    f13 = (double)(*(const float *)(((char *)(r4) + (624))));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r4) + (616))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(float)(f13 - f0);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = ((unsigned int)stack) + (96);
    v12 = __lvlx((const void *)(r31), (int)(0));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v11 = __lvlx((const void *)(r10), (int)(0));
    r6 = ((unsigned int)stack) + (128);
    v9 = __lvlx((const void *)(r11), (int)(0));
    r5 = ((unsigned int)stack) + (112);
    v10 = __lvlx((const void *)(r9), (int)(0));
    r4 = 4;
    v13 = __lvlx((const void *)(r3), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r7), (int)(0));
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v10 = __vrlimi(v10, v0, 0x4, 3);
    v9 = __vrlimi(v9, v0, 0x4, 3);
    v11 = __vrlimi(v11, v10, 0x3, 2);
    v13 = __vrlimi(v13, v9, 0x3, 2);
    *(__vector4 *)(r6) = v11;
    *(__vector4 *)(r5) = v13;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (76))));
    r31 = r11 + (496);
    r3 = r31;
    fn_8253D448(r3, r4);
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 224;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 224;
    r5 = 14;
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r11);
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r10 = r31 + (220);
    r30 = r3;
    goto L_82422964;
L_82422954:
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r9) == (r30))) goto L_8242299C;
    r4 = r4 + (4);
L_82422964:
    if (((r4) < (r11))) goto L_82422954;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82D83B68(r3, r4, r5);
L_82422978:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (212))));
    r28 = 1;
    r8 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82422A14;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (208))));
L_82422990:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_824229B0;
L_8242299C:
    r3 = r10;
    fn_8251E530(r3, r4);
    goto L_82422978;
L_824229A8:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_824229B0:
    if (((r10) != (0))) goto L_824229A8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_824229D4;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_824229D8;
L_824229D4:
    r11 = 0;
L_824229D8:
    if (((r11) == (0))) goto L_82422A04;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (232))));
    if (((r11) == (5))) goto L_824229F8;
    r11 = 0;
    if (((r11) != (4))) goto L_824229FC;
L_824229F8:
    r11 = 1;
L_824229FC:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_82422A2C;
L_82422A04:
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((int)(r8) < (int)(r7))) goto L_82422990;
L_82422A14:
    r11 = 2;
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r11);
L_82422A1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r3 = r31 + (200);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    goto L_82422A44;
L_82422A2C:
    r28 = 0;
    goto L_82422A1C;
L_82422A34:
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r10) == (r30))) goto L_82422A74;
    r4 = r4 + (4);
L_82422A44:
    if (((r4) < (r11))) goto L_82422A34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) == (0))) goto L_82422A64;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82D82E28(r3, r4, r5);
L_82422A64:
    r3 = r30;
    fn_82CE4118(r3);
    r3 = r28;
    goto L_82422A80;
L_82422A74:
    fn_8251E530(r3, r4);
    goto L_82422A64;
L_82422A7C:
    r3 = 1;
L_82422A80:
    return;
}
