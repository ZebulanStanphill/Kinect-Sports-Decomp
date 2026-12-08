#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_823693A0();
extern int fn_8236A880();
extern int fn_823D2B58();
extern int fn_823D2ED0();
extern int fn_824FE498();
extern int fn_82522588();
extern unsigned int jumptable_82195290[];
extern float lbl_821922C0;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D18A8[];
extern float lbl_831DF1AC;
extern float lbl_831DF1B0;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_823D8598(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r12, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f13, f31;
    __vector4 v0, v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v72, v77, v126, v127;
    unsigned int ctr;

    *(double *)((stack + (-80))) = (double)(f31);
    r31 = r4;
    r24 = r3;
    r4 = 0;
    r3 = r31;
    r29 = r5;
    r26 = r6;
    r30 = r7;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    r11 = (unsigned int)((int)r26 * (7));
    r11 = r11 + r29;
    r10 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)&lbl_831D18A8;
    r11 = r11 + r31;
    r9 = (unsigned int)&lbl_821954B0;
    r28 = 0;
    r9 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (284))));
    r27 = 80;
    *(float *)(((char *)(r11) + (880))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    f0 = (double)(*(const float *)(((char *)(r11) + (2932))));
    *(unsigned char *)(((char *)(r11) + (2968))) = (unsigned char)(r28);
    f13 = (double)(*(const float *)(((char *)(r11) + (2928))));
    *(unsigned char *)(((char *)(r11) + (2969))) = (unsigned char)(r28);
    *(float *)(((char *)(r11) + (2960))) = (float)(f13);
    r25 = 32;
    *(float *)(((char *)(r11) + (2964))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (52))));
    f31 = (double)(*(const float *)(((char *)(r9) + (344))));
    if (((r11) == (0))) goto L_823D8684;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r3 = r8;
    v1 = *(const __vector4 *)(((const char *)(r9) + (80)));
    r3 = (unsigned int)fn_823D2ED0(r3, r4);
    if (((r3) == (0))) goto L_823D865C;
    f2 = (double)(*(const float *)(((char *)(r3) + (8))));
    goto L_823D8660;
L_823D865C:
    f2 = f31;
L_823D8660:
    f0 = (double)(*(const float *)(((char *)(r9) + (2936))));
    r7 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (100);
    v2 = *(const __vector4 *)(((const char *)(r30) + (int)(r25)));
    r3 = r8;
    f1 = (-f0);
    r3 = (unsigned int)fn_823D2B58(r3, r4, r5);
    v126 = v1;
    goto L_823D8688;
L_823D8684:
    v126 = *(const __vector4 *)(r30);
L_823D8688:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = (unsigned int)&lbl_8329EA20;
    v127 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    *(unsigned char *)(((char *)(r11) + (2956))) = (unsigned char)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r27 = (unsigned int)&lbl_8329EA20;
    if (((r11) == (3))) goto L_823D86B0;
    if (((r11) != (2))) goto L_823D86E0;
L_823D86B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = 4;
    v12 = *(const __vector4 *)(r27);
    v0 = v127;
    v127 = v12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v13 = __lvlx((const void *)(r11), (int)(4));
    v13 = __vspltw(v13, 0x0);
    v1 = v127;
    r3 = (unsigned int)fn_824FE498(r3, r4, r5);
L_823D86E0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (54))));
    r29 = 1;
    if (((r11) == (0))) goto L_823D8718;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r4 = r26;
    r3 = r31;
    r5 = 10;
    if (((r11) == (1))) goto L_823D870C;
    r5 = 11;
L_823D870C:
    r3 = (unsigned int)fn_8236A880(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (1080))) = (unsigned int)(r29);
    goto L_823D871C;
L_823D8718:
    *(unsigned int *)(((char *)(r31) + (1080))) = (unsigned int)(r28);
L_823D871C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r11 = 3120;
    r9 = 3024;
    *(__vector4 *)(((const char *)(r10) + (3120))) = v77;
    *(__vector4 *)(((const char *)(r10) + (3024))) = v126;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (52))));
    if (((r10) != (0))) goto L_823D8748;
    r10 = 16;
    v13 = *(const __vector4 *)(((const char *)(r30) + (16)));
    goto L_823D874C;
