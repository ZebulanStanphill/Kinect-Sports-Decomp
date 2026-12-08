#include "xdk/vectorintrinsics.h"

extern void fn_823598B0();
extern int fn_82359928();
extern unsigned int fn_82364DF0();
extern int fn_82364FF0();
extern void fn_82455E58(unsigned int, unsigned int, __vector4);
extern int fn_824C97F0();
extern float lbl_8218E8FC;

__vector4 fn_82364B00(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v77;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1004))));
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r28 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r30 + (128);
    v13 = __vspltisw(0x1);
    r11 = (unsigned int)&lbl_8218E8FC;
    f13 = (double)(*(const float *)(((char *)(r28) + (32))));
    r10 = ((unsigned int)stack) + (80);
    v12 = __vspltisw(0x0);
    v9 = v77;
    r9 = r3;
    v10 = __vcfsx(v13, 0x1);
    r3 = r28;
    v11 = *(const __vector4 *)(r29);
    v6 = __vsubfp(v77, v11);
    f0 = (double)(*(const float *)((&lbl_8218E8FC)));
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v7 = __vspltw(v0, 0x0);
    v8 = __vmsum3fp(v6, v6);
    r11 = 128;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v10);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v6, v0);
    v13 = __vsel(v0, v11, v8);
    v0 = __vmaddfp(v13, v7, v9);
    *(__vector4 *)(((const char *)(r9) + (128))) = v0;
    v1 = v0;
    fn_82455E58(r3, r4, v1);
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    v1 = *(const __vector4 *)(r29);
    fn_82455E58(r3, r4, v1);
    r11 = 16;
    r4 = r30;
    *(__vector4 *)(((const char *)(r28) + (16))) = v77;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1004))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82364DF0(r3, r4);
    r11 = (unsigned int)((int)r3 * (68));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (396))));
    f0 = (double)(*(const float *)(((char *)(r11) + (1248))));
    *(float *)(((char *)(r11) + (1256))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r11) != (0))) goto L_82364C30;
    goto L_82364C38;
L_82364C30:
L_82364C38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82364C5C;
L_82364C48:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_824C97F0(r3, r4);
    r29 = r29 + (8);
L_82364C5C:
    if (((r29) != (r28))) goto L_82364C48;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82364DF0(r3, r4);
    r11 = (unsigned int)((int)r3 * (68));
    r11 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (396))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (0))) goto L_82364CB0;
    r3 = r31;
    r3 = (unsigned int)fn_82364FF0(r3);
    if (((r3) != (0))) goto L_82364CB0;
    r4 = 0;
    r3 = r31;
    fn_823598B0(r3, r4);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82359928(r3, r4);
L_82364CB0:
    return v1;
}
