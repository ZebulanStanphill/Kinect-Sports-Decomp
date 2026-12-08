#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_822CDCF8();

void fn_82373268(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v58, v59;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r27 = r3;
    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_82373374;
    r29 = 0;
L_82373298:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_82373350;
    v0 = __vspltisw(0x1);
    v58 = __vspltisw(0x0);
    v59 = __vcfsx(v0, 0x1);
L_823732CC:
    r4 = r30;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r26 = r3;
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v8 = v59;
    r9 = 128;
    r8 = 144;
    r30 = r30 + (1);
    v10 = *(const __vector4 *)(r11);
    v11 = __vmsum4fp(v10, v10);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(((const char *)(r26) + (128))) = v0;
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v59);
    v9 = __vcmpeqfp(v11, v58);
    v11 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v10, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(((const char *)(r26) + (144))) = v12;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r30) < (r11))) goto L_823732CC;
L_82373350:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r28) < (int)(r10))) goto L_82373298;
L_82373374:
    return;
}
