#include "xdk/vectorintrinsics.h"

extern void fn_8249D4D8();
extern int fn_8250ACB8();
extern void fn_8265CA20();

void fn_8250A148(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v125, v126, v127;
    unsigned int ctr = 0;

    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r9 = 96;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r28 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    r11 = r10 - r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r29);
    r31 = r4;
    r3 = ((unsigned int)stack) + (96);
    v125 = v1;
    r4 = (unsigned int)((int)r11 / (int)r9);
    fn_8249D4D8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r30) == (r11))) goto L_8250A224;
    v0 = __vspltisw(0x1);
    v126 = __vspltisw(0x0);
    v127 = __vcfsx(v0, 0x1);
L_8250A1C0:
    r11 = 48;
    v9 = v127;
    r10 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r30) + (48)));
    v0 = __vsubfp(v125, v0);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v12 = __vmulfp(v8, v127);
    v10 = __vcmpeqfp(v8, v126);
    v11 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v10);
    *(__vector4 *)(r10) = v12;
    f0 = (double)(*(const float *)((stack + (112))));
    *(float *)((stack + (136))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = r30 + (96);
    if (((r30) != (r11))) goto L_8250A1C0;
L_8250A224:
    r11 = ((unsigned int)stack) + (80);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = 20;
    r3 = r31;
    r9 = r4 - r31;
    *(unsigned char *)((r11)) = (unsigned char)(r29);
    r5 = (unsigned int)((int)r9 / (int)r10);
    r6 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r3 = (unsigned int)fn_8250ACB8(r3, r4, r5);
    r11 = 5;
    r10 = r31 + (-4);
    r9 = r28 + (-4);
    ctr = r11;
L_8250A25C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_8250A25C;
    r3 = r31;
    fn_8265CA20(r3);
    r3 = r28;
    return;
}
