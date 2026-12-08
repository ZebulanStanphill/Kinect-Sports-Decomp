#include "xdk/vectorintrinsics.h"

extern int fn_8252AE68();
extern void fn_8252CAF8();
extern void fn_82563800();
extern int fn_82573D30();
extern int fn_82573DA0();
extern int fn_825925D8();
extern void fn_825A1388();
extern void fn_825A14E8();
extern void fn_8261CB98();
extern void fn_82D89C68();
extern float lbl_82192604;
extern double lbl_821954B0;
extern float lbl_831DEACC;
extern float ltcg_pool_0_0f;

__vector4 fn_8261CC08(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r28 = r4;
    if (((int)(r11) > (int)(68))) goto L_8261CF1C;
    if (((r11) == (68))) goto L_8261CFF4;
    if (((r11) == (19))) goto L_8261CF04;
    if (((r11) == (42))) goto L_8261CED8;
    if (((r11) == (51))) goto L_8261CE58;
    if (((r11) == (52))) goto L_8261CE28;
    if (((r11) != (56))) goto L_8261CFF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2928))));
    if (((r11) == (0))) goto L_8261CFF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r29 = 1;
    if (((r11) == (0))) goto L_8261CD30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3148))));
    if (((r11) != (0))) goto L_8261CD30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2832))));
    r30 = 0;
    if (((r4) == (0))) goto L_8261CC9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r3 = r11 + (2024);
    fn_825A1388(r3, r4);
    *(unsigned int *)(((char *)(r31) + (2832))) = (unsigned int)(r30);
L_8261CC9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2220))));
    r4 = 1;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (3152))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8252AE68(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2832))));
    if (((r3) == (0))) goto L_8261CCCC;
    fn_825A14E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2216))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (2216))) = (unsigned int)(r11);
L_8261CCCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2220))));
    *(unsigned int *)(((char *)(r31) + (2224))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (2220))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2004))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2008))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2212))));
    r9 = r9 + (1);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (2212))) = (unsigned int)(r9);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (2004))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (2008))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2220))));
    r11 = (r11 & 0xFFFFFFFDu);
    *(unsigned int *)(((char *)(r31) + (2220))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2832))));
    if (((r3) == (0))) goto L_8261CD24;
    fn_825A14E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2208))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (2208))) = (unsigned int)(r11);
L_8261CD24:
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (3148))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (2924))) = (unsigned int)(r11);
L_8261CD30:
    r11 = 80;
    v0 = __vspltisw(0x1);
    r10 = 16;
    v9 = __vspltisw(0x0);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r28) + (32))));
    r8 = ((unsigned int)stack) + (96);
    v0 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(((const char *)(r31) + (80)));
    v12 = *(const __vector4 *)(((const char *)(r28) + (16)));
    v2 = __vsubfp(v12, v13);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v1 = __vmsum3fp(v2, v2);
    v13 = __vrsqrtefp(v1);
    v12 = __vrsqrtefp(v1);
    v6 = __vmulfp(v1, v0);
    v4 = __vcmpeqfp(v1, v9);
    v5 = __vcmpeqfp(v1, v9);
    v8 = __vmulfp(v1, v0);
    v7 = __vmulfp(v13, v13);
    v9 = __vmulfp(v12, v12);
    v3 = __vnmsubfp(v6, v7, v0);
    v0 = __vnmsubfp(v8, v9, v0);
    v13 = __vmaddfp(v13, v3, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v1, v13);
    v0 = __vmulfp(v2, v0);
    v12 = __vsel(v13, v1, v4);
    v13 = __vsel(v0, v1, v5);
    *(__vector4 *)(r8) = v12;
    if (((f0) != (f13))) goto L_8261CDB8;
    r11 = (unsigned int)&lbl_831DEACC;
    f0 = (double)(*(const float *)((&lbl_831DEACC)));
