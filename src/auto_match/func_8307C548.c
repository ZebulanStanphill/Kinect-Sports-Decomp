#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_8307C548 {
    __vector4 row[4];
} Matrix_8307C548;

extern float __fsqrts(float);
extern double __fsel(double, double, double);
extern float fn_82539560(float, float, float, float, float);
extern __vector4 *fn_8306D698(__vector4 *, void *, int);
extern float fn_8306E7D8(float, float);
extern float fn_8306E888(float);
extern float fn_8306EA28(float, float);
extern float fn_8306EA78(float);
extern __vector4 fn_8306EC70(__vector4, __vector4, float);
extern __vector4 fn_8306ECC8(void);
extern __vector4 fn_8306ECE8(void);
extern __vector4 fn_8306ECF8(void);
extern __vector4 fn_8306ED08(void);
extern __vector4 fn_8306ED78(__vector4, __vector4);
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EEF8(__vector4, __vector4);
extern __vector4 fn_83076028(__vector4, __vector4);
extern __vector4 fn_830760D0(__vector4, __vector4);
extern __vector4 fn_830761B8(__vector4);
extern __vector4 fn_830761D0(__vector4);
extern __vector4 fn_830762A0(__vector4, __vector4);
extern __vector4 fn_830763C8(__vector4, float);
extern __vector4 fn_83076CB0(__vector4, __vector4);
extern double fn_83077098(int);
extern Matrix_8307C548 *fn_83078598(Matrix_8307C548 *, void *);
extern void fn_83078890(unsigned int, int, __vector4);
extern __vector4 *fn_83078FA8(__vector4 *, void *);
extern unsigned char fn_8307A2B0(unsigned int, unsigned char, unsigned int, __vector4, __vector4, float);
extern unsigned char fn_8307BB10(unsigned int, unsigned int, unsigned int, __vector4);
extern Matrix_8307C548 fn_8307D540(Matrix_8307C548);
extern __vector4 fn_8307D748(Matrix_8307C548, __vector4);
extern __vector4 fn_8307D828(Matrix_8307C548, __vector4);
extern float lbl_82016290;
extern float lbl_8201DF4C;
extern float lbl_820288C4;
extern float lbl_82079F6C;
extern float lbl_8207F528;
extern float lbl_821660D8;
extern float lbl_8217EB68;
extern float lbl_8217EB70;
extern float lbl_82186D68;
extern float lbl_82186E68;
extern float lbl_82186EB8;
extern float lbl_82186EBC;
extern float lbl_82186EC0;
extern float lbl_82186EC4;
extern float lbl_82186EC8;
extern float lbl_82196080;

