#include "xdk/vectorintrinsics.h"

extern int fn_823D9F58();
extern int fn_823DA180();
extern int fn_823E0DA0();
extern unsigned int fn_823D9F38[];
extern float ltcg_pool_0_0f;

double fn_823E0EA0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r7 = r3;
    r31 = (unsigned int)(*(const unsigned int *)((r5)));
    r27 = 0;
    r3 = r4;
    r4 = r31;
    r30 = r7 + (4);
    *(unsigned char *)(((char *)(r7) + (100))) = (unsigned char)(r27);
    r3 = (unsigned int)fn_823E0DA0(r3, r4);
    r11 = r7 + (36);
    r29 = r3;
    r10 = r11 + (64);
    r9 = r3 - r11;
L_823E0EDC:
    if (((r11) >= (r10))) goto L_823E0EFC;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_823E0EDC;
L_823E0EFC:
    if (((r11) != (r10))) goto L_823E0F04;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r27);
L_823E0F04:
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r11) != (0))) goto L_823E0F18;
    r3 = 4;
    goto L_823E1150;
L_823E0F18:
    r10 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (32))));
    r8 = 176;
    r9 = r11 + (416);
    v0 = *(const __vector4 *)(((const char *)(r5) + (16)));
    *(__vector4 *)(((const char *)(r7) + (176))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (420))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_823E0F58;
L_823E0F3C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r8) >= (r31))) goto L_823E0F50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_823E0F58;
L_823E0F50:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_823E0F58:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (81))));
    if (((r8) == (0))) goto L_823E0F3C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r9))) goto L_823E0F88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r31) < (r11))) goto L_823E0F88;
    r11 = ((unsigned int)stack) + (80);
    goto L_823E0F90;
L_823E0F88:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = ((unsigned int)stack) + (84);
L_823E0F90:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r11 + (32);
    if (((r11) != (r9))) goto L_823E0FA4;
    r8 = r27;
L_823E0FA4:
    f13 = (double)(*(const float *)(((char *)(r8) + (44))));
    r4 = 1;
    f0 = (double)(*(const float *)(((char *)(r8) + (36))));
    r3 = r30;
    f0 = (double)(float)(f0 * f13);
    f12 = (double)(*(const float *)(((char *)(r5) + (4))));
    f1 = (double)(float)(f12 - f0);
    f10 = (double)(float)(f13 + f1);
    r3 = (unsigned int)fn_823D9F58(r3, r4, f1);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = r27;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f12 = f13;
    f11 = f13;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r11) != (0))) goto L_823E0FFC;
    f11 = (double)(*(const float *)(((char *)(r8) + (40))));
    r7 = 1;
    f9 = (double)(*(const float *)(((char *)(r8) + (44))));
    f12 = (double)(float)(f1 + f0);
    f11 = (double)(float)(f11 * f9 + f1);
L_823E0FFC:
    f0 = (double)(*(const float *)(((char *)(r5) + (8))));
    r28 = 1;
    if (((f0) <= (f13))) goto L_823E1030;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r11) != (0))) goto L_823E1030;
    f0 = (double)(*(const float *)(((char *)(r29) + (128))));
    r4 = 5;
    r3 = r30;
    f1 = (double)(float)(f0 + f10);
    r28 = r27;
    r3 = (unsigned int)fn_823D9F58(r3, r4, f1);
L_823E1030:
    if (((r7) == (0))) goto L_823E1064;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (132))));
    if (((r11) != (0))) goto L_823E1054;
    r4 = 3;
    f1 = f12;
    r3 = r30;
    r3 = (unsigned int)fn_823D9F58(r3, r4, f1);
L_823E1054:
    r4 = 4;
    f1 = f11;
    r3 = r30;
    r3 = (unsigned int)fn_823D9F58(r3, r4, f1);
L_823E1064:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r31 = 1;
    if (((r11) != (0))) goto L_823E10FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (116))));
    if (((r11) == (0))) goto L_823E10EC;
    if (((r28) == (0))) goto L_823E10E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) >= (r8))) goto L_823E10BC;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r11 * (12));
L_823E10A0:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    if (((r7) == (6))) goto L_823E10D8;
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (r8))) goto L_823E10A0;
L_823E10BC:
    r11 = r27;
L_823E10C0:
    r4 = 0;
    r3 = r30;
    if (((r11) == (0))) goto L_823E10F4;
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    goto L_823E10F8;
L_823E10D8:
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r9;
    goto L_823E10C0;
L_823E10E4:
    r31 = r27;
    goto L_823E10FC;
L_823E10EC:
    r4 = 0;
    r3 = r30;
L_823E10F4:
    f1 = f10;
L_823E10F8:
    r3 = (unsigned int)fn_823D9F58(r3, r4, f1);
L_823E10FC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r8 = (unsigned int)&fn_823D9F38;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = 12;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r9 * (12));
    r9 = r7 - r9;
    r3 = r10 + r11;
    r10 = (unsigned int)((int)r9 * (12));
    r4 = r10 + r11;
    r6 = (unsigned int)&fn_823D9F38;
    r11 = r4 - r3;
    r5 = (unsigned int)((int)r11 / (int)r5);
    r3 = (unsigned int)fn_823DA180(r3, r4, r5);
    if (((r31) == (0))) goto L_823E1148;
    goto L_823E1150;
L_823E1148:
    r3 = r11 + (2);
L_823E1150:
    return f1;
}
