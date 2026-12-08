#include "xdk/vectorintrinsics.h"

extern int fn_8253BC88();
extern int tan();
extern float lbl_82005C8C;
extern float lbl_8200D8A8;
extern float lbl_82015BD4;
extern float lbl_8201DF6C;
extern float lbl_8202156C;
extern float lbl_8207A320;
extern float lbl_8207A324;
extern float lbl_8207A32C;
extern float lbl_8207A330;

double fn_829F7218(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v57, v58, v59, v60, v61, v62, v63, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-128))) = (double)(f31);
    r21 = r3 + (65536);
    v127 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (96);
    r21 = r21 + (11332);
    r27 = r3;
    r28 = r4;
    r19 = r5;
    r18 = r6;
    f1 = (double)(*(const float *)((r21)));
    r22 = r7;
    r31 = r3 + (16);
    *(__vector4 *)(r11) = v127;
    r30 = 0;
    r23 = 0;
    r20 = 0;
    r25 = 0;
    r29 = 0;
    r24 = 0;
    r3 = (unsigned int)tan();
    f10 = ((double)(float)(f1));
    r11 = (r28 << 6);
    r9 = 0;
    r11 = r11 + r27;
    *(unsigned int *)((r22)) = (unsigned int)(r9);
    r7 = 0x00010000u;
    r6 = 0x00010000u;
    v63 = __lvlx((const void *)(r8), (int)(0));
    r5 = 0x00010000u;
    r4 = 0x00010000u;
    r3 = r11 + (65536);
    r26 = r11 + (65536);
    r10 = r7 | 0x2C64u;
    r9 = r6 | 0x2C74u;
    r3 = r3 + (11376);
    r26 = r26 + (11360);
    r8 = r5 | 0x2C68u;
    r7 = r4 | 0x2C78u;
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    r6 = r28 + (1202);
    f0 = (double)(*(const float *)((r3)));
    r5 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((r26)));
    r4 = (r6 << 6);
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    r10 = (unsigned int)&lbl_8207A320;
    f8 = (double)(*(const float *)(((const char *)(r11) + (int)(r7))));
    r9 = (unsigned int)&lbl_82015BD4;
    v62 = *(const __vector4 *)(r3);
    v61 = *(const __vector4 *)(r26);
    v60 = __vaddfp(v61, v62);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r27))));
    v59 = __vspltw(v63, 0x0);
    f7 = (double)(float)(f13 - f0);
    f0 = (double)(*(const float *)((&lbl_8207A320)));
    f6 = (double)(float)(f12 - f11);
    f13 = (double)(*(const float *)((&lbl_82015BD4)));
    f5 = (double)(float)(f9 - f8);
    v58 = __vmulfp(v60, v59);
    f4 = (f7 < 0.0 ? -f7 : f7);
    f3 = (f6 < 0.0 ? -f6 : f6);
    f2 = (f5 < 0.0 ? -f5 : f5);
    *(__vector4 *)(r5) = v58;
    f1 = (double)(*(const float *)((stack + (88))));
    f0 = (double)(float)(f1 * f0);
    f12 = ((double)(float)(f4));
    f11 = ((double)(float)(f3));
    f9 = ((double)(float)(f2));
    f0 = (double)(float)(f0 * f13);
    if (((r11) < (4))) goto L_829F7748;
    if (((r11) > (4800))) goto L_829F7748;
    f13 = (double)(float)(f0 * f0);
    r10 = (unsigned int)&lbl_8207A330;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f8 = (double)(*(const double *)((stack + (80))));
    f6 = ((double)(float)(f7));
    f0 = (double)(*(const float *)((&lbl_8207A330)));
    f5 = (double)(float)(f13 * f6);
    if (((f5) > (f0))) goto L_829F7748;
    r11 = (unsigned int)&lbl_8201DF6C;
    f13 = (double)(*(const float *)((&lbl_8201DF6C)));
    if (((f12) < (f13))) goto L_829F7748;
    r11 = (unsigned int)&lbl_8200D8A8;
    f0 = (double)(*(const float *)((&lbl_8200D8A8)));
    if (((f12) > (f0))) goto L_829F7748;
    if (((f11) < (f13))) goto L_829F7748;
    r11 = (unsigned int)&lbl_8202156C;
    f0 = (double)(*(const float *)((&lbl_8202156C)));
    if (((f11) > (f0))) goto L_829F7748;
    f13 = (double)(float)(f11 * f10);
    r11 = (unsigned int)&lbl_8207A32C;
    f0 = (double)(*(const float *)((&lbl_8207A32C)));
    f12 = (f13 < 0.0 ? -f13 : f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f9 - f11);
    if (((f10) > (f0))) goto L_829F7748;
    r8 = 0;
    r4 = r31 + (1276);
    r11 = 16;
    r5 = 32;
    r6 = 48;
    r7 = 64;