void fn_8307C548(unsigned int r3, unsigned int r4, unsigned int r5, float f1, unsigned int r7,
                 unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    float f0, f2, f3, f4, f5, f13, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31;
    __vector4 v0, v1, v2, v12, v13, v62, v63, v119, v120, v121, v122, v123, v124, v125, v126, v127;

    // Choose the joint chain for this side of the skeleton.
    r21 = r4;
    f22 = f1;
    r27 = (r4 & 0xFFu);
    r4 = *(unsigned int *)(r3 + 176);
    r30 = r3;
    r28 = r5;
    r24 = r7;
    r23 = r8;
    r3 = (unsigned int)(stack + 0);
    if (r27 == 0)
        goto L_8307C5D4;
    r5 = 4;
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r5 = 5;
    r3 = (unsigned int)(stack + 0);
    r4 = *(unsigned int *)(r30 + 176);
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r11 = r3;
    r5 = 6;
    r4 = *(unsigned int *)(r30 + 176);
    r3 = (unsigned int)(stack + 16);
    v127 = *(__vector4 *)r11;
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r11 = *(unsigned int *)(r30 + 180);
    r22 = *(unsigned int *)(r11 + 28840);
    r26 = *(unsigned int *)(r11 + 28844);
    r29 = *(unsigned int *)(r11 + 28848);
    r31 = *(unsigned int *)(r11 + 28836);
    goto L_8307C618;
L_8307C5D4:
    r5 = 8;
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r5 = 9;
    r3 = (unsigned int)(stack + 0);
    r4 = *(unsigned int *)(r30 + 176);
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r11 = r3;
    r5 = 10;
    r4 = *(unsigned int *)(r30 + 176);
    r3 = (unsigned int)(stack + 16);
    v127 = *(__vector4 *)r11;
    r3 = (unsigned int)fn_8306D698((__vector4 *)r3, (void *)r4, r5);
    r11 = *(unsigned int *)(r30 + 180);
    r22 = *(unsigned int *)(r11 + 28872);
    r26 = *(unsigned int *)(r11 + 28876);
    r29 = *(unsigned int *)(r11 + 28880);
    r31 = *(unsigned int *)(r11 + 28868);
L_8307C618:
    r20 = 16;
    v125 = *(__vector4 *)r3;
    v1 = *(const __vector4 *)(((const char *)(r26) + (16)));
    v1 = fn_8306EDB0(v1);
    r3 = r28;
    v119 = v1;
    f1 = fn_83077098(r3);
    r11 = (unsigned int)(stack + 32);
    *(float *)(stack + 44) = f1;
    r4 = r31;
    *(float *)(stack + 40) = f1;
    r3 = (unsigned int)(stack + 208);
    *(float *)(stack + 36) = f1;
    *(float *)(stack + 32) = f1;
    v63 = *(__vector4 *)r11;
    v126 = __vmulfp(v127, v63);
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    r11 = (unsigned int)(stack + 208);
    r25 = r30 + (80);
    v63 = *(__vector4 *)r11;
    v1 = *(__vector4 *)r25;
    v2 = __vsubfp(v126, v63);
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 0);
    *(__vector4 *)(r11) = v1;
    f13 = *(float *)(stack + 8);
    f1 = *(float *)(stack + 4);
    f0 = *(float *)(stack + 0);
    f0 = (f0 * f0);
    f0 = (f13 * f13 + f0);
    f2 = __fsqrts(f0);
    f1 = fn_8306EA28(f1, f2);
    f5 = lbl_82186D68;
    f2 = lbl_82186EC8;
    f28 = 0.0f;
    f4 = f28;
    f3 = f5;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    if (r27 == 0)
        goto L_8307C6CC;
    f31 = f1;
    goto L_8307C6D0;
L_8307C6CC:
    f31 = (-f1);
L_8307C6D0:
    v1 = fn_8306ECE8();
    f1 = f31;
    v1 = fn_830763C8(v1, f1);
    r4 = 0;
    r3 = r31;
    fn_83078890(r3, r4, v1);
    // Matrix and vector results use hidden output pointers.
    r4 = r31;
    r3 = (unsigned int)(stack + 224);
    r3 = (unsigned int)fn_83078598((Matrix_8307C548 *)r3, (void *)r4);
    r11 = r3;
    r3 = (unsigned int)(stack + 80);
    *(Matrix_8307C548 *)r3 = fn_8307D540(*(Matrix_8307C548 *)r11);
    r4 = r22;
    r3 = (unsigned int)(stack + 64);
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    r11 = (unsigned int)(stack + 64);
    r4 = r26;
    r3 = (unsigned int)(stack + 0);
    v127 = *(__vector4 *)r11;
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    r11 = (unsigned int)(stack + 64);
    v1 = *(__vector4 *)r3;
    v2 = *(__vector4 *)r11;
    f1 = fn_8306EEF8(v1, v2);
    r4 = r26;
    f31 = f1;
    r3 = (unsigned int)(stack + 0);
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    r31 = r3;
    r4 = r29;
    r3 = (unsigned int)(stack + 16);
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    v2 = *(__vector4 *)r31;
    v1 = *(__vector4 *)r3;
    f1 = fn_8306EEF8(v1, v2);
    *(float *)(stack + 44) = f31;
    v1 = __vsubfp(v126, v127);
    *(float *)(stack + 40) = f31;
    f25 = f1;
    *(float *)(stack + 36) = f31;
    *(float *)(stack + 32) = f31;
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 32);
    r10 = (unsigned int)(stack + 64);
    r9 = (unsigned int)(stack + 16);
    r3 = r28;
    v63 = *(__vector4 *)r11;
    v127 = __vmulfp(v1, v63);
    v63 = *(__vector4 *)r10;
    *(__vector4 *)(r9) = v127;
    v124 = __vaddfp(v63, v127);
    f1 = fn_83077098(r3);
    r9 = (unsigned int)(stack + 32);
    *(float *)(stack + 44) = f1;
    v63 = __vsubfp(v124, v126);
    *(float *)(stack + 40) = f1;
    *(float *)(stack + 36) = f1;
    r10 = (unsigned int)(stack + 48);
    *(float *)(stack + 32) = f1;
    v13 = *(__vector4 *)r9;
    f24 = 0.5f;
    *(float *)(stack + 60) = f24;
    *(float *)(stack + 56) = f24;
    *(float *)(stack + 52) = f24;
    *(float *)(stack + 48) = f24;
    v62 = *(__vector4 *)r10;
    v0 = __vmulfp(v63, v62);
    v125 = __vmaddfp(v125, v13, v0);
    if (r27 == 0)
        goto L_8307C81C;
    f2 = *(float *)(stack + 16);
    f1 = *(float *)(stack + 24);
    goto L_8307C82C;
