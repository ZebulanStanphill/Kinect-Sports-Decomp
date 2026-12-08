#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_8236A100(unsigned int, unsigned int, __vector4);
extern int fn_8236A360();
extern void fn_823C2148();
extern int fn_823D8598();
extern int fn_824FE498();
extern void fn_824FFDC8();
extern int fn_82508078();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_8288B760();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

void fn_823CFCE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;
    __vector4 v0, v2, v127;

    *(double *)((stack + (-80))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v127 = v1;
    r30 = 0;
    r11 = r3 + (5408);
    *(unsigned char *)(((char *)(r3) + (5408))) = (unsigned char)(r30);
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (5420))) = (unsigned char)(r30);
    r28 = r4;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r27 = r5;
    *(float *)(((char *)(r3) + (5432))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5440))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5504))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5472))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5584))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5520))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (5552))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5744))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5680))) = (unsigned char)(r30);
    r25 = r7;
    *(unsigned char *)(((char *)(r3) + (5712))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5664))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5600))) = (unsigned char)(r30);
    r24 = r8;
    *(unsigned char *)(((char *)(r3) + (5632))) = (unsigned char)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2464))));
    if (((r11) == (0))) goto L_823CFD78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_823CFD7C;
L_823CFD78:
    r11 = -1;
L_823CFD7C:
    if (((r28) != (r11))) goto L_823CFFD4;
    r11 = 3952;
    v0 = *(const __vector4 *)(r25);
    r10 = 3968;
    *(float *)(((char *)(r31) + (3984))) = (float)(f1);
    r29 = 1;
    *(float *)(((char *)(r31) + (4008))) = (float)(f31);
    *(float *)(((char *)(r31) + (4012))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (4000))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (4016))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (3992))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r31) + (3952))) = v127;
    *(unsigned int *)(((char *)(r31) + (3996))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r31) + (3968))) = v0;
    *(unsigned int *)(((char *)(r31) + (4004))) = (unsigned int)(r30);
    v1 = v127;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r3 = (unsigned int)fn_824FE498(r3);
    r7 = r25;
    r6 = r27;
    r5 = r28;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823D8598(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    v1 = v127;
    r4 = 2;
    r3 = r31;
    v127 = *(const __vector4 *)(r11);
    v2 = v127;
    r3 = (unsigned int)fn_8236A360(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r26 = (r27 << 2);
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r11 = r3;
    if (((r10) == (0))) goto L_823CFE58;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r3) == (0))) goto L_823CFE4C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_823CFE50;
L_823CFE4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_823CFE50:
    if (((r11) != (0))) goto L_823CFE5C;
L_823CFE58:
    r29 = r30;
L_823CFE5C:
    r11 = r29 + (-1);
    v1 = v127;
    r3 = r31;
    r10 = r11 + (-1);
    fn_8236A100(r3, r4, v1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    if (((r29) == (0))) goto L_823CFEB0;
    r5 = 0;
    r4 = 0;
    r3 = r29;
    fn_824FFDC8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = r29;
    fn_824FFDC8(r3, r4, r5);
    r5 = 1;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    fn_824FFDC8(r3, r4, r5);
L_823CFEB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) != (10))) goto L_823CFED0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1056))));
    if (((r27) != (r11))) goto L_823CFED0;
    if (((r28) == (r11))) goto L_823CFEE4;
L_823CFED0:
    r11 = 10;
    *(float *)(((char *)(r31) + (1064))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (1056))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (1052))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1060))) = (unsigned int)(r28);
L_823CFEE4:
    r11 = r31 + (4100);
    if (((r11) == (0))) goto L_823CFEF8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (-1);
L_823CFEF8:
    if (((r30) == (0))) goto L_823CFF34;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4064))));
    r8 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)&lbl_83296BD0;
    r5 = (unsigned int)&lbl_83296BC0;
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_823CFF34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (r11 & 0xFFFFFFFCu);
    if (((r11) == (0))) goto L_823CFF84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r24) == (0))) goto L_823CFF70;
    if (((r11) != (0))) goto L_823CFFC4;
    goto L_823CFFB8;
L_823CFF70:
    if (((r11) != (0))) goto L_823CFFC4;
    goto L_823CFFB8;
L_823CFF84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (1))) goto L_823CFFA8;
    if (((r11) != (0))) goto L_823CFFC4;
    goto L_823CFFB8;
L_823CFFA8:
    if (((r11) != (0))) goto L_823CFFC4;
L_823CFFB8:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823CFFC4:
    r5 = 1;
    r4 = 0;
    r3 = r31;
    fn_823C2148(r3, r4, r5);
L_823CFFD4:
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
