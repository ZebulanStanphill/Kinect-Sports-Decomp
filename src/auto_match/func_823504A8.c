#include "xdk/vectorintrinsics.h"

extern void fn_822AE3C0();
extern int fn_82350888();
extern void fn_82355ED8();
extern int fn_824904F0();
extern void fn_824C6280();
extern int fn_824C80A0();
extern int fn_824C83B8();
extern int fn_824C84E8();
extern void fn_82507EA8();
extern unsigned int lbl_8218E190[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_823504A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r3;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2104))));
    if (((f0) > (f31))) goto L_823504E8;
    r10 = (unsigned int)&lbl_8327F880;
    f13 = (double)(*(const float *)(((char *)(r11) + (2080))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f31 = (double)(float)(f13 * f0);
L_823504E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) == (10))) goto L_8235050C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r3) == (0))) goto L_8235050C;
    r5 = 0;
    f1 = f31;
    fn_822AE3C0(r3, f1, r4);
L_8235050C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) != (10))) goto L_823505AC;
    r31 = r30 + (64);
    r3 = r31;
    r3 = (unsigned int)fn_824C83B8(r3, r5);
    r11 = (unsigned int)&lbl_8218E190;
    r28 = (unsigned int)&lbl_8218E190;
    f1 = (double)(*(const float *)(((char *)(r28) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r29 = r11;
    if (((r11) == (r27))) goto L_82350584;
L_82350544:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (0))) goto L_82350578;
    r6 = 1;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_824C84E8(r3, r4, r5, r6, f1);
    r5 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    f1 = f31;
    fn_824C6280(r3, f1, r4);
    f1 = (double)(*(const float *)(((char *)(r28) + (28))));
L_82350578:
    r29 = r29 + (8);
    if (((r29) != (r27))) goto L_82350544;
L_82350584:
    r11 = r31 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = 48;
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(__vector4 *)(r11) = v77;
    goto L_823505B8;
L_823505AC:
    r3 = r30 + (64);
    f1 = f31;
    r3 = (unsigned int)fn_824C80A0(r3, r4, r5);
L_823505B8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r3) == (0))) goto L_823505CC;
    f1 = f31;
    fn_82507EA8(r3, f1);
L_823505CC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r3) == (0))) goto L_82350678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) == (9))) goto L_823505EC;
    if (((r11) != (10))) goto L_82350678;
L_823505EC:
    f1 = f31;
    r3 = (unsigned int)fn_824904F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r3) == (0))) goto L_8235063C;
    if (((r11) != (9))) goto L_82350614;
    r4 = 10;
    r3 = r30;
    r3 = (unsigned int)fn_82350888(r3, r4, r5);
L_82350614:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    if (((r3) == (0))) goto L_82350678;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = 1;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82350678;
L_8235063C:
    if (((r11) != (10))) goto L_82350678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = 10;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82350670;
    r10 = 13;
    r3 = r30;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
    fn_82355ED8(r3);
    goto L_82350678;
L_82350670:
    r10 = 9;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
L_82350678:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
