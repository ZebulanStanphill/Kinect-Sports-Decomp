#include "xdk/vectorintrinsics.h"

extern float lbl_82132D70;

void fn_82DE2D40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r25 = 0;
    r11 = r4;
    r9 = r25;
    r10 = r10 + (-1);
    if (((r4) == (0))) goto L_82DE2DA4;
    r7 = r10 + (889);
    r8 = ((unsigned int)stack) + (-496);
    r31 = (r7 << 2);
    r7 = r8 + (-4);
    r8 = r31 + r3;
L_82DE2D78:
    if (((int)(r10) < (int)(0))) goto L_82DE2DA4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (-4))));
    r8 = (unsigned int)(((char *)(r8) + (-4)));
    r11 = r11 + (-1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = r9 + (1);
    r10 = r10 + (-1);
    r30 = r30 + (-1);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r31);
    r7 = (unsigned int)(((char *)(r7) + (4)));
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    if (((r11) != (0))) goto L_82DE2D78;
L_82DE2DA4:
    if (((int)(r11) <= (int)(0))) goto L_82DE2DF0;
    r9 = (r9 << 2);
    ctr = r11;
    r10 = ((unsigned int)stack) + (-496);
    r9 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = (r10 << 2);
    r7 = r10 + r11;
    r11 = r10 + r8;
    r9 = r9 + (-4);
    r11 = (r11 << 4);
L_82DE2DD4:
    r10 = r11;
    r11 = r11 + (80);
    r10 = r10 + r3;
    r10 = r10 + (3952);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r10);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_82DE2DD4;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r7);
L_82DE2DF0:
    r7 = r5;
    r9 = r25;
    if (((int)(r4) <= (int)(0))) goto L_82DE2F4C;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-496))));
    r11 = (unsigned int)&lbl_82132D70;
    r29 = ((unsigned int)stack) + (-492);
    r27 = (unsigned int)&lbl_82132D70;
L_82DE2E18:
    if (((r7) == (0))) goto L_82DE2FB4;
    r30 = r9 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    if (((int)(r30) >= (int)(r4))) goto L_82DE2E38;
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_82DE2E3C;
L_82DE2E38:
    r31 = r26;
L_82DE2E3C:
    r9 = r11 + (48);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r11);
    r8 = r11 + (16);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r11);
    r28 = r11 + (32);
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r9);
    r24 = r31 + (32);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r8);
    r23 = ((unsigned int)stack) + (-508);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r28);
    r10 = r7 + (4);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r28 = (unsigned int)(*(const unsigned int *)((r28)));
    r22 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r24);
    v13 = *(const __vector4 *)(r6);
    v0 = *(const __vector4 *)(r22);
    v5 = *(const __vector4 *)(r28);
    v11 = __vsubfp(v5, v0);
    v12 = __vsubfp(v0, v13);
    v8 = __vpermwi(v11, 135);
    v7 = __vpermwi(v11, 99);
    v10 = __vpermwi(v12, 99);
    v9 = __vpermwi(v12, 135);
    v6 = __vmulfp(v8, v10);
    v4 = __vmulfp(v7, v9);
    v6 = __vsubfp(v4, v6);
    v12 = __vmsum3fp(v6, v6);
    __stvewx(v12, (void *)(r23), (int)(0));
    f13 = (double)(*(const float *)((stack + (-508))));
    if (((f13) == (f0))) goto L_82DE2FB4;
    v0 = __vrsqrtefp(v12);
    v13 = *(const __vector4 *)(r27);
    v9 = __vmulfp(v12, v13);
    v11 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (-512);
    r9 = r30;
    r29 = r29 + (4);
    v8 = __vcmpeqfp(v11, v12);
    v12 = v11;
    v10 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v9, v10, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v9, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v10 = __vspltw(v13, 0x0);
    v9 = __vmulfp(v6, v10);
    v8 = __vmsum3fp(v9, v5);
    __stvewx(v8, (void *)(r8), (int)(0));
    f13 = (double)(*(const float *)((stack + (-512))));
    *(float *)(((char *)(r11) + (64))) = (float)(f13);
    *(__vector4 *)(r11) = v9;
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r25);
    if (((int)(r30) < (int)(r4))) goto L_82DE2E18;
L_82DE2F4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r25;
    if (((int)(r10) <= (int)(0))) goto L_82DE2F74;
    r10 = r3 + (3940);
L_82DE2F60:
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (80))) = (unsigned int)(r25);
    r10 = (unsigned int)(((char *)(r10) + (80)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((int)(r11) < (int)(r9))) goto L_82DE2F60;
L_82DE2F74:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r25;
    if (((int)(r10) <= (int)(0))) goto L_82DE2F9C;
    r10 = r3 + (16);
L_82DE2F88:
    *(unsigned int *)(((char *)(r10) + (64))) = (unsigned int)(r25);
    r10 = (unsigned int)(((char *)(r10) + (64)));
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((int)(r11) < (int)(r9))) goto L_82DE2F88;
L_82DE2F9C:
    r11 = r7 - r5;
    r10 = 2;
    r9 = (unsigned int)(0 - (int)r11);
    r3 = (r7 & r10);
    return;
L_82DE2FB4:
    r3 = 2;
    return;
}
