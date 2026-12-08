#include "xdk/vectorintrinsics.h"

extern void fn_8251E530();
extern void fn_8253D448();
extern int fn_82573D30();
extern void fn_8265CA20();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82D82E28();
extern int fn_82D83B68();
extern float ltcg_pool_0_0f;

void fn_82416A58(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = r3;
    r30 = r4;
    if (((r11) <= (0))) goto L_82416D0C;
    r11 = 32;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r9 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (84);
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(__vector4 *)(r9) = v0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (96))));
    r6 = ((unsigned int)stack) + (92);
    f12 = (double)(*(const float *)((stack + (104))));
    r5 = ((unsigned int)stack) + (84);
    f0 = (double)(*(const float *)((stack + (100))));
    r9 = ((unsigned int)stack) + (88);
    f11 = (double)(*(const float *)(((char *)(r11) + (2328))));
    f10 = (double)(float)(f0 - f11);
    *(float *)((stack + (80))) = (float)(f10);
    f10 = (double)(float)(f13 - f11);
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (84))) = (float)(f10);
    v13 = __lvlx((const void *)(r7), (int)(0));
    f0 = (double)(float)(f0 + f11);
    *(float *)((stack + (84))) = (float)(f0);
    f13 = (double)(float)(f13 + f11);
    v0 = __lvlx((const void *)(r8), (int)(0));
    f0 = (double)(float)(f12 + f11);
    *(float *)((stack + (80))) = (float)(f13);
    f10 = (double)(float)(f12 - f11);
    *(float *)((stack + (92))) = (float)(f0);
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v8 = __lvlx((const void *)(r11), (int)(0));
    r8 = ((unsigned int)stack) + (96);
    v10 = __lvlx((const void *)(r6), (int)(0));
    r7 = ((unsigned int)stack) + (112);
    v9 = __lvlx((const void *)(r5), (int)(0));
    r4 = 0x01000000u;
    *(float *)((stack + (88))) = (float)(f10);
    r3 = r30;
    v12 = __lvlx((const void *)(r10), (int)(0));
    v11 = __lvlx((const void *)(r9), (int)(0));
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v8 = __vrlimi(v8, v9, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x4, 3);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v8 = __vrlimi(v8, v10, 0x3, 2);
    *(__vector4 *)(r8) = v13;
    *(__vector4 *)(r7) = v8;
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
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (220))));
    r10 = r30 + (220);
    r31 = r3;
    goto L_82416B94;
L_82416B84:
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r9) == (r31))) goto L_82416BCC;
    r4 = r4 + (4);
L_82416B94:
    if (((r4) < (r11))) goto L_82416B84;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82D83B68(r3, r4, r5);
L_82416BA8:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r28 = 1;
    r8 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82416C4C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
L_82416BC0:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82416BE0;
L_82416BCC:
    r3 = r10;
    fn_8251E530(r3, r4);
    goto L_82416BA8;
L_82416BD8:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_82416BE0:
    if (((r10) != (0))) goto L_82416BD8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_82416C04;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_82416C08;
L_82416C04:
    r11 = 0;
L_82416C08:
    if (((r11) == (0))) goto L_82416C34;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (232))));
    if (((r11) == (5))) goto L_82416C28;
    r11 = 0;
    if (((r11) != (4))) goto L_82416C2C;
L_82416C28:
    r11 = 1;
L_82416C2C:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_82416C48;
L_82416C34:
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((int)(r8) < (int)(r7))) goto L_82416BC0;
    goto L_82416C4C;
L_82416C48:
    r28 = 0;
L_82416C4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (204))));
    r3 = r30 + (200);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (200))));
    goto L_82416C6C;
L_82416C5C:
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r10) == (r31))) goto L_82416D14;
    r4 = r4 + (4);
L_82416C6C:
    if (((r4) < (r11))) goto L_82416C5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82416C8C;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82D82E28(r3, r4, r5);
L_82416C8C:
    r3 = r31;
    fn_82CE4118(r3);
    if (((r28) == (0))) goto L_82416D0C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r9) + (44))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2004))));
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2008))));
    *(unsigned int *)(((char *)(r8) + (2004))) = (unsigned int)(r11);
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r8) + (2008))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r3 = (unsigned int)fn_82573D30(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (r11))) goto L_82416D0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
L_82416D0C:
    return;
L_82416D14:
    fn_8251E530(r3, r4);
    goto L_82416C8C;
}
