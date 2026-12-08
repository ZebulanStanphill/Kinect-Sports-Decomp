#include "xdk/vectorintrinsics.h"

extern void fn_82F557E0();
extern int fn_82F55DD0();
extern void fn_82F55F08();
extern float lbl_82165D14;
extern float lbl_82165D20;
extern float lbl_82165D2C;

__vector4 fn_82F56090(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v9, v10, v11, v12, v13;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r30 = r4;
    f30 = f1;
    r27 = r5;
    r25 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (720))));
    if (((r11) != (0))) goto L_82F560D0;
    r3 = 0;
    goto L_82F564C4;
L_82F560D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r22 = 416;
    r3 = r31;
    r11 = r11 + (16);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (416)));
    r3 = (unsigned int)fn_82F55DD0(r3);
    *(float *)(((char *)(r31) + (68))) = (float)(f1);
    r21 = 480;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31;
    f31 = f1;
    v1 = *(const __vector4 *)(((const char *)(r11) + (480)));
    r3 = (unsigned int)fn_82F55DD0(r3);
    r11 = (unsigned int)&lbl_82165D14;
    *(float *)(((char *)(r31) + (148))) = (float)(f1);
    r23 = 1;
    r24 = 0;
    r10 = r23;
    f0 = (double)(*(const float *)((&lbl_82165D14)));
    if (((f31) < (f0))) goto L_82F56130;
    r10 = r24;
L_82F56130:
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
    r10 = r23;
    if (((f1) < (f0))) goto L_82F56148;
    r10 = r24;
L_82F56148:
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r10);
    r10 = r23;
    if (((f31) < (f0))) goto L_82F56160;
    r10 = r24;
L_82F56160:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r10);
    r11 = r23;
    if (((f1) < (f0))) goto L_82F56178;
    r11 = r24;
L_82F56178:
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(*(const float *)(((char *)(r11) + (416))));
    f13 = (double)(*(const float *)(((char *)(r11) + (176))));
    r11 = r23;
    if (((f0) > (f13))) goto L_82F56198;
    r11 = r24;
L_82F56198:
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(*(const float *)(((char *)(r11) + (480))));
    f13 = (double)(*(const float *)(((char *)(r11) + (176))));
    r11 = r23;
    if (((f0) < (f13))) goto L_82F561B8;
    r11 = r24;
L_82F561B8:
    *(unsigned int *)(((char *)(r31) + (160))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(*(const float *)(((char *)(r10) + (416))));
    f13 = (double)(*(const float *)(((char *)(r10) + (480))));
    f0 = (double)(float)(f0 - f13);
    f0 = (f0 < 0.0 ? -f0 : f0);
    *(float *)(((char *)(r31) + (180))) = (float)(f0);
    if (((r11) < (1))) goto L_82F561F8;
    if (((r11) != (1))) goto L_82F56204;
    r5 = r27;
    r4 = r30;
    r3 = r31;
    fn_82F55F08(r3, r4, r5);
    goto L_82F56204;
L_82F561F8:
    r4 = r30;
    r3 = r31;
    fn_82F557E0(r3, r4);
L_82F56204:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r10) == (0))) goto L_82F56238;
    f0 = (double)(*(const float *)(((char *)(r31) + (176))));
    r11 = (unsigned int)&lbl_82165D20;
    f13 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (176))) = (float)(f13);
    f0 = (double)(*(const float *)((&lbl_82165D20)));
    if (((f13) <= (f0))) goto L_82F5623C;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r24);
L_82F56238:
    *(float *)(((char *)(r31) + (176))) = (float)(f10);
L_82F5623C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r9) != (1))) goto L_82F56250;
    *(float *)(((char *)(r31) + (88))) = (float)(f10);
    goto L_82F5625C;
L_82F56250:
    f0 = (double)(*(const float *)(((char *)(r31) + (88))));
    f0 = (double)(float)(f30 + f0);
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
L_82F5625C:
    if (((r9) != (2))) goto L_82F5626C;
    *(float *)(((char *)(r31) + (168))) = (float)(f10);
    goto L_82F56278;
L_82F5626C:
    f0 = (double)(*(const float *)(((char *)(r31) + (168))));
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (168))) = (float)(f0);
L_82F56278:
    f9 = (double)(*(const float *)(((char *)(r31) + (88))));
    r8 = r31 + (84);
    f0 = (double)(float)(f13 - f9);
    *(float *)(((char *)(r31) + (84))) = (float)(f0);
    if (((f0) <= (f13))) goto L_82F562A0;
    f12 = f13;
    goto L_82F562A4;
L_82F562A0:
    f12 = (f0 >= 0.0) ? f0 : f10;