L_8307C81C:
    f0 = *(float *)(stack + 16);
    f13 = *(float *)(stack + 24);
    f2 = (-f0);
    f1 = (-f13);
L_8307C82C:
    f1 = fn_8306EA28(f1, f2);
    if (r27 == 0)
        goto L_8307C844;
    f0 = lbl_82186EC4;
    goto L_8307C84C;
L_8307C844:
    f0 = lbl_82186EC0;
L_8307C84C:
    f30 = (f0 + f1);
    r31 = r30 + (248);
    if (r27 != 0)
        goto L_8307C860;
    r31 = r30 + (249);
L_8307C860:
    f1 = f30;
    f1 = fn_8306E888(f1);
    f0 = lbl_821660D8;
    if (f1 <= f0)
        goto L_8307C8B0;
    r11 = *(unsigned char *)r31;
    if (r11 == 0)
        goto L_8307C890;
    f29 = lbl_82186EBC;
    goto L_8307C894;
L_8307C890:
    f29 = f0;
L_8307C894:
    v1 = fn_8306ED08();
    f1 = (f29 - f30);
    v1 = fn_830763C8(v1, f1);
    v2 = v127;
    v1 = fn_830760D0(v1, v2);
    v127 = v1;
    goto L_8307C8C4;
L_8307C8B0:
    r11 = 1;
    if (f30 < f28)
        goto L_8307C8C0;
    r11 = 0;
L_8307C8C0:
    *(unsigned char *)((r31)) = (unsigned char)(r11);
L_8307C8C4:
    v1 = v127;
    *(float *)(stack + 28) = f31;
    *(float *)(stack + 24) = f31;
    *(float *)(stack + 20) = f31;
    *(float *)(stack + 16) = f31;
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    r10 = (unsigned int)(stack + 64);
    r9 = (unsigned int)(stack + 0);
    r29 = (r24 & 0xFFu);
    v63 = *(__vector4 *)r11;
    v126 = __vmulfp(v1, v63);
    v63 = *(__vector4 *)r10;
    v127 = __vaddfp(v63, v126);
    *(__vector4 *)(r9) = v127;
    if (r29 == 0)
        goto L_8307C958;
    v1 = v63;
    r5 = (unsigned int)(stack + 0);
    r4 = r21;
    r3 = r30;
    r3 = (unsigned int)fn_8307BB10(r3, r4, r5, v1);
    r11 = (unsigned int)(stack + 64);
    r10 = (unsigned int)(stack + 0);
    *(float *)(stack + 28) = f31;
    *(float *)(stack + 24) = f31;
    *(float *)(stack + 20) = f31;
    *(float *)(stack + 16) = f31;
    v63 = *(__vector4 *)r11;
    v62 = *(__vector4 *)r10;
    v1 = __vsubfp(v62, v63);
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    r10 = (unsigned int)(stack + 64);
    v63 = *(__vector4 *)r11;
    v126 = __vmulfp(v1, v63);
    v63 = *(__vector4 *)r10;
    v127 = __vaddfp(v63, v126);
