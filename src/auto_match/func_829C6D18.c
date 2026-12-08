#include "xdk/vectorintrinsics.h"

extern int fn_829C69B0();
extern int memset();
extern float lbl_82006848;
extern float lbl_820570B8;
extern unsigned int lbl_83214DB0[];

double fn_829C6D18(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = (unsigned int)&lbl_83214DB0;
    r30 = r3;
    r27 = (unsigned int)&lbl_83214DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (496))));
    if (((r11) == (0))) goto L_829C7024;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r31) == (0))) goto L_829C7024;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (64))));
    if (((r11) == (0))) goto L_829C7024;
    r3 = (unsigned int)fn_829C69B0();
    r5 = 208;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)&lbl_82006848;
    r28 = r30 + (32);
    f0 = (double)(*(const float *)(((char *)(r27) + (396))));
    v61 = __vspltisw(0x0);
    r4 = 0;
    f7 = (double)(*(const float *)((&lbl_82006848)));
    f0 = (double)(float)(f0 * f7);
    *(float *)((r31)) = (float)(f0);
    v63 = *(const __vector4 *)(r28);
    v60 = __vpermwi(v61, 24);
    v62 = __vpermwi(v63, 24);
    v59 = __vcmpeqfpR(v62, v60, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6F8C;
    f0 = (double)(*(const float *)((r28)));
    r7 = r31 + (24);
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r30) + (40))));
    *(float *)(((char *)(r31) + (24))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    if (((r11) == (0))) goto L_829C6DC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
L_829C6DC8:
    r11 = 19;
    r9 = 1;
    r3 = r30 + (112);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    r10 = r3;
    ctr = r11;
    r11 = (unsigned int)&lbl_820570B8;
    f10 = (double)(*(const float *)((&lbl_820570B8)));
L_829C6DF0:
    r11 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(r10);
    r9 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v63;
    *(float *)((stack + (84))) = (float)(f8);
    v58 = *(const __vector4 *)(r9);
    v57 = __vpermwi(v58, 24);
    v56 = __vcmpeqfpR(v57, v60, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6E50;
    v55 = *(const __vector4 *)(r28);
    v54 = __vpermwi(v63, 24);
    v53 = __vpermwi(v55, 24);
    v52 = __vcmpeqfpR(v53, v54, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6E50;
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((r7)));
    f9 = (double)(*(const float *)((stack + (88))));
    f6 = (double)(float)(f9 - f11);
    f5 = (double)(float)(f12 * f12);
    f4 = (double)(float)(f6 * f6 + f5);
    if (((f4) >= (f10))) goto L_829C6E54;
L_829C6E50:
    *(__vector4 *)(r10) = v61;
L_829C6E54:
    r10 = r10 + (80);
    if (--ctr != 0) goto L_829C6DF0;
    r5 = 1;
    r6 = 24;
    r29 = 32;
L_829C6E70:
    r26 = ((unsigned int)stack) + (96);
    f11 = f9;
    r11 = 19;
    r9 = r4;
    r10 = 1;
    r8 = r3;
    *(__vector4 *)(r26) = v61;
    *(float *)((stack + (104))) = (float)(f9);
    ctr = r11;
L_829C6E94:
    r11 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(r8);
    r26 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v63;
    *(float *)((stack + (84))) = (float)(f8);
    v62 = *(const __vector4 *)(r26);
    v51 = __vpermwi(v62, 24);
    v50 = __vcmpeqfpR(v51, v60, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6F20;
    v49 = *(const __vector4 *)(r28);
    v48 = __vpermwi(v63, 24);
    v47 = __vpermwi(v49, 24);
    v46 = __vcmpeqfpR(v47, v48, &cr6);
    if (!(cr6 & 0x20)) goto L_829C6F20;
    f0 = (double)(*(const float *)(((char *)(r7) + (-8))));
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(*(const float *)((r7)));
    f6 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f12 - f13);
    f0 = (double)(float)(f6 - f0);
    if (((r10) <= (1))) goto L_829C6EFC;
    f0 = (double)(float)(f0 * f0);
    f13 = (double)(float)(f13 * f13 + f0);
    if (((f13) < (f10))) goto L_829C6F20;
L_829C6EFC:
    if (((r9) == (0))) goto L_829C6F0C;
    if (((f12) >= (f11))) goto L_829C6F24;
L_829C6F0C:
    r11 = ((unsigned int)stack) + (96);
    r9 = r10;
    *(__vector4 *)(r11) = v62;
    f11 = (double)(*(const float *)((stack + (104))));
    goto L_829C6F24;
L_829C6F20:
    *(__vector4 *)(r8) = v61;
L_829C6F24:
    r10 = r10 + (1);
    r8 = r8 + (80);
    if (--ctr != 0) goto L_829C6E94;
    if (((f11) == (f9))) goto L_829C6F8C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = ((unsigned int)stack) + (96);
    r11 = (r9 << 2);
    r10 = r10 + (1);
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    v45 = *(const __vector4 *)(r8);
    r11 = (r11 << 4);
    *(__vector4 *)(((const char *)(r7) + (int)(r6))) = v45;
    r11 = r11 + r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    if (((r9) == (0))) goto L_829C6F78;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r9 = r10 | 0x1u;
    *(unsigned int *)(((char *)(r7) + (40))) = (unsigned int)(r9);
L_829C6F78:
    r5 = r5 + (1);
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v61;
    r7 = r7 + (32);
    if (((r5) < (6))) goto L_829C6E70;
L_829C6F8C:
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    r11 = r4;
    f11 = (double)(*(const float *)(((char *)(r31) + (80))));
    f12 = (double)(float)(f0 * f7);
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    f8 = (double)(float)(f11 * f7);
    f6 = (double)(*(const float *)(((char *)(r31) + (112))));
    f10 = (double)(float)(f13 * f7);
    f9 = (double)(*(const float *)(((char *)(r31) + (88))));
    f3 = (double)(float)(f6 * f7);
    f4 = (double)(*(const float *)(((char *)(r31) + (16))));
    f5 = (double)(float)(f9 * f7);
    f2 = (double)(*(const float *)(((char *)(r31) + (24))));
    f1 = (double)(float)(f4 * f7);
    f0 = (double)(*(const float *)(((char *)(r31) + (120))));
    f13 = (double)(float)(f2 * f7);
    f11 = (double)(*(const float *)(((char *)(r31) + (144))));
    f9 = (double)(float)(f0 * f7);
    f6 = (double)(*(const float *)(((char *)(r31) + (152))));
    f4 = (double)(float)(f11 * f7);
    f2 = (double)(*(const float *)(((char *)(r31) + (176))));
    f0 = (double)(float)(f6 * f7);
    f11 = (double)(*(const float *)(((char *)(r31) + (184))));
    f6 = (double)(float)(f2 * f7);
    f2 = (double)(float)(f11 * f7);
    *(float *)(((char *)(r31) + (16))) = (float)(f1);
    *(float *)(((char *)(r31) + (24))) = (float)(f13);
    *(float *)(((char *)(r31) + (48))) = (float)(f12);
    *(float *)(((char *)(r31) + (56))) = (float)(f10);
    *(float *)(((char *)(r31) + (80))) = (float)(f8);
    *(float *)(((char *)(r31) + (88))) = (float)(f5);
    *(float *)(((char *)(r31) + (112))) = (float)(f3);
    *(float *)(((char *)(r31) + (120))) = (float)(f9);
    *(float *)(((char *)(r31) + (144))) = (float)(f4);
    *(float *)(((char *)(r31) + (152))) = (float)(f0);
    *(float *)(((char *)(r31) + (176))) = (float)(f6);
    *(float *)(((char *)(r31) + (184))) = (float)(f2);
    *(unsigned int *)(((char *)(r27) + (64))) = (unsigned int)(r4);
L_829C7024:
    return f1;
}
