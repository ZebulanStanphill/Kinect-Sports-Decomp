#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D960[];
extern unsigned int lbl_8217D970[];
extern unsigned int lbl_8217D980[];
extern unsigned int lbl_8217D9B0[];
extern unsigned int lbl_83264F30[];
extern unsigned int lbl_83264F40[];

void fn_830405F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = 0;
    if (((r11) == (0))) goto L_83040624;
L_83040610:
    r10 = r11 + (-1);
    r31 = r31 + (1);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_83040610;
L_83040624:
    r11 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r22 = r6 + (24);
    r9 = r9 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r10 * (int)r31);
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r11;
    r11 = (unsigned int)((int)r9 * (int)r31);
    r9 = (r30 << 2);
    r29 = r11 + r8;
    r24 = r6 + (28);
    r30 = 0;
    r11 = r9 + r7;
L_83040660:
    __dcbt((int)(r29), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_83040660;
    r23 = r5 - r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r25 = r6 + (32);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r26 = r3 + (14);
    r9 = r7 - r10;
    r8 = r9 + (65536);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r7);
    r8 = r8 + (-1);
    r10 = (r8 / r7);
    r27 = r10;
    if (((r10) < (r23))) goto L_830406AC;
    r27 = r23;
L_830406AC:
    r10 = (unsigned int)&lbl_8217D9B0;
    v63 = __lvlx((const void *)(r25), (int)(0));
    r9 = (unsigned int)&lbl_83264F40;
    r5 = (unsigned int)&lbl_8217D9B0;
    v0 = __vspltw(v63, 0x0);
    r10 = (unsigned int)&lbl_83264F30;
    r3 = ((unsigned int)stack) + (-128);
    r8 = (unsigned int)&lbl_83264F30;
    r30 = ((unsigned int)stack) + (-112);
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83264F40)));
    v59 = *(const __vector4 *)(r5);
    v62 = __vand(v0, v59);
    r5 = (r10 & 0x1u);
    v61 = __lvlx((const void *)(r3), (int)(0));
    *(__vector4 *)(r30) = v0;
    v8 = __vspltw(v61, 0x0);
    v13 = __vcfux(v62, 0x10);
    if (((r5) != (0))) goto L_8304070C;
    v62 = __vspltisw(0x0);
    r10 = r10 | 0x1u;
    *(unsigned int *)((&lbl_83264F40)) = (unsigned int)(r10);
    *(__vector4 *)(r8) = v62;
    goto L_83040710;
L_8304070C:
    v62 = *(const __vector4 *)(r8);
L_83040710:
    r10 = (unsigned int)&lbl_8217D980;
    ctr = r27;
    r8 = (unsigned int)&lbl_8217D970;
    r9 = (unsigned int)&lbl_8217D960;
    r5 = (unsigned int)&lbl_8217D980;
    r10 = (unsigned int)&lbl_8217D970;
    r3 = (unsigned int)&lbl_8217D960;
    r8 = 16;
    v6 = *(const __vector4 *)(r5);
    v7 = *(const __vector4 *)(r10);
    v63 = *(const __vector4 *)(r3);
    if (((r27) == (0))) goto L_830407D0;
    r10 = r31 + r29;
    v61 = __lvlx((const void *)(r6), (int)(0));
    v60 = __lvlx((const void *)(r31), (int)(r29));
    r9 = (r31 << 2);
    v58 = __vperm(v61, v62, v7);
    v57 = __vperm(v61, v62, v6);
    v56 = __lvrx((const void *)(r8), (int)(r10));
    v61 = __vor(v60, v56);
    v55 = __vcfux(v58, 0x7);
    v54 = __vcfux(v57, 0x7);
    v53 = __vperm(v61, v62, v7);
    v52 = __vperm(v61, v62, v6);
    v51 = __vcfux(v53, 0x7);
    v50 = __vcfux(v52, 0x7);
    v12 = __vsubfp(v55, v63);
    v11 = __vsubfp(v54, v63);
    v49 = __vsubfp(v51, v63);
    v48 = __vsubfp(v50, v63);
    v9 = __vsubfp(v49, v12);
    v5 = __vsubfp(v48, v11);
