#include "xdk/vectorintrinsics.h"

extern int fn_822AC918(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_822ACAD8();
extern void fn_82381BC0();

void fn_822ABAF8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    r5 = r4;
    r4 = r3 + (40);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r3 = (unsigned int)fn_822ACAD8(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (r30))) goto L_822ABBD4;
    v0 = __vspltisw(0x1);
    v126 = __vspltisw(0x0);
    v127 = __vcfsx(v0, 0x1);
L_822ABB48:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
    r11 = ((unsigned int)stack) + (96);
    v8 = v127;
    r10 = ((unsigned int)stack) + (112);
    r9 = 128;
    r8 = 144;
    r3 = r29;
    v10 = *(const __vector4 *)(r11);
    v11 = __vmsum4fp(v10, v10);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(((const char *)(r29) + (128))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v127);
    v9 = __vcmpeqfp(v11, v126);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    v11 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v10, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(((const char *)(r29) + (144))) = v12;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (80);
    fn_82381BC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r30))) goto L_822ABB48;
L_822ABBD4:
    return;
}
