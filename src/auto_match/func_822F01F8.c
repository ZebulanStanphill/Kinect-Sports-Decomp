#include "xdk/vectorintrinsics.h"

extern int fn_822F09C0();
extern int fn_8239D6D8();
extern int fn_823AC278();
extern int fn_823AC498();
extern int fn_824CCFC8();
extern int fn_824D76F0();
extern float fn_82539560();
extern int fn_82563CD0();
extern float lbl_821916FC;
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCE74;
extern float lbl_831D2C60;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_822F01F8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v27, v28;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r25 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (524))));
    if (((r11) != (0))) goto L_822F0230;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (528))));
    if (((r11) == (0))) goto L_822F05A0;
L_822F0230:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r8 = 32;
    r7 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 16;
    r5 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r9) + (32)));
    r31 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r7) = v0;
    r30 = 1;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)((stack + (116))));
    v27 = *(const __vector4 *)(((const char *)(r9) + (16)));
    *(__vector4 *)(r5) = v27;
    if (((f0) < (f30))) goto L_822F0274;
    r30 = 0;
L_822F0274:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (528))));
    if (((r4) != (0))) goto L_822F0284;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (524))));
L_822F0284:
    r11 = (unsigned int)&lbl_831D2C60;
    r10 = 48;
    r11 = (unsigned int)&lbl_831D2C60;
    r9 = ((unsigned int)stack) + (96);
    v28 = *(const __vector4 *)(((const char *)(r4) + (48)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(__vector4 *)(r9) = v28;
    if (((r11) == (0))) goto L_822F02F0;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_823AC278(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    r4 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r10);
    v0 = __vaddfp(v0, v28);
    v13 = __vaddfp(v13, v28);
    r3 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    r3 = (unsigned int)fn_82563CD0(r3, r4, r5);
    r31 = r3;
    goto L_822F0348;
L_822F02F0:
    r3 = r4;
    r3 = (unsigned int)fn_823AC498(r3, r4, r5);
    r11 = ((unsigned int)stack) + (100);
    r10 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r31), (int)(0));
    r9 = ((unsigned int)stack) + (120);
    f0 = (double)(float)(f1 * f1);
    r8 = ((unsigned int)stack) + (128);
    r31 = 1;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v13, 0x3, 2);
    v0 = __vsubfp(v27, v12);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (128))));
    if (((f13) <= (f0))) goto L_822F0348;
    r31 = 0;
L_822F0348:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = r24;
    r3 = (unsigned int)fn_824D76F0(r3, r4, r5);
    if (((r3) == (0))) goto L_822F05A0;
    if (((r31) == (0))) goto L_822F05A0;
    if (((r30) == (0))) goto L_822F05A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    if (((r11) != (0))) goto L_822F05A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    if (((r31) == (0))) goto L_822F03B4;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F03B4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822F03B8;
L_822F03B4:
    f1 = f30;
L_822F03B8:
    r11 = (unsigned int)&lbl_821CA45C;
    f4 = f30;
    r10 = (unsigned int)&lbl_82191EA0;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_82191EA0;
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = (double)(*(const float *)(((char *)(r10) + (272))));
    f5 = f31;
    f3 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r31 = (unsigned int)&lbl_83265A28;
    f29 = f1;
    r11 = 0x00190000u;
    r10 = 0x3C6E0000u;
    r27 = r11 | 0x660Du;
    r28 = r10 | 0xF35Fu;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r10 = (unsigned int)&lbl_831CCE74;
    r11 = (unsigned int)((int)r11 * (int)r27);
    f2 = (double)(*(const float *)((&lbl_831CCE74)));
    r11 = r11 + r28;
    r10 = (unsigned int)&lbl_831CCE74;
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    f5 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f0 - f31);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r26 = 1;
    if (((f11) < (f1))) goto L_822F0444;
    r26 = 0;
L_822F0444:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    if (((r30) == (0))) goto L_822F0488;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F0488;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    f31 = (double)(float)(f1 * f0 - f31);
    goto L_822F048C;
L_822F0488:
    f31 = f30;
L_822F048C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (264))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    if (((r30) == (0))) goto L_822F04EC;
    if (((r29) == (0))) goto L_822F04EC;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F04EC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    f30 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f2 = (double)(float)(f30 - f1);
    goto L_822F04F0;
L_822F04EC:
    f2 = f30;
L_822F04F0:
    r9 = 0;
    r8 = r26;
    f3 = f31;
    r11 = (unsigned int)((int)r11 * (int)r27);
    f1 = f29;
    r4 = r11 + r28;
    r3 = r25;
    r3 = (unsigned int)fn_822F09C0(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_822F0598;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (256))));
    if (((r31) == (0))) goto L_822F0544;
    r3 = r24;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F0544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    goto L_822F0548;
L_822F0544:
    r11 = 0;
L_822F0548:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    *(unsigned int *)(((char *)(r10) + (580))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (256))));
    if (((r31) == (0))) goto L_822F0574;
    r3 = r24;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F0574;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    goto L_822F0578;
L_822F0574:
    r11 = 0;
L_822F0578:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    *(unsigned int *)(((char *)(r10) + (584))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r3 = (unsigned int)fn_8239D6D8(r3, r4, r5);
L_822F0598:
    r3 = r30;
    goto L_822F05A4;
L_822F05A0:
    r3 = 0;
L_822F05A4:
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
