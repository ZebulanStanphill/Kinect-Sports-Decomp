#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_82490900(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f29);
    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r31 = r3;
    f29 = f1;
    if (((r11) == (0))) goto L_82490958;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    goto L_82490950;
L_82490938:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r30 + (4);
L_82490950:
    if (((r30) != (r29))) goto L_82490938;
L_82490958:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f13 = (double)(float)(f0 + f29);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(float *)(((char *)(r31) + (56))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r8;
    if (((r8) == (r10))) goto L_82490998;
L_82490980:
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r7) == (r9))) goto L_82490998;
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_82490980;
L_82490998:
    r9 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    if (((r11) != (r10))) goto L_824909B8;
L_824909A8:
    if (((r26) != (0))) goto L_824909E8;
L_824909B0:
    r3 = 0;
    goto L_82490BD0;
L_824909B8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)((stack + (84))));
    r3 = 0;
    if (((r9) == (0))) goto L_82490A40;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
L_824909D0:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r7) != (r11))) goto L_82490A4C;
    if (((r26) == (0))) goto L_82490BD0;
L_824909E8:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = r31;
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82490BD0;
L_82490A0C:
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    r11 = r11 + (8);
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
    if (((r11) == (r10))) goto L_824909A8;
    r7 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = r9 + (1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f0 = (double)(*(const float *)((stack + (84))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r9);
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
L_82490A40:
    if (((f13) > (f0))) goto L_82490A0C;
    goto L_824909D0;
L_82490A4C:
    if (((r26) == (0))) goto L_82490A60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    if (((r7) > (r11))) goto L_824909E8;
L_82490A60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    f12 = (double)(*(const float *)(((char *)(r31) + (56))));
    f30 = (double)(float)(f12 / f0);
    r9 = r8;
    r6 = (r7 / r11);
    r6 = (unsigned int)((int)r6 * (int)r11);
    r6 = r7 - r6;
    r28 = r7 - r6;
    r27 = r11 + r28;
    if (((r8) == (r10))) goto L_82490AA4;
L_82490A8C:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (r28))) goto L_82490AA4;
    r9 = r9 + (8);
    if (((r9) != (r10))) goto L_82490A8C;
L_82490AA4:
    r11 = r8;
    if (((r8) == (r10))) goto L_82490AC8;
L_82490AB0:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r27))) goto L_82490AC8;
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_82490AB0;
L_82490AC8:
    r8 = r11;
    if (((r9) != (r10))) goto L_82490AEC;
    if (((r11) == (r10))) goto L_824909B0;
    if (((r9) != (r10))) goto L_82490AEC;
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r11;
L_82490AEC:
    if (((r11) != (r10))) goto L_82490AFC;
    r27 = (unsigned int)(*(const unsigned int *)((r9)));
    r8 = r9;
L_82490AFC:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = r3;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = f0;
    if (((r9) != (r8))) goto L_82490B1C;
    f31 = f0;
    goto L_82490B58;
L_82490B1C:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) < (r7))) goto L_82490B2C;
    r11 = 1;
L_82490B2C:
    if (((r11) != (0))) goto L_82490B3C;
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f11 + f13);
L_82490B3C:
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    r9 = r9 + (8);
    f0 = (double)(float)(f11 + f0);
    if (((r9) != (r8))) goto L_82490B1C;
    f13 = (double)(float)(f12 + f13);
    f31 = (double)(float)(f13 / f0);
L_82490B58:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    goto L_82490B9C;
L_82490B64:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f3 = f31;
    r5 = r11 + (-1);
    f2 = f30;
    f1 = f29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r30 + (4);
L_82490B9C:
    if (((r30) != (r29))) goto L_82490B64;
    if (((r26) == (0))) goto L_82490BCC;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = r31;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f1 = f29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82490BCC:
    r3 = 1;
L_82490BD0:
    f29 = (double)(*(const double *)((stack + (-80))));
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
