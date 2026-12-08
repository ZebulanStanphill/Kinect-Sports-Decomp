#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82528FA8();
extern void fn_8252CAF8();
extern int fn_825327A8();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_82455F18(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v67, v77;

    r11 = r4 + (8);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r30 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r7 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)&lbl_821CA45C;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r31 = r3;
    v11 = __lvrx((const void *)(r10), (int)(r11));
    r11 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = r5;
    v11 = __vsldoi(v11, v11, 4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r8 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    v0 = __vor(v0, v11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r4 = r30;
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r7) = v12;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    r29 = r31 + (4);
    r4 = r30 + (32);
    r3 = r29;
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = r30 + (96);
    r3 = r31 + (32);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)(((char *)(r30) + (160))));
    *(float *)(((char *)(r31) + (80))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (164))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (172))));
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (176))));
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) < (16))) goto L_82456018;
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_8245601C;
L_82456018:
    r4 = r29;
L_8245601C:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_825327A8(r3, r4, r5);
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    fn_8252CAF8(r3, r4, r5);
    r11 = 1;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    return f1;
}
