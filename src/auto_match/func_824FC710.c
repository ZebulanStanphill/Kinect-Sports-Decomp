#include "xdk/vectorintrinsics.h"

extern int fn_8234E808();
extern void fn_823AD790(unsigned int, __vector4);
extern void fn_824FCD30();
extern int fn_8250E5E0();
extern int fn_8250E790();
extern void fn_8250EC68();
extern int fn_825279F8();
extern int fn_82528948();
extern void fn_827F2D60();
extern unsigned int fn_82F4FEB8();
extern int fn_82F51AC0();
extern int fn_82F51D60();
extern int fn_82F51E28();
extern void fn_82F520B0();
extern float lbl_8218E8E8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_824FC710(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    f31 = f1;
    r3 = (unsigned int)fn_82F51D60(r3);
    if (((r3) == (0))) goto L_824FC750;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_82F51E28(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_824FC7B8;
L_824FC750:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_824FC7B8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_824FC7A8;
    r3 = (unsigned int)fn_82F4FEB8();
    r11 = 1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
L_824FC7A8:
    r5 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    fn_82F520B0(r3, r4, r5);
L_824FC7B8:
    r6 = 2;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = 0;
    f1 = f31;
    r3 = (unsigned int)fn_82F51AC0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_8218E8E8;
    r27 = (unsigned int)&lbl_8218E8E8;
    if (((r3) == (0))) goto L_824FC840;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (0))) goto L_824FC80C;
    f13 = (double)(*(const float *)(((char *)(r11) + (116))));
    f0 = (double)(*(const float *)(((char *)(r27) + (21016))));
    if (((f13) <= (f0))) goto L_824FC840;
L_824FC80C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    goto L_824FC834;
L_824FC81C:
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r11 = r11 + (12);
L_824FC834:
    if (((r11) != (r10))) goto L_824FC81C;
    goto L_824FC87C;
L_824FC840:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    if (((r11) == (r10))) goto L_824FC87C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824FC85C:
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (12);
    if (((r11) != (r10))) goto L_824FC85C;
L_824FC87C:
    r3 = (unsigned int)fn_8234E808(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 80;
    r29 = r31 + (48);
    *(float *)((stack + (88))) = (float)(f0);
    r9 = (unsigned int)&lbl_8329EA20;
    v13 = v77;
    r8 = ((unsigned int)stack) + (88);
    r9 = (unsigned int)&lbl_8329EA20;
    v12 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r7 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r29);
    r30 = r31 + (64);
    v0 = __vsubfp(v0, v12);
    r4 = ((unsigned int)stack) + (96);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v11 = __vspltw(v12, 0x0);
    v12 = *(const __vector4 *)(r9);
    r3 = r30;
    v12 = __vsel(v0, v13, v12);
    v0 = __vmulfp(v12, v11);
    *(__vector4 *)(r7) = v0;
    fn_823AD790(r3, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r28 = 0;
    v0 = v77;
    r11 = r28;
    if (((r11) == (0))) goto L_824FC8F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
L_824FC8F8:
    if (((r11) == (0))) goto L_824FC938;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
L_824FC908:
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vaddfp(v0, v13);
    if (((r11) != (r10))) goto L_824FC920;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
L_824FC920:
    r8 = r9 - r11;
    r8 = (unsigned int)(0 - (int)r8);
    r11 = (r8 & r11);
    if (((r11) != (0))) goto L_824FC908;
L_824FC938:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    v13 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (88);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r27) + (10332))));
    v10 = __vcfsx(v13, 0x1);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    *(float *)((stack + (88))) = (float)(f13);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v127 = __vmulfp(v0, v13);
    v8 = __vmsum3fp(v127, v127);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_824FC9FC;
    if (((r11) == (0))) goto L_824FC9DC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = (unsigned int)fn_8250E5E0(r3, r4, r5);
    r4 = r3;
    f1 = (double)(*(const float *)((r27)));
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = 18;
    fn_827F2D60(r3);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r28);
L_824FC9DC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 192;
    v2 = v127;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    f1 = f31;
    v1 = *(const __vector4 *)(((const char *)(r11) + (192)));
    r3 = (unsigned int)fn_8250E790(r3, r4, r5);
    goto L_824FCA14;
L_824FC9FC:
    if (((r11) != (0))) goto L_824FCA14;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    fn_8250EC68(r3);
    r3 = r31;
    fn_824FCD30(r3);
L_824FCA14:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    v127 = *(const __vector4 *)(r29);
    r3 = r31;
    r3 = (unsigned int)fn_825279F8(r3);
    if (((r3) == (0))) goto L_824FCA88;
    if (((r3) == (3))) goto L_824FCA88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (440))));
    r10 = 48;
    r9 = 32;
    v6 = __vspltw(v127, 0x2);
    r8 = r11 + (80);
    v7 = __vspltw(v127, 0x1);
    r7 = 16;
    v8 = __vspltw(v127, 0x0);
    v12 = v67;
    r11 = r31 + (112);
    v0 = v77;
    v13 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v13 = __vmaddfp(v11, v6, v13);
    v10 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v9 = *(const __vector4 *)(r8);
    v13 = __vmaddfp(v7, v10, v13);
    v13 = __vmaddfp(v8, v9, v13);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    goto L_824FCA90;
L_824FCA88:
    r11 = r31 + (112);
    *(__vector4 *)(r11) = v127;
L_824FCA90:
    r10 = 96;
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r28);
    r3 = r31;
    *(__vector4 *)(((const char *)(r31) + (96))) = v0;
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
