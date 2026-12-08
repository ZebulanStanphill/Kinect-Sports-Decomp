#include "xdk/vectorintrinsics.h"

extern int _blkmov();
extern float lbl_8201467C;
extern unsigned int lbl_8217D950[];
extern unsigned int lbl_83264ED0[];
extern unsigned int lbl_83264EE0[];

void fn_8303F3B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r27 = r4;
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r30 = r6;
    r23 = r5 - r10;
    r24 = r6 + (28);
    r26 = r3 + (14);
    r28 = r23;
    if (((r23) < (r25))) goto L_8303F3F0;
    r28 = r25;
L_8303F3F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = 0;
    if (((r11) == (0))) goto L_8303F414;
L_8303F400:
    r9 = r11 + (-1);
    r31 = r31 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_8303F400;
L_8303F414:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r7 = (unsigned int)((int)r10 * (int)r31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)((r27)));
    r6 = (unsigned int)((int)r9 * (int)r31);
    r9 = 8;
    r10 = (r6 << 1);
    r7 = (r7 << 2);
    r11 = r10 + r11;
    r10 = r7 + r8;
    r29 = r30 + (24);
    ctr = r9;
    r8 = 0;
L_8303F448:
    r8 = r8 + (128);
    if (--ctr != 0) goto L_8303F448;
    r8 = (unsigned int)&lbl_83264EE0;
    r9 = (unsigned int)&lbl_83264ED0;
    r7 = (unsigned int)&lbl_83264ED0;
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_83264EE0)));
    r6 = (r9 & 0x1u);
    if (((r6) != (0))) goto L_8303F484;
    v0 = __vspltisw(0x0);
    r9 = r9 | 0x1u;
    *(unsigned int *)((&lbl_83264EE0)) = (unsigned int)(r9);
    *(__vector4 *)(r7) = v0;
    goto L_8303F488;
L_8303F484:
    v0 = *(const __vector4 *)(r7);
L_8303F488:
    r7 = (unsigned int)((int)r31 * (int)r28);
    r6 = (r7 & 0xFFFFFFF0u);
    r9 = (r11 & 0xFu);
    r4 = r7 - r6;
    r7 = r8 + r11;
    if (((r9) != (0))) goto L_8303F5E4;
    r8 = (r10 & 0xFu);
    if (((r8) != (0))) goto L_8303F53C;
    if (((r11) >= (r7))) goto L_8303F758;
    r9 = (unsigned int)&lbl_8217D950;
    r8 = (unsigned int)&lbl_8217D950;
    v63 = *(const __vector4 *)(r8);
L_8303F4C8:
    r9 = 1024;
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v12 = __vmrghh(v13, v0);
    v11 = __vmrglh(v13, v0);
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v10 = __vmrghh(v13, v0);
    v9 = __vmrglh(v13, v0);
    v60 = __vcfsx(v62, 0xf);
    v59 = __vcfsx(v61, 0xf);
    v56 = __vcfsx(v58, 0xf);
    v55 = __vcfsx(v57, 0xf);
    *(__vector4 *)(r10) = v60;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v59;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v56;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v55;
    r10 = r10 + (16);
    if (((r11) < (r7))) goto L_8303F4C8;
    goto L_8303F758;
L_8303F53C:
    if (((r9) != (0))) goto L_8303F5E4;
    if (((r11) >= (r7))) goto L_8303F758;
    r6 = (unsigned int)&lbl_8217D950;
    r8 = r10 + (32);
    r5 = (unsigned int)&lbl_8217D950;
    r9 = 16;
    v63 = *(const __vector4 *)(r5);
L_8303F560:
    r6 = 1024;
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    r6 = r8 + (-16);
    v12 = __vmrghh(v13, v0);
    r5 = r8 + (16);
    v11 = __vmrglh(v13, v0);
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v10 = __vmrghh(v13, v0);
    v9 = __vmrglh(v13, v0);
    v52 = __vcfsx(v54, 0xf);
    v50 = __vcfsx(v53, 0xf);
    v48 = __vcfsx(v51, 0xf);
    v47 = __vcfsx(v49, 0xf);
    __stvlx(v52, (void *)(r10), (int)(0));
    __stvrx(v52, (void *)(r10), (int)(r9));
    r10 = r10 + (64);
    __stvlx(v50, (void *)(r6), (int)(0));
    __stvrx(v50, (void *)(r6), (int)(r9));
    __stvlx(v48, (void *)(r8), (int)(0));
    __stvrx(v48, (void *)(r8), (int)(r9));
    r8 = r8 + (64);
    __stvlx(v47, (void *)(r5), (int)(0));
    __stvrx(v47, (void *)(r5), (int)(r9));
    if (((r11) < (r7))) goto L_8303F560;
    goto L_8303F758;
