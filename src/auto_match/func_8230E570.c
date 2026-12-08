#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_822315A0();
extern int fn_822C72E0();
extern int fn_8230E7F0();
extern int fn_8230F388();
extern int fn_82310F58();
extern int fn_82368750();
extern int fn_823CC7A0();
extern void fn_823DB548(unsigned int, unsigned int, __vector4, __vector4, double, double, double);
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_8230E570(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v75, v126, v127;

    r12 = ((unsigned int)stack) + (-40);
    r5 = 0;
    f26 = f1;
    r31 = r3;
    r3 = (unsigned int)fn_8230F388(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1156))));
    if (((r11) == (0))) goto L_8230E7D0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4004))));
    if (((r11) == (0))) goto L_8230E7D0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (1248))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f31))) goto L_8230E708;
    f0 = (double)(float)(f0 - f26);
    *(float *)(((char *)(r31) + (1248))) = (float)(f0);
    if (((f0) <= (f31))) goto L_8230E5F0;
    f0 = (double)(*(const float *)(((char *)(r31) + (1240))));
    if (((f0) > (f26))) goto L_8230E708;
L_8230E5F0:
    r3 = (unsigned int)fn_823CC7A0(r3, r5);
    r11 = (unsigned int)((int)r3 * (300));
    r30 = r11 + r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r11 = r30 + (1288);
    f2 = (double)(*(const float *)(((char *)(r30) + (1308))));
    f1 = (double)(*(const float *)(((char *)(r30) + (1304))));
    r3 = (unsigned int)fn_82310F58(r3, r4, r5);
    r10 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r31 + (1264);
    v127 = v75;
    r8 = 3072;
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (3600))));
    *(__vector4 *)(((const char *)(r10) + (3072))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f30 = (double)(*(const float *)(((char *)(r30) + (1296))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    f29 = (double)(*(const float *)(((char *)(r30) + (1300))));
    f28 = (double)(*(const float *)(((char *)(r31) + (1248))));
    f27 = (double)(float)(f29 - f30);
    v126 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82368750(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1200))));
    if (((r3) == (0))) goto L_8230E6F8;
    f0 = (double)(float)(f29 - f30);
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (-f27);
    v2 = v127;
    f12 = (-f28);
    r11 = (unsigned int)&lbl_821954B0;
    v1 = v126;
    r4 = r30;
    r10 = r11 + (40);
    r9 = r11 + (40);
    r11 = r11 + (40);
    r5 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r29 = ((((r7 << 27) | (r7 >> 5))) & 0x00000004u);
    r28 = ((((r6 << 27) | (r6 >> 5))) & 0x00000004u);
    r7 = ((((r7 << 30) | (r7 >> 2))) & 0x00000004u);
    r6 = ((((r6 << 30) | (r6 >> 2))) & 0x00000004u);
    r8 = (r5 | r8);
    r7 = (r29 | r7);
    r6 = (r28 | r6);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f3 = (f0 >= 0.0) ? f30 : f29;
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r7))));
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    f2 = (f13 >= 0.0) ? f31 : f27;
    f1 = (f0 >= 0.0) ? f31 : f28;
    fn_823DB548(r3, r4, v1, v2, f1, f2, f3);
L_8230E6F8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_8230E708;
    fn_822315A0(r3);
L_8230E708:
    f0 = (double)(*(const float *)(((char *)(r31) + (1244))));
    if (((f0) <= (f31))) goto L_8230E7A4;
    if (((f0) > (f26))) goto L_8230E79C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1236))));
    if (((r11) < (1))) goto L_8230E770;
    if (((r11) == (1))) goto L_8230E764;
    if (((r11) < (3))) goto L_8230E758;
    if (((r11) == (3))) goto L_8230E74C;
    if (((r11) >= (5))) goto L_8230E788;
    goto L_8230E778;
L_8230E74C:
    goto L_8230E778;
L_8230E758:
    goto L_8230E778;
L_8230E764:
    goto L_8230E778;
L_8230E770:
L_8230E778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
L_8230E788:
    f0 = (double)(*(const float *)(((char *)(r31) + (1244))));
    f13 = (double)(float)(f26 - f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (1240))));
    f13 = (double)(float)(f13 + f12);
    *(float *)(((char *)(r31) + (1240))) = (float)(f13);
L_8230E79C:
    f0 = (double)(float)(f0 - f26);
    *(float *)(((char *)(r31) + (1244))) = (float)(f0);
L_8230E7A4:
    f0 = (double)(*(const float *)(((char *)(r31) + (1240))));
    if (((f0) <= (f31))) goto L_8230E7D0;
    if (((f0) > (f26))) goto L_8230E7C4;
    r3 = r31;
    f1 = (double)(float)(f26 - f0);
    r3 = (unsigned int)fn_8230E7F0(r3, r4, r5);
L_8230E7C4:
    f0 = (double)(*(const float *)(((char *)(r31) + (1240))));
    f0 = (double)(float)(f0 - f26);
    *(float *)(((char *)(r31) + (1240))) = (float)(f0);
L_8230E7D0:
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return v1;
}
