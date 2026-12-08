#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820A8160[];
extern unsigned int lbl_821CC130[];

void fn_82A7EB68(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    r10 = (unsigned int)&lbl_820A8160;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r8 = (unsigned int)&lbl_821CC130;
    r9 = r4;
    r7 = (unsigned int)&lbl_820A8160;
    r4 = (unsigned int)&lbl_821CC130;
    r28 = r3 + (34);
    r6 = 0;
    v63 = *(const __vector4 *)(r7);
    v62 = *(const __vector4 *)(r4);
    if (((r11) == (1))) goto L_82A7EE5C;
    if (((r11) == (2))) goto L_82A7EC8C;
    r4 = (r5 & 0xFFFFu);
    if (((int)(r4) <= (int)(0))) goto L_82A7F03C;
    r31 = 0;
    r30 = 1;
L_82A7EBCC:
    if (((int)(r11) <= (int)(0))) goto L_82A7EC74;
    r11 = (r6 << 1);
    r5 = (r31 << 2);
    r11 = r11 + r9;
    r8 = 0;
    r7 = r11 + (-2);
L_82A7EBE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r10 = (unsigned int)((int)r8 * (1776));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (110))));
    r11 = r11 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r5))));
    if (((f0) >= (f12))) goto L_82A7EC34;
    f0 = (double)(float)(f0 - f13);
    r11 = (r30 << (r11 & 31));
    r10 = r11 + (-1);
    *(double *)((stack + (-112))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    r10 = (~(r10 | r10));
    if (((int)(r11) >= (int)(r10))) goto L_82A7EC58;
    goto L_82A7EC54;
L_82A7EC34:
    f0 = (double)(float)(f0 + f13);
    r10 = (r30 << (r11 & 31));
    r10 = r10 + (-1);
    *(double *)((stack + (-112))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    if (((int)(r11) <= (int)(r10))) goto L_82A7EC58;
L_82A7EC54:
    r11 = r10;
L_82A7EC58:
    r10 = r8 + (1);
    *(unsigned short *)(((char *)(r7) + (2))) = (unsigned short)(r11);
    r7 = (unsigned int)(((char *)(r7) + (2)));
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    r6 = r6 + (1);
    r8 = (unsigned int)(short)r10;
    if (((int)(r8) < (int)(r11))) goto L_82A7EBE8;
L_82A7EC74:
    r10 = r31 + (1);
    r31 = (unsigned int)(short)r10;
    if (((int)(r31) < (int)(r4))) goto L_82A7EBCC;
    r3 = 0;
    return;
L_82A7EC8C:
    r11 = (unsigned int)(short)r5;
    r5 = 0;
    r10 = (r11 & 0xFFFFFFFCu);
    r31 = (unsigned int)(short)r10;
    r7 = r11 - r31;
    r29 = (unsigned int)(short)r7;
    if (((int)(r31) <= (int)(0))) goto L_82A7ED7C;
    r30 = r3 + (320);
    r11 = 0;
    r4 = 16;
L_82A7ECB8:
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = r11 + (3);
    r7 = r11 + (2);
    r27 = (r6 << 2);
    r6 = (r11 << 2);
    r5 = (r7 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (60))));
    r25 = ((unsigned int)stack) + (-96);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1836))));
    r23 = ((unsigned int)stack) + (-96);
    r7 = r6 + r10;
    r26 = ((unsigned int)stack) + (-112);
    r24 = ((unsigned int)stack) + (-112);
    f0 = (double)(*(const float *)(((const char *)(r5) + (int)(r10))));
    r11 = r11 + (4);
    f13 = (double)(*(const float *)(((const char *)(r27) + (int)(r10))));
    f10 = (double)(*(const float *)(((const char *)(r6) + (int)(r10))));
    r10 = r6 + r8;
    f9 = (double)(*(const float *)(((char *)(r7) + (4))));
    f8 = (double)(*(const float *)(((const char *)(r6) + (int)(r8))));
    *(float *)((stack + (-96))) = (float)(f10);
    *(float *)((stack + (-88))) = (float)(f9);
    f7 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)((stack + (-92))) = (float)(f8);
    *(float *)((stack + (-84))) = (float)(f7);
    v60 = *(const __vector4 *)(r25);
    f12 = (double)(*(const float *)(((const char *)(r5) + (int)(r8))));
    r5 = (unsigned int)(short)r11;
    f11 = (double)(*(const float *)(((const char *)(r27) + (int)(r8))));
    *(float *)((stack + (-112))) = (float)(f0);
    r11 = r5;
    *(float *)((stack + (-104))) = (float)(f13);
    *(float *)((stack + (-108))) = (float)(f12);
    *(float *)((stack + (-100))) = (float)(f11);
    v61 = *(const __vector4 *)(r26);
    v58 = __vmaxfp(v63, v61);
    v59 = __vmaxfp(v63, v60);
    v56 = __vminfp(v62, v58);
    v57 = __vminfp(v62, v59);
    v61 = __vctsxs(v56, 0x0);
    v60 = __vctsxs(v57, 0x0);
    *(__vector4 *)(r24) = v61;
    *(__vector4 *)(r23) = v60;
    __stvlx(v55, (void *)(r9), (int)(0));
    __stvrx(v55, (void *)(r9), (int)(r4));
    r9 = r9 + (16);
    if (((int)(r5) < (int)(r31))) goto L_82A7ECB8;
