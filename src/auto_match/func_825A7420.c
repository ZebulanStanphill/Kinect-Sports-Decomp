#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern int fn_8251E370();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82604E98();
extern int fn_82606ED8();
extern int fn_82607C28();
extern void fn_8265C9E0();
extern int fn_82CE6010();
extern unsigned int jumptable_82194FB8[];
extern unsigned int jumptable_82194FC8[];
extern unsigned int lbl_82193C20[];
extern double lbl_821954B0;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_821CA944[];
extern unsigned int lbl_831D5170[];
extern unsigned int lbl_831D5420[];
extern unsigned int lbl_831D56D0[];
extern unsigned int lbl_831D5980[];
extern unsigned int lbl_831D5C30[];
extern unsigned int lbl_831D5EE0[];
extern unsigned int lbl_831D6190[];
extern unsigned int lbl_831D6440[];
extern unsigned int lbl_831D66F0[];
extern unsigned int lbl_831D69A0[];
extern unsigned int lbl_831D6C50[];
extern float ltcg_pool_0_0f;

__vector4 fn_825A7420(unsigned int r3, unsigned int r4, double f1)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack[880];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f25, f26, f27, f28, f29, f30, f31;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v67, v77, v125, v126, v127;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r23 = r3;
    *(unsigned int *)((stack + (900))) = (unsigned int)(r3);
    r3 = r4;
    r10 = r11 + (-1);
    f27 = f1;
    if (0) goto L_825A7BBC;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((stack + (208))) = (unsigned int)(r3);
    r11 = ((r9) & 0x00000008u);
    if (((r11) == (0))) goto L_825A7BB8;
    r24 = 1;
    r26 = r3 + (4);
    r10 = r24;
L_825A7490:
    r11 = (r24 << (r10 & 31));
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_825A74EC;
    if (((r10) < (1))) goto L_825A74E4;
    if (((r10) == (1))) goto L_825A74D4;
    if (((r10) < (3))) goto L_825A74C4;
    if (((r10) != (3))) goto L_825A74E4;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r11 * (204));
    r11 = r11 + (12);
    goto L_825A74E8;
L_825A74C4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r11 * (40));
    r11 = r11 + (8);
    goto L_825A74E8;
L_825A74D4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + (40);
    goto L_825A74E8;
L_825A74E4:
    r11 = 0;
L_825A74E8:
    r26 = r11 + r26;
L_825A74EC:
    r10 = r10 + (1);
    if (((int)(r10) < (int)(3))) goto L_825A7490;
    if (((r26) == (0))) goto L_825A7BB8;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r25 = (unsigned int)(*(const unsigned int *)((r26)));
    r31 = (unsigned int)&lbl_831D56D0;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r24);
    r28 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r24);
    r30 = (unsigned int)&lbl_831D5420;
    r29 = (unsigned int)&lbl_831D5170;
    r10 = (unsigned int)&lbl_82193C20;
    r11 = (unsigned int)&lbl_831D6C50;
    r9 = (unsigned int)&lbl_831D69A0;
    f31 = (double)(*(const float *)((r28)));
    r8 = (unsigned int)&lbl_831D66F0;
    f29 = f31;
    r7 = (unsigned int)&lbl_831D6440;
    f30 = f31;
    r6 = (unsigned int)&lbl_831D6190;
    f28 = f31;
    r5 = (unsigned int)&lbl_831D5EE0;
    r4 = (unsigned int)&lbl_831D5C30;
    r3 = (unsigned int)&lbl_831D5980;
    r14 = (unsigned int)&lbl_831D56D0;
    r30 = (unsigned int)&lbl_831D5420;
    r29 = (unsigned int)&lbl_831D5170;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r30);
    r27 = (unsigned int)&lbl_82193C20;
    *(unsigned int *)((stack + (200))) = (unsigned int)(r29);
    r22 = (unsigned int)&lbl_831D6C50;
    r21 = (unsigned int)&lbl_831D69A0;
    r20 = (unsigned int)&lbl_831D66F0;
    r19 = (unsigned int)&lbl_831D6440;
    r18 = (unsigned int)&lbl_831D6190;
    r17 = (unsigned int)&lbl_831D5EE0;
    r16 = (unsigned int)&lbl_831D5C30;
    r15 = (unsigned int)&lbl_831D5980;
    if (((int)(r25) <= (int)(0))) goto L_825A7724;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r29) + (12))));
    f10 = (double)(*(const float *)(((char *)(r30) + (12))));
    r10 = r26 + (28);
    r11 = (unsigned int)&lbl_821954B0;
    f9 = (double)(*(const float *)(((char *)(r14) + (12))));
    f8 = (double)(*(const float *)(((char *)(r15) + (12))));
    r9 = r25;
    f7 = (double)(*(const float *)(((char *)(r16) + (12))));
    f6 = (double)(*(const float *)(((char *)(r17) + (12))));
    f5 = (double)(*(const float *)(((char *)(r18) + (12))));
    f4 = (double)(*(const float *)(((char *)(r19) + (12))));
    f3 = (double)(*(const float *)(((char *)(r20) + (12))));
    f2 = (double)(*(const float *)(((char *)(r21) + (12))));
    f1 = (double)(*(const float *)(((char *)(r22) + (12))));
    f12 = (double)(*(const float *)(((char *)(r11) + (2224))));
    f11 = (double)(*(const float *)(((char *)(r27) + (-20504))));