L_823D8748:
    v13 = v77;
L_823D874C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    v0 = v77;
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v13;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r3 = (unsigned int)fn_823D2ED0(r3, r4, r5);
    if (((r3) == (0))) goto L_823D8770;
    f0 = (double)(*(const float *)(((char *)(r3) + (8))));
    goto L_823D8774;
L_823D8770:
    f0 = f31;
L_823D8774:
    v12 = *(const __vector4 *)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    *(unsigned char *)(((char *)(r11) + (2992))) = (unsigned char)(r29);
    r10 = ((unsigned int)stack) + (96);
    *(unsigned char *)(((char *)(r11) + (2993))) = (unsigned char)(r29);
    *(float *)((stack + (96))) = (float)(f0);
    r9 = 2976;
    r8 = (unsigned int)&lbl_821CA45C;
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsel(v0, v13, v12);
    r10 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(((const char *)(r11) + (2976))) = v12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    f0 = (double)(*(const float *)(((char *)(r30) + (48))));
    f0 = (-f0);
    *(float *)(((char *)(r11) + (2940))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)(((char *)(r11) + (3104))) = (float)(f0);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_823D87F8;
L_823D87CC:
    r4 = r29;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = 976;
    *(__vector4 *)(((const char *)(r11) + (976))) = v127;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_823D87F4;
    fn_822315A0(r3);
L_823D87F4:
    r29 = r29 + (8);
L_823D87F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r29) != (r11))) goto L_823D87CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 3088;
    r9 = 3072;
    v13 = v126;
    v12 = v77;
    v0 = __vspltisw(0x1);
    v6 = __vspltisw(0x0);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v5 = __vpermwi(v72, 99);
    *(__vector4 *)(((const char *)(r11) + (3088))) = v127;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    v11 = *(const __vector4 *)(((const char *)(r30) + (int)(r25)));
    v0 = __vcfsx(v0, 0x1);
    *(__vector4 *)(((const char *)(r11) + (3072))) = v11;
    v9 = __vpermwi(v72, 135);
    v11 = *(const __vector4 *)(r27);
    v4 = __vsel(v13, v12, v11);
    v11 = __vmsum3fp(v4, v4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r11 = r11 + (-1);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v13 = __vrsqrtefp(v11);
    v10 = v11;
    v12 = __vmulfp(v11, v0);
    *(float *)((stack + (96))) = (float)(f0);
    v7 = __vcmpeqfp(v11, v6);
    v11 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v4, v13);
    v12 = __vsel(v13, v10, v7);
    v11 = __vpermwi(v12, 135);
    v13 = __vpermwi(v12, 99);
    v12 = __vmulfp(v5, v11);
    v8 = __vnmsubfp(v9, v13, v12);
    v11 = __vmsum3fp(v8, v8);
    v13 = __vrsqrtefp(v11);
    v12 = v11;
    v10 = __vmulfp(v11, v0);
    v9 = __vcmpeqfp(v11, v6);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v12, v9);
    if (((r11) > (13))) goto L_823D8920;
    r12 = (unsigned int)&jumptable_82195290;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r11))));
    r12 = r12 + 0;
    ctr = r12;
L_823D88E8:
    r11 = (unsigned int)&lbl_831DF1AC;
    f0 = (double)(*(const float *)((&lbl_831DF1AC)));
    goto L_823D891C;
L_823D88F4:
    r11 = (unsigned int)&lbl_831DF1B0;
    f0 = (double)(*(const float *)((&lbl_831DF1B0)));
    goto L_823D891C;
L_823D8900:
    r11 = (unsigned int)&lbl_821922C0;
    f0 = (double)(*(const float *)(((char *)(r11) + (448))));
    goto L_823D891C;
L_823D8910:
    r11 = (unsigned int)&lbl_821922C0;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
L_823D891C:
    *(float *)((stack + (96))) = (float)(f0);
L_823D8920:
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r9 = 3040;
    *(__vector4 *)(r24) = v126;
    r3 = r24;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(((const char *)(r10) + (3040))) = v0;
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
