#include "xdk/vectorintrinsics.h"

void fn_82317350(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v77;
    unsigned int ctr = 0;

    r10 = r4;
    r9 = r8;
    if (((r5) == (0))) goto L_82317418;
    v0 = __vspltisw(0x1);
    r11 = r7 + (32);
    ctr = r5;
    r8 = r4 - r7;
    v7 = __vspltisw(0x0);
    r7 = r6 - r9;
    r5 = -32;
    v10 = __vcfsx(v0, 0x1);
L_82317388:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = 128;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    r6 = r11 + (4);
    r30 = -20;
    v13 = *(const __vector4 *)(r10);
    r29 = 1;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r27 = ((unsigned int)stack) + (-80);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    v12 = *(const __vector4 *)(((const char *)(r4) + (128)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    v0 = __vsubfp(v12, v0);
    *(__vector4 *)(((const char *)(r11) + (int)(r5))) = v13;
    *(__vector4 *)(((const char *)(r6) + (-20))) = v77;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    *(unsigned int *)(((const char *)(r7) + (int)(r9))) = (unsigned int)(r28);
    r10 = r10 + (48);
    *(unsigned int *)((r9)) = (unsigned int)(r26);
    r9 = r9 + (4);
    v6 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v6);
    v12 = __vmulfp(v6, v10);
    v9 = __vcmpeqfp(v6, v7);
    v11 = __vmulfp(v0, v0);
    f0 = (double)(*(const float *)(((char *)(r6) + (504))));
    v8 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v6, v9);
    *(__vector4 *)(r27) = v12;
    f13 = (double)(*(const float *)((stack + (-80))));
    f0 = (double)(float)(f13 / f0);
    *(float *)((r11)) = (float)(f0);
    r11 = r11 + (48);
    if (--ctr != 0) goto L_82317388;
L_82317418:
    return;
}