L_8307C958:
    *(float *)(stack + 28) = f25;
    v1 = __vsubfp(v125, v127);
    *(float *)(stack + 24) = f25;
    *(float *)(stack + 20) = f25;
    *(float *)(stack + 16) = f25;
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    v2 = v126;
    v63 = *(__vector4 *)r11;
    v126 = __vmulfp(v1, v63);
    v1 = *(__vector4 *)r25;
    v122 = __vaddfp(v127, v126);
    v1 = fn_830760D0(v1, v2);
    v63 = *(__vector4 *)r25;
    v125 = v1;
    v2 = v126;
    v1 = v63;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 64);
    v63 = *(__vector4 *)r25;
    v120 = v1;
    v1 = v63;
    v63 = *(__vector4 *)r11;
    v2 = __vsubfp(v122, v63);
    v1 = fn_830760D0(v1, v2);
    v121 = v1;
    v1 = v125;
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    v127 = v1;
    *(__vector4 *)(r11) = v127;
    if (r27 == 0)
        goto L_8307C9E4;
    v1 = fn_8306ECC8();
    goto L_8307C9E8;
L_8307C9E4:
    v1 = fn_8306ECF8();
L_8307C9E8:
    f26 = 0.8f;
    f23 = 0.9f;
    r10 = (unsigned int)(stack + 0);
    f0 = *(float *)(stack + 20);
    r11 = (unsigned int)(stack + 0);
    *(__vector4 *)(r10) = v1;
    v126 = *(__vector4 *)r11;
    if (f0 <= f28)
        goto L_8307CB30;
    v2 = v126;
    v1 = v127;
    v1 = fn_8306ED78(v1, v2);
    v1 = fn_8306EDB0(v1);
    v63 = __vsubfp(v127, v126);
    r11 = (unsigned int)(stack + 0);
    v124 = v1;
    *(__vector4 *)(r11) = v124;
    v1 = v63;
    v1 = fn_8306EDB0(v1);
    v123 = v1;
    if (r27 == 0)
        goto L_8307CA54;
    f0 = *(float *)(stack + 16);
    f1 = (-f0);
    goto L_8307CA58;
L_8307CA54:
    f1 = *(float *)(stack + 16);
L_8307CA58:
    f5 = f26;
    f4 = f28;
    f3 = f24;
    f2 = f28;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = *(float *)(stack + 4);
    f5 = f1;
    if (r27 == 0)
        goto L_8307CA84;
    f0 = f31;
    goto L_8307CA88;
L_8307CA84:
    f0 = (-f31);
L_8307CA88:
    f4 = f28;
    f3 = f24;
    f2 = f23;
    f1 = f0;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    if (r27 == 0)
        goto L_8307CAA8;
    f1 = (-f1);
L_8307CAA8:
    f0 = *(float *)(stack + 8);
    f13 = (-f1);
    f0 = (f0 * f31);
    v1 = v123;
    f1 = (float)__fsel(f0, f13, f1);
    v1 = fn_830763C8(v1, f1);
    v2 = v124;
    v1 = fn_830760D0(v1, v2);
    v124 = v1;
    v1 = fn_8306ED08();
    v2 = v124;
    v1 = fn_830762A0(v1, v2);
    v2 = v126;
    v123 = v1;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 0);
    v2 = v127;
    *(__vector4 *)(r11) = v1;
    v1 = v123;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 0);
    f2 = *(float *)(stack + 0);
    f1 = *(float *)(stack + 8);
    *(__vector4 *)(r11) = v1;
    f1 = fn_8306EA28(f1, f2);
    f31 = f1;
    f2 = *(float *)(stack + 0);
    f1 = *(float *)(stack + 8);
    f1 = fn_8306EA28(f1, f2);
    f1 = (f31 - f1);
    f1 = fn_8306EA78(f1);
    v1 = v124;
    v1 = fn_830763C8(v1, f1);
    goto L_8307CB3C;
L_8307CB30:
    v2 = v127;
    v1 = v126;
    v1 = fn_830762A0(v1, v2);
