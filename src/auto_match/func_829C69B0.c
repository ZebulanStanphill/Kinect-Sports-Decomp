#include "xdk/vectorintrinsics.h"

extern float lbl_8200DFF4;
extern float lbl_820570B8;
extern unsigned int lbl_83214DB0[];

void fn_829C69B0(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = (unsigned int)&lbl_83214DB0;
    v62 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (-64);
    r9 = (unsigned int)&lbl_83214DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (496))));
    *(__vector4 *)(r8) = v62;
    if (((r11) == (0))) goto L_829C6D08;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r5) == (0))) goto L_829C6D08;
    r11 = (unsigned int)&lbl_8200DFF4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r30 = 0;
    r6 = -16;
    r4 = 16;
    r29 = 48;
    f0 = (double)(*(const float *)((&lbl_8200DFF4)));
    r31 = 80;
    r9 = r30;
    if (((int)(r8) < (int)(4))) goto L_829C6B30;
    r7 = r8 + (-3);
    r11 = r5 + (32);
L_829C6A20:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = (r10 & 0xC0000000u);
    if (((r28) == (0))) goto L_829C6A60;
    r10 = (r10 & 0x40000000u);
    if (((r10) == (0))) goto L_829C6A60;
    r10 = ((unsigned int)stack) + (-64);
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    *(__vector4 *)(r10) = v63;
    f12 = (double)(*(const float *)((stack + (-64))));
    f13 = (double)(*(const float *)((stack + (-56))));
    f9 = (double)(float)(f13 * f0);
    f10 = (double)(float)(f12 * f0);
    *(float *)((stack + (-64))) = (float)(f10);
    *(float *)((stack + (-56))) = (float)(f9);
L_829C6A60:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r28 = (r10 & 0xC0000000u);
    if (((r28) == (0))) goto L_829C6AA0;
    r10 = (r10 & 0x40000000u);
    if (((r10) == (0))) goto L_829C6AA0;
    r10 = ((unsigned int)stack) + (-64);
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r4)));
    *(__vector4 *)(r10) = v61;
    f13 = (double)(*(const float *)((stack + (-64))));
    f12 = (double)(*(const float *)((stack + (-56))));
    f10 = (double)(float)(f13 * f0);
    f9 = (double)(float)(f12 * f0);
    *(float *)((stack + (-64))) = (float)(f10);
    *(float *)((stack + (-56))) = (float)(f9);
L_829C6AA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r28 = (r10 & 0xC0000000u);
    if (((r28) == (0))) goto L_829C6AE0;
    r10 = (r10 & 0x40000000u);
    if (((r10) == (0))) goto L_829C6AE0;
    r10 = ((unsigned int)stack) + (-64);
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    *(__vector4 *)(r10) = v60;
    f13 = (double)(*(const float *)((stack + (-64))));
    f12 = (double)(*(const float *)((stack + (-56))));
    f10 = (double)(float)(f13 * f0);
    f9 = (double)(float)(f12 * f0);
    *(float *)((stack + (-64))) = (float)(f10);
    *(float *)((stack + (-56))) = (float)(f9);
L_829C6AE0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r28 = (r10 & 0xC0000000u);
    if (((r28) == (0))) goto L_829C6B20;
    r10 = (r10 & 0x40000000u);
    if (((r10) == (0))) goto L_829C6B20;
    r10 = ((unsigned int)stack) + (-64);
    v59 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    *(__vector4 *)(r10) = v59;
    f13 = (double)(*(const float *)((stack + (-64))));
    f12 = (double)(*(const float *)((stack + (-56))));
    f10 = (double)(float)(f13 * f0);
    f9 = (double)(float)(f12 * f0);
    *(float *)((stack + (-64))) = (float)(f10);
    *(float *)((stack + (-56))) = (float)(f9);
L_829C6B20:
    r9 = r9 + (4);
    r11 = r11 + (128);
    if (((r9) < (r7))) goto L_829C6A20;
L_829C6B30:
    if (((r9) >= (r8))) goto L_829C6B94;
    r11 = r9 + (1);
    r10 = r8 - r9;
    r11 = (r11 << 5);
    r11 = r11 + r5;
    ctr = r10;
L_829C6B4C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r10 & 0xC0000000u);
    if (((r9) == (0))) goto L_829C6B8C;
    r10 = (r10 & 0x40000000u);
    if (((r10) == (0))) goto L_829C6B8C;
    r10 = ((unsigned int)stack) + (-64);
    v58 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    *(__vector4 *)(r10) = v58;
    f12 = (double)(*(const float *)((stack + (-56))));
    f13 = (double)(*(const float *)((stack + (-64))));
    f10 = (double)(float)(f13 * f0);
    f9 = (double)(float)(f12 * f0);
    *(float *)((stack + (-64))) = (float)(f10);
    *(float *)((stack + (-56))) = (float)(f9);
