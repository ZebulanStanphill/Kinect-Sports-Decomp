#include "xdk/vectorintrinsics.h"

__vector4 __vupkhsh(__vector4 a);
void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D9B0[];

void fn_8303FD28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v10, v11, v12, v13, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = 0;
    if (((r11) == (0))) goto L_8303FD54;
L_8303FD40:
    r10 = r11 + (-1);
    r9 = r9 + (1);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_8303FD40;
L_8303FD54:
    r10 = 8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r23 = r6 + (24);
    r8 = (r8 << 1);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r11 * (int)r9);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r10;
    r10 = r8 + (-2);
    r8 = (r30 << 2);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r29 = r10 + r7;
    r25 = r6 + (28);
    r30 = 0;
    r10 = r8 + r31;
L_8303FD94:
    __dcbt((int)(r29), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_8303FD94;
    r24 = r5 - r11;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r26 = r6 + (32);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r27 = r3 + (14);
    r7 = r8 - r11;
    r5 = r7 + (65536);
    *(unsigned int *)((stack + (-112))) = (unsigned int)(r8);
    r5 = r5 + (-1);
    r11 = (r5 / r8);
    r30 = r11;
    if (((r11) < (r24))) goto L_8303FDE0;
    r30 = r24;
L_8303FDE0:
    r11 = (unsigned int)&lbl_8217D9B0;
    v63 = __lvlx((const void *)(r26), (int)(0));
    r5 = ((unsigned int)stack) + (-112);
    ctr = r30;
    r3 = (unsigned int)&lbl_8217D9B0;
    v0 = __vspltw(v63, 0x0);
    r11 = ((unsigned int)stack) + (-96);
    r7 = 16;
    v62 = __lvlx((const void *)(r5), (int)(0));
    v63 = *(const __vector4 *)(r3);
    v61 = __vand(v0, v63);
    v11 = __vspltw(v62, 0x0);
    *(__vector4 *)(r11) = v0;
    v13 = __vcfux(v61, 0x10);
    if (((r30) == (0))) goto L_8303FE7C;
    r11 = (r9 << 1);
    v60 = __lvlx((const void *)(r6), (int)(0));
    r5 = (r9 << 2);
    r11 = r11 + r29;
    v59 = __vupkhsh(v60);
    v12 = __vcfsx(v59, 0xf);
    v58 = __lvrx((const void *)(r7), (int)(r11));
    v57 = __lvlx((const void *)(r11), (int)(0));
    v56 = __vor(v57, v58);
    v55 = __vupkhsh(v56);
    v54 = __vcfsx(v55, 0xf);
    v10 = __vsubfp(v54, v12);
L_8303FE50:
    v13 = __vmaddfp(v10, v13, v12);
    v53 = __vand(v0, v63);
    v52 = v13;
    v13 = __vcfux(v53, 0x10);
    __stvlx(v52, (void *)(r10), (int)(0));
    __stvrx(v52, (void *)(r10), (int)(r7));
    r10 = r5 + r10;
    if (--ctr != 0) goto L_8303FE50;
    r11 = ((unsigned int)stack) + (-96);
    *(__vector4 *)(r11) = v0;
L_8303FE7C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-96))));
    r5 = (r28 << 16);
    r5 = r5 - r3;
    r11 = r24 - r30;
    r5 = r5 + r8;
    r31 = r11;
    r5 = r5 + (-1);
    r8 = (r5 / r8);
    if (((r11) < (r8))) goto L_8303FEAC;
    r31 = r8;
L_8303FEAC:
    if (((r31) == (0))) goto L_8303FF38;
    r5 = (r9 << 2);
    ctr = r31;
L_8303FEBC:
    r11 = (r3 >> 16);
    r3 = 1024;
    r8 = (unsigned int)((int)r11 * (int)r9);
    r11 = (r8 << 1);
    r11 = r11 + r29;
    __dcbt((int)(r11), (const void *)(r3));
    r8 = r9 + r8;
    v51 = __lvlx((const void *)(r11), (int)(0));
    v50 = __lvrx((const void *)(r7), (int)(r11));
    r8 = (r8 << 1);
    v49 = __vor(v51, v50);
    r3 = ((unsigned int)stack) + (-96);
    r8 = r8 + r29;
    v46 = __vand(v0, v63);
    v48 = __vupkhsh(v49);
    *(__vector4 *)(r3) = v0;
    v47 = __lvrx((const void *)(r7), (int)(r8));
    v45 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vcfsx(v48, 0xf);
    v44 = __vor(v45, v47);
    v43 = __vupkhsh(v44);
    v42 = __vcfsx(v43, 0xf);
    v10 = __vsubfp(v42, v12);
    v12 = __vmaddfp(v10, v13, v12);
    v13 = __vcfux(v46, 0x10);
    __stvlx(v12, (void *)(r10), (int)(0));
    __stvrx(v12, (void *)(r10), (int)(r7));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-96))));
    r10 = r5 + r10;
    if (--ctr != 0) goto L_8303FEBC;
L_8303FF38:
    r11 = (r3 >> 16);
    if (((r11) < (r28))) goto L_8303FF48;
    r11 = r28;
L_8303FF48:
    if (((r11) == (0))) goto L_8303FF80;
    r10 = 0;
    if (((r9) == (0))) goto L_8303FF80;
    r8 = (unsigned int)((int)r9 * (int)r11);
    ctr = r9;
    r9 = r6 + (-2);
L_8303FF68:
    r7 = r8 + r10;
    r10 = r10 + (1);
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r29))));
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r5);
    r9 = (unsigned int)(((char *)(r9) + (2)));
    if (--ctr != 0) goto L_8303FF68;
L_8303FF80:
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
    if (((r11) != (r28))) goto L_8303FFB8;
    r11 = 0;
    goto L_8303FFC0;
L_8303FFB8:
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = r11 + r9;
L_8303FFC0:
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    if (((r10) != (r24))) goto L_8303FFD4;
    r3 = 45;
    return;
L_8303FFD4:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    return;
}
