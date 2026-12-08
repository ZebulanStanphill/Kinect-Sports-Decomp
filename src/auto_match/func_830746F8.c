#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float fn_82539560();
extern float fn_8306EEF8(__vector4, __vector4);
extern void fn_83075D30(__vector4, unsigned int, unsigned int);
extern float lbl_82015BD4;
extern unsigned int lbl_831BCB98[];

__vector4 fn_830746F8(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v62, v63, v127;

    r12 = ((unsigned int)stack) + (-72);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (3336))));
    r27 = r3;
    f31 = f1;
    r24 = r4;
    r25 = 0;
    if (((r10) == (0))) goto L_83074828;
    r11 = (unsigned int)&lbl_831BCB98;
    r26 = (unsigned int)&lbl_831BCB98;
    r28 = 0;
    r31 = r3 + (1120);
    r29 = r26 + (4);
    r30 = r3 + (640);
L_83074760:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_8307480C;
    r5 = r28;
    r4 = r24;
    r3 = ((unsigned int)stack) + (112);
    fn_83075D30(v1, r3, r4);
    r10 = -320;
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r30);
    *(float *)((stack + (92))) = (float)(f31);
    *(float *)((stack + (88))) = (float)(f31);
    *(float *)((stack + (84))) = (float)(f31);
    *(float *)((stack + (80))) = (float)(f31);
    v1 = *(const __vector4 *)(r11);
    v127 = *(const __vector4 *)(((const char *)(r30) + (-320)));
    v2 = v127;
    v1 = __vmaddfp(v1, v0, v127);
    f1 = fn_8306EEF8(v1, v2);
    r11 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f31 * f29);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(float)(f30 / f31);
    *(float *)((stack + (108))) = (float)(f0);
    *(float *)((stack + (104))) = (float)(f0);
    *(float *)((stack + (100))) = (float)(f0);
    v63 = *(const __vector4 *)(r11);
    v63 = __vsubfp(v63, v127);
    *(float *)((stack + (96))) = (float)(f0);
    v62 = *(const __vector4 *)(r10);
    f0 = (double)(float)(f1 / f13);
    v63 = __vmulfp(v63, v62);
    *(__vector4 *)(r30) = v63;
    if (((f0) <= (f28))) goto L_830747F4;
    r11 = 3;
    goto L_83074804;
L_830747F4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((int)(r11) <= (int)(0))) goto L_8307480C;
    r11 = r11 + (-1);
L_83074804:
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r25 = r25 + (1);
L_8307480C:
    r29 = r29 + (12);
    r11 = r26 + (244);
    r28 = r28 + (1);
    r30 = r30 + (16);
    r31 = r31 + (4);
    if (((int)(r29) < (int)(r11))) goto L_83074760;
L_83074828:
    r31 = 0;
    r30 = r27 + (320);
L_83074830:
    r5 = r31;
    r4 = r24;
    r3 = ((unsigned int)stack) + (112);
    fn_83075D30(v1, r3, r4);
    r31 = r31 + (1);
    v63 = *(const __vector4 *)(r3);
    *(__vector4 *)(r30) = v63;
    r30 = r30 + (16);
    if (((int)(r31) < (int)(20))) goto L_83074830;
    r11 = r25;
    f4 = f30;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)&lbl_82015BD4;
    f3 = (double)(*(const float *)((&lbl_82015BD4)));
    f1 = ((double)(float)(f0));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r12 = ((unsigned int)stack) + (-72);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return v1;
}