L_8307CB3C:
    v2 = v120;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 0);
    *(__vector4 *)(r11) = v1;
    if (r27 == 0)
        goto L_8307CB5C;
    f1 = *(float *)(stack + 4);
    goto L_8307CB64;
L_8307CB5C:
    f0 = *(float *)(stack + 4);
    f1 = (-f0);
L_8307CB64:
    f2 = *(float *)(stack + 8);
    f1 = fn_8306EA28(f1, f2);
    f27 = f1;
    f1 = *(float *)(stack + 24);
    f3 = f26;
    f2 = f24;
    f5 = lbl_82079F6C;
    f4 = lbl_8201DF4C;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    if (r27 == 0)
        goto L_8307CBA0;
    f31 = f27;
    goto L_8307CBA4;
L_8307CBA0:
    f31 = (-f27);
L_8307CBA4:
    f4 = lbl_8217EB70;
    if (f31 > f4)
        goto L_8307CBC4;
    if (f31 < f1)
        goto L_8307CBC4;
    r11 = 1;
    goto L_8307CBFC;
L_8307CBC4:
    f5 = f28;
    f3 = lbl_8217EB68;
    f2 = lbl_82016290;
    if (f31 <= f28)
        goto L_8307CBE8;
    f1 = f31;
    goto L_8307CBF0;
L_8307CBE8:
    f4 = f1;
    f1 = (-f31);
L_8307CBF0:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = f1;
    r11 = 0;
L_8307CBFC:
    *(unsigned char *)((r23)) = (unsigned char)(r11);
    if (r27 != 0)
        goto L_8307CC10;
    f31 = (-f31);
    if (r27 == 0)
        goto L_8307CC18;
L_8307CC10:
    r31 = r30 + (240);
    goto L_8307CC1C;
L_8307CC18:
    r31 = r30 + (244);
L_8307CC1C:
    f0 = (*(const float *)((r31)));
    f1 = (f31 - f0);
    f1 = fn_8306EA78(f1);
    f29 = f1;
    f0 = lbl_82196080;
    if (f22 <= f0)
        goto L_8307CCA4;
    f1 = (f1 / f22);
    f1 = fn_8306E888(f1);
    v2 = v120;
    f30 = f1;
    v1 = v125;
    f1 = fn_8306ED98(v1, v2);
    f5 = 2.0f;
    f2 = f26;
    f4 = lbl_820288C4;
    f3 = lbl_82186EB8;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f2 = f1;
    if (f30 <= f1)
        goto L_8307CCA0;
    f1 = f30;
    f1 = fn_8306E7D8(f1, f2);
    f0 = (f1 / f30);
    f13 = (*(const float *)((r31)));
    f1 = (f0 * f29 + f13);
    f1 = fn_8306EA78(f1);
    *(float *)((r31)) = (float)(f1);
    goto L_8307CCA4;
L_8307CCA0:
    *(float *)((r31)) = (float)(f31);
