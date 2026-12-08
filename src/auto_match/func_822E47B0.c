#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822AA640();
extern int fn_822B6198();
extern void fn_822B70F0();
extern void fn_822B76B8();
extern int fn_822BD338();
extern void fn_822E5A10();
extern int fn_822E5B78();
extern int fn_822E5DE0();
extern int fn_822E6EF0();
extern int fn_822F9870();
extern int fn_8234E808();
extern int fn_82397E08();
extern int fn_82397ED8();
extern int fn_82397F30();
extern int fn_82397F88();
extern int fn_82399BA0();
extern void fn_82399CB8();
extern void fn_823ABFC0();
extern int fn_8249ABC0();
extern int fn_8249CF88();
extern int fn_824CCFC8();
extern int fn_824CD030();
extern void fn_824D78A0();
extern int fn_82512C30();
extern int fn_8252AFE0();
extern __vector4 fn_8255AE78();
extern void fn_827F57E8();
extern void fn_82F51EF0();
extern int fn_82F52520();
extern float lbl_8218E8E8;
extern float lbl_8218E8FC;
extern unsigned int lbl_821CA45C[];
extern float lbl_831D14D8;
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_822E47B0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v30, v31, v73, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (700))));
    f29 = f1;
    r10 = r11 + (-1);
    r3 = (unsigned int)fn_822B6198();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (712))));
    if (((r11) == (0))) goto L_822E4880;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822E4848;
    f0 = f31;
    goto L_822E484C;
L_822E4848:
    f0 = f30;
L_822E484C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (712))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    goto L_822E4874;
L_822E485C:
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (12);
L_822E4874:
    if (((r11) != (r10))) goto L_822E485C;
    r3 = (unsigned int)fn_8234E808(r3);
L_822E4880:
    if (((r30) == (0))) goto L_822E4890;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (700))) = (unsigned int)(r11);
L_822E4890:
    if (((r27) == (0))) goto L_822E48A4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (532))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    fn_824D78A0(r3, r4);
L_822E48A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_822E48B8;
    r3 = r31;
    fn_822E5A10(r3);
L_822E48B8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (524))));
    if (((r3) == (0))) goto L_822E48CC;
    f1 = f29;
    fn_823ABFC0(r3, f1);
L_822E48CC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (528))));
    if (((r3) == (0))) goto L_822E48E0;
    f1 = f29;
    fn_823ABFC0(r3, f1);
L_822E48E0:
    r3 = (unsigned int)fn_82512C30(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) != (0))) goto L_822E4F5C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    if (((r4) == (0))) goto L_822E4904;
    r3 = r31;
    fn_822B76B8(r3, r4);
L_822E4904:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r11 = (unsigned int)&lbl_8218E8FC;
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r27) == (0))) goto L_822E4924;
    f1 = f31;
    goto L_822E4928;
L_822E4924:
    f1 = f30;