L_8303F5E4:
    r9 = (r10 & 0xFu);
    if (((r9) != (0))) goto L_8303F69C;
    if (((r11) >= (r7))) goto L_8303F758;
    r8 = r7 - r11;
    r9 = 16;
    r8 = r8 + (-1);
    r8 = (r8 >> 5);
    r8 = r8 + (1);
    ctr = r8;
    r8 = (unsigned int)&lbl_8217D950;
    r7 = (unsigned int)&lbl_8217D950;
    v63 = *(const __vector4 *)(r7);
L_8303F61C:
    r8 = 1024;
    v46 = __lvrx((const void *)(r9), (int)(r11));
    r8 = r11 + (16);
    v45 = __lvlx((const void *)(r11), (int)(0));
    r11 = r11 + (32);
    v13 = __vor(v45, v46);
    v44 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vmrghh(v13, v0);
    v43 = __lvrx((const void *)(r9), (int)(r8));
    v11 = __vmrglh(v13, v0);
    v13 = __vor(v44, v43);
    v10 = __vmrghh(v13, v0);
    v9 = __vmrglh(v13, v0);
    v40 = __vcfsx(v42, 0xf);
    v39 = __vcfsx(v41, 0xf);
    v36 = __vcfsx(v38, 0xf);
    v35 = __vcfsx(v37, 0xf);
    *(__vector4 *)(r10) = v40;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v39;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v36;
    r10 = r10 + (16);
    *(__vector4 *)(r10) = v35;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_8303F61C;
    goto L_8303F758;
L_8303F69C:
    if (((r11) >= (r7))) goto L_8303F758;
    r7 = r7 - r11;
    r9 = 16;
    r7 = r7 + (-1);
    r8 = r10 + (32);
    r7 = (r7 >> 5);
    r7 = r7 + (1);
    ctr = r7;
    r7 = (unsigned int)&lbl_8217D950;
    r6 = (unsigned int)&lbl_8217D950;
    v63 = *(const __vector4 *)(r6);
L_8303F6CC:
    r7 = 1024;
    v34 = __lvrx((const void *)(r9), (int)(r11));
    r7 = r11 + (16);
    v33 = __lvlx((const void *)(r11), (int)(0));
    r6 = r8 + (16);
    v13 = __vor(v33, v34);
    r11 = r11 + (32);
    v32 = __lvlx((const void *)(r7), (int)(0));
    v62 = __lvrx((const void *)(r9), (int)(r7));
    v12 = __vmrghh(v13, v0);
    v11 = __vmrglh(v13, v0);
    v13 = __vor(v32, v62);
    r7 = r8 + (-16);
    v10 = __vmrghh(v13, v0);
    v9 = __vmrglh(v13, v0);
    v59 = __vcfsx(v61, 0xf);
    v57 = __vcfsx(v60, 0xf);
    v55 = __vcfsx(v58, 0xf);
    v54 = __vcfsx(v56, 0xf);
    __stvlx(v59, (void *)(r10), (int)(0));
    __stvrx(v59, (void *)(r10), (int)(r9));
    r10 = r10 + (64);
    __stvlx(v57, (void *)(r7), (int)(0));
    __stvrx(v57, (void *)(r7), (int)(r9));
    __stvlx(v55, (void *)(r8), (int)(0));
    __stvrx(v55, (void *)(r8), (int)(r9));
    r8 = r8 + (64);
    __stvlx(v54, (void *)(r6), (int)(0));
    __stvrx(v54, (void *)(r6), (int)(r9));
    if (--ctr != 0) goto L_8303F6CC;
L_8303F758:
    if (((r4) == (0))) goto L_8303F798;
    r9 = (unsigned int)&lbl_8201467C;
    ctr = r4;
    r10 = r10 + (-4);
    f0 = (double)(*(const float *)((&lbl_8201467C)));
L_8303F770:
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
    r7 = (unsigned int)(short)r9;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (80))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    if (--ctr != 0) goto L_8303F770;
L_8303F798:
    r10 = (r31 << 1);
    r4 = r11 - r10;
    if (((r31) == (0))) goto L_8303F7B4;
    r3 = r30;
    r5 = (r31 << 1);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_8303F7B4:
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    r10 = 0x00010000u;
    r9 = r11 - r28;
    *(unsigned short *)((r26)) = (unsigned short)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r7 = r28 + r11;
    *(unsigned short *)(((char *)(r27) + (14))) = (unsigned short)(r7);
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r10);
    if (((r28) != (r25))) goto L_8303F7E4;
    r11 = 0;
    goto L_8303F7EC;
L_8303F7E4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r28;
L_8303F7EC:
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((r28) != (r23))) goto L_8303F804;
    r3 = 45;
    return;
L_8303F804:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = 43;
    r11 = r28 + r11;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    return;
}