L_825A75DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) > (11))) goto L_825A7660;
    r12 = (unsigned int)&jumptable_82194FC8;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r11))));
    r12 = r12 + 0;
    ctr = r12;
L_825A7610:
    f0 = f10;
    goto L_825A7664;
L_825A7618:
    f0 = f9;
    goto L_825A7664;
L_825A7620:
    f0 = f8;
    goto L_825A7664;
L_825A7628:
    f0 = f7;
    goto L_825A7664;
L_825A7630:
    f0 = f6;
    goto L_825A7664;
L_825A7638:
    f0 = f5;
    goto L_825A7664;
L_825A7640:
    f0 = f4;
    goto L_825A7664;
L_825A7648:
    f0 = f3;
    goto L_825A7664;
L_825A7650:
    f0 = f2;
    goto L_825A7664;
L_825A7658:
    f0 = f1;
    goto L_825A7664;
L_825A7660:
    f0 = f13;
L_825A7664:
    f29 = (double)(float)(f0 + f29);
    r8 = 12;
    if (((r11) == (10))) goto L_825A7680;
    r7 = 0;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r7);
    goto L_825A76C0;
L_825A7680:
    v11 = __lvrx((const void *)(r8), (int)(r10));
    v12 = v67;
    v13 = __lvlx((const void *)(r10), (int)(0));
    v0 = v77;
    v11 = __vsldoi(v11, v11, 4);
    r7 = ((unsigned int)stack) + (176);
    v13 = __vor(v13, v11);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r7) = v12;
    f0 = (double)(*(const float *)((stack + (176))));
    f26 = (double)(*(const float *)((stack + (184))));
    f25 = (double)(*(const float *)((stack + (180))));
    f26 = (double)(float)(f26 * f25);
    f0 = (double)(float)(f26 * f0);
    f0 = (double)(float)(f0 * f12);
    f30 = (double)(float)(f0 * f11 + f30);
L_825A76C0:
    if (((r11) == (11))) goto L_825A76D4;
    r11 = 0;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    goto L_825A770C;
L_825A76D4:
    v13 = __lvrx((const void *)(r8), (int)(r10));
    v12 = v67;
    v11 = __lvlx((const void *)(r10), (int)(0));
    v0 = v77;
    v13 = __vsldoi(v13, v13, 4);
    r11 = ((unsigned int)stack) + (176);
    v13 = __vor(v11, v13);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    f26 = (double)(*(const float *)((stack + (184))));
    f25 = (double)(*(const float *)((stack + (180))));
    f26 = (double)(float)(f26 * f25);
    f0 = (double)(*(const float *)((stack + (176))));
    f28 = (double)(float)(f26 * f0 + f28);
L_825A770C:
    r9 = r9 + (-1);
    r10 = r10 + (204);
    if (((r9) != (0))) goto L_825A75DC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r11) == (0))) goto L_825A7748;
L_825A7724:
    r3 = 704;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825A773C;
    r3 = (unsigned int)fn_82606ED8(r3, r4, r5);
    goto L_825A7740;
L_825A773C:
    r3 = 0;
L_825A7740:
    *(float *)(((char *)(r23) + (20))) = (float)(f30);
    goto L_825A7774;
L_825A7748:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r3 = 720;
    if (((r11) == (0))) goto L_825A777C;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825A776C;
    r3 = (unsigned int)fn_82607C28(r3, r4, r5);
    goto L_825A7770;
