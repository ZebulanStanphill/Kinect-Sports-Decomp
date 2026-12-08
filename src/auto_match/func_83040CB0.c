#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8217D9B0[];

void fn_83040CB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = 0;
    if (((r11) == (0))) goto L_83040CDC;
L_83040CC8:
    r10 = r11 + (-1);
    r8 = r8 + (1);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_83040CC8;
L_83040CDC:
    r11 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r16 = r6 + (24);
    r9 = (r9 << 1);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r10 * (int)r8);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r11;
    r11 = r9 + (-2);
    r9 = (r30 << 2);
    r11 = (unsigned int)((int)r11 * (int)r8);
    r27 = r11 + r7;
    r17 = r6 + (28);
    r30 = 0;
    r11 = r9 + r31;
L_83040D1C:
    r30 = r30 + (128);
    if (--ctr != 0) goto L_83040D1C;
    r20 = r6 + (32);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r9 = (unsigned int)&lbl_8217D9B0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r19 = r5 - r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r7 = (unsigned int)&lbl_8217D9B0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r9 = ((unsigned int)stack) + (-176);
    r21 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    v63 = __lvlx((const void *)(r20), (int)(0));
    r29 = (unsigned int)((int)r8 * (int)r19);
    v0 = __vspltw(v63, 0x0);
    v63 = *(const __vector4 *)(r7);
    v62 = __vand(v0, v63);
    *(__vector4 *)(r9) = v0;
    r9 = (unsigned int)(1024 - (int)r10);
    v13 = __vcfux(v62, 0x10);
    r7 = (r29 << 2);
    r9 = (r9 / r31);
    r23 = r6 + (44);
    r22 = r3 + (14);
    r18 = r11;
    r29 = r7 + r11;
    r26 = r5 - r30;
    r25 = (r30 << 10);
    r24 = r19;
    if (((r19) < (r9))) goto L_83040DA4;
    r24 = r9;
L_83040DA4:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r7 = 16;
    r9 = (r28 >> 16);
    if (((r9) != (0))) goto L_83040E78;
    if (((r24) == (0))) goto L_83040E78;
    r9 = (r8 << 1);
    v61 = __lvlx((const void *)(r6), (int)(0));
    r5 = (unsigned int)((int)r26 * (int)r10);
    v11 = __vcfsx(v60, 0xf);
    v10 = __vcfsx(v59, 0xf);
    r9 = r9 + r27;
    r3 = (r8 << 2);
    r30 = (unsigned int)((int)r26 * (int)r31);
    v58 = __lvrx((const void *)(r7), (int)(r9));
    v57 = __lvlx((const void *)(r9), (int)(0));
    v56 = __vor(v57, v58);
    r5 = r5 + r25;
    v53 = __vcfsx(v55, 0xf);
    v52 = __vcfsx(v54, 0xf);
    v9 = __vsubfp(v53, v11);
    v8 = __vsubfp(v52, v10);
L_83040E10:
    v12 = __vmaddfp(v8, v13, v10);
    r9 = r11 + (16);
    v13 = __vmaddfp(v9, v13, v11);
    r5 = r30 + r5;
    r14 = ((unsigned int)stack) + (-176);
    r28 = ((unsigned int)stack) + (-192);
    r15 = (r5 >> 10);
    r10 = r31 + r10;
    __stvlx(v12, (void *)(r11), (int)(0));
    __stvrx(v12, (void *)(r11), (int)(r7));
    r11 = r3 + r11;
    __stvlx(v13, (void *)(r9), (int)(0));
    __stvrx(v13, (void *)(r9), (int)(r7));
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r15);
    v51 = __lvlx((const void *)(r28), (int)(0));
    v13 = __vspltw(v51, 0x0);
    *(__vector4 *)(r14) = v0;
    v50 = __vand(v0, v63);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r9 = (r28 >> 16);
    v13 = __vcfux(v50, 0x10);
    if (((r9) != (0))) goto L_83040E78;
    r24 = r24 + (-1);
    if (((r24) != (0))) goto L_83040E10;
L_83040E78:
    r5 = r29 - r11;
    r29 = r21 + (-1);
    r3 = (unsigned int)((int)r5 >> 2);
    r30 = (unsigned int)(1024 - (int)r10);
    r5 = (r3 / r8);
    r3 = (r30 / r31);
    r24 = r5;
    if (((r5) < (r3))) goto L_83040EA8;
    r24 = r3;
