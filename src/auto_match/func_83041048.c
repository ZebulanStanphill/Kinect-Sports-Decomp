#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D960[];
extern unsigned int lbl_8217D970[];
extern unsigned int lbl_8217D9B0[];
extern unsigned int lbl_83264F50[];
extern unsigned int lbl_83264F60[];

void fn_83041048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v7, v10, v11, v12, v13, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 0;
    if (((r11) == (0))) goto L_83041074;
L_83041060:
    r9 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_83041060;
L_83041074:
    r11 = 8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r16 = r6 + (24);
    r8 = r8 + (-1);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = (unsigned int)((int)r9 * (int)r10);
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    ctr = r11;
    r11 = (unsigned int)((int)r8 * (int)r10);
    r8 = (r30 << 2);
    r29 = r11 + r7;
    r17 = r6 + (28);
    r30 = 0;
    r11 = r8 + r31;
L_830410B0:
    __dcbt((int)(r29), (const void *)(r30));
    r30 = r30 + (128);
    if (--ctr != 0) goto L_830410B0;
    r20 = r6 + (32);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r7 = (unsigned int)&lbl_8217D9B0;
    r22 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r19 = r5 - r9;
    r7 = (unsigned int)&lbl_8217D9B0;
    r8 = (unsigned int)&lbl_83264F60;
    v63 = __lvlx((const void *)(r20), (int)(0));
    r5 = ((unsigned int)stack) + (-160);
    r30 = (unsigned int)((int)r10 * (int)r19);
    v0 = __vspltw(v63, 0x0);
    v61 = *(const __vector4 *)(r7);
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_83264F60)));
    v62 = __vand(v0, v61);
    *(__vector4 *)(r5) = v0;
    v12 = __vcfux(v62, 0x10);
    r5 = (r30 << 2);
    r30 = (r9 & 0x1u);
    r7 = (unsigned int)&lbl_83264F50;
    r23 = r3 + (14);
    r18 = r11;
    r24 = r5 + r11;
    r7 = (unsigned int)&lbl_83264F50;
    if (((r30) != (0))) goto L_83041134;
    v62 = __vspltisw(0x0);
    r9 = r9 | 0x1u;
    *(unsigned int *)((&lbl_83264F60)) = (unsigned int)(r9);
    *(__vector4 *)(r7) = v62;
    goto L_83041138;
L_83041134:
    v62 = *(const __vector4 *)(r7);
L_83041138:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r21 = r6 + (44);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    r25 = (r31 << 10);
    r9 = (unsigned int)(1024 - (int)r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r9 = (r9 / r3);
    r28 = r7 - r31;
    r27 = r19;
    if (((r19) < (r9))) goto L_8304116C;
    r27 = r9;
L_8304116C:
    r9 = (unsigned int)&lbl_8217D960;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r7 = (unsigned int)&lbl_8217D970;
    r5 = (unsigned int)&lbl_8217D960;
    r7 = (unsigned int)&lbl_8217D970;
    r9 = (r26 >> 16);
    r31 = 16;
    v63 = *(const __vector4 *)(r5);
    v7 = *(const __vector4 *)(r7);
    if (((r9) != (0))) goto L_83041238;
    if (((r27) == (0))) goto L_83041238;
    r9 = r10 + r29;
    v60 = __lvlx((const void *)(r10), (int)(r29));
    v59 = __lvlx((const void *)(r6), (int)(0));
    r7 = (unsigned int)((int)r28 * (int)r8);
    v58 = __vperm(v59, v62, v7);
    v57 = __lvrx((const void *)(r31), (int)(r9));
    v56 = __vor(v60, v57);
    v55 = __vcfux(v58, 0x7);
    v54 = __vperm(v56, v62, v7);
    r5 = (r10 << 2);
    r30 = (unsigned int)((int)r28 * (int)r3);
    v53 = __vcfux(v54, 0x7);
    v11 = __vsubfp(v55, v63);
    r7 = r7 + r25;
    v52 = __vsubfp(v53, v63);
    v10 = __vsubfp(v52, v11);
L_830411E0:
    v13 = __vmaddfp(v10, v12, v11);
    r9 = ((unsigned int)stack) + (-176);
    r15 = ((unsigned int)stack) + (-160);
    r26 = (r7 >> 10);
    r8 = r3 + r8;
    r7 = r30 + r7;
    __stvlx(v13, (void *)(r11), (int)(0));
    __stvrx(v13, (void *)(r11), (int)(r31));
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r26);
    v51 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vspltw(v51, 0x0);
    r11 = r5 + r11;
    *(__vector4 *)(r15) = v0;
    v50 = __vand(v0, v61);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r9 = (r26 >> 16);
    v12 = __vcfux(v50, 0x10);
    if (((r9) != (0))) goto L_83041238;
    r27 = r27 + (-1);
    if (((r27) != (0))) goto L_830411E0;