L_825A776C:
    r3 = 0;
L_825A7770:
    *(float *)(((char *)(r23) + (20))) = (float)(f28);
L_825A7774:
    *(unsigned int *)((r23)) = (unsigned int)(r3);
    goto L_825A7814;
L_825A777C:
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_825A7808;
    r3 = r31;
    r3 = (unsigned int)fn_82604E98(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA944;
    r5 = r25;
    r11 = (unsigned int)&lbl_821CA944;
    r4 = 1376;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = r31 + (160);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r5 = (unsigned int)((int)r25 * (12));
    r4 = 128;
    r3 = r31 + (608);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r5 = r25;
    r4 = 48;
    r3 = r31 + (628);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r5 = r25;
    r4 = 48;
    r3 = r31 + (648);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r5 = r25;
    r4 = 48;
    r3 = r31 + (668);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r5 = r25;
    r4 = 48;
    r3 = r31 + (688);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r11 = r31;
    *(unsigned int *)(((char *)(r31) + (708))) = (unsigned int)(r24);
    goto L_825A780C;
L_825A7808:
    r11 = 0;
L_825A780C:
    *(float *)(((char *)(r23) + (20))) = (float)(f29);
    *(unsigned int *)((r23)) = (unsigned int)(r11);
L_825A7814:
    f0 = (double)(*(const float *)(((char *)(r23) + (20))));
    if (((f0) <= (f31))) goto L_825A782C;
    f31 = (double)(float)(f27 / f0);
L_825A782C:
    r11 = 0;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    if (((int)(r25) <= (int)(0))) goto L_825A7B9C;
    r10 = (unsigned int)&lbl_821CA45C;
    v125 = __lvlx((const void *)(r28), (int)(0));
    r11 = (unsigned int)&lbl_82196750;
    f29 = (double)(*(const float *)(((char *)(r27) + (160))));
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_82196750;
    r31 = r26 + (28);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
    f30 = (double)(*(const float *)(((char *)(r10) + (4))));
    goto L_825A7870;
L_825A7864:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (200))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (204))));
L_825A7870:
    r8 = (unsigned int)(*(const int *)(((char *)(r31) + (-12))));
    r9 = ((unsigned int)stack) + (168);
    r10 = (unsigned int)(*(const int *)(((char *)(r31) + (-8))));
    r7 = 12;
    *(unsigned __int64 *)((stack + (216))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (216))));
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r10);
    f12 = (double)(*(const double *)((stack + (176))));
    r6 = (unsigned int)(*(const int *)(((char *)(r31) + (-16))));
    v0 = __lvrx((const void *)(r7), (int)(r31));
    *(unsigned __int64 *)((stack + (224))) = (unsigned __int64)(r6);
    r10 = r6;
    r10 = ((unsigned int)stack) + (160);
    v13 = __vsldoi(v0, v0, 4);
    v10 = __lvlx((const void *)(r31), (int)(0));
    r8 = ((unsigned int)stack) + (160);
    v0 = v77;
    r7 = ((unsigned int)stack) + (272);
    v126 = v67;
    v11 = *(const __vector4 *)(r11);
    v13 = __vor(v10, v13);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
    r24 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    r26 = r31 + (52);
    *(__vector4 *)(r7) = v11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (4))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    f13 = (double)(*(const double *)((stack + (224))));
    f13 = (double)(__int64)(f13);
    f0 = (double)(__int64)(f0);
    f12 = (double)(__int64)(f12);
    f13 = ((double)(float)(f13));
    *(float *)((stack + (160))) = (float)(f13);
    v127 = __lvlx((const void *)(r10), (int)(0));
    f0 = ((double)(float)(f0));
    *(float *)((stack + (160))) = (float)(f0);
    f0 = ((double)(float)(f12));
    *(float *)((stack + (168))) = (float)(f0);
    r10 = ((unsigned int)stack) + (352);
    v12 = __lvlx((const void *)(r9), (int)(0));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    v0 = __lvlx((const void *)(r8), (int)(0));
    v127 = __vrlimi(v127, v0, 0x4, 3);
    v12 = __vrlimi(v12, v125, 0x4, 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    v127 = __vrlimi(v127, v12, 0x3, 2);
L_825A7948:
    if (((r23) > (11))) goto L_825A79C8;
    r12 = (unsigned int)&jumptable_82194FB8;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r23))));
    r12 = r12 + 0;
    ctr = r12;
L_825A7978:
    r11 = r8;
    goto L_825A79CC;
