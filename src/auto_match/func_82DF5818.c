#include "xdk/vectorintrinsics.h"

extern void fn_82D9CDC0();
extern void fn_82DA1108();

void fn_82DF5818(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r26 = r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r31 = r3;
    r10 = (r10 << 2);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r24 = r4;
    r9 = r10 + r11;
    r29 = r5;
    r28 = r6;
    r27 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    r11 = r11 + (16);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r8) != (1))) goto L_82DF5874;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r25 = r10 + r11;
    goto L_82DF5878;
L_82DF5874:
    r25 = 0;
L_82DF5878:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (40))));
    r11 = r24 + (16);
    if (((r10) != (1))) goto L_82DF5898;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r30 = r10 + r11;
    goto L_82DF589C;
L_82DF5898:
    r30 = 0;
L_82DF589C:
    r5 = r29;
    r4 = r25 + (240);
    r3 = ((unsigned int)stack) + (80);
    r5 = r29;
    r4 = r30 + (240);
    r3 = ((unsigned int)stack) + (96);
    r10 = r30 + (352);
    r11 = r25 + (352);
    r30 = ((unsigned int)stack) + (112);
    r9 = r26;
    r8 = r27;
    v0 = *(const __vector4 *)(r10);
    r7 = r28;
    v8 = *(const __vector4 *)(r11);
    v10 = __vpermwi(v0, 99);
    v9 = __vpermwi(v0, 135);
    v5 = __vmsum4fp(v0, v8);
    v7 = __vpermwi(v8, 135);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    v6 = __vpermwi(v8, 99);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r27);
    v13 = __vspltw(v0, 0x3);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r26);
    v11 = __vspltw(v8, 0x3);
    r6 = ((unsigned int)stack) + (112);
    v4 = __vmulfp(v7, v10);
    r5 = ((unsigned int)stack) + (96);
    v3 = __vmulfp(v6, v9);
    r4 = ((unsigned int)stack) + (80);
    r3 = r23;
    v2 = __vspltw(v5, 0x0);
    v10 = __vsubfp(v3, v4);
    v10 = __vnmsubfp(v8, v13, v10);
    v10 = __vrlimi(v10, v2, 0x1, 0);
    *(__vector4 *)(r30) = v10;
    fn_82DA1108(r3, r4, r5, r6, r7, r8, r9);
    r4 = r24;
    r3 = r31;
    fn_82D9CDC0(r3, r4);
    return;
}
