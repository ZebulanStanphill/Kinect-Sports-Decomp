#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern int fn_8227F578();
extern void fn_8265C9E0();
extern int memcpy();
extern unsigned int fn_824FB6D8[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8227F1A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r5);
    r11 = (unsigned int)&fn_824FB6D8;
    r29 = 0;
    r11 = (unsigned int)&fn_824FB6D8;
    r3 = r3 + (20);
    r5 = 88;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r29);
    r3 = (unsigned int)memcpy(r3, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f13 = (double)(*(const float *)(((char *)(r31) + (40))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r29);
    r7 = r10;
    r9 = r10;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r7);
    r3 = 68;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r10);
    f10 = (double)(*(const float *)(((char *)(r31) + (144))));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r10);
    *(float *)((stack + (80))) = (float)(f0);
    r30 = r31 + (116);
    *(float *)((stack + (84))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    r8 = r11;
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r11);
    r11 = (r10 & 0xFFFFFFFFu);
    f12 = (double)(*(const float *)(((char *)(r31) + (124))));
    f0 = (double)(float)(f0 + f12);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
    f11 = (double)(*(const float *)(((char *)(r31) + (136))));
    *(float *)(((char *)(r31) + (124))) = (float)(f0);
    r11 = (r8 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r10);
    f0 = (double)(float)(f11 + f13);
    *(float *)(((char *)(r31) + (136))) = (float)(f0);
    f0 = (double)(float)(f13 + f10);
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r11);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8227F2D4;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r11 = 4;
    r8 = (unsigned int)&lbl_821CA45C;
    r7 = 3;
    r6 = 1;
    *(unsigned __int64 *)(((char *)(r3) + (32))) = (unsigned __int64)(r10);
    r9 = r3 + (-8);
    *(unsigned __int64 *)(((char *)(r3) + (40))) = (unsigned __int64)(r10);
    r10 = r30 + (-8);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r6);
    *(float *)(((char *)(r3) + (48))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r7);
    ctr = r11;
L_8227F2B4:
    if (--ctr != 0) goto L_8227F2B4;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r29);
    r11 = r3 + (60);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r29);
    r11 = r3;
    goto L_8227F2D8;
L_8227F2D4:
    r11 = r29;
L_8227F2D8:
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r11);
    r3 = r31;
    r3 = (unsigned int)fn_8227F578(r3, r5);
    r30 = r29;
L_8227F2E8:
    r3 = (unsigned int)fn_82275128(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r3))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r3 = r11 + (76);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    goto L_8227F318;
L_8227F308:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_8227F34C;
    r11 = r11 + (4);
L_8227F318:
    if (((r11) != (r10))) goto L_8227F308;
    r11 = r29;
L_8227F324:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8227F334;
    r4 = ((unsigned int)stack) + (80);
L_8227F334:
    r30 = r30 + (4);
    if (((int)(r30) < (int)(8))) goto L_8227F2E8;
    r3 = r31;
    return;
L_8227F34C:
    r11 = 1;
    goto L_8227F324;
}
