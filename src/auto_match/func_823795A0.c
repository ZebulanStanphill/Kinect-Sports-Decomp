#include "xdk/vectorintrinsics.h"

extern int fn_82590C38();

__vector4 fn_823795A0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v72;
    unsigned int ctr = 0;

    *(float *)((stack + (156))) = (float)(f1);
    r29 = r3;
    r31 = r3 + (464);
    r30 = 3;
L_823795BC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82379648;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = 208;
    v0 = __vspltisw(0x1);
    r8 = ((unsigned int)stack) + (156);
    v11 = __vspltisw(0x0);
    r7 = 80;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    v2 = v72;
    v6 = *(const __vector4 *)(((const char *)(r10) + (208)));
    v10 = __vcfsx(v0, 0x1);
    v7 = __vmsum3fp(v6, v6);
    v0 = __lvlx((const void *)(r8), (int)(0));
    v8 = *(const __vector4 *)(((const char *)(r10) + (80)));
    r3 = r28;
    v9 = __vspltw(v0, 0x0);
    v0 = __vrsqrtefp(v7);
    v13 = v7;
    v12 = __vmulfp(v7, v10);
    v7 = __vcmpeqfp(v7, v11);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v13, v7);
    v1 = __vmaddfp(v12, v9, v8);
    r3 = (unsigned int)fn_82590C38(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = 0;
    r4 = 24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82379648:
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_823795BC;
    return v1;
}
