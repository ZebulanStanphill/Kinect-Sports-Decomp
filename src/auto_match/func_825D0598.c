#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_825D0D68();
extern float lbl_821917A8;
extern double lbl_821954B0;

void fn_825D0598(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack[400];
    unsigned int r6, r9, r10, r11, r12, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f11, f12, f13, f27, f28, f29, f30, f31;
    __vector4 v0, v2, v3, v7, v8, v9, v10, v11, v12, v13, v67, v77, v126, v127;

    r12 = ((unsigned int)stack) + (-112);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r20 = r3;
    r19 = r5;
    v127 = v1;
    if (((int)(r11) <= (int)(0))) goto L_825D07C0;
    r21 = r11;
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_821954B0;
    r31 = r4 + (24);
    r22 = 12;
    f29 = (double)(*(const float *)(((char *)(r11) + (44))));
    f27 = (double)(*(const float *)(((char *)(r10) + (516))));
    f28 = (double)(*(const double *)(((char *)(r10) + (232))));
L_825D05FC:
    v0 = __lvrx((const void *)(r22), (int)(r31));
    r11 = r31 + (-12);
    v12 = __lvlx((const void *)(r31), (int)(0));
    v13 = v77;
    v0 = __vsldoi(v0, v0, 4);
    v9 = v67;
    v11 = v77;
    r10 = ((unsigned int)stack) + (192);
    v10 = v67;
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    v8 = __lvrx((const void *)(r22), (int)(r11));
    f31 = (double)(float)(f0 * f27);
    v0 = __vor(v12, v0);
    v7 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vsldoi(v8, v8, 4);
    r11 = ((unsigned int)stack) + (176);
    r25 = r31 + (-20);
    r28 = 1;
    v9 = __vsel(v0, v13, v9);
    r26 = 0;
    v12 = __vor(v7, v12);
    v0 = __vaddfp(v9, v127);
    v13 = __vsel(v12, v11, v10);
    v126 = __vaddfp(v13, v127);
    *(__vector4 *)(r11) = v0;
    v0 = __vsubfp(v0, v126);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (192))));
    f13 = (double)(*(const float *)((stack + (200))));
    f13 = (double)(float)(f13 / f31);
    f0 = (double)(float)(f0 / f31);
    f13 = (f13 + f28);
    f0 = (f0 + f28);
    f13 = (double)(__int64)(f13);
    f0 = (double)(__int64)(f0);
    f13 = ((double)(float)(f13));
    f0 = ((double)(float)(f0));
    f13 = (double)(int)(f13);
    *(double *)((stack + (112))) = (double)(f13);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    f0 = (double)(int)(f0);
    *(double *)((stack + (112))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((int)(r27) <= (int)(0))) goto L_825D07B4;
L_825D06B8:
    r30 = 0;
    if (((int)(r29) <= (int)(0))) goto L_825D07A8;
    r11 = r26;
    r24 = r29 + (-1);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (120))));
    f0 = (double)(__int64)(f0);
    r23 = r27 + (-1);
    f0 = ((double)(float)(f0));
    f30 = (double)(float)(f0 * f31);
L_825D06E4:
    r11 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)((stack + (180))));
    r9 = ((unsigned int)stack) + (160);
    r10 = r30;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (128))));
    *(__vector4 *)(r11) = v126;
    f11 = (double)(__int64)(f11);
    f13 = (double)(*(const float *)((stack + (160))));
    r10 = ((unsigned int)stack) + (144);
    f12 = (double)(*(const float *)((stack + (168))));
    f12 = (double)(float)(f30 + f12);
    *(float *)((stack + (168))) = (float)(f12);
    f12 = ((double)(float)(f11));
    f13 = (double)(float)(f12 * f31 + f13);
    *(float *)((stack + (160))) = (float)(f13);
    v1 = *(const __vector4 *)(r9);
    *(__vector4 *)(r10) = v1;
    *(float *)((stack + (148))) = (float)(f0);
    if (((r30) != (r24))) goto L_825D0740;
    f0 = (double)(*(const float *)((stack + (176))));
    goto L_825D074C;
L_825D0740:
    f0 = (double)(float)(f31 - f29);
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(float)(f0 + f13);
L_825D074C:
    *(float *)((stack + (144))) = (float)(f0);
    if (((r26) != (r23))) goto L_825D0760;
    f0 = (double)(*(const float *)((stack + (184))));
    goto L_825D076C;
L_825D0760:
    f0 = (double)(float)(f31 - f29);
    f13 = (double)(*(const float *)((stack + (152))));
    f0 = (double)(float)(f0 + f13);
L_825D076C:
    r11 = ((unsigned int)stack) + (144);
    v3 = v127;
    r6 = r28;
    *(float *)((stack + (152))) = (float)(f0);
    r5 = r19;
    r4 = r25;
    r3 = r20;
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_825D0D68(r3, r4, r5);
    r11 = r3 + (-1);
    r30 = r30 + (1);
    r28 = (r11 & r28);
    if (((int)(r30) < (int)(r29))) goto L_825D06E4;
L_825D07A8:
    r26 = r26 + (1);
    if (((int)(r26) < (int)(r27))) goto L_825D06B8;
L_825D07B4:
    r21 = r21 + (-1);
    r31 = r31 + (196);
    if (((r21) != (0))) goto L_825D05FC;
L_825D07C0:
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