L_83040794:
    v10 = __vmaddfp(v9, v13, v12);
    v13 = __vmaddfp(v5, v13, v11);
    r10 = r11 + (16);
    v47 = __vand(v0, v59);
    __stvlx(v10, (void *)(r11), (int)(0));
    v46 = v13;
    __stvrx(v10, (void *)(r11), (int)(r8));
    v13 = __vcfux(v47, 0x10);
    r11 = r9 + r11;
    __stvlx(v46, (void *)(r10), (int)(0));
    __stvrx(v46, (void *)(r10), (int)(r8));
    if (--ctr != 0) goto L_83040794;
    r10 = ((unsigned int)stack) + (-112);
    *(__vector4 *)(r10) = v0;
L_830407D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-112))));
    r9 = (r28 << 16);
    r10 = r23 - r27;
    r9 = r9 - r3;
    r9 = r9 + r7;
    r30 = r10;
    r5 = r9 + (-1);
    r9 = (r5 / r7);
    if (((r10) < (r9))) goto L_83040800;
    r30 = r9;
L_83040800:
    if (((r30) == (0))) goto L_830408B8;
    r7 = r31 + r29;
    ctr = r30;
    r5 = (r31 << 2);
L_83040814:
    r10 = (r3 >> 16);
    r3 = 1024;
    r10 = (unsigned int)((int)r10 * (int)r31);
    r9 = r10 + r29;
    __dcbt((int)(r9), (const void *)(r3));
    v45 = __lvrx((const void *)(r8), (int)(r9));
    r9 = r7 + r10;
    v44 = __lvlx((const void *)(r10), (int)(r29));
    r3 = ((unsigned int)stack) + (-112);
    v43 = __lvlx((const void *)(r7), (int)(r10));
    v61 = __vor(v44, v45);
    r10 = r11 + (16);
    v42 = __lvrx((const void *)(r8), (int)(r9));
    v60 = __vor(v43, v42);
    v41 = __vperm(v61, v62, v7);
    v40 = __vperm(v61, v62, v6);
    *(__vector4 *)(r3) = v0;
    v39 = __vand(v0, v59);
    v38 = __vperm(v60, v62, v7);
    v37 = __vcfux(v41, 0x7);
    v36 = __vperm(v60, v62, v6);
    v35 = __vcfux(v40, 0x7);
    v34 = __vcfux(v38, 0x7);
    v33 = __vcfux(v36, 0x7);
    v12 = __vsubfp(v37, v63);
    v11 = __vsubfp(v35, v63);
    v32 = __vsubfp(v34, v63);
    v61 = __vsubfp(v33, v63);
    v9 = __vsubfp(v32, v12);
    v10 = __vsubfp(v61, v11);
    v9 = __vmaddfp(v9, v13, v12);
    v12 = __vmaddfp(v10, v13, v11);
    v13 = __vcfux(v39, 0x10);
    __stvlx(v9, (void *)(r11), (int)(0));
    __stvrx(v9, (void *)(r11), (int)(r8));
    r11 = r5 + r11;
    __stvlx(v12, (void *)(r10), (int)(0));
    __stvrx(v12, (void *)(r10), (int)(r8));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-112))));
    if (--ctr != 0) goto L_83040814;
L_830408B8:
    r11 = (r3 >> 16);
    if (((r11) < (r28))) goto L_830408C8;
    r11 = r28;
L_830408C8:
    if (((r11) == (0))) goto L_830408F8;
    r10 = 0;
    if (((r31) == (0))) goto L_830408F8;
    r9 = (unsigned int)((int)r31 * (int)r11);
    ctr = r31;
    r9 = r9 + r29;
L_830408E8:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r10))));
    *(unsigned char *)(((const char *)(r10) + (int)(r6))) = (unsigned char)(r8);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_830408E8;
L_830408F8:
    r9 = (r11 << 16);
    r10 = r30 + r27;
    r8 = r3 - r9;
    *(unsigned int *)((r25)) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned short *)((r26)));
    r6 = r7 - r11;
    *(unsigned short *)((r26)) = (unsigned short)(r6);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r10 + r9;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r3);
    if (((r11) != (r28))) goto L_83040930;
    r11 = 0;
    goto L_83040938;
L_83040930:
    r9 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = r11 + r9;
L_83040938:
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    if (((r10) != (r23))) goto L_8304094C;
    r3 = 45;
    return;
L_8304094C:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = 43;
    r11 = r10 + r11;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    return;
}
