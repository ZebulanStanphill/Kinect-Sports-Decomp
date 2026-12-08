#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern float fn_8306E7D8();
extern double fn_8306E7E8();
extern float fn_8306E888();
extern float fn_8306EA28();
extern float fn_8306EA78();
extern __vector4 fn_8306ECC8();
extern float fn_8306EE38(__vector4);
extern __vector4 fn_830760D0(__vector4, __vector4);
extern __vector4 fn_830763C8(__vector4, double);
extern float lbl_820288B0;
extern float lbl_8217EB68;
extern float lbl_8217EB70;
extern float lbl_82186E18;
extern float lbl_82196080;

double fn_8307AC98(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v2, v127;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = ((unsigned int)stack) + (208);
    v127 = v1;
    r27 = r3;
    r31 = r4;
    *(__vector4 *)(r11) = v127;
    f1 = fn_8306EE38(v1);
    r28 = (unsigned int)&lbl_82196080;
    f0 = (double)(*(const float *)((&lbl_82196080)));
    if (((f1) <= (f0))) goto L_8307AE54;
    f0 = (double)(*(const float *)((stack + (212))));
    f13 = (double)(*(const float *)((stack + (216))));
    f2 = (-f0);
    f1 = (-f13);
    f1 = fn_8306EA28(f1, f2);
    *(float *)((r31)) = (float)(f1);
    f1 = fn_8306E888(f1);
    r30 = (unsigned int)&lbl_8217EB70;
    r29 = (unsigned int)&lbl_8217EB68;
    f0 = (double)(*(const float *)((&lbl_8217EB70)));
    if (((f1) <= (f0))) goto L_8307AD24;
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((&lbl_8217EB68)));
    f1 = (double)(float)(f0 - f13);
    f1 = fn_8306EA78(f1);
    goto L_8307AD28;
L_8307AD24:
    f1 = (double)(*(const float *)((r31)));
L_8307AD28:
    *(float *)((r31)) = (float)(f1);
    v1 = fn_8306ECC8();
    f0 = (double)(*(const float *)((r31)));
    f1 = (-f0);
    v1 = fn_830763C8(v1, f1);
    v2 = v127;
    v1 = fn_830760D0(v1, v2);
    r11 = ((unsigned int)stack) + (208);
    v127 = v1;
    *(__vector4 *)(r11) = v127;
    f29 = (double)(*(const float *)((stack + (212))));
    f30 = (double)(*(const float *)((stack + (208))));
    f1 = f30;
    f2 = (-f29);
    f1 = fn_8306EA28(f1, f2);
    *(float *)(((char *)(r31) + (4))) = (float)(f1);
    f1 = fn_8306E888(f1);
    if (((f1) <= (f0))) goto L_8307AD8C;
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f1 = (double)(float)(f0 - f13);
    f1 = fn_8306EA78(f1);
    goto L_8307AD90;
L_8307AD8C:
    f1 = (double)(*(const float *)(((char *)(r31) + (4))));
L_8307AD90:
    *(float *)(((char *)(r31) + (4))) = (float)(f1);
    f1 = f30;
    f1 = fn_8306E888(f1);
    if (((f1) <= (f0))) goto L_8307ADCC;
    f13 = (double)(float)(f29 * f29);
    f0 = (double)(*(const float *)((stack + (216))));
    f0 = (double)(float)(f0 * f0 + f13);
    f1 = (double)(float)(f0 / f30);
    f1 = fn_8306E888(f1);
    goto L_8307ADD0;
L_8307ADCC:
    f1 = f31;
L_8307ADD0:
    f5 = f31;
    f4 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (8))) = (float)(f1);
    f30 = f1;
    f1 = (double)(*(const float *)(((char *)(r31) + (4))));
    f1 = fn_8306E888(f1);
    r10 = (unsigned int)&lbl_82186E18;
    f4 = f30;
    f5 = f31;
    f3 = (double)(*(const float *)((&lbl_82186E18)));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (8))) = (float)(f1);
    r11 = (r27 & 0xFFu);
    f1 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_8307AE40;
    r11 = (unsigned int)&lbl_820288B0;
    f2 = (double)(*(const float *)((&lbl_820288B0)));
    f1 = fn_8306E7E8(f1, f2);
    goto L_8307AE4C;
L_8307AE40:
    f1 = fn_8306E7D8(f1, f2);
L_8307AE4C:
    *(float *)(((char *)(r31) + (4))) = (float)(f1);
    goto L_8307AE68;
L_8307AE54:
    *(float *)((r31)) = (float)(f0);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
L_8307AE68:
    v1 = v127;
    f1 = fn_8306EE38(v1);
    *(float *)(((char *)(r31) + (12))) = (float)(f1);
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
