#include "xdk/vectorintrinsics.h"

extern int fn_822BD278();
extern int fn_822CB020();
extern void fn_822CB0A0();
extern void fn_822CB140();
extern int fn_8288B760();

void fn_822CA420(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (188))));
    r31 = r3;
    if (((r11) == (0))) goto L_822CA54C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    if (((r11) == (0))) goto L_822CA4B8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r10 = 128;
    r8 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r9) + (128)));
    *(__vector4 *)(r8) = v0;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (324);
    r4 = ((unsigned int)stack) + (80);
    fn_822CB140(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r11 = 144;
    r10 = ((unsigned int)stack) + (80);
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    v0 = *(const __vector4 *)(((const char *)(r8) + (144)));
    *(__vector4 *)(r10) = v0;
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (240);
    r4 = ((unsigned int)stack) + (80);
    fn_822CB0A0(r3, r4);
    goto L_822CA54C;
L_822CA4B8:
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (324);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822BD278(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (240);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822CB020(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (96);
    v12 = __vspltisw(0x0);
    r9 = 128;
    r8 = 1;
    r7 = 144;
    v9 = *(const __vector4 *)(r11);
    v10 = __vcfsx(v0, 0x1);
    v8 = __vmsum4fp(v9, v9);
    v7 = *(const __vector4 *)(r10);
    *(unsigned char *)(((char *)(r31) + (130))) = (unsigned char)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    v0 = __vrsqrtefp(v8);
    v13 = v8;
    v11 = __vmulfp(v8, v10);
    v8 = __vcmpeqfp(v8, v12);
    *(__vector4 *)(((const char *)(r11) + (128))) = v7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v9, v0);
    v12 = __vsel(v0, v13, v8);
    *(__vector4 *)(((const char *)(r11) + (144))) = v12;
L_822CA54C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
