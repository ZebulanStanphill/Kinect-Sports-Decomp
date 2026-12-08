#include "xdk/vectorintrinsics.h"

extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern int fn_82D13C08();
extern int fn_82D14228();
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

void fn_82D16400(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1056];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (424))));
    r31 = r3;
    r28 = r4;
    r30 = r5;
    if (((int)(r11) >= (int)(3))) goto L_82D16454;
    r6 = r5;
    r5 = r4;
    r4 = r3 + (224);
    r3 = (unsigned int)fn_82D14228(r4, r5);
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82D16454:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (437))));
    if (((r11) != (0))) goto L_82D164E0;
    r5 = 512;
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (88);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (432))));
    r4 = r29;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 326;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (192);
    r5 = r5 | 0xD886u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D164D8;
L_82D164D8:
    r3 = ((unsigned int)stack) + (88);
L_82D164E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r25 = 32;
    r27 = 0;
    f29 = f30;
    if (((int)(r10) <= (int)(0))) goto L_82D165BC;
    r29 = 0;
    r24 = 16;
    r26 = 48;
L_82D1650C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (80);
    r4 = r29 + r11;
    r3 = r31;
    r3 = (unsigned int)fn_82D13C08(r3, r4, r5);
    f31 = f1;
    if (((f1) >= (f30))) goto L_82D165A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (112);
    r4 = r29 + r11;
    r3 = r31;
    r3 = (unsigned int)fn_82D14228(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f0 - f13);
    f0 = (double)(float)(f1 * f12);
    if (((f0) >= (f29))) goto L_82D165A8;
    r11 = ((unsigned int)stack) + (112);
    f30 = f31;
    r10 = ((unsigned int)stack) + (128);
    f29 = f0;
    r9 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (160);
    r7 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r28) = v0;
    v13 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r8);
    v10 = *(const __vector4 *)(r7);
    *(float *)(((char *)(r28) + (8))) = (float)(f31);
    *(__vector4 *)(r30) = v13;
    *(__vector4 *)(((const char *)(r30) + (int)(r24))) = v12;
    *(__vector4 *)(((const char *)(r30) + (int)(r25))) = v11;
    *(__vector4 *)(((const char *)(r30) + (int)(r26))) = v10;
L_82D165A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r27 = r27 + (1);
    r29 = r29 + (16);
    if (((int)(r27) < (int)(r11))) goto L_82D1650C;
L_82D165BC:
    f13 = (double)(*(const float *)(((char *)(r28) + (8))));
    r11 = r30 + (48);
    r9 = ((unsigned int)stack) + (80);
    f12 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r28) + (8))) = (float)(f12);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r25)));
    f10 = (-f12);
    *(float *)((stack + (80))) = (float)(f10);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v0, v12, v13);
    f11 = f12;
    *(__vector4 *)(r11) = v0;
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
