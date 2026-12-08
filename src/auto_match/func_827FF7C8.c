#include "xdk/vectorintrinsics.h"

extern int fn_827FF0D0();
extern float fn_82809E58();

double fn_827FF7C8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r30) == (0))) goto L_827FF7F4;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (34))));
    goto L_827FF7F8;
L_827FF7F4:
    r10 = 0;
L_827FF7F8:
    r10 = (r10 & 0xFFFFu);
    if (((r10) == (0))) goto L_827FF930;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r30) == (0))) goto L_827FF814;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (34))));
    goto L_827FF818;
L_827FF814:
    r11 = 0;
L_827FF818:
    r11 = (r11 & 0xFFFFu);
    f0 = (double)(*(const float *)(((char *)(r30) + (40))));
    r11 = r11 + (-1);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f1 = (double)(float)(f13 * f0 + f31);
    f1 = fn_82809E58(f1);
    r3 = r31;
    *(double *)((stack + (80))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r3 = (unsigned int)fn_827FF0D0(r3);
    r11 = r5;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (28))));
    r11 = r11 + (-1);
    r11 = (unsigned int)((int)r3 * (int)r11);
    r11 = (r11 << 2);
    r11 = r11 + r29;
    if (((r9) == (0))) goto L_827FF894;
    f13 = (double)(*(const float *)((r11)));
    r11 = r11 + (4);
    *(float *)(((char *)(r31) + (200))) = (float)(f13);
    goto L_827FF898;
L_827FF894:
    *(float *)(((char *)(r31) + (200))) = (float)(f0);
L_827FF898:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (29))));
    if (((r10) == (0))) goto L_827FF8B4;
    f13 = (double)(*(const float *)((r11)));
    r11 = r11 + (4);
    *(float *)(((char *)(r31) + (204))) = (float)(f13);
    goto L_827FF8B8;
L_827FF8B4:
    *(float *)(((char *)(r31) + (204))) = (float)(f0);
L_827FF8B8:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (30))));
    if (((r10) == (0))) goto L_827FF8D4;
    f13 = (double)(*(const float *)((r11)));
    r11 = r11 + (4);
    *(float *)(((char *)(r31) + (208))) = (float)(f13);
    goto L_827FF8D8;
L_827FF8D4:
    *(float *)(((char *)(r31) + (208))) = (float)(f0);
L_827FF8D8:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (31))));
    if (((r10) != (0))) goto L_827FF910;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (32))));
    if (((r10) != (0))) goto L_827FF910;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (33))));
    if (((r10) != (0))) goto L_827FF910;
    *(float *)(((char *)(r31) + (212))) = (float)(f0);
    *(float *)(((char *)(r31) + (216))) = (float)(f0);
    *(float *)(((char *)(r31) + (220))) = (float)(f0);
    *(float *)(((char *)(r31) + (224))) = (float)(f31);
    goto L_827FF930;
L_827FF910:
    f0 = (double)(*(const float *)((r11)));
    *(float *)(((char *)(r31) + (212))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r31) + (216))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r31) + (220))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r31) + (224))) = (float)(f0);
L_827FF930:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