L_829F73F8:
    r9 = 0;
    if (((r30) != (0))) goto L_829F7558;
    ctr = r11;
L_829F7408:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (12))));
    if (((r10) != (r28))) goto L_829F7448;
    if (((r30) != (0))) goto L_829F742C;
    r29 = r8;
    r30 = 1;
    r9 = 1;
    goto L_829F743C;
L_829F742C:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) <= (f0))) goto L_829F7448;
L_829F743C:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(r31);
    *(__vector4 *)(r10) = v127;
L_829F7448:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    if (((r10) != (r28))) goto L_829F7488;
    if (((r30) != (0))) goto L_829F746C;
    r29 = r8;
    r30 = 1;
    r9 = 1;
    goto L_829F747C;
L_829F746C:
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) <= (f0))) goto L_829F7488;
L_829F747C:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r31) + (int)(r11)));
    *(__vector4 *)(r10) = v127;
L_829F7488:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (44))));
    if (((r10) != (r28))) goto L_829F74C8;
    if (((r30) != (0))) goto L_829F74AC;
    r29 = r8;
    r30 = 1;
    r9 = 1;
    goto L_829F74BC;
L_829F74AC:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) <= (f0))) goto L_829F74C8;
L_829F74BC:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r31) + (int)(r5)));
    *(__vector4 *)(r10) = v127;
L_829F74C8:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (60))));
    if (((r10) != (r28))) goto L_829F7508;
    if (((r30) != (0))) goto L_829F74EC;
    r29 = r8;
    r30 = 1;
    r9 = 1;
    goto L_829F74FC;
L_829F74EC:
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) <= (f0))) goto L_829F7508;
L_829F74FC:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r31) + (int)(r6)));
    *(__vector4 *)(r10) = v127;
L_829F7508:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (76))));
    if (((r10) != (r28))) goto L_829F7548;
    if (((r30) != (0))) goto L_829F752C;
    r29 = r8;
    r30 = 1;
    r9 = 1;
    goto L_829F753C;
L_829F752C:
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) <= (f0))) goto L_829F7548;
L_829F753C:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r31) + (int)(r7)));
    *(__vector4 *)(r10) = v127;
L_829F7548:
    r31 = r31 + (80);
    if (--ctr != 0) goto L_829F7408;
    if (((r30) == (0))) goto L_829F7604;
L_829F7558:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (-1248))));
    if (((r10) != (r28))) goto L_829F756C;
    r9 = 1;
    r23 = r23 + (1);
L_829F756C:
    r10 = (unsigned int)(*(const unsigned short *)((r4)));
    if (((r10) != (r28))) goto L_829F7580;
    r20 = r20 + (1);
    goto L_829F75FC;
L_829F7580:
    if (((r9) != (0))) goto L_829F75FC;
    r10 = 1;
    r31 = r4 + (-1260);
L_829F7590:
    if (((r9) != (0))) goto L_829F75FC;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (12))));
    if (((r3) == (r28))) goto L_829F7760;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    if (((r3) == (r28))) goto L_829F7768;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (44))));
    if (((r3) == (r28))) goto L_829F7770;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (60))));
    if (((r3) == (r28))) goto L_829F7778;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (76))));
    if (((r3) == (r28))) goto L_829F7780;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (92))));
    if (((r3) != (r28))) goto L_829F75E4;
    r9 = 1;
