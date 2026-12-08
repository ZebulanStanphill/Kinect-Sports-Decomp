#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_82340BD8();
extern int fn_82436130();
extern int fn_82436CB8();
extern void fn_8243E150();
extern int fn_82F64988();
extern float lbl_82193AD8;
extern unsigned int lbl_8328D41C[];
extern float ltcg_pool_0_0f;

void fn_82436648(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f12, f13;

    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r10 = -1;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r29);
    r24 = (r4 << 2);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r27 = r4;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r29);
    r4 = 0;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r29);
    r31 = r3;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r29);
    r28 = r6;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r29);
    r30 = r7;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r29);
    r25 = r9;
    *(unsigned short *)((stack + (100))) = (unsigned short)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r6);
    r23 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    r4 = 32;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r8);
    r3 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)fn_82F64988(r3, r4, r5);
    r27 = (unsigned int)&lbl_8328D41C;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8328D41C)));
    if (((r30) == (r11))) goto L_82436724;
    r11 = r30;
    r10 = (unsigned int)&lbl_82193AD8;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    r11 = (unsigned int)&lbl_82193AD8;
    f12 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(float)(f12 * f0);
    if (((f0) > (f13))) goto L_8243672C;
L_82436724:
    r11 = r29;
    goto L_8243678C;
L_8243672C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r29;
    r8 = (r29 >> 31);
    r9 = r11;
    f13 = (double)(*(const float *)(((char *)(r11) + (264))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (248))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (268))));
    r11 = (unsigned int)(0 - (int)r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (272))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (1);
    f0 = (double)(float)(f0 / f13);
    f0 = (double)(int)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)((int)r7 * (int)r11);
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (100);
    r9 = (r11 >> 31);
    r11 = (r10 & r11);
L_8243678C:
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
    if (((r25) == (0))) goto L_8243679C;
    *(unsigned int *)((r25)) = (unsigned int)(r29);
L_8243679C:
    r26 = 1;
    if (((r28) != (1))) goto L_82436950;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (160))));
    if (((r10) == (0))) goto L_824367C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (64))));
    if (((r10) == (1))) goto L_82436894;
L_824367C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (248))));
    if (((r10) == (0))) goto L_824367E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    if (((int)(r30) < (int)(r9))) goto L_824367F4;
    if (((r10) != (0))) goto L_82436894;
L_824367E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    if (((int)(r30) <= (int)(r10))) goto L_82436894;
L_824367F4:
    *(unsigned int *)(((char *)(r11) + (280))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (312))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (328))));
    r10 = (unsigned int)((int)r10 * (24));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82436824;
L_8243681C:
    *(unsigned int *)(((char *)(r10) + (80))) = (unsigned int)(r29);
    r10 = r10 + (92);
L_82436824:
    if (((r10) != (r11))) goto L_8243681C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (292))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (296))));
    goto L_82436844;
L_8243683C:
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r29);
    r11 = r11 + (92);
L_82436844:
    if (((r11) != (r10))) goto L_8243683C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_82436894;
    r3 = r31;
    r3 = (unsigned int)fn_82436CB8(r3, r4);
L_82436894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r30 = r3;
    r5 = r3;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82436130(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (248))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) == (0))) goto L_82436910;
    if (((int)(r5) < (int)(r28))) goto L_82436908;
    if (((int)(r28) > (int)(r9))) goto L_82436940;
L_82436908:
    if (((r10) != (0))) goto L_82436918;
L_82436910:
    if (((int)(r5) <= (int)(r28))) goto L_82436940;
L_82436918:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (416))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (520))));
    r3 = r10 + (404);
    r3 = (unsigned int)fn_82340BD8(r3, r4, r5);
    if (((r3) == (0))) goto L_82436940;
    r11 = r11 - r28;
    r10 = r11 + (-1);
L_82436940:
    *(unsigned int *)((stack + (180))) = (unsigned int)(r29);
    if (((r25) == (0))) goto L_82436950;
    *(unsigned int *)((r25)) = (unsigned int)(r29);
L_82436950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    if (((r11) == (0))) goto L_82436990;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((r11) == (0))) goto L_82436990;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r26);
L_82436990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (328))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (312))));
    r10 = (unsigned int)((int)r10 * (24));
    r3 = r10 + r11;
    fn_8243E150(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    return;
}
