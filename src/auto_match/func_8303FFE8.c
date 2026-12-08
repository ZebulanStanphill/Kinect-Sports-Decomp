#include "xdk/vectorintrinsics.h"

__vector4 __vupkhsh(__vector4 a);
__vector4 __vupklsh(__vector4 a);
void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D9B0[];

void fn_8303FFE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r7 = 0;
    if (((r11) == (0))) goto L_83040014;
L_83040000:
    r10 = r11 + (-1);
    r7 = r7 + (1);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_83040000;
L_83040014:
    r11 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r23 = r6 + (24);
    r9 = (r9 << 1);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r10 * (int)r7);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r11;
    r11 = r9 + (-2);
    r9 = (r30 << 2);
    r11 = (unsigned int)((int)r11 * (int)r7);
    r29 = r11 + r8;
    r25 = r6 + (28);
    r30 = 0;
    r11 = r9 + r31;
L_83040054:
    __dcbt((int)(r29), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_83040054;
    r24 = r5 - r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r26 = r6 + (32);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r27 = r3 + (14);
    r9 = r8 - r10;
    r5 = r9 + (65536);
    *(unsigned int *)((stack + (-112))) = (unsigned int)(r8);
    r5 = r5 + (-1);
    r10 = (r5 / r8);
    r30 = r10;
    if (((r10) < (r24))) goto L_830400A0;
    r30 = r24;
L_830400A0:
    r10 = (unsigned int)&lbl_8217D9B0;
    v63 = __lvlx((const void *)(r26), (int)(0));
    r5 = ((unsigned int)stack) + (-112);
    ctr = r30;
    r3 = (unsigned int)&lbl_8217D9B0;
    v0 = __vspltw(v63, 0x0);
    r10 = ((unsigned int)stack) + (-96);
    r9 = 16;
    v62 = __lvlx((const void *)(r5), (int)(0));
    v63 = *(const __vector4 *)(r3);
    v61 = __vand(v0, v63);
    v10 = __vspltw(v62, 0x0);
    *(__vector4 *)(r10) = v0;
    v13 = __vcfux(v61, 0x10);
    if (((r30) == (0))) goto L_83040160;
    r10 = (r7 << 1);
    v60 = __lvlx((const void *)(r6), (int)(0));
    r5 = (r7 << 2);
    r10 = r10 + r29;
    v59 = __vupklsh(v60);
    v58 = __vupkhsh(v60);
    v11 = __vcfsx(v59, 0xf);
    v57 = __lvrx((const void *)(r9), (int)(r10));
    v9 = __vcfsx(v58, 0xf);
    v56 = __lvlx((const void *)(r10), (int)(0));
    v55 = __vor(v56, v57);
    v54 = __vupklsh(v55);
    v53 = __vupkhsh(v55);
    v52 = __vcfsx(v54, 0xf);
    v51 = __vcfsx(v53, 0xf);
    v8 = __vsubfp(v52, v11);
    v7 = __vsubfp(v51, v9);
L_83040124:
    v12 = __vmaddfp(v7, v13, v9);
    v13 = __vmaddfp(v8, v13, v11);
    r10 = r11 + (16);
    v50 = __vand(v0, v63);
    __stvlx(v12, (void *)(r11), (int)(0));
    v49 = v13;
    __stvrx(v12, (void *)(r11), (int)(r9));
    v13 = __vcfux(v50, 0x10);
    r11 = r5 + r11;
    __stvlx(v49, (void *)(r10), (int)(0));
    __stvrx(v49, (void *)(r10), (int)(r9));
    if (--ctr != 0) goto L_83040124;
    r10 = ((unsigned int)stack) + (-96);
    *(__vector4 *)(r10) = v0;
L_83040160:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-96))));
    r5 = (r28 << 16);
    r5 = r5 - r3;
    r10 = r24 - r30;
    r5 = r5 + r8;
    r31 = r10;
    r5 = r5 + (-1);
    r8 = (r5 / r8);
    if (((r10) < (r8))) goto L_83040190;
    r31 = r8;
L_83040190:
    if (((r31) == (0))) goto L_83040240;
    r5 = (r7 << 2);
    ctr = r31;
L_830401A0:
    r10 = (r3 >> 16);
    r3 = 1024;
    r8 = (unsigned int)((int)r10 * (int)r7);
    r10 = (r8 << 1);
    r10 = r10 + r29;
    __dcbt((int)(r10), (const void *)(r3));
    r8 = r7 + r8;
    v48 = __lvlx((const void *)(r10), (int)(0));
    v47 = __lvrx((const void *)(r9), (int)(r10));
    r3 = ((unsigned int)stack) + (-96);
    r8 = (r8 << 1);
    v46 = __vor(v48, v47);
    r10 = r11 + (16);
    r8 = r8 + r29;
    v45 = __vupkhsh(v46);
    v44 = __vupklsh(v46);
    *(__vector4 *)(r3) = v0;
    v42 = __vand(v0, v63);
    v43 = __lvrx((const void *)(r9), (int)(r8));
    v41 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vcfsx(v45, 0xf);
    v40 = __vor(v41, v43);
    v11 = __vcfsx(v44, 0xf);
    v39 = __vupkhsh(v40);
    v38 = __vupklsh(v40);
    v37 = __vcfsx(v39, 0xf);
    v36 = __vcfsx(v38, 0xf);
    v8 = __vsubfp(v37, v12);
    v9 = __vsubfp(v36, v11);
    v8 = __vmaddfp(v8, v13, v12);
    v12 = __vmaddfp(v9, v13, v11);
    v13 = __vcfux(v42, 0x10);
    __stvlx(v8, (void *)(r11), (int)(0));
    __stvrx(v8, (void *)(r11), (int)(r9));
    r11 = r5 + r11;
    __stvlx(v12, (void *)(r10), (int)(0));
    __stvrx(v12, (void *)(r10), (int)(r9));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-96))));
    if (--ctr != 0) goto L_830401A0;
L_83040240:
    r11 = (r3 >> 16);
    if (((r11) < (r28))) goto L_83040250;
    r11 = r28;
L_83040250:
    if (((r11) == (0))) goto L_83040288;
    r10 = 0;
    if (((r7) == (0))) goto L_83040288;
    r8 = (unsigned int)((int)r7 * (int)r11);
    ctr = r7;
    r9 = r6 + (-2);
L_83040270:
    r7 = r8 + r10;
    r10 = r10 + (1);
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r29))));
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r5);
    r9 = (unsigned int)(((char *)(r9) + (2)));
    if (--ctr != 0) goto L_83040270;
L_83040288:
    r9 = (r11 << 16);
    r10 = r31 + r30;
    r8 = r3 - r9;
    *(unsigned int *)((r26)) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned short *)((r27)));
    r6 = r7 - r11;
    *(unsigned short *)((r27)) = (unsigned short)(r6);
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r9 + r10;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r3);
    if (((r11) != (r28))) goto L_830402C0;
    r11 = 0;
    goto L_830402C8;
L_830402C0:
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = r11 + r9;
L_830402C8:
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    if (((r10) != (r24))) goto L_830402DC;
    r3 = 45;
    return;
L_830402DC:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    return;
}
