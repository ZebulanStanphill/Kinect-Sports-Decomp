#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;

void fn_825B57D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = r4 + (16);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r4);
    r27 = 0;
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((int)(r11) <= (int)(0))) goto L_825B59C8;
    r11 = (unsigned int)&lbl_8218E8E8;
    r29 = 0;
    r31 = 12;
    r28 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
L_825B5818:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((int)(r11) <= (int)(0))) goto L_825B59B0;
L_825B5834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825B59A0;
L_825B5844:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r5 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825B5990;
L_825B5854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = r11 + r29;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)((int)r9 * (int)r5);
    r11 = r11 + r4;
    r11 = (unsigned int)((int)r11 * (int)r7);
    r11 = r11 + r30;
    r9 = (r11 << 5);
    r11 = r9 + r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (-1))) goto L_825B5980;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r26 = -1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    v12 = __vspltisw(0x1);
    r7 = r11 + (1);
    v13 = v77;
    r11 = (r11 << 6);
    v11 = v67;
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    v9 = v67;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r7 = r9 + r7;
    r11 = r11 + r8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    v10 = __vcfsx(v12, 0x1);
    v0 = v77;
    r8 = r11 + (16);
    v8 = __vspltisw(0x0);
    r25 = ((unsigned int)stack) + (-96);
    r24 = 32;
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r26);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r7 = r9 + r7;
    r7 = r7 + (8);
    v12 = __lvlx((const void *)(r7), (int)(0));
    v7 = __lvrx((const void *)(r31), (int)(r7));
    v7 = __vsldoi(v7, v7, 4);
    v12 = __vor(v12, v7);
    v11 = __vsel(v12, v13, v11);
    *(__vector4 *)(r11) = v11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r9 = r9 + r7;
    r9 = r9 + (20);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvrx((const void *)(r31), (int)(r9));
    v12 = __vsldoi(v12, v12, 4);
    v13 = __vor(v13, v12);
    v12 = __vsel(v13, v0, v9);
    *(__vector4 *)(r8) = v12;
    v12 = __vaddfp(v11, v12);
    v0 = *(const __vector4 *)(r8);
    v0 = __vsubfp(v0, v11);
    v7 = __vmsum3fp(v0, v0);
    v0 = __lvlx((const void *)(r28), (int)(0));
    v6 = __vspltw(v0, 0x0);
    v0 = __vrsqrtefp(v7);
    v9 = __vcmpeqfp(v7, v8);
    v8 = __vmulfp(v12, v6);
    v11 = __vmulfp(v7, v10);
    v12 = __vmulfp(v0, v0);
    *(__vector4 *)(((const char *)(r11) + (32))) = v8;
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v7, v0);
    v12 = __vsel(v0, v7, v9);
    *(__vector4 *)(r25) = v12;
    f13 = (double)(*(const float *)((stack + (-96))));
    f13 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r11) + (48))) = (float)(f13);
L_825B5980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r5 = r5 + (1);
    if (((int)(r5) < (int)(r11))) goto L_825B5854;
L_825B5990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = r4 + (1);
    if (((int)(r4) < (int)(r11))) goto L_825B5844;
L_825B59A0:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_825B5834;
L_825B59B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = r27 + (1);
    r29 = r29 + (28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((int)(r27) < (int)(r11))) goto L_825B5818;
L_825B59C8:
    return;
}
