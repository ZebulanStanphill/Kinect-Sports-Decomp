#include "xdk/vectorintrinsics.h"

extern int fn_82D77620();

double fn_82D62840(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = 2;
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r24 = r7;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r25 = 16;
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = 32;
    r9 = 48;
    ctr = r11;
    r28 = r3;
    v11 = *(const __vector4 *)(r7);
    r30 = r4;
    v10 = *(const __vector4 *)(((const char *)(r7) + (16)));
    r26 = r5;
    v9 = *(const __vector4 *)(((const char *)(r7) + (32)));
    r10 = ((unsigned int)stack) + (272);
    v8 = *(const __vector4 *)(((const char *)(r7) + (48)));
    r11 = r27 + (48);
L_82D62894:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (-16);
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v13 = __vmulfp(v11, v13);
    v13 = __vmaddfp(v10, v12, v13);
    v0 = __vmaddfp(v9, v0, v13);
    v12 = __vaddfp(v0, v8);
    *(__vector4 *)(r10) = v12;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82D62894;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = 3;
    r10 = ((unsigned int)stack) + (320);
    r11 = r31 + (64);
    v11 = *(const __vector4 *)(r5);
    ctr = r7;
    v10 = *(const __vector4 *)(((const char *)(r5) + (int)(r25)));
    v9 = *(const __vector4 *)(((const char *)(r5) + (int)(r8)));
    v8 = *(const __vector4 *)(((const char *)(r5) + (int)(r9)));
L_82D628E8:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (-16);
    v12 = __vspltw(v0, 0x0);
    v13 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v12 = __vmulfp(v11, v12);
    v13 = __vmaddfp(v10, v13, v12);
    v0 = __vmaddfp(v9, v0, v13);
    v7 = __vaddfp(v0, v8);
    *(__vector4 *)(r10) = v7;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82D628E8;
    r11 = ((unsigned int)stack) + (128);
    f2 = (double)(*(const float *)(((char *)(r31) + (16))));
    r10 = ((unsigned int)stack) + (160);
    f1 = (double)(*(const float *)(((char *)(r27) + (16))));
    r9 = 0;
    f3 = (double)(*(const float *)(((char *)(r26) + (8))));
    r7 = r6;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (288);
    r3 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)fn_82D77620(r3, r5);
    f0 = (double)(*(const float *)((stack + (188))));
    f13 = (double)(*(const float *)((stack + (220))));
    if (((f0) >= (f13))) goto L_82D62968;
    f13 = (double)(*(const float *)(((char *)(r26) + (8))));
    if (((f0) >= (f13))) goto L_82D62A3C;
    r29 = 0;
    goto L_82D62978;
L_82D62968:
    f0 = (double)(*(const float *)(((char *)(r26) + (8))));
    if (((f13) >= (f0))) goto L_82D62A3C;
    r29 = 1;
L_82D62978:
    r3 = (r29 << 3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (4))));
    r10 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r10))));
    *(unsigned char *)((stack + (96))) = (unsigned char)(r11);
    if (((r11) != (1))) goto L_82D62A14;
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D62A14;
    r11 = (r29 << 5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((unsigned int)stack) + (176);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r5 = ((unsigned int)stack) + (112);
    r30 = r11 + r10;
    r4 = ((unsigned int)stack) + (130);
    r6 = ((unsigned int)stack) + (160);
    r4 = r3 + r4;
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r30);
    r8 = r27;
    *(__vector4 *)(r5) = v0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r6 = r11 + r6;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    ctr = r28;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D62A3C;
    if (((r3) != (1))) goto L_82D62A14;
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r30);
    v13 = *(const __vector4 *)(r11);
    v13 = __vrlimi(v13, v0, 0x1, 0);
    *(__vector4 *)(r30) = v13;
L_82D62A14:
    r10 = (r29 << 5);
    r11 = ((unsigned int)stack) + (160);
    r3 = 1;
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r25)));
    *(__vector4 *)(r24) = v0;
    *(__vector4 *)(((const char *)(r24) + (int)(r25))) = v13;
    return f1;
L_82D62A3C:
    r3 = 0;
    return f1;
}
