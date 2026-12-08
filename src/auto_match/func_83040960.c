#include "xdk/vectorintrinsics.h"

__vector4 __vupkhsh(__vector4 a);
void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D9B0[];

void fn_83040960(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v11, v12, v13, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 0;
    if (((r11) == (0))) goto L_8304098C;
L_83040978:
    r9 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_83040978;
L_8304098C:
    r11 = 8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r16 = r6 + (24);
    r8 = (r8 << 1);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r9 * (int)r10);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r11;
    r11 = r8 + (-2);
    r8 = (r30 << 2);
    r11 = (unsigned int)((int)r11 * (int)r10);
    r28 = r11 + r7;
    r17 = r6 + (28);
    r30 = 0;
    r11 = r8 + r31;
L_830409CC:
    __dcbt((int)(r28), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_830409CC;
    r20 = r6 + (32);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r8 = (unsigned int)&lbl_8217D9B0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r19 = r5 - r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r7 = (unsigned int)&lbl_8217D9B0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r8 = ((unsigned int)stack) + (-160);
    r21 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    v63 = __lvlx((const void *)(r20), (int)(0));
    r29 = (unsigned int)((int)r10 * (int)r19);
    v0 = __vspltw(v63, 0x0);
    v63 = *(const __vector4 *)(r7);
    v62 = __vand(v0, v63);
    *(__vector4 *)(r8) = v0;
    r8 = (unsigned int)(1024 - (int)r9);
    v13 = __vcfux(v62, 0x10);
    r7 = (r29 << 2);
    r8 = (r8 / r31);
    r23 = r6 + (44);
    r22 = r3 + (14);
    r18 = r11;
    r29 = r7 + r11;
    r26 = r5 - r30;
    r25 = (r30 << 10);
    r24 = r19;
    if (((r19) < (r8))) goto L_83040A54;
    r24 = r8;
L_83040A54:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r3 = 16;
    r8 = (r27 >> 16);
    if (((r8) != (0))) goto L_83040B04;
    if (((r24) == (0))) goto L_83040B04;
    r8 = (r10 << 1);
    v61 = __lvlx((const void *)(r6), (int)(0));
    r7 = (unsigned int)((int)r26 * (int)r9);
    v60 = __vupkhsh(v61);
    v12 = __vcfsx(v60, 0xf);
    r8 = r8 + r28;
    r5 = (r10 << 2);
    r30 = (unsigned int)((int)r26 * (int)r31);
    v59 = __lvrx((const void *)(r3), (int)(r8));
    v58 = __lvlx((const void *)(r8), (int)(0));
    v57 = __vor(v58, v59);
    v56 = __vupkhsh(v57);
    r7 = r7 + r25;
    v55 = __vcfsx(v56, 0xf);
    v11 = __vsubfp(v55, v12);
L_83040AAC:
    v13 = __vmaddfp(v11, v13, v12);
    r7 = r30 + r7;
    r8 = ((unsigned int)stack) + (-176);
    r15 = ((unsigned int)stack) + (-160);
    r27 = (r7 >> 10);
    r9 = r31 + r9;
    __stvlx(v13, (void *)(r11), (int)(0));
    __stvrx(v13, (void *)(r11), (int)(r3));
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r27);
    v54 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vspltw(v54, 0x0);
    r11 = r5 + r11;
    *(__vector4 *)(r15) = v0;
    v53 = __vand(v0, v63);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r8 = (r27 >> 16);
    v13 = __vcfux(v53, 0x10);
    if (((r8) != (0))) goto L_83040B04;
    r24 = r24 + (-1);
    if (((r24) != (0))) goto L_83040AAC;
L_83040B04:
    r7 = r29 - r11;
    r29 = r21 + (-1);
    r5 = (unsigned int)((int)r7 >> 2);
    r30 = (unsigned int)(1024 - (int)r9);
    r7 = (r5 / r10);
    r5 = (r30 / r31);
    r24 = r7;
    if (((r7) < (r5))) goto L_83040B34;
    r24 = r5;
