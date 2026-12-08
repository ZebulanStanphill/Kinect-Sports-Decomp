#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D960[];
extern unsigned int lbl_8217D970[];
extern unsigned int lbl_8217D9B0[];
extern unsigned int lbl_83264F10[];
extern unsigned int lbl_83264F20[];

void fn_830402F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v7, v10, v11, v12, v13, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r7 = 0;
    if (((r11) == (0))) goto L_8304031C;
L_83040308:
    r10 = r11 + (-1);
    r7 = r7 + (1);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_83040308;
L_8304031C:
    r10 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r22 = r6 + (24);
    r9 = r9 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r11 * (int)r7);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r10;
    r10 = (unsigned int)((int)r9 * (int)r7);
    r9 = (r30 << 2);
    r29 = r10 + r8;
    r24 = r6 + (28);
    r30 = 0;
    r10 = r9 + r31;
L_83040358:
    __dcbt((int)(r29), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_83040358;
    r23 = r5 - r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r25 = r6 + (32);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r26 = r3 + (14);
    r8 = r9 - r11;
    r5 = r8 + (65536);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r9);
    r5 = r5 + (-1);
    r11 = (r5 / r9);
    r27 = r11;
    if (((r11) < (r23))) goto L_830403A4;
    r27 = r23;
L_830403A4:
    r11 = (unsigned int)&lbl_8217D9B0;
    v63 = __lvlx((const void *)(r25), (int)(0));
    r8 = (unsigned int)&lbl_83264F20;
    r3 = (unsigned int)&lbl_8217D9B0;
    v0 = __vspltw(v63, 0x0);
    r11 = (unsigned int)&lbl_83264F10;
    r31 = ((unsigned int)stack) + (-128);
    r5 = (unsigned int)&lbl_83264F10;
    r30 = ((unsigned int)stack) + (-112);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83264F20)));
    v61 = *(const __vector4 *)(r3);
    v62 = __vand(v0, v61);
    r3 = (r11 & 0x1u);
    v60 = __lvlx((const void *)(r31), (int)(0));
    *(__vector4 *)(r30) = v0;
    v10 = __vspltw(v60, 0x0);
    v13 = __vcfux(v62, 0x10);
    if (((r3) != (0))) goto L_83040404;
    v62 = __vspltisw(0x0);
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83264F20)) = (unsigned int)(r11);
    *(__vector4 *)(r5) = v62;
    goto L_83040408;
L_83040404:
    v62 = *(const __vector4 *)(r5);
L_83040408:
    r11 = (unsigned int)&lbl_8217D960;
    ctr = r27;
    r8 = (unsigned int)&lbl_8217D970;
    r3 = (unsigned int)&lbl_8217D960;
    r11 = (unsigned int)&lbl_8217D970;
    r5 = 16;
    v63 = *(const __vector4 *)(r3);
    v7 = *(const __vector4 *)(r11);
    if (((r27) == (0))) goto L_83040490;
    r11 = r7 + r29;
    v59 = __lvlx((const void *)(r7), (int)(r29));
    v58 = __lvlx((const void *)(r6), (int)(0));
    r8 = (r7 << 2);
    v57 = __vperm(v58, v62, v7);
    v56 = __lvrx((const void *)(r5), (int)(r11));
    v55 = __vor(v59, v56);
    v54 = __vcfux(v57, 0x7);
    v53 = __vperm(v55, v62, v7);
    v52 = __vcfux(v53, 0x7);
    v12 = __vsubfp(v54, v63);
    v51 = __vsubfp(v52, v63);
    v11 = __vsubfp(v51, v12);
L_83040464:
    v13 = __vmaddfp(v11, v13, v12);
    v50 = __vand(v0, v61);
    v49 = v13;
    v13 = __vcfux(v50, 0x10);
    __stvlx(v49, (void *)(r10), (int)(0));
    __stvrx(v49, (void *)(r10), (int)(r5));
    r10 = r8 + r10;
    if (--ctr != 0) goto L_83040464;
    r11 = ((unsigned int)stack) + (-112);
    *(__vector4 *)(r11) = v0;
L_83040490:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-112))));
    r8 = (r28 << 16);
    r8 = r8 - r31;
    r11 = r23 - r27;
    r8 = r8 + r9;
    r30 = r11;
    r3 = r8 + (-1);
    r9 = (r3 / r9);
    if (((r11) < (r9))) goto L_830404C0;
    r30 = r9;
L_830404C0:
    if (((r30) == (0))) goto L_8304054C;
    r8 = r7 + r29;
    ctr = r30;
    r3 = (r7 << 2);
L_830404D4:
    r11 = (r31 >> 16);
    r31 = 1024;
    r11 = (unsigned int)((int)r11 * (int)r7);
    r9 = r11 + r29;
    __dcbt((int)(r9), (const void *)(r31));
    v48 = __lvrx((const void *)(r5), (int)(r9));
    r9 = r8 + r11;
    v47 = __lvlx((const void *)(r11), (int)(r29));
    v46 = __lvlx((const void *)(r8), (int)(r11));
    v45 = __vor(v47, v48);
    r11 = ((unsigned int)stack) + (-112);
    v44 = __lvrx((const void *)(r5), (int)(r9));
    v41 = __vand(v0, v61);
    v43 = __vor(v46, v44);
    v42 = __vperm(v45, v62, v7);
    *(__vector4 *)(r11) = v0;
    v40 = __vperm(v43, v62, v7);
    v39 = __vcfux(v42, 0x7);
    v38 = __vcfux(v40, 0x7);
    v12 = __vsubfp(v39, v63);
    v37 = __vsubfp(v38, v63);
    v11 = __vsubfp(v37, v12);
    v12 = __vmaddfp(v11, v13, v12);
    v13 = __vcfux(v41, 0x10);
    __stvlx(v12, (void *)(r10), (int)(0));
    __stvrx(v12, (void *)(r10), (int)(r5));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-112))));
    r10 = r3 + r10;
    if (--ctr != 0) goto L_830404D4;
L_8304054C:
    r11 = (r31 >> 16);
    if (((r11) < (r28))) goto L_8304055C;
    r11 = r28;
L_8304055C:
    if (((r11) == (0))) goto L_8304058C;
    r10 = 0;
    if (((r7) == (0))) goto L_8304058C;
    r9 = (unsigned int)((int)r7 * (int)r11);
    ctr = r7;
    r9 = r9 + r29;
L_8304057C:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r10))));
    *(unsigned char *)(((const char *)(r10) + (int)(r6))) = (unsigned char)(r8);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_8304057C;
L_8304058C:
    r9 = (r11 << 16);
    r10 = r30 + r27;
    r8 = r31 - r9;
    *(unsigned int *)((r25)) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned short *)((r26)));
    r6 = r7 - r11;
    *(unsigned short *)((r26)) = (unsigned short)(r6);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r10 + r9;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r3);
    if (((r11) != (r28))) goto L_830405C4;
    r11 = 0;
    goto L_830405CC;
L_830405C4:
    r9 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = r11 + r9;
L_830405CC:
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    if (((r10) != (r23))) goto L_830405E0;
    r3 = 45;
    return;
L_830405E0:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = 43;
    r11 = r10 + r11;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    return;
}
