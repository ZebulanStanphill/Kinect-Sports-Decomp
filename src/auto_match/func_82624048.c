#include "xdk/vectorintrinsics.h"

extern int fn_82588528();
extern int fn_82624218();
extern int fn_82A2A288();
extern float lbl_8218E8E8;
extern float lbl_8326B4E0;
extern unsigned int lbl_83274AE0[];

void fn_82624048(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)&lbl_8326B4E0;
    r29 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)&lbl_83274AE0;
    r28 = (unsigned int)(*(const unsigned int *)((r5)));
    r31 = (unsigned int)&lbl_8326B4E0;
    r7 = (unsigned int)&lbl_83274AE0;
    r11 = r31 + (880);
    r6 = (unsigned int)&lbl_8218E8E8;
    r10 = r11 + (152);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (880))));
    r27 = r4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    f0 = (double)(*(const float *)(((char *)(r7) + (28))));
    r11 = (r11 << 2);
    *(float *)(((char *)(r31) + (892))) = (float)(f0);
    *(float *)(((char *)(r31) + (896))) = (float)(f0);
    r26 = r5;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r9 = r3;
    *(unsigned int *)(((char *)(r31) + (888))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    f12 = (double)(*(const float *)(((char *)(r8) + (16))));
    f12 = (double)(float)(f12 * f0);
    f12 = (double)(float)(f12 * f13);
    *(float *)(((char *)(r31) + (916))) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    f0 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (920))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    goto L_826241FC;
L_826240D8:
    r11 = (unsigned int)(*(const unsigned char *)((r9)));
    r5 = 0;
    r30 = r9;
    r10 = (unsigned int)(signed char)r11;
    if (((r10) == (0))) goto L_82624118;
    r8 = ((unsigned int)stack) + (128);
    r9 = r8 - r9;
L_826240F4:
    if (((r10) == (10))) goto L_82624118;
    if (((int)(r5) >= (int)(63))) goto L_82624118;
    *(unsigned char *)(((const char *)(r9) + (int)(r30))) = (unsigned char)(r11);
    r5 = r5 + (1);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r30 = (unsigned int)(((char *)(r30) + (1)));
    r10 = (unsigned int)(signed char)r11;
    if (((r10) != (0))) goto L_826240F4;
L_82624118:
    r11 = ((unsigned int)stack) + (128);
    r10 = 0;
    r8 = 64;
    r7 = ((unsigned int)stack) + (192);
    r6 = -1;
    *(unsigned char *)(((const char *)(r5) + (int)(r11))) = (unsigned char)(r10);
    r5 = ((unsigned int)stack) + (128);
    r4 = 0;
    r3 = 0;
    r3 = (unsigned int)fn_82A2A288(r3, r4, r5, r6, r7, r8);
    r10 = r29;
    r11 = r28;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (96))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (112))));
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (80);
    f0 = ((double)(float)(f0));
    *(float *)((stack + (88))) = (float)(f0);
    r3 = ((unsigned int)stack) + (192);
    f31 = ((double)(float)(f13));
    *(float *)((stack + (80))) = (float)(f31);
    r3 = (unsigned int)fn_82588528(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_826241D8;
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 - f31);
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    *(double *)((stack + (88))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r29 = r10 + r29;
    r10 = r29;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (104))));
    f13 = ((double)(float)(f13));
    if (((f13) <= (f0))) goto L_826241D8;
L_826241C4:
    if (((r11) == (10))) goto L_826241D8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r30 = (unsigned int)(((char *)(r30) + (1)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) != (0))) goto L_826241C4;
L_826241D8:
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    if (((r11) != (10))) goto L_826241F4;
    r30 = r30 + (1);
    r3 = (unsigned int)fn_82624218();
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r28 = r3 + r28;
L_826241F4:
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    r9 = r30;
L_826241FC:
    if (((r11) != (0))) goto L_826240D8;
    *(unsigned int *)((r27)) = (unsigned int)(r29);
    *(unsigned int *)((r26)) = (unsigned int)(r28);
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