L_83040B34:
    if (((r8) > (r29))) goto L_83040BF4;
    r7 = (unsigned int)((int)r26 * (int)r9);
    r30 = (unsigned int)((int)r26 * (int)r31);
    r7 = r7 + r25;
L_83040B48:
    r24 = r24 + (-1);
    if (((r24) == (0))) goto L_83040BF4;
    r5 = (unsigned int)((int)r10 * (int)r8);
    r8 = (r5 << 1);
    r27 = 1024;
    r8 = r8 + r28;
    __dcbt((int)(r8), (const void *)(r27));
    r5 = r10 + r5;
    v52 = __lvlx((const void *)(r8), (int)(0));
    v51 = __lvrx((const void *)(r3), (int)(r8));
    r7 = r7 + r30;
    r5 = (r5 << 1);
    v50 = __vor(v52, v51);
    r27 = ((unsigned int)stack) + (-176);
    r5 = r5 + r28;
    r25 = ((unsigned int)stack) + (-160);
    v49 = __vupkhsh(v50);
    r26 = (r7 >> 10);
    r8 = (r10 << 2);
    r9 = r31 + r9;
    v48 = __lvrx((const void *)(r3), (int)(r5));
    v47 = __lvlx((const void *)(r5), (int)(0));
    v12 = __vcfsx(v49, 0xf);
    v46 = __vor(v47, v48);
    v45 = __vupkhsh(v46);
    v44 = __vcfsx(v45, 0xf);
    v11 = __vsubfp(v44, v12);
    v13 = __vmaddfp(v11, v13, v12);
    __stvlx(v13, (void *)(r11), (int)(0));
    __stvrx(v13, (void *)(r11), (int)(r3));
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r26);
    v43 = __lvlx((const void *)(r27), (int)(0));
    v13 = __vspltw(v43, 0x0);
    r11 = r8 + r11;
    *(__vector4 *)(r25) = v0;
    v42 = __vand(v0, v63);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r8 = (r27 >> 16);
    v13 = __vcfux(v42, 0x10);
    if (((r8) <= (r29))) goto L_83040B48;
L_83040BF4:
    *(unsigned int *)((r23)) = (unsigned int)(r9);
    if (((r8) < (r21))) goto L_83040C04;
    r8 = r21;
L_83040C04:
    if (((r8) == (0))) goto L_83040C3C;
    r9 = 0;
    if (((r10) == (0))) goto L_83040C3C;
    r5 = (unsigned int)((int)r10 * (int)r8);
    ctr = r10;
    r7 = r6 + (-2);
L_83040C24:
    r6 = r5 + r9;
    r9 = r9 + (1);
    r3 = (r6 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r28))));
    *(unsigned short *)(((char *)(r7) + (2))) = (unsigned short)(r6);
    r7 = (unsigned int)(((char *)(r7) + (2)));
    if (--ctr != 0) goto L_83040C24;
L_83040C3C:
    r9 = (r8 << 16);
    r7 = r11 - r18;
    r6 = r27 - r9;
    r5 = (unsigned int)((int)r7 >> 2);
    *(unsigned int *)((r20)) = (unsigned int)(r6);
    r3 = (unsigned int)(*(const unsigned short *)((r22)));
    r9 = r3 - r8;
    *(unsigned short *)((r22)) = (unsigned short)(r9);
    r11 = (r5 / r10);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r7 = r10 + r11;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r7);
    if (((r8) != (r21))) goto L_83040C80;
    r10 = 0;
    goto L_83040C88;
L_83040C80:
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = r8 + r10;
L_83040C88:
    *(unsigned int *)((r16)) = (unsigned int)(r10);
    if (((r11) != (r19))) goto L_83040C9C;
    r3 = 45;
    return;
L_83040C9C:
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = 43;
    r11 = r10 + r11;
    *(unsigned int *)((r17)) = (unsigned int)(r11);
    return;
}