L_83040EA8:
    if (((r9) > (r29))) goto L_83040F8C;
    r5 = (unsigned int)((int)r26 * (int)r10);
    r30 = (unsigned int)((int)r26 * (int)r31);
    r5 = r5 + r25;
L_83040EBC:
    r24 = r24 + (-1);
    if (((r24) == (0))) goto L_83040F8C;
    r3 = (unsigned int)((int)r9 * (int)r8);
    r9 = (r3 << 1);
    r28 = 1024;
    r9 = r9 + r27;
    r3 = r8 + r3;
    v49 = __lvlx((const void *)(r9), (int)(0));
    v48 = __lvrx((const void *)(r7), (int)(r9));
    r9 = r11 + (16);
    r3 = (r3 << 1);
    v47 = __vor(v49, v48);
    r5 = r5 + r30;
    r3 = r3 + r27;
    r25 = ((unsigned int)stack) + (-176);
    r28 = ((unsigned int)stack) + (-192);
    r26 = (r5 >> 10);
    r10 = r31 + r10;
    v44 = __lvrx((const void *)(r7), (int)(r3));
    v43 = __lvlx((const void *)(r3), (int)(0));
    v12 = __vcfsx(v46, 0xf);
    v42 = __vor(v43, v44);
    v11 = __vcfsx(v45, 0xf);
    r3 = (r8 << 2);
    v39 = __vcfsx(v41, 0xf);
    v38 = __vcfsx(v40, 0xf);
    v9 = __vsubfp(v39, v12);
    v10 = __vsubfp(v38, v11);
    v12 = __vmaddfp(v9, v13, v12);
    v13 = __vmaddfp(v10, v13, v11);
    __stvlx(v12, (void *)(r11), (int)(0));
    __stvrx(v12, (void *)(r11), (int)(r7));
    r11 = r3 + r11;
    __stvlx(v13, (void *)(r9), (int)(0));
    __stvrx(v13, (void *)(r9), (int)(r7));
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r26);
    v37 = __lvlx((const void *)(r28), (int)(0));
    v13 = __vspltw(v37, 0x0);
    *(__vector4 *)(r25) = v0;
    v36 = __vand(v0, v63);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r9 = (r28 >> 16);
    v13 = __vcfux(v36, 0x10);
    if (((r9) <= (r29))) goto L_83040EBC;
L_83040F8C:
    *(unsigned int *)((r23)) = (unsigned int)(r10);
    if (((r9) < (r21))) goto L_83040F9C;
    r9 = r21;
L_83040F9C:
    if (((r9) == (0))) goto L_83040FD4;
    r10 = 0;
    if (((r8) == (0))) goto L_83040FD4;
    r5 = (unsigned int)((int)r8 * (int)r9);
    ctr = r8;
    r7 = r6 + (-2);
L_83040FBC:
    r6 = r5 + r10;
    r10 = r10 + (1);
    r3 = (r6 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r27))));
    *(unsigned short *)(((char *)(r7) + (2))) = (unsigned short)(r6);
    r7 = (unsigned int)(((char *)(r7) + (2)));
    if (--ctr != 0) goto L_83040FBC;
L_83040FD4:
    r10 = (r9 << 16);
    r7 = r11 - r18;
    r6 = r28 - r10;
    r5 = (unsigned int)((int)r7 >> 2);
    *(unsigned int *)((r20)) = (unsigned int)(r6);
    r3 = (unsigned int)(*(const unsigned short *)((r22)));
    r10 = r3 - r9;
    r11 = (r5 / r8);
    *(unsigned short *)((r22)) = (unsigned short)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r8 = r10 + r11;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r8);
    if (((r9) != (r21))) goto L_83041018;
    r10 = 0;
    goto L_83041020;
L_83041018:
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = r9 + r10;
L_83041020:
    *(unsigned int *)((r16)) = (unsigned int)(r10);
    if (((r11) != (r19))) goto L_83041034;
    r3 = 45;
    return;
L_83041034:
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = 43;
    r11 = r10 + r11;
    *(unsigned int *)((r17)) = (unsigned int)(r11);
    return;
}