L_829C6B8C:
    r11 = r11 + (32);
    if (--ctr != 0) goto L_829C6B4C;
L_829C6B94:
    r11 = ((unsigned int)stack) + (-64);
    f10 = (double)(*(const float *)((stack + (-64))));
    r10 = (unsigned int)&lbl_820570B8;
    f9 = (double)(*(const float *)((stack + (-56))));
    r6 = r3 + (32);
    v63 = __vpermwi(v62, 24);
    r7 = r30;
    r8 = r6;
    v61 = *(const __vector4 *)(r11);
    f12 = (double)(*(const float *)((&lbl_820570B8)));
L_829C6BBC:
    v57 = *(const __vector4 *)(r8);
    v56 = __vpermwi(v57, 24);
    v55 = __vcmpeqfpR(v56, v63, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6C7C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r10 = r30;
    if (((r9) == (0))) goto L_829C6C28;
    r11 = r5 + (16);
L_829C6BE0:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r28 = (r28 & 0x80000000u);
    if (((r28) == (0))) goto L_829C6C18;
    f13 = (double)(*(const float *)((r11)));
    f8 = (double)(*(const float *)((r8)));
    f7 = (double)(float)(f13 * f0 - f8);
    f6 = (double)(*(const float *)(((char *)(r11) + (8))));
    f5 = (double)(*(const float *)(((char *)(r8) + (8))));
    f4 = (double)(float)(f6 * f0 - f5);
    f3 = (double)(float)(f7 * f7);
    f2 = (double)(float)(f4 * f4 + f3);
    if (((f2) < (f12))) goto L_829C6D0C;
L_829C6C18:
    r10 = r10 + (1);
    r11 = r11 + (32);
    if (((r10) < (r9))) goto L_829C6BE0;
L_829C6C28:
    v54 = __vpermwi(v61, 24);
    v53 = __vcmpeqfpR(v54, v63, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6C7C;
    f13 = (double)(*(const float *)((r8)));
    f8 = (double)(float)(f10 - f13);
    f7 = (double)(*(const float *)(((char *)(r8) + (8))));
    f6 = (double)(float)(f9 - f7);
    f5 = (double)(float)(f8 * f8);
    f13 = (double)(float)(f6 * f6 + f5);
    if (((f13) >= (f11))) goto L_829C6C7C;
    f11 = f13;
    if (((r7) == (0))) goto L_829C6C7C;
    r9 = 10;
    r11 = r8 + (-40);
    r10 = r3 + (-8);
    ctr = r9;
L_829C6C70:
    if (--ctr != 0) goto L_829C6C70;
L_829C6C7C:
    r7 = r7 + (1);
    r8 = r8 + (80);
    if (((r7) < (20))) goto L_829C6BBC;
    v52 = *(const __vector4 *)(r6);
    v51 = __vpermwi(v52, 24);
    v50 = __vcmpeqfpR(v51, v63, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6D08;
    r8 = r31;
    r7 = 19;
    r10 = r29;
L_829C6CA8:
    r11 = r8 + r3;
    v49 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v48 = __vpermwi(v49, 24);
    v47 = __vcmpeqfpR(v48, v63, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6CF8;
    v46 = *(const __vector4 *)(((const char *)(r3) + (int)(r29)));
    v45 = __vpermwi(v46, 24);
    v44 = __vcmpeqfpR(v45, v63, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6CDC;
    f0 = (double)(*(const float *)(((char *)(r11) + (40))));
    f13 = (double)(*(const float *)(((char *)(r3) + (40))));
    if (((f0) >= (f13))) goto L_829C6CF8;
L_829C6CDC:
    r9 = 10;
    r11 = r11 + (-8);
    r10 = r3 + (-8);
    ctr = r9;
L_829C6CEC:
    if (--ctr != 0) goto L_829C6CEC;
L_829C6CF8:
    r7 = r7 + (-1);
    r8 = r8 + (80);
    r10 = r29;
    if (((r7) != (0))) goto L_829C6CA8;
L_829C6D08:
    return;
L_829C6D0C:
    *(__vector4 *)(r8) = v62;
    *(__vector4 *)(((const char *)(r8) + (int)(r4))) = v62;
    goto L_829C6C7C;
}
