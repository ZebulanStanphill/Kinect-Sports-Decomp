#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82266D28();
extern int fn_823F2E20();
extern int fn_8266EC60();
extern int fn_8266ECF0();
extern void fn_8266F628();
extern void fn_8266F678();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_822770B0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    r31 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r5);
    r30 = 0;
    r29 = r3 + (4);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r28 = r4;
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    r3 = r29;
    fn_82266D28(r3, r4);
    r9 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r30);
    r9 = (unsigned int)&lbl_821954B0;
    *(unsigned char *)(((char *)(r31) + (66))) = (unsigned char)(r30);
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (67))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (68))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (64))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r31) + (65))) = (unsigned char)(r11);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r9) + (396))));
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
    *(float *)((stack + (80))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r30);
    *(float *)((stack + (84))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (84))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    *(unsigned __int64 *)(((char *)(r31) + (52))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r31) + (44))) = (unsigned __int64)(r11);
    if (((r28) == (0))) goto L_822771DC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (0) goto L_822771DC;
    r3 = (unsigned int)fn_8266EC60(r3, r4);
    r10 = 0x18280000u;
    r4 = r3;
    r3 = ((unsigned int)stack) + (88);
    r5 = r28;
    r6 = 5;
    r7 = 0;
    r8 = -1;
    r9 = 0;
    r10 = r10 | 0x143u;
    r3 = (unsigned int)fn_8266ECF0(r3, r4, r5);
    r4 = r3;
    r3 = r29;
    r3 = (unsigned int)fn_823F2E20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_822771C4;
    fn_822315A0(r3);
L_822771C4:
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_8266F678(r3, r4);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_8266F628(r3, r4);
L_822771DC:
    r3 = r31;
    return;
}
