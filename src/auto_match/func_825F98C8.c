#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern int fn_82520780();
extern int fn_82522DF8();
extern int fn_82522ED8();
extern int fn_82560690();
extern unsigned int fn_825F9C50[];
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831DB304;
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_8326B350[];
extern float ltcg_pool_0_0f;

void fn_825F98C8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-64);
    r11 = (unsigned int)&lbl_821917A8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r25 = r3;
    f25 = f1;
    r11 = (unsigned int)&lbl_821917A8;
    r26 = 0;
    f0 = (double)(*(const float *)(((char *)(r11) + (2072))));
    f24 = (double)(*(const float *)(((char *)(r11) + (8))));
    f23 = (double)(float)(f1 * f0);
    if (((r30) == (0))) goto L_825F9A90;
    f29 = (double)(*(const float *)(((char *)(r11) + (24))));
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821954B0;
    r7 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_831DB304;
    r6 = 0x00190000u;
    r5 = 0x3C6E0000u;
    f31 = (double)(*(const float *)(((char *)(r7) + (4))));
    r11 = (unsigned int)&lbl_83265A28;
    f28 = (double)(*(const float *)(((char *)(r10) + (1848))));
    f27 = (double)(*(const float *)(((char *)(r10) + (1844))));
    r27 = r6 | 0x660Du;
    f26 = (double)(*(const float *)((&lbl_831DB304)));
    r28 = r5 | 0xF35Fu;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = (unsigned int)&lbl_83265A28;
L_825F9950:
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    f13 = (double)(*(const float *)(((char *)(r30) + (16))));
    f0 = (double)(float)(f0 + f25);
    f12 = (double)(*(const float *)(((char *)(r30) + (12))));
    f13 = (double)(float)(f13 + f12);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    if (((f0) <= (f13))) goto L_825F9A80;
    f13 = (double)(*(const float *)(((char *)(r30) + (8))));
    f13 = (double)(float)(f13 + f24);
    if (((f0) > (f13))) goto L_825F9AC8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    goto L_825F998C;
L_825F9988:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
L_825F998C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (0))) goto L_825F9988;
    r3 = r29;
    f1 = f23;
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) == (0))) goto L_825F9AA4;
    r3 = 28;
    r3 = (unsigned int)fn_82522DF8(r3);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)((r3)) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r11 = r11 + r28;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (r11 & 0x7FFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(float)(f13 * f28 + f0);
    f0 = (double)(float)(f0 - f27);
    *(float *)(((char *)(r10) + (16))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r11 = r11 + r28;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (r11 & 0x7FFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r30) + (20))));
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)(((char *)(r10) + (16))));
    f12 = (f12 < 0.0 ? -f12 : f12);
    f13 = (double)(float)(f13 - f31);
    f13 = (double)(float)(-(f13 * f29 - f26));
    f0 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r10) + (20))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    if (((f0) <= (f30))) goto L_825F9A58;
    *(float *)(((char *)(r11) + (20))) = (float)(f30);
L_825F9A58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f13 = (double)(*(const float *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    f0 = (double)(float)(f0 * f25 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f13 * f25 + f0);
    *(float *)(((char *)(r11) + (12))) = (float)(f0);
L_825F9A80:
    r26 = r30;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
L_825F9A88:
    if (((r30) != (0))) goto L_825F9950;
L_825F9A90:
    r31 = r25;
    r28 = 3;
L_825F9A98:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r29 = 0;
    goto L_825F9B78;
L_825F9AA4:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(*(const float *)(((char *)(r31) + (12))));
    f12 = (double)(*(const float *)(((char *)(r31) + (16))));
    f11 = (double)(*(const float *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f12 * f25 + f0);
    f13 = (double)(float)(f11 * f25 + f13);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
    goto L_825F9A80;
L_825F9AC8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r3) == (0))) goto L_825F9AE8;
L_825F9AD4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r3 = (unsigned int)fn_82522ED8(r3, r5);
    r3 = r31;
    if (((r31) != (0))) goto L_825F9AD4;
L_825F9AE8:
    r11 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r11);
    if (((r26) == (0))) goto L_825F9B04;
    *(unsigned int *)(((char *)(r26) + (32))) = (unsigned int)(r31);
    goto L_825F9B08;
L_825F9B04:
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r31);
L_825F9B08:
    r3 = r30;
    r3 = (unsigned int)fn_82522ED8(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r30 = r31;
    r11 = r11 + (-1);
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    goto L_825F9A88;
L_825F9B24:
    f0 = (double)(*(const float *)(((char *)(r3) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (8))));
    f0 = (double)(float)(f0 + f25);
    f13 = (double)(float)(f13 + f24);
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    if (((f0) < (f13))) goto L_825F9B70;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r29) == (0))) goto L_825F9B54;
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r30);
    goto L_825F9B58;
L_825F9B54:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
L_825F9B58:
    r3 = (unsigned int)fn_82522ED8(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r30;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    goto L_825F9B78;
L_825F9B70:
    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
L_825F9B78:
    if (((r3) != (0))) goto L_825F9B24;
    r28 = r28 + (-1);
    r31 = r31 + (12);
    if (((r28) != (0))) goto L_825F9A98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    if (((r11) == (0))) goto L_825F9BD8;
    r3 = 2;
    r3 = (unsigned int)fn_82560690(r3);
    if (((int)(r3) > (int)(2))) goto L_825F9C3C;
    if (((int)(r3) <= (int)(0))) goto L_825F9C3C;
    r11 = (unsigned int)&lbl_8326B350;
    ctr = r3;
    r11 = (unsigned int)&lbl_8326B350;
    r11 = r11 + (12);
L_825F9BC0:
    r10 = (unsigned int)&fn_825F9C50;
    r10 = (unsigned int)&fn_825F9C50;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_825F9BC0;
    goto L_825F9C3C;
L_825F9BD8:
    r11 = 0;
    r10 = r25 + (20);
L_825F9BE0:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) != (0))) goto L_825F9C00;
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (3))) goto L_825F9BE0;
    goto L_825F9C3C;
L_825F9C00:
    r3 = 2;
    r3 = (unsigned int)fn_82560690(r3);
    if (((int)(r3) > (int)(2))) goto L_825F9C3C;
    if (((int)(r3) <= (int)(0))) goto L_825F9C3C;
    r11 = (unsigned int)&lbl_8326B350;
    ctr = r3;
    r11 = (unsigned int)&lbl_8326B350;
    r11 = r11 + (12);
L_825F9C28:
    r10 = (unsigned int)&fn_825F9C50;
    r10 = (unsigned int)&fn_825F9C50;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_825F9C28;
L_825F9C3C:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restfpr_23(r3, r5);
    return;
}
