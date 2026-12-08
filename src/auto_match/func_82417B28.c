#include "xdk/vectorintrinsics.h"

extern void fn_8253C548(unsigned int, __vector4, unsigned int);
extern void fn_82563B08(unsigned int, __vector4, __vector4);
extern void fn_82D8B6C8();
extern float lbl_8218E8E8;
extern float lbl_821916FC;
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_821962E0[];
extern unsigned int lbl_821CA1A0[];

__vector4 fn_82417B28(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r21 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (140))));
    r30 = r3;
    r22 = r4;
    *(unsigned int *)(((char *)(r3) + (608))) = (unsigned int)(r21);
    r29 = 0;
    if (((r28) == (r11))) goto L_82417CE4;
    r8 = (unsigned int)&lbl_8218E8E8;
    r7 = (unsigned int)&lbl_821916FC;
    r11 = (unsigned int)&lbl_821962C0;
    r10 = (unsigned int)&lbl_821CA1A0;
    r9 = (unsigned int)&lbl_821962E0;
    f30 = (double)(*(const float *)((&lbl_8218E8E8)));
    r25 = r4 + (16);
    f31 = (double)(*(const float *)((&lbl_821916FC)));
    r24 = -1;
    r23 = (unsigned int)&lbl_821962C0;
    r27 = (unsigned int)&lbl_821CA1A0;
    r26 = (unsigned int)&lbl_821962E0;
L_82417B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (480))));
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r29) >= (r11))) goto L_82417BE8;
    r11 = -16;
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r25) + (-16)));
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) == (0))) goto L_82417BD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    goto L_82417BD4;
L_82417BD0:
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r24);
L_82417BD4:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (608))));
    r11 = (r11 & r10);
    *(unsigned int *)(((char *)(r30) + (608))) = (unsigned int)(r11);
    goto L_82417CCC;
L_82417BE8:
    v0 = *(const __vector4 *)(r26);
    r10 = 480;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    v13 = __vpermwi(v0, 99);
    r11 = ((unsigned int)stack) + (80);
    v11 = __vpermwi(v0, 135);
    r8 = ((unsigned int)stack) + (80);
    r7 = 464;
    f13 = (double)(*(const float *)(((char *)(r31) + (36))));
    v0 = *(const __vector4 *)(((const char *)(r30) + (480)));
    r4 = r31 + (32);
    f12 = (double)(*(const float *)(((char *)(r9) + (612))));
    r5 = r27;
    v10 = __vpermwi(v0, 99);
    f12 = (double)(float)(f12 * f31);
    v12 = __vpermwi(v0, 135);
    *(float *)((stack + (80))) = (float)(f12);
    v9 = __lvlx((const void *)(r11), (int)(0));
    v9 = __vspltw(v9, 0x0);
    v11 = __vmulfp(v10, v11);
    v10 = *(const __vector4 *)(((const char *)(r30) + (464)));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r24);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = ((double)(float)(f0));
    v11 = __vnmsubfp(v12, v13, v11);
    f0 = (double)(float)(f0 * f30);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = __vmulfp(v11, v9);
    v0 = __vmaddfp(v0, v13, v12);
    v0 = __vaddfp(v10, v0);
    *(__vector4 *)(r4) = v0;
    *(float *)(((char *)(r31) + (36))) = (float)(f13);
    fn_8253C548(r3, v1, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1984))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (232))));
    if (((r11) == (4))) goto L_82417CBC;
    r6 = 0;
    r5 = 1;
    r4 = 4;
    fn_82D8B6C8(r3, r4, r5, r6);
    v2 = *(const __vector4 *)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v1 = v2;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1984))));
    fn_82563B08(r3, v1, v2);
L_82417CBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 3;
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
L_82417CCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r28 = r28 + (4);
    r29 = r29 + (1);
    r25 = r25 + (32);
    if (((r28) != (r11))) goto L_82417B90;
L_82417CE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (480))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (608))));
    *(unsigned int *)(((char *)(r30) + (596))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return v1;
}
