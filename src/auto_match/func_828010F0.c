#include "xdk/vectorintrinsics.h"

extern int fn_827F9FA8();
extern int fn_827FEDF8();
extern unsigned int fn_82800AF0();
extern double fn_82800AF8();
extern int fn_82800B10();
extern float fn_82809E58();
extern float fn_8280A5D8();

double fn_828010F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r24 = r3;
    r29 = r4;
    r28 = r5;
    if (((r6) != (0))) goto L_82801120;
    r3 = (unsigned int)fn_827F9FA8(r3);
    goto L_82801124;
L_82801120:
    r3 = (unsigned int)fn_827FEDF8(r3);
L_82801124:
    r11 = 0;
    r25 = r24 + (164);
    *(unsigned int *)(((char *)(r28) + (12))) = (unsigned int)(r11);
    r31 = r3;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    r3 = r25;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    f31 = (double)(*(const float *)(((char *)(r11) + (88))));
    r3 = (unsigned int)fn_82800B10(r3);
    if (((r3) == (0))) goto L_82801180;
    r3 = r25;
    r3 = (unsigned int)fn_82800B10(r3);
    r11 = r3 + (1);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f1 = ((double)(float)(f0));
    f1 = fn_8280A5D8(f1);
    f31 = (double)(float)(f1 * f31);
L_82801180:
    r30 = (r31 & 0xFFFFu);
    r31 = r30 + (-1);
    r10 = r31;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    f30 = ((double)(float)(f13));
    f1 = (double)(float)(f30 * f31 + f0);
    f1 = fn_82809E58(f1);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r27 = r11 + (-1);
    r26 = (r27 & 0xFFFFu);
    if (((r26) != (0))) goto L_828011D4;
    *(float *)((r29)) = (float)(f0);
    goto L_82801370;
L_828011D4:
    f1 = f31;
    f1 = fn_8280A5D8(f1);
    r3 = r25;
    f0 = (double)(float)(f1 + f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r10 = (unsigned int)((int)r31 / (int)r11);
    r11 = (unsigned int)((int)r10 * (int)r11);
    r11 = r31 - r11;
    r31 = (r11 & 0xFFFFu);
    f1 = fn_82800AF8(r3);
    r11 = r30 - r31;
    f0 = (double)(float)(f1 * f30);
    *(float *)((r29)) = (float)(f0);
    r11 = r11 + (-1);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f0 * f31);
    if (((f0) <= (f13))) goto L_8280127C;
    r11 = r31;
    *(double *)((stack + (88))) = (double)(f0);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f1 = ((double)(float)(f0));
    f0 = (double)(*(const float *)((r29)));
    f0 = (double)(float)(f0 - f13);
    *(float *)((r29)) = (float)(f0);
    f1 = fn_8280A5D8(f1);
    f0 = (double)(*(const float *)((r29)));
    f0 = (double)(float)(f1 * f0);
    goto L_828012AC;
L_8280127C:
    *(float *)((r29)) = (float)(f0);
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r10 = r11;
    f0 = (double)(*(const double *)((stack + (88))));
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    f0 = ((double)(float)(f0));
    f13 = (double)(*(const float *)((r29)));
    f0 = (double)(float)(f13 - f0);
L_828012AC:
    *(float *)((r29)) = (float)(f0);
    r3 = r25;
    r3 = (unsigned int)fn_82800AF0(r3);
    r10 = r27;
    if (((r3) != (0))) goto L_828012C8;
    r10 = 1;
L_828012C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (188))));
    if (((r11) != (1))) goto L_828012F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r11) != (r26))) goto L_828012E8;
    r11 = (r10 & 0xFFFFu);
    goto L_828012EC;
L_828012E8:
    r11 = r11 + (1);
L_828012EC:
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
L_828012F0:
    r3 = r25;
    r3 = (unsigned int)fn_82800B10(r3);
    if (((r3) == (0))) goto L_82801370;
    r31 = r28 + (-4);
    r29 = 4;
L_82801308:
    r3 = r25;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82800B10(r3);
    r11 = r3 + (1);
    r11 = (unsigned int)((int)r11 * (int)r30);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (88))));
    f1 = (double)(float)(f0 * f30);
    f1 = fn_82809E58(f1);
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) >= (r30))) goto L_82801364;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    f0 = (double)(*(const float *)(((char *)(r11) + (88))));
    f1 = (double)(float)(f0 * f30);
    f1 = fn_82809E58(f1);
    *(double *)((stack + (88))) = (double)(f0);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82801364:
    r29 = r29 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    if (((r29) != (0))) goto L_82801308;
L_82801370:
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return f1;
}