L_8261CDB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    *(float *)((stack + (80))) = (float)(f0);
    if (((r11) != (0))) goto L_8261CDFC;
    f13 = (double)(*(const float *)((stack + (96))));
    r11 = (unsigned int)&lbl_82192604;
    f11 = (double)(float)(f13 * f13);
    f12 = (double)(*(const float *)((&lbl_82192604)));
    f13 = (double)(float)(f0 / f11);
    *(float *)((stack + (80))) = (float)(f13);
    if (((f13) >= (f12))) goto L_8261CDFC;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r11) + (1372))));
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (80))) = (float)(f0);
L_8261CDFC:
    r11 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1984))));
    r10 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (112);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r10) = v0;
    fn_82563800(r3, r4);
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r29);
    goto L_8261CFF4;
L_8261CE28:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1984))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r3) == (0))) goto L_8261CE50;
    r11 = 2;
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2912))));
    if (((r11) == (0))) goto L_8261CE50;
    fn_82D89C68(r3);
L_8261CE50:
    r4 = r30;
    goto L_8261CF10;
L_8261CE58:
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_825925D8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1984))));
    if (((r11) == (0))) goto L_8261D000;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2956))));
    if (((r10) == (0))) goto L_8261D000;
    r10 = 320;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2960))));
    r8 = 192;
    r7 = 3088;
    r6 = 3104;
    r5 = 1;
    v0 = *(const __vector4 *)(((const char *)(r11) + (320)));
    v13 = *(const __vector4 *)(((const char *)(r31) + (192)));
    *(unsigned int *)(((char *)(r31) + (2968))) = (unsigned int)(r5);
    *(__vector4 *)(((const char *)(r31) + (3088))) = v0;
    *(__vector4 *)(((const char *)(r31) + (3104))) = v13;
    if (((r9) == (0))) goto L_8261D000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2916))));
    if (((r11) == (0))) goto L_8261D000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2832))));
    if (((r11) == (0))) goto L_8261D000;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    goto L_8261D000;
L_8261CED8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3148))));
    if (((r11) == (0))) goto L_8261CFF4;
    r3 = r31;
    r3 = (unsigned int)fn_82573D30(r3);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3152))));
    r3 = (unsigned int)fn_82573DA0(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (3148))) = (unsigned int)(r11);
    goto L_8261CFF4;
L_8261CF04:
    r11 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    *(unsigned int *)(((char *)(r31) + (2916))) = (unsigned int)(r11);
L_8261CF10:
    r3 = r31;
    fn_8261CB98(r3, r4);
    goto L_8261CFF4;
L_8261CF1C:
    if (((r11) == (69))) goto L_8261CFB4;
    if (((r11) == (95))) goto L_8261CF58;
    if (((r11) == (97))) goto L_8261CF48;
    if (((r11) != (98))) goto L_8261CFF4;
    f0 = (double)(*(const float *)(((char *)(r31) + (3016))));
    *(float *)(((char *)(r28) + (8))) = (float)(f0);
    goto L_8261D000;
L_8261CF48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1160))));
    r11 = (r11 & 0x00000040u);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    goto L_8261CFF4;
L_8261CF58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2932))));
    if (((r11) == (0))) goto L_8261CF84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2956))));
    if (((r11) == (0))) goto L_8261CF84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2964))));
    if (((r11) != (0))) goto L_8261CF84;
    r11 = 1;
    goto L_8261CFAC;
L_8261CF84:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r31) + (3016))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) != (f0))) goto L_8261CFA8;
    f13 = (double)(*(const float *)(((char *)(r31) + (3004))));
    r11 = 2;
    if (((f13) != (f0))) goto L_8261CFAC;
L_8261CFA8:
    r11 = 0;
L_8261CFAC:
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    goto L_8261D000;
L_8261CFB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3132))));
    if (((r11) == (0))) goto L_8261CFF4;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3137))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3136))));
    fn_8252CAF8(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3138))));
    if (((r4) != (0))) goto L_8261CFE8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3139))));
    if (((r11) == (0))) goto L_8261CFF4;
L_8261CFE8:
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3139))));
    fn_8252CAF8(r3, r4, r5);
L_8261CFF4:
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_825925D8(r3, r4, r5);
L_8261D000:
    return v1;
}
