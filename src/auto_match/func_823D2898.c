#include "xdk/vectorintrinsics.h"

extern void fn_8234B0C8();
extern int fn_825354B8();
extern void fn_82536288();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

double fn_823D2898(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r30 = r4;
    r29 = r3;
    r31 = r5;
    r4 = r5 + (8);
    if (((r4) == (0))) goto L_823D299C;
    r11 = (unsigned int)(*(const unsigned char *)((r4)));
    if (((r11) == (0))) goto L_823D299C;
    r10 = (unsigned int)&lbl_83265A28;
    f13 = (double)(*(const float *)((r5)));
    r11 = 0x00190000u;
    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    r9 = 128;
    f12 = (double)(float)(f0 - f13);
    r8 = r11 | 0x660Du;
    r7 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r6 = ((unsigned int)stack) + (96);
    r7 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(((const char *)(r30) + (128)));
    r10 = (r11 & 0x7FFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (280))));
    r3 = r11 + (704);
    r11 = r10 | 0x3F800000u;
    *(__vector4 *)(r6) = v0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f11 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f11 - f0);
    f1 = (double)(float)(f12 * f0 + f13);
    fn_8234B0C8(r3, f1);
    r11 = r31 + (40);
    if (((r11) == (0))) goto L_823D2948;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (-1);
    goto L_823D294C;
L_823D2948:
    r10 = 0;
L_823D294C:
    if (((r10) == (0))) goto L_823D299C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r10) != (0))) goto L_823D299C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r7 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_823D299C:
    return f1;
}
