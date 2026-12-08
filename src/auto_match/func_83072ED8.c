#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8306ECA8();
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern void fn_83075D30(__vector4, unsigned int, unsigned int);
extern float fn_83075D40();
extern void fn_83075D80(unsigned int, unsigned int, __vector4);
extern void fn_83075D90();
extern float lbl_82057B54;
extern unsigned int lbl_82186DC8[];
extern float lbl_82186E44;

__vector4 fn_83072ED8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v2, v62, v63, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r27 = r3;
    f30 = f1;
    r30 = r4;
    r4 = 4;
    r3 = r5;
    r28 = r5;
    f1 = fn_83075D40(r3, r4);
    r11 = (unsigned int)&lbl_82057B54;
    r29 = 1;
    f31 = (double)(*(const float *)((&lbl_82057B54)));
    r11 = r29;
    if (((f1) > (f31))) goto L_83072F2C;
    r11 = 0;
L_83072F2C:
    r4 = 8;
    r3 = r28;
    r31 = (r11 & 0xFFu);
    f1 = fn_83075D40(r3, r4);
    r10 = r29;
    if (((f1) > (f31))) goto L_83072F4C;
    r10 = 0;
L_83072F4C:
    r11 = (unsigned int)&lbl_82186DC8;
    r9 = (r31 & 0xFFu);
    r26 = (unsigned int)&lbl_82186DC8;
    if (((r9) == (0))) goto L_8307309C;
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_8307309C;
    r10 = 2;
    r8 = 0;
    r11 = r26 + (20);
    ctr = r10;
L_83072F74:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r7 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = ((unsigned int)stack) + (80);
    r5 = r9 + (2);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (2);
    r9 = r9 + (2);
    r5 = (r5 << 4);
    r10 = (r10 << 4);
    r9 = (r9 << 4);
    r4 = ((unsigned int)stack) + (112);
    v63 = *(const __vector4 *)(((const char *)(r5) + (int)(r30)));
    v62 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    *(__vector4 *)(r7) = v63;
    *(__vector4 *)(r6) = v62;
    v63 = *(const __vector4 *)(((const char *)(r9) + (int)(r30)));
    f13 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(*(const float *)((stack + (100))));
    *(__vector4 *)(r4) = v63;
    if (((f13) <= (f0))) goto L_83072FDC;
    f13 = (double)(*(const float *)((stack + (116))));
    r10 = r29;
    if (((f13) > (f0))) goto L_83072FE0;
L_83072FDC:
    r10 = 0;
L_83072FE0:
    r9 = (r8 & 0xFFu);
    r11 = r11 + (36);
    r10 = (r9 | r10);
    r8 = (r10 & 0xFFu);
    if (--ctr != 0) goto L_83072F74;
    r11 = (r8 & 0xFFu);
    if (((r11) == (0))) goto L_83073134;
    r11 = 1264;
    r10 = 64;
    v63 = *(const __vector4 *)(((const char *)(r27) + (1264)));
    v62 = *(const __vector4 *)(((const char *)(r30) + (64)));
    v127 = __vsubfp(v62, v63);
    v1 = v127;
    f1 = fn_8306EE38(v1);
    f31 = (double)(float)(f1 / f30);
    r11 = (unsigned int)&lbl_82186E44;
    r31 = 0;
    f0 = (double)(*(const float *)((&lbl_82186E44)));
    if (((f31) <= (f0))) goto L_8307306C;
    v1 = v127;
    v1 = fn_8306EDB0(v1);
    r30 = r27 + (2064);
    v127 = v1;
    v2 = *(const __vector4 *)(r30);
    f1 = fn_8306ED98(v1, v2);
    r11 = r29;
    if (((f1) > (f0))) goto L_83073060;
    r11 = 0;
L_83073060:
    r31 = (r11 & 0xFFu);
    *(__vector4 *)(r30) = v127;
    goto L_83073078;
L_8307306C:
    v1 = fn_8306ECA8();
    r11 = 2064;
    *(__vector4 *)(((const char *)(r27) + (2064))) = v1;
L_83073078:
    if (((f31) <= (f0))) goto L_830730A0;
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_830730A0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (3336))));
    if (((r11) == (0))) goto L_830730A0;
L_8307309C:
    *(unsigned char *)(((char *)(r27) + (2128))) = (unsigned char)(r29);
L_830730A0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (2128))));
    r5 = 0;
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    if (((r11) != (0))) goto L_83073140;
    fn_83075D30(v1, r3, r4);
    r11 = r3;
    r5 = 2;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(r11);
    fn_83075D30(v1, r3, r4);
    v63 = *(const __vector4 *)(r3);
    r11 = 2080;
    v63 = __vsubfp(v63, v127);
    r30 = r27 + (2096);
    r31 = 2;
    r29 = r26 + (-20);
    *(__vector4 *)(((const char *)(r27) + (2080))) = v63;
L_830730F0:
    r5 = 0;
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    fn_83075D30(v1, r3, r4);
    r11 = r3;
    r4 = r28;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r29 = (unsigned int)(((char *)(r29) + (36)));
    r3 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(r11);
    fn_83075D30(v1, r3, r4);
    v63 = *(const __vector4 *)(r3);
    r31 = r31 + (-1);
    v63 = __vsubfp(v63, v127);
    *(__vector4 *)(r30) = v63;
    r30 = r30 + (16);
    if (((r31) != (0))) goto L_830730F0;
    goto L_830731E4;
L_83073134:
    r11 = 0;
    *(unsigned char *)(((char *)(r27) + (2128))) = (unsigned char)(r11);
    goto L_830730A0;
L_83073140:
    r11 = 2080;
    v127 = *(const __vector4 *)(((const char *)(r27) + (2080)));
    fn_83075D30(v1, r3, r4);
    r11 = r3;
    r4 = 2;
    r3 = r28;
    v63 = *(const __vector4 *)(r11);
    v1 = __vaddfp(v63, v127);
    fn_83075D80(r3, r4, v1);
    r4 = 2;
    r3 = r28;
    f1 = f31;
    fn_83075D90(r3, r4, f1);
    r29 = r27 + (2096);
    r30 = 2;
    r31 = r26 + (-20);
L_83073188:
    r5 = 0;
    v127 = *(const __vector4 *)(r29);
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    fn_83075D30(v1, r3, r4);
    r11 = r3;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    v63 = *(const __vector4 *)(r11);
    v1 = __vaddfp(v63, v127);
    fn_83075D80(r3, r4, v1);
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r31 = (unsigned int)(((char *)(r31) + (36)));
    f1 = f31;
    fn_83075D90(r3, r4, f1);
    r30 = r30 + (-1);
    r29 = r29 + (16);
    if (((r30) != (0))) goto L_83073188;
    r4 = 3;
    r3 = r28;
    fn_83075D90(r3, r4, f1);
L_830731E4:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