L_829F75E4:
    r10 = r10 + (6);
    r31 = r31 + (96);
    if (((r10) < (79))) goto L_829F7590;
    if (((r9) == (0))) goto L_829F7614;
L_829F75FC:
    r24 = r8;
    r25 = r25 + (1);
L_829F7604:
    r8 = r8 + (1);
    r4 = r4 + (1280);
    if (((r8) < (60))) goto L_829F73F8;
L_829F7614:
    if (((r25) == (0))) goto L_829F7748;
    r11 = (unsigned int)((int)r20 * (100));
    r10 = (r11 / r25);
    if (((r10) > (50))) goto L_829F7748;
    r11 = (unsigned int)((int)r23 * (100));
    r10 = (r11 / r25);
    if (((r10) > (50))) goto L_829F7748;
    if (((r29) != (0))) goto L_829F7654;
    r11 = 1;
    *(unsigned int *)((r22)) = (unsigned int)(r11);
L_829F7654:
    if (((r24) != (59))) goto L_829F7668;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = r11 | 0x2u;
    *(unsigned int *)((r22)) = (unsigned int)(r10);
L_829F7668:
    r31 = r27 + (65536);
    *(__vector4 *)(r19) = v127;
    r31 = r31 + (11324);
    f31 = (double)(*(const float *)((r31)));
    if (((f31) == (f0))) goto L_829F7788;
    f0 = (double)(*(const float *)((r21)));
    r3 = ((unsigned int)stack) + (112);
    f1 = (-f0);
    r3 = (unsigned int)fn_8253BC88(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (160);
    v0 = __vspltw(v127, 0x2);
    r9 = ((unsigned int)stack) + (128);
    v13 = __vspltw(v127, 0x1);
    r8 = ((unsigned int)stack) + (112);
    v12 = __vspltw(v127, 0x0);
    r7 = ((unsigned int)stack) + (96);
    v11 = *(const __vector4 *)(r11);
    v10 = *(const __vector4 *)(r10);
    v0 = __vmaddfp(v11, v0, v10);
    v9 = *(const __vector4 *)(r9);
    v8 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v13, v9, v0);
    v0 = __vmaddfp(v12, v8, v0);
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f31 + f13);
    *(float *)((r18)) = (float)(f12);
    r6 = (unsigned int)(*(const unsigned int *)((r22)));
    r5 = (r6 & 0x00000002u);
    if (((r5) != (0))) goto L_829F7734;
    v57 = *(const __vector4 *)(r26);
    r11 = ((unsigned int)stack) + (96);
    f13 = (double)(*(const float *)((r31)));
    v0 = __vspltw(v57, 0x2);
    v13 = __vspltw(v57, 0x1);
    v12 = __vspltw(v57, 0x0);
    v0 = __vmaddfp(v11, v0, v10);
    v0 = __vmaddfp(v13, v9, v0);
    v0 = __vmaddfp(v12, v8, v0);
    *(__vector4 *)(r11) = v0;
    f12 = (double)(*(const float *)((stack + (100))));
    f11 = (double)(float)(f13 + f12);
    if (((f11) > (f0))) goto L_829F7748;
L_829F7734:
    r11 = (unsigned int)&lbl_8207A324;
    f13 = (double)(*(const float *)((r18)));
    f0 = (double)(*(const float *)((&lbl_8207A324)));
    if (((f13) >= (f0))) goto L_829F7794;
L_829F7748:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-128))));
    return f1;
L_829F7760:
    r31 = r31 + (16);
    goto L_829F75FC;
L_829F7768:
    r31 = r31 + (32);
    goto L_829F75FC;
L_829F7770:
    r31 = r31 + (48);
    goto L_829F75FC;
L_829F7778:
    r31 = r31 + (64);
    goto L_829F75FC;
L_829F7780:
    r31 = r31 + (80);
    goto L_829F75FC;
L_829F7788:
    r11 = (unsigned int)&lbl_82005C8C;
    f0 = (double)(*(const float *)((&lbl_82005C8C)));
    *(float *)((r18)) = (float)(f0);
L_829F7794:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-128))));
    return f1;
}
