#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_83217B68[];
extern unsigned int lbl_83217B6C[];
extern unsigned int lbl_83217B70[];

void fn_829DE7F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v61, v62, v63;
    unsigned int ctr = 0;

    r25 = (unsigned int)&lbl_83217B68;
    if (((int)(r3) <= (int)(0))) goto L_829DE8EC;
    ctr = r3;
    r11 = 0;
L_829DE814:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829DE814;
    if (((int)(r3) <= (int)(0))) goto L_829DE8EC;
    r9 = 0;
    r31 = 1;
    r11 = 4;
    r27 = r10 + (-4);
    r26 = r3;
L_829DE848:
    if (((int)(r31) >= (int)(r3))) goto L_829DE8D8;
    r24 = r3 - r31;
    v62 = __vspltisw(0x1);
    r7 = (unsigned int)(*(const unsigned int *)((r5)));
    v63 = __vspltisw(0x0);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r28 = r11 + (-4);
    r29 = r9 + r7;
    v10 = __vcfsx(v62, 0x1);
    r10 = r11;
    r8 = r9 + (1424);
    ctr = r24;
L_829DE87C:
    v62 = *(const __vector4 *)(((const char *)(r8) + (int)(r7)));
    v61 = *(const __vector4 *)(r29);
    r23 = ((unsigned int)stack) + (-96);
    v62 = __vsubfp(v61, v62);
    r8 = r8 + (1424);
    r24 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r24))));
    v62 = __vmsum3fp(v62, v62);
    v0 = __vrsqrtefp(v62);
    v13 = v62;
    v12 = __vmulfp(v62, v10);
    v9 = __vcmpeqfp(v62, v63);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v62, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r23) = v12;
    f0 = (double)(*(const float *)((stack + (-96))));
    *(float *)(((const char *)(r24) + (int)(r28))) = (float)(f0);
    *(float *)(((const char *)(r30) + (int)(r10))) = (float)(f0);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829DE87C;
L_829DE8D8:
    r26 = r26 + (-1);
    r31 = r31 + (1);
    r11 = r11 + (4);
    r9 = r9 + (1424);
    if (((r26) != (0))) goto L_829DE848;
L_829DE8EC:
    r26 = (unsigned int)&lbl_83217B6C;
    r27 = (unsigned int)&lbl_83217B70;
    r11 = 0;
    if (((int)(r3) <= (int)(0))) goto L_829DE928;
    r10 = 0;
    ctr = r3;
L_829DE908:
    r8 = 0;
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r10 = r10 + (4);
    *(unsigned char *)(((const char *)(r9) + (int)(r11))) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_829DE908;
L_829DE928:
    r11 = r3 - r4;
    if (((int)(r11) <= (int)(0))) goto L_829DEAAC;
    ctr = r11;
    r8 = r3;
    r29 = (r3 << 2);
L_829DE944:
    r11 = 0;
    f0 = f11;
    r28 = 0;
    r4 = 0;
    if (((int)(r8) <= (int)(0))) goto L_829DE9B8;
    r9 = 4;
    r30 = r10 + (-4);
L_829DE968:
    r5 = r4 + (1);
    r10 = r5;
    if (((int)(r5) >= (int)(r8))) goto L_829DE9A8;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r30))));
    r7 = r9;
L_829DE980:
    f13 = (double)(*(const float *)(((const char *)(r31) + (int)(r7))));
    if (((f13) >= (f0))) goto L_829DE998;
    f0 = f13;
    r11 = r4;
    r28 = r10;
L_829DE998:
    r10 = r10 + (1);
    r7 = r7 + (4);
    if (((int)(r10) < (int)(r8))) goto L_829DE980;
L_829DE9A8:
    r4 = r5;
    r9 = r9 + (4);
    if (((int)(r5) < (int)(r8))) goto L_829DE968;
L_829DE9B8:
    f12 = f11;
    r9 = 0;
    f13 = f11;
    if (((int)(r8) <= (int)(0))) goto L_829DEA30;
    r10 = 0;
L_829DE9D0:
    if (((r9) == (r11))) goto L_829DEA18;
    if (((r9) == (r28))) goto L_829DEA18;
    r5 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f0) >= (f12))) goto L_829DE9FC;
    f12 = f0;
L_829DE9FC:
    r5 = (r28 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f0) >= (f13))) goto L_829DEA18;
    f13 = f0;
L_829DEA18:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(r8))) goto L_829DE9D0;
    if (((f12) < (f13))) goto L_829DEA34;
L_829DEA30:
    r11 = r28;
L_829DEA34:
    r11 = (r11 << 2);
    r5 = 1;
    r8 = r8 + (-1);
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)(((const char *)(r10) + (int)(r7))) = (unsigned char)(r5);
    r7 = r29 + r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (-4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r7);
    if (((int)(r8) <= (int)(0))) goto L_829DEAA4;
    r10 = 0;
L_829DEA6C:
    r9 = r9 + (1);
    r5 = r29 + r7;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    f0 = (double)(*(const float *)(((const char *)(r5) + (int)(r10))));
    r5 = r29 + r7;
    *(float *)(((const char *)(r4) + (int)(r10))) = (float)(f0);
    r10 = r10 + (4);
    f0 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((const char *)(r7) + (int)(r11))) = (float)(f0);
    if (((int)(r9) < (int)(r8))) goto L_829DEA6C;
L_829DEAA4:
    r29 = r29 + (-4);
    if (--ctr != 0) goto L_829DE944;
L_829DEAAC:
    r11 = 0;
    if (((int)(r3) <= (int)(0))) goto L_829DEADC;
    r10 = r6 + (-4);
    ctr = r3;
L_829DEAC0:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    if (((r9) != (0))) goto L_829DEAD4;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
L_829DEAD4:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_829DEAC0;
L_829DEADC:
    return;
}
