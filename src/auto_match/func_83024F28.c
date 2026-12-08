#include "xdk/vectorintrinsics.h"

extern int fn_83015740();
extern unsigned int lbl_83264300[];

void fn_83024F28(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r31 = r3;
    r29 = r4;
    if (((r11) != (1))) goto L_83024F58;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (108))));
    r10 = r11;
    r10 = (r10 & 0xFFFFFFBFu) | ((((r11 << 31) | (r11 >> 1))) & 0x00000040u);
    *(unsigned char *)(((char *)(r3) + (108))) = (unsigned char)(r10);
L_83024F58:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
    if (((r5) == (0))) goto L_83024FAC;
    r11 = (unsigned int)&lbl_83264300;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_83264300)));
    r3 = (unsigned int)fn_83015740(r3, r4, r5);
    r9 = 6;
    r10 = ((unsigned int)stack) + (108);
    r11 = r3 + (-4);
    ctr = r9;
L_83024F8C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_83024F8C;
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    v63 = *(const __vector4 *)(r11);
    v62 = *(const __vector4 *)(r10);
    goto L_83024FC8;
L_83024FAC:
    v63 = __lvlx((const void *)(r30), (int)(0));
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    v63 = __vspltw(v63, 0x0);
    v62 = v63;
    *(__vector4 *)(r11) = v63;
    *(__vector4 *)(r10) = v62;
L_83024FC8:
    r9 = r31 + (272);
    v61 = __lvlx((const void *)(r30), (int)(0));
    r7 = r31 + (4);
    v53 = v62;
    r8 = r9 + (16);
    v60 = __vspltw(v61, 0x0);
    r11 = r9 + (32);
    v52 = v63;
    r3 = 8;
    f13 = (double)(*(const float *)((stack + (132))));
    *(__vector4 *)(r9) = v62;
    r10 = r11 + (16);
    f0 = (double)(*(const float *)((r30)));
    r6 = 6;
    *(__vector4 *)(r8) = v63;
    r5 = ((unsigned int)stack) + (108);
    v59 = __lvlx((const void *)(r7), (int)(0));
    v58 = __vspltw(v59, 0x0);
    v57 = __vmulfp(v62, v58);
    r4 = r31 + (332);
    v56 = __vmulfp(v63, v58);
    ctr = r6;
    v55 = __vminfp(v57, v60);
    v54 = __vminfp(v56, v60);
    *(__vector4 *)(r9) = v55;
    *(__vector4 *)(r8) = v54;
    *(__vector4 *)(r11) = v62;
    *(__vector4 *)(r10) = v63;
    v51 = __lvlx((const void *)(r31), (int)(8));
    v50 = __vspltw(v51, 0x0);
    v49 = __vmulfp(v53, v50);
    v48 = __vmulfp(v52, v50);
    v46 = v49;
    *(__vector4 *)(r11) = v49;
    v47 = v48;
    *(__vector4 *)(r10) = v48;
    v45 = __vminfp(v46, v60);
    v44 = __vminfp(v47, v60);
    *(__vector4 *)(r11) = v45;
    *(__vector4 *)(r10) = v44;
    f12 = (double)(*(const float *)(((char *)(r31) + (16))));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(float)(f11 - f0);
    f9 = (f10 >= 0.0) ? f0 : f11;
    *(float *)(((char *)(r31) + (292))) = (float)(f9);
    f8 = (double)(*(const float *)(((char *)(r31) + (356))));
    f7 = (double)(*(const float *)(((char *)(r31) + (12))));
    f6 = (double)(float)(f8 * f7);
    f5 = (double)(float)(f6 - f0);
    f4 = (f5 >= 0.0) ? f0 : f6;
    *(float *)(((char *)(r31) + (324))) = (float)(f4);
L_83025094:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r5 = (unsigned int)(((char *)(r5) + (4)));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    if (--ctr != 0) goto L_83025094;
    r11 = r31 + (256);
    f0 = (double)(*(const float *)((r7)));
    f13 = (double)(*(const float *)(((char *)(r7) + (12))));
    *(float *)(((char *)(r7) + (4))) = (float)(f0);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(float *)(((char *)(r7) + (8))) = (float)(f13);
    return;
}
