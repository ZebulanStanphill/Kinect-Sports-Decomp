#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8218E3D8[];
extern double lbl_821954B0;

void fn_825D2E40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    v0 = *(const __vector4 *)(r7);
    r11 = (unsigned int)&lbl_821954B0;
    v13 = *(const __vector4 *)(r8);
    r19 = r10;
    v13 = __vsubfp(v0, v13);
    r10 = ((unsigned int)stack) + (80);
    r22 = (unsigned int)&lbl_821954B0;
    r27 = r3;
    r26 = r4;
    r25 = r5;
    r24 = r6;
    f0 = (double)(*(const float *)(((char *)(r22) + (464))));
    r29 = r7;
    r30 = r8;
    r20 = r9;
    v13 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_825D2EA8;
    *(__vector4 *)(r8) = v0;
    r3 = 0;
    goto L_825D2F98;
L_825D2EA8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r31 = r27 + (8);
    r18 = 0;
    r23 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825D2F94;
    r11 = (unsigned int)&lbl_8218E3D8;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r21 = (unsigned int)&lbl_8218E3D8;
L_825D2ECC:
    if (((r31) == (0))) goto L_825D2F58;
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (2))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r11 = (r11 & r10);
    r11 = (r11 & r20);
    if (((r11) == (0))) goto L_825D2F34;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r11 = (unsigned int)((int)r11 * (20));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r21))));
    if (((r11) == (0))) goto L_825D2F34;
    r9 = r28;
    ctr = r11;
    r8 = r30;
    r7 = r29;
    r6 = r24;
    r5 = r25;
    r4 = r26;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_825D2F34;
    r18 = 1;
L_825D2F34:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r23 = r23 + (1);
    r31 = r11 + r31;
    if (((r11) != (0))) goto L_825D2F4C;
    r31 = 0;
L_825D2F4C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((int)(r23) < (int)(r11))) goto L_825D2ECC;
L_825D2F58:
    if (((r18) == (0))) goto L_825D2F94;
    if (((r28) == (0))) goto L_825D2F94;
    r11 = 960;
    v12 = *(const __vector4 *)(r28);
    r10 = 16;
    v13 = __lvlx((const void *)(r22), (int)(960));
    v0 = *(const __vector4 *)(((const char *)(r28) + (16)));
    v13 = __vspltw(v13, 0x0);
    v12 = __vmaddfp(v0, v13, v12);
    *(__vector4 *)(r28) = v12;
    v12 = *(const __vector4 *)(r30);
    v0 = __vmaddfp(v0, v13, v12);
    *(__vector4 *)(r30) = v0;
L_825D2F94:
    r3 = r18;
L_825D2F98:
    return;
}
