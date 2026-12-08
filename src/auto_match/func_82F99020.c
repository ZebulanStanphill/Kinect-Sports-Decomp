#include "xdk/vectorintrinsics.h"

extern int fn_82F655D8();
extern double lbl_82011630;
extern float lbl_8216C694;
extern float lbl_8216C698;

void fn_82F99020(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r31 = r3;
    if (((r4) != (0))) goto L_82F99054;
    r3 = 31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82F99054:
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r4 + (8);
    r9 = (unsigned int)&lbl_82011630;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    f13 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    f12 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r31) + (12))) = (float)(f12);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    f11 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r31) + (16))) = (float)(f11);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    f13 = (double)(*(const double *)((&lbl_82011630)));
    *(unsigned char *)(((char *)(r31) + (20))) = (unsigned char)(r5);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r4);
    if (((f0) < (f13))) goto L_82F990C8;
    if (((f0) <= (f13))) goto L_82F990D4;
L_82F990C8:
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
L_82F990D4:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f0) < (f13))) goto L_82F990F8;
    if (((f0) <= (f12))) goto L_82F990FC;
L_82F990F8:
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
L_82F990FC:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    if (((f0) < (f13))) goto L_82F99110;
    if (((f0) <= (f12))) goto L_82F9911C;
L_82F99110:
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
L_82F9911C:
    r11 = (unsigned int)&lbl_8216C698;
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    f12 = (double)(*(const float *)((&lbl_8216C698)));
    if (((f0) < (f12))) goto L_82F99138;
    if (((f0) <= (f13))) goto L_82F9913C;
L_82F99138:
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
L_82F9913C:
    r11 = (unsigned int)&lbl_8216C694;
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    f12 = (double)(*(const float *)(((char *)(r31) + (12))));
    f11 = (double)(*(const float *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)((&lbl_8216C694)));
    f10 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (8))) = (float)(f10);
    f9 = (double)(float)(f12 * f0);
    *(float *)(((char *)(r31) + (12))) = (float)(f9);
    f2 = (double)(float)(f11 * f0);
    r3 = (unsigned int)fn_82F655D8(r3, r4, r5);
    f8 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (16))) = (float)(f8);
    r3 = 1;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
