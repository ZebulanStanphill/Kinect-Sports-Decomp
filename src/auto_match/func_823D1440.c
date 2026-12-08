#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_82359698();
extern int fn_823693A0();
extern void fn_8236B008(unsigned int, unsigned int, __vector4);
extern void fn_8236B4F0();
extern void fn_8236B8B0();
extern int fn_823CC298();
extern int fn_82508078();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_823D1440(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1)
{
    unsigned int r8, r9, r10, r11, r29, r30, r31;
    double f0, f1;
    __vector4 v127;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (r5 << 2);
    r29 = r4;
    v127 = v1;
    r4 = r6;
    r31 = r3;
    r30 = r5;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r10 = (unsigned int)((int)r30 * (132));
    r11 = r10 + r11;
    r9 = (unsigned int)&lbl_8218E8E8;
    r10 = r11 + (76);
    r8 = 0;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (4132))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    *(unsigned int *)(((char *)(r31) + (4136))) = (unsigned int)(r8);
    if (((r11) != (0))) goto L_823D14E8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823D14E8:
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
    r11 = (r29 & 0xFFu);
    r3 = r31;
    r10 = ((((r10 << 29) | (r10 >> 3))) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) == (0))) goto L_823D153C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = -1;
    r4 = 10;
    *(unsigned int *)(((char *)(r31) + (3812))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (3808))) = (unsigned int)(r11);
    goto L_823D1550;
L_823D153C:
    v1 = v127;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_8236B008(r3, r4, v1);
    r4 = 9;
    r3 = r31;
L_823D1550:
    fn_82359698(r3, r4);
    r5 = 8;
    r4 = r30;
    r3 = r31;
    fn_8236B8B0(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (3828))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) != (0))) goto L_823D1594;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = r31;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_8236B4F0(r3, f1);
L_823D1594:
    return f1;
}
