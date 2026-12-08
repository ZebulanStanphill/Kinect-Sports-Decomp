#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int fn_82CE4F60();
extern void fn_82CE5410();
extern void fn_82CEC350(__vector4, unsigned int);
extern int fn_82D22CD0();
extern unsigned int lbl_82132D10[];
extern float lbl_82132D70;

double fn_82D22ED0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;

    r12 = ((unsigned int)stack) + (-120);
    f0 = (double)(*(const float *)((r4)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (21))));
    f13 = (double)(*(const float *)(((char *)(r4) + (12))));
    r20 = r3;
    f12 = (double)(*(const float *)(((char *)(r4) + (8))));
    f11 = (double)(float)(f13 * f0);
    *(float *)((stack + (96))) = (float)(f11);
    r25 = r4;
    r23 = r5;
    f30 = (double)(float)(f12 * f0);
    r26 = 16;
    r18 = 32;
    if (((r11) == (0))) goto L_82D22FE8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r31) == (0))) goto L_82D22FE8;
    r9 = ((unsigned int)stack) + (96);
    r11 = r26;
    r10 = r18;
    v0 = __lvlx((const void *)(r9), (int)(0));
    v127 = __vspltw(v0, 0x0);
L_82D22F4C:
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r11)));
    r11 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r10)));
    r5 = ((unsigned int)stack) + (160);
    v0 = __vmaddfp(v0, v127, v13);
    r3 = r20;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    f1 = (double)(*(const float *)((r25)));
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_82D22CD0(r3, r5);
    if (((f1) <= (f30))) goto L_82D22FD4;
    f0 = (f1 < 0.0 ? -f1 : f1);
    *(float *)((stack + (172))) = (float)(f0);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D22FAC;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r23;
L_82D22FAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r9 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r8);
L_82D22FD4:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r26;
    r10 = r18;
    if (((r31) != (0))) goto L_82D22F4C;
L_82D22FE8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (22))));
    if (((r11) == (0))) goto L_82D23470;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (44))));
    if (((r29) == (0))) goto L_82D23470;
    r11 = (unsigned int)&lbl_82132D10;
    r10 = (unsigned int)&lbl_82132D70;
    r22 = (unsigned int)&lbl_82132D10;
    r19 = (unsigned int)&lbl_82132D70;
L_82D23038:
    r21 = r29 + (32);
    f1 = f27;
    r3 = ((unsigned int)stack) + (81);
    r4 = r21;
    r3 = (unsigned int)fn_82CE4F60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) == (0))) goto L_82D23464;
    v9 = *(const __vector4 *)(r19);
    r31 = 0;
L_82D23060:
    r11 = r31 + (-2);
    r24 = r31 + (1);
    r11 = (unsigned int)(0 - (int)r11);
    r9 = r31 + (2);
    r11 = (r9 << 2);
    r10 = (r8 & r24);
    r27 = r11 + r29;
    r7 = r10 + (2);
    r9 = 0;
    r6 = (r7 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r29))));
    r10 = r11 + (16);
    r11 = r5 - r11;
L_82D2309C:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)((r10)));
    if (((f0) < (f13))) goto L_82D230C4;
    if (((f0) > (f13))) goto L_82D231D8;
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(3))) goto L_82D2309C;
L_82D230C4:
    r11 = 1;
L_82D230C8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D230F0;
    r11 = r31 + (5);
    r10 = (r11 << 2);
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r29))));
    r8 = (r9 & 0xFFFFFFFCu);
    if (((r8) != (0))) goto L_82D230F4;
L_82D230F0:
    r11 = 1;
L_82D230F4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D23458;
    r11 = r31 + (5);
    v127 = *(const __vector4 *)(r21);
    r30 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r29))));
    r10 = (r11 & 0xFFFFFFFCu);
    if (((r10) == (0))) goto L_82D23240;
    r11 = (r11 & 0xFFFFFFFCu);
    f1 = f27;
    r3 = ((unsigned int)stack) + (80);
    r4 = r11 + (32);
    r3 = (unsigned int)fn_82CE4F60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) == (0))) goto L_82D23454;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r29))));
    v13 = *(const __vector4 *)(r21);
    r11 = ((unsigned int)stack) + (104);
    r9 = (r10 & 0xFFFFFFFCu);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r18)));
    v12 = __vmsum3fp(v13, v0);
    __stvewx(v12, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(*(const float *)(((char *)(r25) + (16))));
    if (((f0) > (f13))) goto L_82D23454;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (20))));
    v127 = __vaddfp(v127, v0);
    if (((r11) == (0))) goto L_82D2323C;
    r11 = r31 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r8 = (unsigned int)(0 - (int)r11);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r26)));
    r9 = 2;
    r11 = (r6 & r24);
    r5 = r11 + (2);
    r4 = (r5 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r29))));
    v12 = *(const __vector4 *)(((const char *)(r3) + (int)(r26)));
    if (((r31) == (0))) goto L_82D231B0;
    r9 = r31 + (-1);
L_82D231B0:
    r9 = r9 + (2);
    r11 = (r10 & 0x3u);
    r8 = (r9 << 2);
    r10 = (r10 & 0xFFFFFFFCu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r29))));
    v13 = *(const __vector4 *)(((const char *)(r7) + (int)(r26)));
    if (((r11) != (0))) goto L_82D231E0;
    r11 = 2;
    goto L_82D231E4;