L_822E4928:
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r11 = (unsigned int)&lbl_831D14D8;
    r28 = (unsigned int)&lbl_831D14D8;
    if (((r27) == (0))) goto L_822E4E08;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = r9;
    r3 = (unsigned int)fn_82397ED8(r3);
    if (((r3) == (0))) goto L_822E4B40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_82399CB8(r3);
    if (((r3) != (r30))) goto L_822E4B40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    fn_82F51EF0(r3, r4);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    r3 = (unsigned int)fn_822E6EF0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r11 = r3;
    r5 = r30;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (236))));
    r3 = (unsigned int)fn_8249CF88(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_82F52520(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_822E4A00;
    f0 = (double)(*(const float *)((stack + (180))));
    *(float *)((stack + (80))) = (float)(f0);
    goto L_822E4A04;
L_822E4A00:
    *(float *)((stack + (80))) = (float)(f31);
L_822E4A04:
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(-0x1);
    v13 = __vspltisw(0x1);
    r7 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (96);
    v11 = __vspltisw(0x0);
    r8 = 4;
    v7 = __vslw(v0, v0);
    r9 = ((unsigned int)stack) + (112);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v9 = __vcfsx(v13, 0x1);
    v6 = v11;
    r11 = ((unsigned int)stack) + (144);
    v13 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(r7);
    v12 = *(const __vector4 *)(r10);
    v4 = __vmsum4fp(v0, v0);
    v8 = __lvlx((const void *)(r28), (int)(4));
    r10 = 144;
    v10 = *(const __vector4 *)(r9);
    v3 = __vpermwi(v0, 177);
    v13 = __vmulfp(v12, v13);
    v5 = __vspltw(v8, 0x0);
    v8 = __vxor(v0, v7);
    v2 = __vpermwi(v0, 78);
    v31 = __vpermwi(v0, 228);
    v1 = *(const __vector4 *)(r11);
    r9 = 128;
    v8 = __vrlimi(v8, v0, 0x1, 0);
    v30 = v8;
    v29 = __vsubfp(v10, v13);
    v13 = __vrsqrtefp(v4);
    v8 = __vxor(v30, v7);
    v12 = __vmulfp(v4, v9);
    v28 = v8;
    v27 = v8;
    v26 = v8;
    v25 = v8;
    v8 = __vcmpeqfp(v4, v11);
    v28 = __vrlimi(v28, v30, 0x1, 0);
    v27 = __vrlimi(v27, v30, 0xd, 0);
    v26 = __vrlimi(v26, v30, 0x7, 0);
    v5 = __vmulfp(v29, v5);
    v25 = __vrlimi(v25, v30, 0xb, 0);
    v11 = __vmulfp(v13, v13);
    v6 = __vrlimi(v6, v5, 0xe, 0);
    v9 = __vnmsubfp(v12, v11, v9);
    v11 = __vmsum4fp(v28, v6);
    v12 = __vpermwi(v6, 177);
    v5 = __vpermwi(v6, 78);
    v6 = __vpermwi(v6, 228);
    v12 = __vmsum4fp(v27, v12);
    v5 = __vmsum4fp(v26, v5);
    v6 = __vmsum4fp(v25, v6);
    v13 = __vmaddfp(v13, v9, v13);
    v12 = __vmrghw(v12, v11);
    v13 = __vmulfp(v0, v13);
    v11 = __vmrghw(v6, v5);
    v11 = __vmrghw(v11, v12);
    v9 = __vxor(v11, v7);
    v12 = __vsel(v13, v4, v8);
    v13 = v9;
    v10 = v9;
    v8 = v9;
    v9 = __vrlimi(v9, v11, 0xb, 0);
    *(__vector4 *)(((const char *)(r31) + (144))) = v12;
    v13 = __vrlimi(v13, v11, 0x1, 0);
    v10 = __vrlimi(v10, v11, 0xd, 0);
    v8 = __vrlimi(v8, v11, 0x7, 0);
    v11 = __vmsum4fp(v9, v31);
    v0 = __vmsum4fp(v13, v0);
    v13 = __vmsum4fp(v10, v3);
    v12 = __vmsum4fp(v8, v2);
    v0 = __vmrghw(v13, v0);
    v13 = __vmrghw(v11, v12);
    v0 = __vmrghw(v13, v0);
    v0 = __vaddfp(v1, v0);
    *(__vector4 *)(((const char *)(r31) + (128))) = v0;
    goto L_822E4E08;
L_822E4B40:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    if (((r11) == (0))) goto L_822E4B64;
    if (((r11) == (1))) goto L_822E4B64;
    r9 = 0;
    if (((r11) != (2))) goto L_822E4B68;
L_822E4B64:
    r9 = 1;
L_822E4B68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (0))) goto L_822E4B8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = 1;
    if (((r11) == (0))) goto L_822E4B90;
L_822E4B8C:
    r11 = 0;
L_822E4B90:
    if (((r9) != (0))) goto L_822E4BA0;
    if (((r11) == (0))) goto L_822E4C60;