L_82F562A4:
    f11 = (double)(*(const float *)(((char *)(r31) + (168))));
    r7 = r31 + (164);
    f0 = (double)(float)(f13 - f11);
    *(float *)((r8)) = (float)(f12);
    *(float *)(((char *)(r31) + (164))) = (float)(f0);
    if (((f0) > (f13))) goto L_82F562C4;
    f13 = (f0 >= 0.0) ? f0 : f10;
L_82F562C4:
    *(float *)((r7)) = (float)(f13);
    r26 = (unsigned int)&lbl_82165D2C;
    r28 = 16;
    r29 = 32;
    r3 = 48;
    if (((r9) == (1))) goto L_82F56338;
    f0 = (double)(*(const float *)((&lbl_82165D2C)));
    if (((f9) <= (f0))) goto L_82F56338;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 384;
    r5 = 368;
    r11 = 400;
    v0 = *(const __vector4 *)(((const char *)(r6) + (384)));
    v13 = *(const __vector4 *)(((const char *)(r6) + (368)));
    v0 = __vsubfp(v0, v13);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r6) + (384)));
    v13 = *(const __vector4 *)(((const char *)(r6) + (400)));
    v0 = __vsubfp(v13, v0);
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (400)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r22)));
    v0 = __vsubfp(v13, v0);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r23);
L_82F56338:
    r4 = 96;
    r5 = 112;
    r6 = 128;
    if (((r9) == (2))) goto L_82F563A4;
    if (((f11) <= (f0))) goto L_82F563A4;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 448;
    r26 = 432;
    r11 = 464;
    v0 = *(const __vector4 *)(((const char *)(r9) + (448)));
    v13 = *(const __vector4 *)(((const char *)(r9) + (432)));
    v0 = __vsubfp(v0, v13);
    *(__vector4 *)(((const char *)(r31) + (96))) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r9) + (448)));
    v13 = *(const __vector4 *)(((const char *)(r9) + (464)));
    v0 = __vsubfp(v13, v0);
    *(__vector4 *)(((const char *)(r31) + (112))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (464)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r21)));
    v0 = __vsubfp(v13, v0);
    *(__vector4 *)(((const char *)(r31) + (128))) = v0;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r23);
L_82F563A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    if (((r11) == (0))) goto L_82F56430;
    if (((f12) == (f10))) goto L_82F56430;
    r30 = 224;
    v13 = __lvlx((const void *)(r8), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r28)));
    r9 = 240;
    v12 = __vspltw(v13, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v10 = *(const __vector4 *)(((const char *)(r31) + (int)(r3)));
    r10 = 256;
    r11 = 272;
    v13 = *(const __vector4 *)(((const char *)(r27) + (224)));
    r24 = r23;
    v9 = __vaddfp(v13, v0);
    v0 = *(const __vector4 *)(((const char *)(r27) + (240)));
    v13 = __vsubfp(v9, v0);
    v11 = __vaddfp(v9, v11);
    v0 = __vmaddfp(v13, v12, v0);
    v10 = __vaddfp(v11, v10);
    *(__vector4 *)(((const char *)(r25) + (240))) = v0;
    v0 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(((const char *)(r27) + (256)));
    v13 = __vsubfp(v11, v0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r25) + (256))) = v0;
    v12 = __lvlx((const void *)(r8), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r27) + (272)));
    v13 = __vsubfp(v10, v0);
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r25) + (272))) = v0;
L_82F56430:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    if (((r11) == (0))) goto L_82F564C0;
    f0 = (double)(*(const float *)((r7)));
    if (((f0) == (f10))) goto L_82F564C0;
    r8 = 288;
    v13 = __lvlx((const void *)(r7), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r4)));
    r9 = 304;
    v12 = __vspltw(v13, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r31) + (int)(r5)));
    v10 = *(const __vector4 *)(((const char *)(r31) + (int)(r6)));
    r10 = 320;
    r11 = 336;
    v13 = *(const __vector4 *)(((const char *)(r27) + (288)));
    r24 = r23;
    v9 = __vaddfp(v13, v0);
    v0 = *(const __vector4 *)(((const char *)(r27) + (304)));
    v13 = __vsubfp(v9, v0);
    v11 = __vaddfp(v9, v11);
    v0 = __vmaddfp(v13, v12, v0);
    v10 = __vaddfp(v11, v10);
    *(__vector4 *)(((const char *)(r25) + (304))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r27) + (320)));
    v13 = __vsubfp(v11, v0);
    v12 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r25) + (320))) = v0;
    v12 = __lvlx((const void *)(r7), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r27) + (336)));
    v13 = __vsubfp(v10, v0);
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r25) + (336))) = v0;
L_82F564C0:
    r3 = r24;
L_82F564C4:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return v1;
}