L_83041238:
    r7 = r24 - r11;
    r27 = r22 + (-1);
    r5 = (unsigned int)((int)r7 >> 2);
    r30 = (unsigned int)(1024 - (int)r8);
    r7 = (r5 / r10);
    r5 = (r30 / r3);
    r24 = r7;
    if (((r7) < (r5))) goto L_83041268;
    r24 = r5;
L_83041268:
    if (((r9) > (r27))) goto L_83041328;
    r7 = (unsigned int)((int)r28 * (int)r8);
    r28 = (unsigned int)((int)r28 * (int)r3);
    r7 = r7 + r25;
L_8304127C:
    r24 = r24 + (-1);
    if (((r24) == (0))) goto L_83041328;
    r9 = (unsigned int)((int)r10 * (int)r9);
    r5 = r9 + r29;
    r30 = 1024;
    __dcbt((int)(r5), (const void *)(r30));
    r30 = r10 + r9;
    v49 = __lvlx((const void *)(r9), (int)(r29));
    v48 = __lvrx((const void *)(r31), (int)(r5));
    r7 = r7 + r28;
    r9 = r30 + r29;
    v47 = __vor(v49, v48);
    r26 = ((unsigned int)stack) + (-176);
    r25 = (r7 >> 10);
    v46 = __lvlx((const void *)(r30), (int)(r29));
    r30 = ((unsigned int)stack) + (-160);
    v45 = __vperm(v47, v62, v7);
    r5 = (r10 << 2);
    v44 = __lvrx((const void *)(r31), (int)(r9));
    r8 = r3 + r8;
    v43 = __vor(v46, v44);
    v42 = __vcfux(v45, 0x7);
    v41 = __vperm(v43, v62, v7);
    v40 = __vcfux(v41, 0x7);
    v13 = __vsubfp(v42, v63);
    v39 = __vsubfp(v40, v63);
    v11 = __vsubfp(v39, v13);
    v13 = __vmaddfp(v11, v12, v13);
    __stvlx(v13, (void *)(r11), (int)(0));
    __stvrx(v13, (void *)(r11), (int)(r31));
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r25);
    v38 = __lvlx((const void *)(r26), (int)(0));
    v13 = __vspltw(v38, 0x0);
    r11 = r5 + r11;
    *(__vector4 *)(r30) = v0;
    v37 = __vand(v0, v61);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r9 = (r26 >> 16);
    v12 = __vcfux(v37, 0x10);
    if (((r9) <= (r27))) goto L_8304127C;
L_83041328:
    *(unsigned int *)((r21)) = (unsigned int)(r8);
    if (((r9) < (r22))) goto L_83041338;
    r9 = r22;
L_83041338:
    if (((r9) == (0))) goto L_83041368;
    r8 = 0;
    if (((r10) == (0))) goto L_83041368;
    r7 = (unsigned int)((int)r10 * (int)r9);
    ctr = r10;
    r7 = r7 + r29;
L_83041358:
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    *(unsigned char *)(((const char *)(r8) + (int)(r6))) = (unsigned char)(r5);
    r8 = r8 + (1);
    if (--ctr != 0) goto L_83041358;
L_83041368:
    r8 = (r9 << 16);
    r7 = r11 - r18;
    r6 = r26 - r8;
    r5 = (unsigned int)((int)r7 >> 2);
    *(unsigned int *)((r20)) = (unsigned int)(r6);
    r3 = (unsigned int)(*(const unsigned short *)((r23)));
    r8 = r3 - r9;
    *(unsigned short *)((r23)) = (unsigned short)(r8);
    r11 = (r5 / r10);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r7 = r11 + r10;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r7);
    if (((r9) != (r22))) goto L_830413AC;
    r10 = 0;
    goto L_830413B4;
L_830413AC:
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = r9 + r10;
L_830413B4:
    *(unsigned int *)((r16)) = (unsigned int)(r10);
    if (((r11) != (r19))) goto L_830413C8;
    r3 = 45;
    return;
L_830413C8:
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)((r17)) = (unsigned int)(r11);
    return;
}
