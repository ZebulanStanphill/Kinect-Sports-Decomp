#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8217D9B0[];

void fn_83045E00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = r6 + (28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r28 = r3 + (14);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r30 = r5 - r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r18 = (r9 << 10);
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r21 = r8 - r9;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r15 = r6 + (44);
    r14 = (unsigned int)(*(const unsigned short *)((r28)));
    r16 = 0;
    *(unsigned int *)((stack + (-184))) = (unsigned int)(r28);
    r9 = r17;
    *(unsigned int *)((stack + (-188))) = (unsigned int)(r30);
    if (((r10) == (0))) goto L_83045E68;
L_83045E54:
    r8 = r10 + (-1);
    r16 = r16 + (1);
    r10 = (r8 & r10);
    if (((r10) != (0))) goto L_83045E54;
L_83045E68:
    if (((r16) == (0))) goto L_83046084;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = 32;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + r10;
    r8 = (r8 << 2);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (r30 << 2);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r10 = r8 + r9;
    r25 = r11;
    v63 = __lvlx((const void *)(r6), (int)(32));
    r23 = r7 + r11;
    r11 = (unsigned int)&lbl_8217D9B0;
    v62 = __vspltw(v63, 0x0);
    r5 = r10 + (-4);
    r10 = (unsigned int)&lbl_8217D9B0;
    r26 = r14 + (-1);
    r24 = r6;
    v63 = *(const __vector4 *)(r10);
    r22 = r16;
    r28 = 4;
L_83045ED4:
    v0 = v62;
    r7 = ((unsigned int)stack) + (-176);
    r8 = 8;
    r9 = r17;
    r10 = r25;
    v61 = __vand(v0, v63);
    r11 = 0;
    *(__vector4 *)(r7) = v0;
    ctr = r8;
    v13 = __vcfux(v61, 0x10);
L_83045EFC:
    r11 = r11 + (128);
    if (--ctr != 0) goto L_83045EFC;
    r11 = (unsigned int)(1024 - (int)r9);
    r11 = (r11 / r31);
    if (((r30) < (r11))) goto L_83045F20;
    r30 = r11;
L_83045F20:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r11 = (r29 >> 16);
    if (((r11) != (0))) goto L_83045FA4;
    if (((r30) == (0))) goto L_83045FA4;
    r11 = (unsigned int)((int)r21 * (int)r9);
    v12 = __lvlx((const void *)(r24), (int)(0));
    v60 = __lvlx((const void *)(r5), (int)(r28));
    v11 = __vsubfp(v60, v12);
    r7 = (unsigned int)((int)r21 * (int)r31);
    r8 = r11 + r18;
L_83045F50:
    v13 = __vmaddfp(v11, v13, v12);
    r8 = r7 + r8;
    r11 = ((unsigned int)stack) + (-192);
    r29 = (r8 >> 10);
    r27 = ((unsigned int)stack) + (-176);
    r9 = r31 + r9;
    __stvlx(v13, (void *)(r10), (int)(0));
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r29);
    v59 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v59, 0x0);
    r10 = r10 + (4);
    *(__vector4 *)(r27) = v0;
    v58 = __vand(v0, v63);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r11 = (r29 >> 16);
    v13 = __vcfux(v58, 0x10);
    if (((r11) != (0))) goto L_83045FA4;
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_83045F50;
L_83045FA4:
    r8 = r23 - r10;
    r7 = (unsigned int)((int)r8 >> 2);
    r30 = (unsigned int)(1024 - (int)r9);
    r8 = (r7 / r16);
    r7 = (r30 / r31);
    r30 = r8;
    if (((r8) < (r7))) goto L_83045FD0;
    r30 = r7;
L_83045FD0:
    if (((r11) > (r26))) goto L_83046058;
    r8 = (unsigned int)((int)r21 * (int)r9);
    r7 = (unsigned int)((int)r21 * (int)r31);
    r8 = r8 + r18;
L_83045FE4:
    r30 = r30 + (-1);
    if (((r30) == (0))) goto L_83046058;
    r11 = (r11 << 2);
    r29 = 1024;
    r11 = r11 + r5;
    v12 = __lvlx((const void *)(r11), (int)(0));
    r8 = r8 + r7;
    v57 = __lvlx((const void *)(r11), (int)(r28));
    r27 = ((unsigned int)stack) + (-176);
    v11 = __vsubfp(v57, v12);
    r29 = (r8 >> 10);
    r11 = ((unsigned int)stack) + (-192);
    r9 = r31 + r9;
    v13 = __vmaddfp(v11, v13, v12);
    __stvlx(v13, (void *)(r10), (int)(0));
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r29);
    r10 = r10 + (4);
    v56 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v56, 0x0);
    *(__vector4 *)(r27) = v0;
    v55 = __vand(v0, v63);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r11 = (r29 >> 16);
    v13 = __vcfux(v55, 0x10);
    if (((r11) <= (r26))) goto L_83045FE4;
L_83046058:
    r11 = r10 - r25;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-188))));
    r5 = r19 + r5;
    r27 = (unsigned int)((int)r11 >> 2);
    r22 = r22 + (-1);
    r25 = r20 + r25;
    r23 = r20 + r23;
    r24 = r24 + (4);
    if (((r22) != (0))) goto L_83045ED4;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
    goto L_8304608C;
L_83046084:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
L_8304608C:
    r8 = (r29 >> 16);
    *(unsigned int *)((r15)) = (unsigned int)(r9);
    if (((r8) < (r14))) goto L_830460A0;
    r8 = r14;
L_830460A0:
    if (((r8) == (0))) goto L_830461CC;
    r11 = 0;
    if (((int)(r16) < (int)(4))) goto L_83046180;
    r30 = r16 + (-3);
    r10 = 2;
    r9 = r6 + (-4);
L_830460C0:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r28 = r10 + (-1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r26 = r10 + (1);
    r7 = (unsigned int)((int)r7 * (int)r11);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r7 + r31;
    r11 = r11 + (4);
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f0 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r28 * (int)r7);
    r7 = r7 + r5;
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f13 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r7 * (int)r10);
    r7 = r7 + r31;
    r10 = r10 + (4);
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f12 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r26 * (int)r7);
    r7 = r7 + r31;
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f11 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (16))) = (float)(f11);
    if (((r11) < (r30))) goto L_830460C0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-188))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
L_83046180:
    if (((r11) >= (r16))) goto L_830461CC;
    r10 = (r11 << 2);
    r9 = r16 - r11;
    r10 = r10 + r6;
    r10 = r10 + (-4);
    ctr = r9;
L_8304619C:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)((int)r9 * (int)r11);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = r9 + r5;
    r11 = r11 + (1);
    r5 = r9 + r8;
    r9 = (r5 << 2);
    r9 = r9 + r7;
    f0 = (double)(*(const float *)(((char *)(r9) + (-4))));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_8304619C;
L_830461CC:
    r11 = (r8 << 16);
    r9 = r29 - r11;
    r10 = r6 + (28);
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned short *)((r28)));
    r5 = r7 - r8;
    *(unsigned short *)((r28)) = (unsigned short)(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r11 = r27 + r11;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r11);
    if (((r8) != (r14))) goto L_83046204;
    r11 = 0;
    goto L_8304620C;
L_83046204:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r11 = r11 + r8;
L_8304620C:
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r11);
    if (((r27) != (r30))) goto L_83046220;
    r3 = 45;
    return;
L_83046220:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = 43;
    r11 = r27 + r11;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    return;
}