L_8307CCA4:
    f0 = (*(const float *)((r31)));
    f1 = (f27 - f0);
    f1 = fn_8306EA78(f1);
    v1 = v121;
    f31 = f1;
    v1 = fn_8306EDB0(v1);
    f1 = f31;
    v1 = fn_830763C8(v1, f1);
    v2 = v125;
    v1 = fn_830760D0(v1, v2);
    v63 = *(__vector4 *)r25;
    v127 = v1;
    v1 = v63;
    v1 = fn_830761B8(v1);
    v2 = v127;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 64);
    *(float *)(stack + 28) = f25;
    *(float *)(stack + 24) = f25;
    *(float *)(stack + 20) = f25;
    *(float *)(stack + 16) = f25;
    v63 = *(__vector4 *)r11;
    v126 = __vaddfp(v63, v1);
    v1 = __vsubfp(v122, v126);
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    r31 = (unsigned int)(stack + 48);
    v63 = *(__vector4 *)r11;
    v124 = __vmulfp(v1, v63);
    v1 = v126;
    v127 = __vaddfp(v126, v124);
    *(__vector4 *)(r31) = v127;
    v1 = fn_8307D748(*(Matrix_8307C548 *)(stack + 80), v1);
    v125 = v1;
    v1 = v127;
    v1 = fn_8307D748(*(Matrix_8307C548 *)(stack + 80), v1);
    r11 = (unsigned int)(stack + 64);
    v123 = v1;
    v1 = *(__vector4 *)r11;
    v1 = fn_8307D748(*(Matrix_8307C548 *)(stack + 80), v1);
    v1 = __vsubfp(v125, v1);
    v1 = fn_8306EDB0(v1);
    v2 = v119;
    v126 = v1;
    v1 = fn_83076CB0(v1, v2);
    v63 = __vsubfp(v123, v125);
    v123 = v1;
    v1 = v63;
    v1 = fn_8306EDB0(v1);
    v125 = v1;
    v1 = v126;
    v2 = v125;
    f1 = fn_8306ED98(v1, v2);
    f3 = 1.0f;
    f2 = 0.3f;
    f5 = f28;
    f4 = lbl_8207F528;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = f1;
    f30 = f28;
    if (f1 <= f28)
        goto L_8307CE58;
    v1 = v123;
    v1 = fn_830761D0(v1);
    v2 = v125;
    v1 = fn_830760D0(v1, v2);
    r11 = (unsigned int)(stack + 0);
    *(__vector4 *)(r11) = v1;
    f2 = *(float *)(stack + 8);
    f1 = *(float *)(stack + 4);
    f1 = fn_8306EA28(f1, f2);
    if (r27 == 0)
        goto L_8307CE38;
    f31 = (-f31);
L_8307CE38:
    f30 = (f31 * f1);
    v1 = v126;
    f1 = f30;
    v1 = fn_830763C8(v1, f1);
    v2 = v1;
    v1 = v123;
    v1 = fn_83076028(v1, v2);
    v123 = v1;
L_8307CE58:
    r11 = *(unsigned int *)(r30 + 180);
    if (r27 == 0)
        goto L_8307CE6C;
    r31 = *(unsigned int *)(r11 + 28900);
    goto L_8307CE70;
L_8307CE6C:
    r31 = *(unsigned int *)(r11 + 28908);
L_8307CE70:
    if (r27 == 0)
        goto L_8307CE7C;
    f30 = (-f30);
L_8307CE7C:
    v1 = fn_8306ECC8();
    f1 = (f30 * f24);
    v1 = fn_830763C8(v1, f1);
    r4 = 0;
    r3 = r31;
    fn_83078890(r3, r4, v1);
    v1 = v123;
    r4 = 4;
    r3 = r22;
    fn_83078890(r3, r4, v1);
    r31 = 0;
    if (r29 == 0)
        goto L_8307D048;
    r4 = r26;
    r3 = (unsigned int)(stack + 32);
    r3 = (unsigned int)fn_83078FA8((__vector4 *)r3, (void *)r4);
    r10 = (unsigned int)(stack + 32);
    r29 = 0;
    r11 = 1;
    v0 = *(__vector4 *)r10;
    f31 = lbl_82186E68;
