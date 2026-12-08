#include "xdk/vectorintrinsics.h"

extern void fn_82359C18();
extern int fn_823693A0();
extern int fn_8236A360();
extern int fn_8236A6E8();
extern void fn_8236BCD8();
extern int fn_823CC298();
extern int fn_823E69D0();
extern int fn_824C97F0();
extern int fn_824FE498();
extern int fn_82508078();
extern void fn_82F63108();
extern unsigned int lbl_821B6284[];
extern float ltcg_pool_0_0f;

__vector4 fn_823D0DD8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v77;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (128))));
    r31 = r3;
    r30 = r4;
    if (((r10) == (-1))) goto L_823D0E14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1212))));
    r10 = (unsigned int)((int)r10 * (132));
    r11 = r10 + r11;
    r10 = r11 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_823D0E14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0E4C;
    r11 = 80;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    v1 = *(const __vector4 *)(((const char *)(r30) + (80)));
    r3 = (unsigned int)fn_824FE498(r3);
    r11 = 112;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 3024;
    r9 = 3120;
    v0 = *(const __vector4 *)(((const char *)(r30) + (112)));
    *(__vector4 *)(((const char *)(r8) + (3024))) = v0;
    *(__vector4 *)(((const char *)(r8) + (3120))) = v77;
L_823D0E4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0E70;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823E69D0(r3, r4);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_823693A0(r3, r4);
L_823D0E70:
    r29 = r30 + (96);
    r28 = r30 + (80);
    r4 = 5;
    r3 = r31;
    v2 = *(const __vector4 *)(r29);
    v1 = *(const __vector4 *)(r28);
    r3 = (unsigned int)fn_8236A6E8(r3, r4);
    r4 = 5;
    v2 = *(const __vector4 *)(r29);
    r3 = r31;
    v1 = *(const __vector4 *)(r28);
    r3 = (unsigned int)fn_8236A360(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r30) + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f0) <= (f13))) goto L_823D0ED0;
    goto L_823D0ED8;
L_823D0ED0:
L_823D0ED8:
    r11 = (unsigned int)&lbl_821B6284;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r9 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    r11 = (unsigned int)&lbl_821B6284;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_823D0F3C;
L_823D0F00:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_824C97F0(r3, r4);
    if (((r3) == (0))) goto L_823D0F38;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_823D0FF0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823D0F38:
    r30 = r30 + (8);
L_823D0F3C:
    if (((r30) != (r29))) goto L_823D0F00;
    r3 = ((unsigned int)stack) + (96);
    fn_82359C18(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) == (2))) goto L_823D0F78;
    if (((r11) == (8))) goto L_823D0F78;
    if (((r11) == (9))) goto L_823D0F78;
    if (((r11) == (6))) goto L_823D0F78;
    if (((r11) != (7))) goto L_823D0FA4;
L_823D0F78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0FA4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
    r4 = 21;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
L_823D0FA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0FE0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1060))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1056))));
    if (((r9) != (4))) goto L_823D0FCC;
    if (((r11) == (r10))) goto L_823D0FE0;
L_823D0FCC:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 4;
    *(unsigned int *)(((char *)(r31) + (1052))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (1064))) = (float)(f0);
L_823D0FE0:
    r3 = r31;
    fn_8236BCD8(r3);
    return v1;
L_823D0FF0:
    fn_82F63108();
}
