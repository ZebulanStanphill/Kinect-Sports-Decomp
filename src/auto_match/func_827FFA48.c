#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_827F9F70();
extern double fn_827F9F98();
extern int fn_827F9FA8();
extern void fn_827FF940();

void fn_827FFA48(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r4, r5, r10, r11, r12, r28, r29, r30, r31;
    double f0, f11, f12, f13, f26, f27, f28, f29, f30, f31;

    r12 = ((unsigned int)stack) + (-40);
    r31 = r3;
    f31 = f1;
    f1 = fn_827F9F98(r3);
    r3 = r31;
    f26 = f1;
    r3 = (unsigned int)fn_827F9FA8(r3);
    r30 = r3;
    r3 = r31;
    fn_827F9F70(r3);
    r29 = (r30 & 0xFFFFu);
    r5 = ((unsigned int)stack) + (80);
    r11 = r29;
    r3 = r31;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    f27 = ((double)(float)(f0));
    f0 = (double)(float)(f27 * f1);
    f0 = (double)(int)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r30 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r4 = r30;
    fn_827FF940(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (200))));
    r10 = r30 + (1);
    r28 = r30;
    r4 = (r10 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f11 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f0 - f11);
    if (((f31) >= (f0))) goto L_827FFB2C;
    r30 = (r4 & 0xFFFFu);
    if (((r30) >= (r29))) goto L_827FFB2C;
L_827FFAF0:
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_827FF940(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(float)(f0 - f11);
    f11 = f0;
    f31 = (double)(float)(f31 - f13);
    if (((f31) <= (f30))) goto L_827FFBD4;
    r11 = r30 + (1);
    r4 = (r11 & 0xFFFFu);
    r30 = r4;
    if (((r4) < (r29))) goto L_827FFAF0;
L_827FFB2C:
    f13 = (double)(*(const float *)(((char *)(r31) + (200))));
    f12 = (double)(float)(f13 - f11);
    r3 = r31;
    r30 = 0;
    f29 = f30;
    f0 = (double)(float)(f0 - f1);
    f12 = (double)(float)(f31 - f12);
    f11 = (double)(float)(f12 / f13);
    f11 = (double)(int)(f11);
    *(double *)((stack + (88))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((stack + (88))));
    f11 = (double)(__int64)(f11);
    f11 = ((double)(float)(f11));
    f31 = (double)(float)(-(f11 * f13 - f12));
    f28 = (double)(float)(f0 + f11);
    r3 = (unsigned int)fn_827F9FA8(r3);
    r11 = (r3 & 0xFFFFu);
    if (((r11) == (0))) goto L_827FFC10;
L_827FFB84:
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    fn_827FF940(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f0 = (double)(*(const float *)((r11)));
    r11 = (r30 & 0xFFFFu);
    f13 = (double)(float)(f0 - f29);
    f29 = f0;
    f31 = (double)(float)(f31 - f13);
    if (((f31) <= (f30))) goto L_827FFBF8;
    r11 = r11 + (1);
    r3 = r31;
    r30 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_827F9FA8(r3);
    r11 = (r3 & 0xFFFFu);
    if (((r30) < (r11))) goto L_827FFB84;
    goto L_827FFC10;
L_827FFBD4:
    r11 = r30 - r28;
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 / f27);
    f1 = (double)(float)(f0 * f26);
    goto L_827FFC14;
L_827FFBF8:
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 / f27);
    f28 = (double)(float)(f0 + f28);
L_827FFC10:
    f1 = (double)(float)(f26 * f28);
L_827FFC14:
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return;
}
