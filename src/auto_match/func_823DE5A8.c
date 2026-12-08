#include "xdk/vectorintrinsics.h"

extern void fn_82292B40();
extern void fn_82299AC8();
extern void fn_8229D5C0();
extern void fn_8229F618();
extern int fn_82358FD8();
extern void fn_8236B4F0();
extern int fn_8236B578();
extern int fn_8236C4A8();
extern int fn_823C44A0();
extern int fn_823DE9A0();
extern int fn_824BD9D8();
extern int fn_82508078();
extern unsigned int lbl_820E975C[];
extern float lbl_821916F4;
extern unsigned int lbl_821924E8[];
extern unsigned int lbl_82193960[];
extern float lbl_831DF1B4;
extern float ltcg_pool_0_0f;

void fn_823DE5A8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[8576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8192))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3652))));
    if (((r11) < (1))) goto L_823DE930;
    if (((r11) == (1))) goto L_823DE900;
    if (((r11) < (3))) goto L_823DE800;
    if (((r11) == (4))) goto L_823DE658;
    if (((r11) == (5))) goto L_823DE624;
    if (((r11) == (6))) goto L_823DE600;
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (3596))) = (unsigned int)(r11);
    goto L_823DE994;
L_823DE600:
    f0 = (double)(*(const float *)(((char *)(r31) + (3656))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r31) + (3656))) = (float)(f13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_823DE994;
    r11 = 7;
    goto L_823DE928;
L_823DE624:
    f0 = (double)(*(const float *)(((char *)(r31) + (3656))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r31) + (3656))) = (float)(f13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_823DE994;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r3 = (unsigned int)fn_824BD9D8(r3);
    r11 = (unsigned int)&lbl_821916F4;
    r10 = 6;
    f0 = (double)(*(const float *)((&lbl_821916F4)));
    goto L_823DE8F4;
L_823DE658:
    f0 = (double)(*(const float *)(((char *)(r31) + (3656))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r31) + (3656))) = (float)(f13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_823DE994;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r10) >= (r11))) goto L_823DE690;
    r30 = 0;
    goto L_823DE698;
L_823DE690:
    if (((r10) <= (r11))) goto L_823DE7A8;
    r30 = 1;
L_823DE698:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8236C4A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r30 << 2);
    r3 = r31;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r3) == (0))) goto L_823DE740;
    r3 = (unsigned int)fn_8236C4A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r9 = r3 + (-1);
    r5 = 1024;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = ((unsigned int)stack) + (4176);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r11 = (unsigned int)&lbl_821924E8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (unsigned int)&lbl_820E975C;
    r28 = (unsigned int)&lbl_821924E8;
    r6 = (unsigned int)&lbl_820E975C;
    r7 = r30;
    r5 = ((unsigned int)stack) + (4176);
    r4 = r29 + (168);
    f1 = (double)(*(const float *)(((char *)(r28) + (284))));
    fn_8229D5C0(r3, r4, r5, r6, r7, f1);
    fn_82292B40();
    f0 = (double)(*(const float *)(((char *)(r28) + (-104))));
    *(float *)(((char *)(r31) + (3656))) = (float)(f0);
    r11 = 5;
    goto L_823DE928;
L_823DE740:
    r3 = (unsigned int)fn_8236C4A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r9 = r3 + (-1);
    r5 = 1024;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = ((unsigned int)stack) + (80);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r11 = (unsigned int)&lbl_821924E8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (unsigned int)&lbl_820E975C;
    r11 = (unsigned int)&lbl_821924E8;
    r6 = (unsigned int)&lbl_820E975C;
    r7 = r30;
    r5 = ((unsigned int)stack) + (80);
    r4 = r29 + (168);
    f1 = (double)(*(const float *)(((char *)(r11) + (36))));
    fn_8229D5C0(r3, r4, r5, r6, r7, f1);
L_823DE798:
    r11 = (unsigned int)&lbl_831DF1B4;
    r10 = 6;
    f0 = (double)(*(const float *)((&lbl_831DF1B4)));
    goto L_823DE8F4;
L_823DE7A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r10 = (unsigned int)&lbl_82193960;
    r5 = 1024;
    r10 = (unsigned int)&lbl_82193960;
    r4 = ((unsigned int)stack) + (2128);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4640))));
    if (((r11) != (0))) goto L_823DE798;
    r4 = ((unsigned int)stack) + (2128);
    r3 = r30;
    fn_82299AC8(r3, r4);
    r11 = (unsigned int)&lbl_821924E8;
    r11 = (unsigned int)&lbl_821924E8;
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    *(float *)(((char *)(r30) + (4636))) = (float)(f0);
    goto L_823DE798;
L_823DE800:
    r3 = r31;
    r3 = (unsigned int)fn_8236B578(r3);
    if (((r3) == (0))) goto L_823DE994;
    r3 = r31;
    r3 = (unsigned int)fn_823C44A0(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_823DE9A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = 0;
    r9 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r8 - r11;
    r11 = (r11 & 0xFFFFFFFCu);
    if (((r11) != (0))) goto L_823DE84C;
    r10 = 1;
    r9 = 0;
L_823DE84C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r9 = (unsigned int)((int)r9 * (132));
    r10 = (unsigned int)((int)r10 * (132));
    r9 = r9 + r11;
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r11 - r10;
    r10 = (unsigned int)((int)r11 >> 31);
    r11 = (r11 ^ r10);
    r11 = r11 - r10;
    if (((r11) != (0))) goto L_823DE894;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823DE8D0;
    goto L_823DE8C4;
L_823DE894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((int)(r11) > (int)(3))) goto L_823DE8B4;
    if (((r11) != (0))) goto L_823DE8D0;
    goto L_823DE8C4;
L_823DE8B4:
    if (((r11) != (0))) goto L_823DE8D0;
L_823DE8C4:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823DE8D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_8229F618(r3);
    r11 = (unsigned int)&lbl_821924E8;
    r10 = 4;
    r11 = (unsigned int)&lbl_821924E8;
    f0 = (double)(*(const float *)(((char *)(r11) + (-3384))));
L_823DE8F4:
    *(float *)(((char *)(r31) + (3656))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (3652))) = (unsigned int)(r10);
    goto L_823DE994;
L_823DE900:
    f0 = (double)(*(const float *)(((char *)(r31) + (3656))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r31) + (3656))) = (float)(f0);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) > (f1))) goto L_823DE994;
    r3 = r31;
    fn_8236B4F0(r3, f1);
    r11 = 2;
L_823DE928:
    *(unsigned int *)(((char *)(r31) + (3652))) = (unsigned int)(r11);
    goto L_823DE994;
L_823DE930:
    r11 = (unsigned int)&lbl_821924E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r9 = 1;
    r30 = (unsigned int)&lbl_821924E8;
    *(unsigned int *)(((char *)(r31) + (3652))) = (unsigned int)(r9);
    r11 = (unsigned int)&lbl_82193960;
    r5 = 1024;
    r11 = (unsigned int)&lbl_82193960;
    r4 = ((unsigned int)stack) + (6224);
    f0 = (double)(*(const float *)(((char *)(r30) + (-104))));
    *(float *)(((char *)(r31) + (3656))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4640))));
    if (((r11) != (0))) goto L_823DE994;
    r4 = ((unsigned int)stack) + (6224);
    r3 = r31;
    fn_82299AC8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r30) + (284))));
    *(float *)(((char *)(r31) + (4636))) = (float)(f0);
L_823DE994:
    return;
}