L_822E4BA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    fn_82F51EF0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r8) + (14048))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (740))));
    f13 = (double)(*(const float *)(((char *)(r11) + (40))));
    f0 = (double)(float)(f13 + f0);
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v13 = __lvlx((const void *)(r29), (int)(0));
    v12 = v13;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x3, 2);
    r3 = (unsigned int)fn_82397F30(r3);
    if (((r3) == (0))) goto L_822E4C1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) != (0))) goto L_822E4C10;
    f0 = (double)(*(const float *)((r8)));
    goto L_822E4C14;
L_822E4C10:
    f0 = (double)(*(const float *)(((char *)(r8) + (15576))));
L_822E4C14:
    *(float *)((stack + (80))) = (float)(f0);
    goto L_822E4C20;
L_822E4C1C:
    *(float *)((stack + (80))) = (float)(f30);
L_822E4C20:
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    v0 = v73;
    v13 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    v13 = __vspltw(v13, 0x0);
    v1 = __vmaddfp(v0, v13, v12);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    f1 = (double)(*(const float *)(((char *)(r11) + (20))));
    v1 = fn_8255AE78(v1, f1);
    r11 = 128;
    r3 = ((unsigned int)stack) + (144);
    *(__vector4 *)(((const char *)(r31) + (128))) = v1;
    goto L_822E4DC0;
L_822E4C60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    fn_82F51EF0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = (unsigned int)fn_82397F88(r3);
    if (((r3) != (0))) goto L_822E4E08;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822E4E08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r10 = (unsigned int)&lbl_8218E8E8;
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (740))));
    f0 = (double)(*(const float *)(((char *)(r10) + (14048))));
    f13 = (double)(*(const float *)(((char *)(r11) + (40))));
    f0 = (double)(float)(f13 + f0);
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v125 = __lvlx((const void *)(r29), (int)(0));
    v13 = v125;
    v13 = __vrlimi(v13, v125, 0x4, 3);
    v0 = __vrlimi(v0, v125, 0x4, 3);
    v126 = v13;
    v127 = v126;
    v127 = __vrlimi(v127, v0, 0x3, 2);
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r11 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = ((unsigned int)stack) + (144);
    r9 = ((unsigned int)stack) + (156);
    r3 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (236))));
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v0 = __vrlimi(v0, v125, 0x4, 3);
    ctr = r8;
    v126 = __vrlimi(v126, v0, 0x3, 2);
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_82F52520(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_822E4D54;
    f0 = (double)(*(const float *)((stack + (180))));
    *(float *)((stack + (80))) = (float)(f0);
    goto L_822E4D58;
L_822E4D54:
    *(float *)((stack + (80))) = (float)(f31);
L_822E4D58:
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = ((unsigned int)stack) + (128);
    r8 = 4;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    v12 = *(const __vector4 *)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    v0 = __vspltw(v0, 0x0);
    r11 = (r11 << 2);
    v13 = __lvlx((const void *)(r28), (int)(4));
    v1 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v126, v0);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    f1 = (double)(*(const float *)(((char *)(r11) + (20))));
    v0 = __vsubfp(v12, v0);
    v1 = __vmaddfp(v1, v0, v127);
    v1 = fn_8255AE78(v1, f1);
    r4 = r31;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822E5DE0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r10 = 128;
    r3 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (128))) = v0;
L_822E4DC0:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_822AA640(r3, r4, r5);
    v8 = *(const __vector4 *)(r3);
    v0 = __vspltisw(0x1);
    v12 = __vmsum4fp(v8, v8);
    v9 = __vspltisw(0x0);
    r11 = 144;
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v10);
    v9 = __vcmpeqfp(v12, v9);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(((const char *)(r31) + (144))) = v13;
L_822E4E08:
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = (unsigned int)fn_82397E08(r3, r4, r5);
    if (((r3) == (0))) goto L_822E4E44;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = r8;
    r3 = (unsigned int)fn_82397F30(r3);
    if (((r3) == (0))) goto L_822E4E44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (204))));
    r7 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (r10))) goto L_822E4E48;
