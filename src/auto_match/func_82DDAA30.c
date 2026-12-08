#include "xdk/vectorintrinsics.h"

extern int fn_82DD5FF0();
extern unsigned int lbl_82132D00[];

void fn_82DDAA30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r30 = r5;
    r5 = r4;
    r26 = r3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (96);
    r29 = r6;
    r31 = r7;
    r28 = r8;
    r27 = r9;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    r5 = r29;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82DD5FF0(r3, r4, r5);
    r10 = ((unsigned int)stack) + (80);
    v8 = *(const __vector4 *)(r26);
    r9 = 16;
    r11 = 32;
    v0 = *(const __vector4 *)(r10);
    v11 = __vspltw(v0, 0x0);
    v12 = *(const __vector4 *)(((const char *)(r26) + (16)));
    v10 = __vspltw(v0, 0x1);
    v9 = *(const __vector4 *)(((const char *)(r26) + (32)));
    v13 = __vspltw(v0, 0x2);
    v11 = __vmulfp(v8, v11);
    v12 = __vmaddfp(v12, v10, v11);
    v13 = __vmaddfp(v9, v13, v12);
    *(__vector4 *)(r28) = v13;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) == (1))) goto L_82DDAAE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (1))) goto L_82DDAAE0;
    r11 = 160;
    v13 = __vspltw(v0, 0x3);
    v12 = *(const __vector4 *)(((const char *)(r31) + (160)));
    v12 = __vmaddfp(v0, v13, v12);
    goto L_82DDAAE8;
L_82DDAAE0:
    r11 = 304;
L_82DDAAE4:
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r11)));
L_82DDAAE8:
    v13 = __vspltw(v0, 0x3);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)((stack + (92))));
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (96);
    v12 = __vnmsubfp(v0, v13, v12);
    r7 = (unsigned int)&lbl_82132D00;
    v13 = *(const __vector4 *)(r11);
    v11 = *(const __vector4 *)(r10);
    r6 = (unsigned int)&lbl_82132D00;
    v10 = *(const __vector4 *)(r9);
    v9 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r6);
    v8 = __vsubfp(v12, v13);
    v7 = __vmsum3fp(v11, v8);
    v6 = __vmsum3fp(v10, v8);
    v5 = __vmsum3fp(v9, v8);
    v4 = __vmrghw(v7, v0);
    v3 = __vmrghw(v5, v6);
    v2 = __vmrghw(v3, v4);
    *(__vector4 *)(r27) = v2;
    f13 = (double)(*(const float *)(((char *)(r29) + (16))));
    f12 = (double)(*(const float *)(((char *)(r30) + (16))));
    f11 = (double)(float)(f0 - f12);
    f10 = (double)(float)(f11 - f13);
    *(float *)(((char *)(r28) + (12))) = (float)(f10);
    return;
}
