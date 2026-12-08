#include "xdk/vectorintrinsics.h"

extern int fn_82F4EBC0();
extern int fn_82F4EEC0();
extern void fn_82F4EFF8();
extern int fn_82F51AC0();
extern unsigned int lbl_82192438[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_8249DC50(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v77, v127;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r28 = 0;
    r11 = (unsigned int)&lbl_82192438;
    r10 = (unsigned int)&lbl_8327F880;
    r31 = r3 + (256);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r26 = r28;
    r25 = 1;
    r29 = (unsigned int)&lbl_82192438;
    r27 = (unsigned int)&lbl_8327F880;
L_8249DC90:
    r3 = (r26 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_8249DCB4;
    r3 = r30;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    r11 = r25;
    if (((r11) != (0))) goto L_8249DCB8;
L_8249DCB4:
    r11 = r28;
L_8249DCB8:
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_8249DCEC;
    r4 = r30;
    v127 = v77;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F4EEC0(r3, r4);
    v0 = *(const __vector4 *)(r3);
    v13 = __vpermwi(v127, 24);
    v0 = __vpermwi(v0, 24);
    v0 = __vcmpeqfpR(v0, v13, &cr6);
    if (!(cr6 & 0x20)) goto L_8249DCEC;
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r28);
L_8249DCEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    if (((r11) != (0))) goto L_8249DD24;
    f0 = (double)(*(const float *)((r31)));
    if (((f0) <= (f31))) goto L_8249DD24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_8249DD24;
    f13 = (double)(*(const float *)(((char *)(r27) + (20))));
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r25);
    f0 = (double)(float)(f0 - f13);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    goto L_8249DD2C;
L_8249DD24:
    f0 = (double)(*(const float *)(((char *)(r29) + (-3308))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r28);
L_8249DD2C:
    *(float *)((r31)) = (float)(f0);
    r6 = 2;
    r5 = 0;
    f1 = (double)(*(const float *)(((char *)(r27) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r3 = (unsigned int)fn_82F51AC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    if (((r11) == (0))) goto L_8249DDC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (0))) goto L_8249DDC4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-12))));
    if (((r11) == (0))) goto L_8249DD90;
    if (((r3) != (0))) goto L_8249DD98;
    f0 = (double)(*(const float *)(((char *)(r29) + (72))));
    *(float *)(((char *)(r31) + (-8))) = (float)(f0);
    goto L_8249DD9C;
L_8249DD90:
    if (((r3) == (0))) goto L_8249DD9C;
L_8249DD98:
    *(float *)(((char *)(r31) + (-8))) = (float)(f31);
L_8249DD9C:
    *(unsigned int *)(((char *)(r31) + (-12))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8249DDC4;
    f13 = (double)(*(const float *)(((char *)(r31) + (-8))));
    f0 = (double)(*(const float *)(((char *)(r27) + (20))));
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r31) + (-8))) = (float)(f0);
    if (((f0) > (f31))) goto L_8249DDC4;
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r28);
L_8249DDC4:
    r26 = r26 + (1);
    r31 = r31 + (28);
    if (((r26) < (2))) goto L_8249DC90;
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