L_8307CED4:
    if (r11 == 0)
        goto L_8307CFE8;
    v2 = v127;
    f1 = f23;
    v1 = v0;
    v1 = fn_8306EC70(v1, v2, f1);
    r11 = (unsigned int)(stack + 48);
    r10 = (unsigned int)(stack + 32);
    r5 = (unsigned int)(stack + 48);
    r4 = r21;
    r3 = r30;
    *(__vector4 *)(r11) = v1;
    v1 = *(__vector4 *)r10;
    r3 = (unsigned int)fn_8307BB10(r3, r4, r5, v1);
    r11 = (unsigned int)(stack + 32);
    r10 = (unsigned int)(stack + 48);
    r28 = r3;
    v63 = *(__vector4 *)r11;
    v62 = *(__vector4 *)r10;
    v1 = __vsubfp(v62, v63);
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 16);
    *(float *)(stack + 28) = f25;
    *(float *)(stack + 24) = f25;
    r10 = (unsigned int)(stack + 32);
    v0 = v1;
    *(float *)(stack + 20) = f25;
    *(float *)(stack + 16) = f25;
    f1 = f31;
    v13 = *(__vector4 *)r10;
    v1 = v13;
    v12 = *(__vector4 *)r11;
    v2 = __vmaddfp(v0, v12, v13);
    v1 = fn_8306EC70(v1, v2, f1);
    r11 = (unsigned int)(stack + 48);
    r10 = (unsigned int)(stack + 32);
    r5 = (unsigned int)(stack + 48);
    r4 = r21;
    r3 = r30;
    *(__vector4 *)(r11) = v1;
    v1 = *(__vector4 *)r10;
    r3 = (unsigned int)fn_8307BB10(r3, r4, r5, v1);
    r11 = (unsigned int)(stack + 32);
    r10 = (unsigned int)(stack + 48);
    r9 = (r3 & 0xFFu);
    r8 = (r28 & 0xFFu);
    v63 = *(__vector4 *)r11;
    r28 = (r9 | r8);
    v62 = *(__vector4 *)r10;
    v1 = __vsubfp(v62, v63);
    v1 = fn_8306EDB0(v1);
    r10 = (unsigned int)(stack + 32);
    r11 = (unsigned int)(stack + 0);
    *(float *)(stack + 12) = f25;
    *(float *)(stack + 8) = f25;
    r9 = (unsigned int)(stack + 48);
    *(float *)(stack + 4) = f25;
    r8 = (r31 & 0xFFu);
    *(float *)(stack + 0) = f25;
    r29 += 1;
    v0 = *(__vector4 *)r10;
    v127 = *(__vector4 *)r11;
    v127 = __vmaddfp(v127, v1, v0);
    r11 = (r28 & 0xFFu);
    *(__vector4 *)(r9) = v127;
    r10 = (r8 | r11);
    r31 = (r10 & 0xFFu);
    if (((int)(r29) < (int)(2)))
        goto L_8307CED4;
L_8307CFE8:
    r11 = (unsigned int)(stack + 64);
    v2 = v0;
    r5 = (unsigned int)(stack + 48);
    f1 = f22;
    r4 = r21;
    r3 = r30;
    v1 = *(__vector4 *)r11;
    r3 = (unsigned int)fn_8307A2B0(r3, r4, r5, v1, v2, f1);
    r11 = (unsigned int)(stack + 32);
    *(float *)(stack + 12) = f25;
    r10 = (unsigned int)(stack + 48);
    *(float *)(stack + 8) = f25;
    r9 = (r3 & 0xFFu);
    *(float *)(stack + 4) = f25;
    r8 = (r31 & 0xFFu);
    *(float *)(stack + 0) = f25;
    v63 = *(__vector4 *)r11;
    r31 = (r9 | r8);
    v62 = *(__vector4 *)r10;
    v1 = __vsubfp(v62, v63);
    v1 = fn_8306EDB0(v1);
    r11 = (unsigned int)(stack + 0);
    v63 = *(__vector4 *)r11;
    v124 = __vmulfp(v1, v63);
L_8307D048:
    r4 = r22;
    r3 = (unsigned int)(stack + 144);
    r3 = (unsigned int)fn_83078598((Matrix_8307C548 *)r3, (void *)r4);
    r3 = (unsigned int)(stack + 224);
    v127 = *(__vector4 *)r26;
    *(Matrix_8307C548 *)r3 = fn_8307D540(*(Matrix_8307C548 *)(stack + 144));
    r10 = (unsigned int)(stack + 144);
    r9 = (unsigned int)(stack + 160);
    v63 = *(__vector4 *)r3;
    r8 = (unsigned int)(stack + 176);
    v1 = v124;
    r7 = (unsigned int)(stack + 192);
    r11 = r3;

    *(__vector4 *)(r10) = v63;
    r10 = 48;
    v63 = *(const __vector4 *)(((const char *)(r3) + (int)(r20)));
    *(__vector4 *)(r9) = v63;
    v63 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(r8) = v63;
    v63 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(__vector4 *)(r7) = v63;
    v1 = fn_8307D828(*(Matrix_8307C548 *)(stack + 144), v1);
    v2 = v127;
    v1 = fn_83076CB0(v1, v2);
    r11 = (r31 & 0xFFu);
    r3 = r26;
    r4 = r11 ? 5 : 4;
    fn_83078890(r3, r4, v1);
    return;
}
