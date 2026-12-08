#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230218();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_822B6198();
extern void fn_822B70F0();
extern void fn_822B76B8();
extern int fn_822CE578();
extern void fn_822CF300();
extern int fn_822CFE20();
extern int fn_82374520();
extern int fn_824CCFC8();
extern int fn_824CD030();
extern int fn_82528948();
extern float lbl_821917A8;
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_822CD5F8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    f0 = (double)(*(const float *)(((char *)(r3) + (464))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (748))));
    f0 = (double)(float)(f0 + f1);
    f13 = (double)(*(const float *)(((char *)(r3) + (468))));
    *(float *)(((char *)(r3) + (464))) = (float)(f0);
    r31 = r3;
    f30 = f1;
    if (((f0) <= (f13))) goto L_822CD680;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    if (((r11) == (6))) goto L_822CD680;
    if (((r11) == (7))) goto L_822CD680;
    r11 = (unsigned int)&lbl_82196582;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)&lbl_82196582;
    r3 = (unsigned int)fn_82230110(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (192))));
    r6 = -1;
    r5 = 0;
    r4 = ((unsigned int)stack) + (112);
    r3 = r11 + (120);
    r3 = (unsigned int)fn_82230218(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
L_822CD680:
    r3 = r31;
    f1 = f30;
    r3 = (unsigned int)fn_822B6198(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    if (((r4) == (0))) goto L_822CD6A0;
    r3 = r31;
    fn_822B76B8(r3, r4);
L_822CD6A0:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    if (((r4) == (0))) goto L_822CD708;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (516))));
    if (((r11) != (0))) goto L_822CD708;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82374520(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_822CD6F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r11) == (0))) goto L_822CD6F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (456))));
    if (((r11) == (6))) goto L_822CD6EC;
    if (((r11) != (7))) goto L_822CD6F8;
L_822CD6EC:
    r4 = 0;
    r3 = r31;
    fn_822CF300(r3, r4);
L_822CD6F8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822CD708;
    fn_822315A0(r3);
L_822CD708:
    if (((r30) == (0))) goto L_822CD718;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (748))) = (unsigned int)(r11);
L_822CD718:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    f31 = (double)(*(const float *)(((char *)(r9) + (4))));
    if (((r11) != (15))) goto L_822CD744;
    if (((r11) == (12))) goto L_822CD86C;
L_822CD744:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r30) == (0))) goto L_822CD86C;
    r3 = r30;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822CD86C;
    r3 = r30;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822CD86C;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822CFE20(r3, r4, r5);
    v0 = __vspltisw(-0x1);
    r11 = 144;
    v13 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    v0 = __vslw(v0, v0);
    r8 = ((unsigned int)stack) + (96);
    r7 = 160;
    v12 = *(const __vector4 *)(((const char *)(r31) + (144)));
    r3 = r31;
    v10 = *(const __vector4 *)(r10);
    v11 = __vxor(v12, v0);
    v9 = __vpermwi(v12, 78);
    v13 = __vrlimi(v13, v10, 0xe, 0);
    v8 = __vpermwi(v12, 228);
    v10 = __vpermwi(v12, 177);
    v11 = __vrlimi(v11, v12, 0x1, 0);
    v7 = __vpermwi(v13, 177);
    v6 = __vpermwi(v13, 78);
    v5 = __vpermwi(v13, 228);
    v4 = __vxor(v11, v0);
    v2 = v4;
    v3 = v4;
    v1 = v4;
    v4 = __vrlimi(v4, v11, 0xb, 0);
    v2 = __vrlimi(v2, v11, 0xd, 0);
    v3 = __vrlimi(v3, v11, 0x1, 0);
    v1 = __vrlimi(v1, v11, 0x7, 0);
    v11 = __vmsum4fp(v2, v7);
    v13 = __vmsum4fp(v3, v13);
    v7 = __vmsum4fp(v1, v6);
    v6 = __vmsum4fp(v4, v5);
    v13 = __vmrghw(v11, v13);
    v11 = __vmrghw(v6, v7);
    v13 = __vmrghw(v11, v13);
    v0 = __vxor(v13, v0);
    v11 = v0;
    v7 = v0;
    v6 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v11 = __vrlimi(v11, v13, 0x1, 0);
    v7 = __vrlimi(v7, v13, 0xd, 0);
    v6 = __vrlimi(v6, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v8);
    v13 = __vmsum4fp(v11, v12);
    v12 = __vmsum4fp(v7, v10);
    v11 = __vmsum4fp(v6, v9);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    *(__vector4 *)(r9) = v0;
    v0 = __lvlx((const void *)(r8), (int)(0));
    v13 = __lvlx((const void *)(r29), (int)(0));
    v12 = v13;
    v0 = __vrlimi(v0, v13, 0x4, 3);
    *(float *)(((char *)(r31) + (840))) = (float)(f31);
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r31) + (160))) = v0;
    r3 = (unsigned int)fn_822CE578(r3, r4, r5);