L_822E4E44:
    r7 = 0;
L_822E4E48:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = r9;
    r3 = (unsigned int)fn_82397ED8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (668))));
    r29 = r3;
    if (((r11) != (0))) goto L_822E4E6C;
    r30 = 0;
    goto L_822E4EC0;
L_822E4E6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    r10 = r11 + (-16);
    if (((r11) == (1))) goto L_822E4E90;
    r10 = 0;
    if (((r11) != (0))) goto L_822E4E94;
L_822E4E90:
    r10 = 1;
L_822E4E94:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (672))));
    if (((r6) == (0))) goto L_822E4EBC;
    if (((r8) != (0))) goto L_822E4EBC;
    if (((r10) != (0))) goto L_822E4EBC;
    r30 = 0;
    if (((r11) != (6))) goto L_822E4EC0;
L_822E4EBC:
    r30 = 1;
L_822E4EC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (668))));
    if (((r11) != (0))) goto L_822E4F88;
    r5 = 0;
    f1 = f30;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
L_822E4EE8:
    f1 = f30;
L_822E4EEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (528))));
    if (((r11) == (0))) goto L_822E4F08;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_822E4F08;
    r3 = (unsigned int)fn_8252AFE0(r3, r4, r5);
L_822E4F08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (524))));
    if (((r11) == (0))) goto L_822E4F24;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_822E4F24;
    r3 = (unsigned int)fn_8252AFE0(r3, r4, r5);
L_822E4F24:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = 2;
    r10 = r10 + (464);
    r10 = r10 + (12);
    ctr = r11;
L_822E4F38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x8u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_822E4F38;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (620))));
    f1 = f29;
    r3 = (unsigned int)fn_822F9870(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_822E5B78(r3, r4, r5);
L_822E4F5C:
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
L_822E4F88:
    if (((r30) == (0))) goto L_822E4FA8;
    r5 = 0;
    f1 = f31;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    goto L_822E50A4;
L_822E4FA8:
    if (((r29) == (0))) goto L_822E4FEC;
    r3 = r9;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    fn_82399CB8(r3);
    if (((r3) != (r30))) goto L_822E4FCC;
    f1 = f31;
    goto L_822E4FD0;
L_822E4FCC:
    f1 = f30;
L_822E4FD0:
    r5 = 0;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    goto L_822E50B8;
L_822E4FEC:
    if (((r7) == (0))) goto L_822E5008;
    r5 = 0;
L_822E4FF8:
    f1 = f31;
L_822E4FFC:
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    goto L_822E50D4;
L_822E5008:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_822E501C;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_822E501C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_822E5084;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    r3 = (unsigned int)fn_82399BA0(r3);
    if (((r3) != (0))) goto L_822E50D4;
    if (((r27) == (0))) goto L_822E506C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_822E506C;
    r5 = 0;
    f1 = (double)(*(const float *)((r28)));
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    f1 = (double)(*(const float *)((r28)));
    goto L_822E4FFC;
L_822E506C:
    f1 = f31;
    r3 = r31;
L_822E5074:
    r5 = 0;
    fn_822B70F0(r3, f1, r4);
    r5 = 1;
    goto L_822E4FF8;
L_822E5084:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    f1 = (double)(*(const float *)((r28)));
    r3 = r31;
    if (((r11) == (0))) goto L_822E5074;
    r5 = 1;
    fn_822B70F0(r3, f1, r4);
    r5 = 0;
L_822E50A4:
    r3 = r31;
    f1 = f31;
    fn_822B70F0(r3, f1, r4);
    if (((r30) != (0))) goto L_822E50D4;
L_822E50B8:
    if (((r29) == (0))) goto L_822E50D4;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (444))));
    fn_82399CB8(r3);
    if (((r3) != (r30))) goto L_822E4EE8;
L_822E50D4:
    f1 = f31;
    goto L_822E4EEC;
}