L_82A7ED7C:
    r11 = (unsigned int)(short)r29;
    r6 = (unsigned int)(short)r5;
    r5 = r11 + r31;
    if (((int)(r6) >= (int)(r5))) goto L_82A7F03C;
    r8 = r9 + (-2);
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    r30 = 1;
L_82A7EDAC:
    if (((int)(r11) <= (int)(0))) goto L_82A7EE44;
    r7 = (r6 << 2);
    r9 = 0;
L_82A7EDBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r10 = (unsigned int)((int)r9 * (1776));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (110))));
    r11 = r11 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    if (((f0) >= (f12))) goto L_82A7EE08;
    f0 = (double)(float)(f0 - f13);
    r11 = (r30 << (r11 & 31));
    r10 = r11 + (-1);
    *(double *)((stack + (-112))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    r10 = (~(r10 | r10));
    if (((int)(r11) >= (int)(r10))) goto L_82A7EE2C;
    goto L_82A7EE28;
L_82A7EE08:
    f0 = (double)(float)(f0 + f13);
    r10 = (r30 << (r11 & 31));
    r10 = r10 + (-1);
    *(double *)((stack + (-112))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    if (((int)(r11) <= (int)(r10))) goto L_82A7EE2C;
L_82A7EE28:
    r11 = r10;
L_82A7EE2C:
    r10 = r9 + (1);
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r11);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    r9 = (unsigned int)(short)r10;
    if (((int)(r9) < (int)(r11))) goto L_82A7EDBC;
L_82A7EE44:
    r10 = r6 + (1);
    r6 = (unsigned int)(short)r10;
    if (((int)(r6) < (int)(r5))) goto L_82A7EDAC;
    r3 = 0;
    return;
L_82A7EE5C:
    r11 = (unsigned int)(short)r5;
    r8 = 0;
    r10 = (r11 & 0xFFFFFFF8u);
    r7 = (unsigned int)(short)r10;
    r6 = r11 - r7;
    r5 = (unsigned int)(short)r6;
    if (((int)(r7) <= (int)(0))) goto L_82A7EF64;
    r6 = r3 + (320);
    r11 = 0;
    r4 = 16;
L_82A7EE88:
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r8 = r11 + (4);
    r30 = r11 + (6);
    r27 = (r8 << 2);
    r31 = r11 + (5);
    r29 = r11 + (7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    r30 = (r30 << 2);
    r31 = (r31 << 2);
    r29 = (r29 << 2);
    r26 = ((unsigned int)stack) + (-112);
    r8 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r27) + (int)(r10))));
    r27 = r11 + (2);
    f12 = (double)(*(const float *)(((const char *)(r30) + (int)(r10))));
    r8 = r8 + r10;
    r30 = (r27 << 2);
    f13 = (double)(*(const float *)(((const char *)(r31) + (int)(r10))));
    f11 = (double)(*(const float *)(((const char *)(r29) + (int)(r10))));
    r27 = ((unsigned int)stack) + (-112);
    *(float *)((stack + (-112))) = (float)(f0);
    r31 = r11 + (3);
    *(float *)((stack + (-108))) = (float)(f13);
    r29 = ((unsigned int)stack) + (-96);
    *(float *)((stack + (-104))) = (float)(f12);
    r31 = (r31 << 2);
    *(float *)((stack + (-100))) = (float)(f11);
    r25 = ((unsigned int)stack) + (-96);
    v52 = *(const __vector4 *)(r26);
    r11 = r11 + (8);
    f10 = (double)(*(const float *)((r8)));
    f9 = (double)(*(const float *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(short)r11;
    f8 = (double)(*(const float *)(((const char *)(r30) + (int)(r10))));
    f7 = (double)(*(const float *)(((const char *)(r31) + (int)(r10))));
    r11 = r8;
    *(float *)((stack + (-96))) = (float)(f10);
    *(float *)((stack + (-92))) = (float)(f9);
    *(float *)((stack + (-88))) = (float)(f8);
    *(float *)((stack + (-84))) = (float)(f7);
    v54 = *(const __vector4 *)(r29);
    v53 = __vmaxfp(v63, v54);
    v50 = __vmaxfp(v63, v52);
    v51 = __vminfp(v62, v53);
    v49 = __vminfp(v62, v50);
    v61 = __vctsxs(v51, 0x0);
    v60 = __vctsxs(v49, 0x0);
    *(__vector4 *)(r25) = v61;
    *(__vector4 *)(r27) = v60;
    __stvlx(v48, (void *)(r9), (int)(0));
    __stvrx(v48, (void *)(r9), (int)(r4));
    r9 = r9 + (16);
    if (((int)(r8) < (int)(r7))) goto L_82A7EE88;
L_82A7EF64:
    r11 = (unsigned int)(short)r5;
    r6 = (unsigned int)(short)r8;
    r5 = r11 + r7;
    if (((int)(r6) >= (int)(r5))) goto L_82A7F03C;
    r8 = r9 + (-2);
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    r30 = 1;
L_82A7EF94:
    if (((int)(r11) <= (int)(0))) goto L_82A7F02C;
    r7 = (r6 << 2);
    r9 = 0;
L_82A7EFA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r10 = (unsigned int)((int)r9 * (1776));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (110))));
    r11 = r11 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    if (((f0) >= (f12))) goto L_82A7EFF0;
    f0 = (double)(float)(f0 - f13);
    r11 = (r30 << (r11 & 31));
    *(double *)((stack + (-112))) = (double)(f11);
    r10 = r11 + (-1);
    r10 = (~(r10 | r10));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    if (((int)(r11) >= (int)(r10))) goto L_82A7F014;
    goto L_82A7F010;
L_82A7EFF0:
    f0 = (double)(float)(f0 + f13);
    r10 = (r30 << (r11 & 31));
    *(double *)((stack + (-112))) = (double)(f11);
    r10 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    if (((int)(r11) <= (int)(r10))) goto L_82A7F014;
L_82A7F010:
    r11 = r10;
L_82A7F014:
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r11);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    r10 = r9 + (1);
    r9 = (unsigned int)(short)r10;
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    if (((int)(r9) < (int)(r11))) goto L_82A7EFA4;
L_82A7F02C:
    r10 = r6 + (1);
    r6 = (unsigned int)(short)r10;
    if (((int)(r6) < (int)(r5))) goto L_82A7EF94;
L_82A7F03C:
    r3 = 0;
    return;
}
