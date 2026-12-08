#include "xdk/vectorintrinsics.h"

extern int fn_829DE3B0(unsigned int, __vector4);
extern unsigned int lbl_832179FC[];
extern unsigned int lbl_83217A00[];

__vector4 fn_829DE548(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v9, v10, v11, v12, v13, v61, v62, v63, v127;
    unsigned int ctr = 0;

    r29 = 4;
    r11 = r3;
    r31 = r4;
    r26 = r5;
    r28 = r6;
    *(float *)((r6)) = (float)(f0);
    r27 = r7;
    *(float *)((r8)) = (float)(f0);
    *(unsigned int *)((r5)) = (unsigned int)(r29);
    *(unsigned int *)((r7)) = (unsigned int)(r29);
    r25 = r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28480))));
    f1 = f0;
    if (((r10) == (0))) goto L_829DE7AC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (14240))));
    if (((r9) == (0))) goto L_829DE7AC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28496))));
    r8 = 20;
    r3 = r4;
    r10 = r9 + r10;
    r10 = r10 + (-1);
    r9 = (r10 / r8);
    r9 = (unsigned int)((int)r9 * (20));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 * (1424));
    v127 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v1 = v127;
    r30 = r10 + r11;
    r3 = (unsigned int)fn_829DE3B0(r3, v1);
    r11 = (unsigned int)((int)r3 * (1424));
    f0 = (double)(*(const float *)(((char *)(r30) + (1420))));
    r10 = r11 + r31;
    f13 = (double)(*(const float *)(((char *)(r10) + (1420))));
    if (((f0) <= (f13))) goto L_829DE600;
    f12 = f0;
    goto L_829DE604;
L_829DE600:
    f12 = f13;
L_829DE604:
    if (((f0) < (f13))) goto L_829DE610;
    f0 = f13;
L_829DE610:
    v63 = *(const __vector4 *)(r10);
    v62 = __vspltisw(0x1);
    v63 = __vsubfp(v63, v127);
    v61 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_832179FC;
    f1 = (double)(float)(f12 / f0);
    r9 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v62, 0x1);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832179FC)));
    r7 = r11 + (589824);
    r7 = r7 + (-3936);
    v63 = __vmsum3fp(v63, v63);
    f0 = (double)(*(const float *)(((char *)(r7) + (16))));
    v0 = __vrsqrtefp(v63);
    v13 = v63;
    v12 = __vmulfp(v63, v10);
    v9 = __vcmpeqfp(v63, v61);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v63, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_829DE7AC;
    f0 = (double)(*(const float *)(((char *)(r7) + (20))));
    if (((f1) > (f0))) goto L_829DE7AC;
    r9 = 175;
    r11 = r30 + (16);
    r8 = r10 + (16);
    r8 = r8 - r11;
    f12 = f10;
    ctr = r9;
L_829DE6A4:
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f13 = (double)(*(const float *)((r11)));
    if (((f0) < (f13))) goto L_829DE6B8;
    f0 = f13;
L_829DE6B8:
    f12 = (double)(float)(f0 + f12);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829DE6A4;
    f0 = (double)(float)(f11 - f12);
    *(float *)((r28)) = (float)(f0);
    if (((f0) >= (f10))) goto L_829DE6E4;
    r11 = r29;
    goto L_829DE70C;
L_829DE6E4:
    f13 = (double)(*(const float *)((r7)));
    if (((f0) > (f13))) goto L_829DE6F8;
    r11 = 0;
    goto L_829DE70C;
L_829DE6F8:
    f13 = (double)(*(const float *)(((char *)(r7) + (4))));
    r11 = 2;
    if (((f0) >= (f13))) goto L_829DE70C;
    r11 = 1;
L_829DE70C:
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1416))));
    if (((r11) == (0))) goto L_829DE7A8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1416))));
    if (((r11) == (0))) goto L_829DE7A8;
    r9 = 175;
    f12 = f10;
    r11 = r30 + (716);
    r10 = r10 + (716);
    r10 = r10 - r11;
    ctr = r9;
L_829DE740:
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f13 = (double)(*(const float *)((r11)));
    if (((f0) < (f13))) goto L_829DE754;
    f0 = f13;
L_829DE754:
    f12 = (double)(float)(f0 + f12);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829DE740;
    f0 = (double)(float)(f11 - f12);
    *(float *)((r25)) = (float)(f0);
    if (((f0) >= (f10))) goto L_829DE778;
    r11 = r29;
    goto L_829DE7A0;
L_829DE778:
    f13 = (double)(*(const float *)(((char *)(r7) + (8))));
    if (((f0) > (f13))) goto L_829DE78C;
    r11 = 0;
    goto L_829DE7A0;
L_829DE78C:
    f13 = (double)(*(const float *)(((char *)(r7) + (12))));
    r11 = 2;
    if (((f0) >= (f13))) goto L_829DE7A0;
    r11 = 1;
L_829DE7A0:
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    goto L_829DE7AC;
L_829DE7A8:
    *(unsigned int *)((r27)) = (unsigned int)(r29);
L_829DE7AC:
    r11 = (unsigned int)&lbl_83217A00;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83217A00)));
    if (((r3) == (0))) goto L_829DE7DC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    f3 = (double)(*(const float *)((r25)));
    r5 = (unsigned int)(*(const unsigned int *)((r27)));
    f2 = (double)(*(const float *)((r28)));
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_829DE7DC:
    return v1;
}