L_82D231D8:
    r11 = 0;
    goto L_82D230C8;
L_82D231E0:
    r11 = r11 + (-1);
L_82D231E4:
    r11 = r11 + (2);
    v12 = __vsubfp(v12, v0);
    v11 = __vsubfp(v13, v0);
    r9 = ((unsigned int)stack) + (176);
    r8 = (r11 << 2);
    r7 = ((unsigned int)stack) + (192);
    r6 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (224);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    v10 = *(const __vector4 *)(((const char *)(r5) + (int)(r26)));
    v9 = __vsubfp(v10, v0);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r7) = v11;
    *(__vector4 *)(r6) = v9;
    fn_82CEC350(v1, r3);
    r4 = ((unsigned int)stack) + (112);
    v8 = *(const __vector4 *)(r3);
    __stvewx(v8, (void *)(r4), (int)(0));
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) < (f26))) goto L_82D23454;
L_82D2323C:
    v9 = *(const __vector4 *)(r19);
L_82D23240:
    v0 = __vmsum3fp(v127, v127);
    r11 = ((unsigned int)stack) + (108);
    __stvewx(v0, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (108))));
    if (((f0) == (f28))) goto L_82D23458;
    r11 = r31 + (-2);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    v12 = __vspltisw(0x0);
    r9 = (unsigned int)(0 - (int)r11);
    r7 = ((unsigned int)stack) + (88);
    v11 = *(const __vector4 *)(((const char *)(r10) + (int)(r26)));
    v13 = v12;
    r11 = (r6 & r24);
    r5 = ((unsigned int)stack) + (100);
    r4 = r11 + (2);
    r3 = (r4 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r29))));
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    v8 = __vsubfp(v11, v10);
    v6 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v6);
    v8 = __vcmpeqfp(v12, v6);
    v11 = __vmulfp(v6, v9);
    v12 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v12, v9);
    f13 = (double)(float)(f29 / f0);
    *(float *)((stack + (88))) = (float)(f13);
    v5 = __lvlx((const void *)(r7), (int)(0));
    v4 = __vspltw(v5, 0x0);
    v0 = __vmaddfp(v0, v7, v0);
    v127 = __vmulfp(v127, v4);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v10, v0);
    v12 = __vsel(v0, v13, v8);
    v3 = __vmulfp(v6, v12);
    __stvewx(v3, (void *)(r5), (int)(0));
    f12 = (double)(*(const float *)(((char *)(r25) + (4))));
    f11 = (double)(*(const float *)((stack + (100))));
    f10 = (double)(float)(f11 / f12);
    f9 = (double)(float)(f10 + f31);
    *(double *)((stack + (88))) = (double)(f8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r30 = r11 + (3);
    if (((int)(r30) <= (int)(64))) goto L_82D2330C;
    r30 = 64;
L_82D2330C:
    r28 = 0;
    if (((int)(r30) < (int)(0))) goto L_82D23458;
    r11 = r31 + (-2);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(0 - (int)r11);
    r11 = (r7 & r24);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v126 = __vspltw(v0, 0x0);
    r6 = r11 + (2);
    r31 = (r6 << 2);
L_82D2333C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (23))));
    if (((r11) == (0))) goto L_82D23350;
    *(float *)((stack + (88))) = (float)(f31);
    goto L_82D23380;
L_82D23350:
    r10 = r28;
    r11 = r30;
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (144))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (120))));
    f9 = ((double)(float)(f11));
    f10 = ((double)(float)(f12));
    f8 = (double)(float)(f10 / f9);
    *(float *)((stack + (88))) = (float)(f8);
L_82D23380:
    r11 = ((unsigned int)stack) + (88);
    v13 = *(const __vector4 *)(r22);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = ((unsigned int)stack) + (128);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r29))));
    r5 = ((unsigned int)stack) + (128);
    r3 = r20;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    f1 = (double)(*(const float *)((r25)));
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vspltw(v0, 0x0);
    v10 = *(const __vector4 *)(((const char *)(r10) + (int)(r26)));
    v12 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    v0 = __vspltw(v11, 0x0);
    v9 = __vsubfp(v13, v0);
    v13 = __vmulfp(v9, v10);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r9) = v0;
    r3 = (unsigned int)fn_82D22CD0(r3, r4, r5);
    f0 = (double)(*(const float *)((r25)));
    f13 = (double)(float)(f1 - f0);
    f12 = (f13 < 0.0 ? -f13 : f13);
    if (((f12) >= (f30))) goto L_82D2343C;
    f0 = (f1 < 0.0 ? -f1 : f1);
    *(float *)((stack + (140))) = (float)(f0);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D23414;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r23;
L_82D23414:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r9 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r8);
L_82D2343C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (23))));
    if (((r11) != (0))) goto L_82D23454;
    r28 = r28 + (1);
    if (((int)(r28) <= (int)(r30))) goto L_82D2333C;
L_82D23454:
    v9 = *(const __vector4 *)(r19);
L_82D23458:
    r31 = r24;
    if (((int)(r24) < (int)(3))) goto L_82D23060;
L_82D23464:
    r29 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r29) != (0))) goto L_82D23038;
L_82D23470:
    r12 = ((unsigned int)stack) + (-120);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return f1;
}