L_825A7980:
    r11 = r7;
    goto L_825A79CC;
L_825A7988:
    r11 = r6;
    goto L_825A79CC;
L_825A7990:
    r11 = r5;
    goto L_825A79CC;
L_825A7998:
    r11 = r4;
    goto L_825A79CC;
L_825A79A0:
    r11 = r3;
    goto L_825A79CC;
L_825A79A8:
    r11 = r30;
    goto L_825A79CC;
L_825A79B0:
    r11 = r29;
    goto L_825A79CC;
L_825A79B8:
    r11 = r28;
    goto L_825A79CC;
L_825A79C0:
    r11 = r27;
    goto L_825A79CC;
L_825A79C8:
    r11 = r9;
L_825A79CC:
    if (((int)(r24) >= (int)(r11))) goto L_825A7ABC;
    r11 = r26 + (4);
    v12 = __vspltisw(0x1);
    r14 = 12;
    v13 = v77;
    v0 = v67;
    v9 = __vspltisw(0x0);
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r9);
    r9 = ((unsigned int)stack) + (240);
    v10 = __vcfsx(v12, 0x1);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r8);
    v11 = __lvlx((const void *)(r11), (int)(0));
    r8 = 0;
    v8 = __lvrx((const void *)(r14), (int)(r11));
    f0 = (double)(*(const float *)(((char *)(r26) + (-4))));
    *(unsigned int *)(((char *)(r10) + (-16))) = (unsigned int)(r8);
    v12 = __vsldoi(v8, v8, 4);
    *(float *)(((char *)(r10) + (-8))) = (float)(f0);
    f13 = (double)(*(const float *)((r26)));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (160))));
    f12 = (double)(*(const float *)(((char *)(r26) + (-8))));
    *(float *)(((char *)(r10) + (-4))) = (float)(f13);
    v12 = __vor(v11, v12);
    *(float *)(((char *)(r10) + (-12))) = (float)(f12);
    v0 = __vsel(v12, v13, v0);
    v8 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    v0 = __vrsqrtefp(v8);
    v11 = __vmulfp(v8, v10);
    v9 = __vcmpeqfp(v8, v9);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    f0 = (double)(*(const float *)((stack + (240))));
    if (((f0) <= (f29))) goto L_825A7A98;
    *(float *)(((char *)(r10) + (12))) = (float)(f30);
    r11 = ((unsigned int)stack) + (168);
    v0 = *(const __vector4 *)(r10);
    f0 = (double)(float)(f30 / f0);
    *(float *)((stack + (168))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r10) = v0;
    goto L_825A7A9C;
L_825A7A98:
    *(__vector4 *)(r10) = v77;
L_825A7A9C:
    r11 = 16;
    v0 = *(const __vector4 *)(r10);
    r14 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r24 = r24 + (1);
    r26 = r26 + (24);
    *(__vector4 *)(((const char *)(r10) + (16))) = v0;
    r10 = r10 + (48);
    goto L_825A7948;
L_825A7ABC:
    r4 = ((unsigned int)stack) + (272);
    r3 = ((unsigned int)stack) + (288);
    r3 = (unsigned int)fn_82CE6010(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r11) != (0))) goto L_825A7B34;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r11) != (0))) goto L_825A7B34;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (900))));
    r11 = ((unsigned int)stack) + (256);
    r8 = ((unsigned int)stack) + (336);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r7 = 0;
    f1 = f31;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    r9 = ((unsigned int)stack) + (288);
    r8 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    *(__vector4 *)(r11) = v127;
    f3 = (double)(*(const float *)(((char *)(r31) + (24))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    f2 = (double)(*(const float *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825A7B80;
L_825A7B34:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (900))));
    v2 = v127;
    r8 = ((unsigned int)stack) + (336);
    v1 = v126;
    r10 = 2;
    r6 = ((unsigned int)stack) + (288);
    f3 = (double)(*(const float *)(((char *)(r31) + (24))));
    r5 = 0;
    f2 = (double)(*(const float *)(((char *)(r31) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)((r9)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    f1 = f31;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825A7B80:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r31 = r31 + (204);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(r25))) goto L_825A7864;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (900))));
L_825A7B9C:
    r3 = (unsigned int)(*(const unsigned int *)((r23)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (208))));
L_825A7BB8:
    r3 = (unsigned int)fn_8251FA58(r3);
L_825A7BBC:
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return v1;
}