L_822CD86C:
    r11 = 2;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    ctr = r11;
    r11 = r10 + (464);
    r11 = r11 + (12);
L_822CD880:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 | 0x2u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_822CD880;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_822CD8C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    goto L_822CD8B0;
L_822CD8A4:
    r3 = r30;
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
L_822CD8B0:
    r30 = r11 + (-64);
    if (((r11) != (0))) goto L_822CD8C0;
    r30 = 0;
L_822CD8C0:
    if (((r30) != (0))) goto L_822CD8A4;
L_822CD8C8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r11 = r30 + (-1);
    if (((r11) == (r10))) goto L_822CD8E4;
    *(unsigned int *)(((char *)(r31) + (416))) = (unsigned int)(r11);
L_822CD8E4:
    if (((r30) == (0))) goto L_822CD94C;
    r3 = r30;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_822CD94C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2552))));
    if (((r10) != (0))) goto L_822CD94C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r11) == (6))) goto L_822CD938;
    if (((r11) <= (10))) goto L_822CD930;
    if (((r11) <= (12))) goto L_822CD94C;
    if (((r11) == (15))) goto L_822CD94C;
L_822CD930:
    r30 = 1;
    goto L_822CD950;
L_822CD938:
    r3 = r30;
    r3 = (unsigned int)fn_824CCFC8(r3);
    goto L_822CD950;
L_822CD94C:
    r30 = 0;
L_822CD950:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_822CD964;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_822CD964:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_822CD9B4;
    r11 = (unsigned int)&lbl_821917A8;
    r7 = (unsigned int)&lbl_821917A8;
    if (((r30) == (0))) goto L_822CD988;
    f1 = (double)(*(const float *)(((char *)(r7) + (12))));
    goto L_822CD98C;
L_822CD988:
    f1 = f31;
L_822CD98C:
    r5 = 0;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    if (((r30) == (0))) goto L_822CD9A8;
    f1 = (double)(*(const float *)(((char *)(r7) + (12))));
    goto L_822CD9AC;
L_822CD9A8:
    f1 = f31;
L_822CD9AC:
    r5 = 1;
    goto L_822CDA20;
L_822CD9B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) != (0))) goto L_822CD9F0;
    if (((r30) == (0))) goto L_822CD9D8;
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f1 = (double)(*(const float *)(((char *)(r11) + (12))));
    goto L_822CD9DC;
L_822CD9D8:
    f1 = f31;
L_822CD9DC:
    r5 = 0;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    goto L_822CDA1C;
L_822CD9F0:
    if (((r30) == (0))) goto L_822CDA08;
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f1 = (double)(*(const float *)(((char *)(r11) + (12))));
    goto L_822CDA0C;
L_822CDA08:
    f1 = f31;
L_822CDA0C:
    r5 = 1;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 0;
L_822CDA1C:
    f1 = f31;
L_822CDA20:
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    f0 = (double)(*(const float *)(((char *)(r31) + (612))));
    f12 = (double)(float)(f0 + f30);
    f0 = (double)(*(const float *)((r29)));
    *(float *)(((char *)(r31) + (612))) = (float)(f12);
    f13 = (double)(*(const float *)(((char *)(r31) + (632))));
    f11 = (double)(float)(f13 + f30);
    f13 = (double)(*(const float *)(((char *)(r31) + (480))));
    *(float *)(((char *)(r31) + (632))) = (float)(f11);
    if (((f13) <= (f0))) goto L_822CDA64;
    f13 = (double)(float)(f13 - f30);
    *(float *)(((char *)(r31) + (480))) = (float)(f13);
    if (((f13) >= (f0))) goto L_822CDA64;
    *(float *)(((char *)(r31) + (480))) = (float)(f0);
L_822CDA64:
    f13 = (double)(*(const float *)(((char *)(r31) + (764))));
    if (((f13) <= (f0))) goto L_822CDA78;
    f0 = (double)(float)(f13 - f30);
    *(float *)(((char *)(r31) + (764))) = (float)(f0);
L_822CDA78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (756))) = (unsigned int)(r10);
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
