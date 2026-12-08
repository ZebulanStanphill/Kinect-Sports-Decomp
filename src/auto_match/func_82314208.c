#include "xdk/vectorintrinsics.h"

extern int fn_82313630();
extern unsigned int lbl_821AF4E8[];
extern unsigned int lbl_821AF508[];
extern unsigned int lbl_821AF518[];
extern unsigned int lbl_821AF538[];
extern float ltcg_pool_0_0f;

void fn_82314208(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (276))));
    r10 = (unsigned int)&lbl_821AF4E8;
    r27 = r8;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r6);
    r9 = (unsigned int)&lbl_821AF508;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r4);
    r30 = r3 + (32);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821AF4E8;
    r6 = (unsigned int)&lbl_821AF518;
    r5 = 16;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_821AF508;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = (unsigned int)&lbl_821AF518;
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (72))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r7);
    *(__vector4 *)(((const char *)(r30) + (16))) = v77;
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    r29 = r3 + (80);
    r31 = r3;
    r28 = r3 + (20);
    r3 = r29;
    r3 = (unsigned int)fn_82313630(r3, r5);
    r10 = (unsigned int)&lbl_821AF538;
    r11 = r31 + (304);
    r10 = (unsigned int)&lbl_821AF538;
    r9 = -1;
    *(unsigned int *)(((char *)(r31) + (304))) = (unsigned int)(r10);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (332))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (312))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r11);
    return;
}
