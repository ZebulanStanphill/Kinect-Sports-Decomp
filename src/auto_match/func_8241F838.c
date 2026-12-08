#include "xdk/vectorintrinsics.h"

extern int fn_82547C80();
extern float fn_82809950();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_832976F4[];

double fn_8241F838(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r27 = (unsigned int)&lbl_8218E8E8;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3;
    r12 = 176;
    *(__vector4 *)(stack + (176)) = v1;
    r11 = (unsigned int)&lbl_8218E8E8;
    r29 = r4;
    r28 = r5;
    f1 = (double)(*(const float *)(((char *)(r11) + (10528))));
    f1 = fn_82809950(f1);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)&lbl_832976F4;
    f0 = (double)(*(const float *)(((char *)(r31) + (668))));
    f0 = (double)(float)(f1 * f0);
    f12 = (double)(*(const float *)(((char *)(r30) + (464))));
    f11 = (double)(*(const float *)((stack + (176))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1648))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1652))));
    r8 = (unsigned int)(*(const unsigned int *)((&lbl_832976F4)));
    r7 = r9 - r10;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f10 = (double)(*(const double *)((stack + (80))));
    f10 = ((double)(float)(f10));
    f13 = (double)(float)(f10 * f13);
    f13 = (double)(float)(-(f13 * f0 - f12));
    f12 = (double)(float)(f11 - f13);
    f12 = (double)(float)(f12 / f0);
    *(double *)((stack + (80))) = (double)(f12);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r8 + r10;
    r10 = (r10 & 0xFFFFFFFFu);
    if (((r8) == (0))) goto L_8241F900;
    r9 = r9 + (-1);
    if (((int)(r31) < (int)(r10))) goto L_8241F8E8;
    r10 = r31;
L_8241F8E8:
    if (((int)(r10) >= (int)(r9))) goto L_8241F8F8;
    r31 = r10;
    goto L_8241F914;
L_8241F8F8:
    r31 = r9;
    goto L_8241F914;
L_8241F900:
    if (((int)(r31) < (int)(r10))) goto L_8241F96C;
    r10 = r9 + (-1);
    if (((int)(r31) > (int)(r10))) goto L_8241F96C;
L_8241F914:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r30) != (r10))) goto L_8241F938;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11256))));
    r5 = 1;
    r4 = (r31 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11 + (208);
    r3 = (unsigned int)fn_82547C80(r3, r4, r5);
L_8241F938:
    r11 = r31;
    r10 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)&lbl_821CA45C;
    f11 = ((double)(float)(f12));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f11 + f12);
    f11 = (double)(float)(f11 * f0 + f13);
    *(float *)((r29)) = (float)(f11);
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)((r28)) = (float)(f0);
L_8241F96C:
    return f1;
}
