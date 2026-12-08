#include "xdk/vectorintrinsics.h"

extern int fn_8275E678();
extern void fn_8275EB28();
extern void fn_8275EB90();
extern int fn_8275FE18();
extern void fn_827603C0();
extern float lbl_82014894;
extern float lbl_82014898;

void fn_827618C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-48))) = (double)(f29);
    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)&lbl_82014898;
    r10 = (unsigned int)&lbl_82014894;
    r31 = r4;
    r4 = r3;
    r3 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((&lbl_82014898)));
    f13 = (double)(*(const float *)((&lbl_82014894)));
    *(float *)((r31)) = (float)(f0);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
    fn_8275EB28(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r30) >= (r11))) goto L_82761C24;
L_82761940:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r11 & 0x7u);
    if (((r11) != (0))) goto L_8276195C;
    r3 = ((unsigned int)stack) + (128);
    fn_827603C0(r3);
    goto L_82761C14;
L_8276195C:
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_8275FE18(r3, r4);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const float *)((r31)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(*(const float *)((stack + (212))));
    f11 = (double)(*(const double *)((stack + (88))));
    f12 = ((double)(float)(f12));
    f7 = (double)(float)(f12 * f13);
    f11 = ((double)(float)(f11));
    f8 = (double)(float)(f11 * f13);
    if (((f0) < (f8))) goto L_827619AC;
    f0 = f8;
L_827619AC:
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((r31)) = (float)(f0);
    if (((f13) < (f7))) goto L_827619C0;
    f13 = f7;
L_827619C0:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r31) + (4))) = (float)(f13);
    if (((f8) >= (f0))) goto L_827619D8;
    f13 = f0;
    goto L_827619DC;
L_827619D8:
    f13 = f8;
L_827619DC:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    if (((f7) < (f0))) goto L_82761BDC;
    f0 = f7;
    goto L_82761BDC;
L_827619F4:
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_8275E678(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    f6 = (double)(*(const float *)((stack + (108))));
    f5 = (double)(*(const float *)((stack + (104))));
    if (((r11) == (0))) goto L_82761B78;
    f12 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f12 * f30 - f8);
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f0 - f5);
    if (((f0) == (f31))) goto L_82761ACC;
    f10 = (double)(float)(f12 - f8);
    f0 = (double)(float)(f10 / f0);
    if (((f0) <= (f31))) goto L_82761ACC;
    if (((f0) >= (f29))) goto L_82761ACC;
    f9 = (double)(float)(f5 - f12);
    f11 = (double)(*(const float *)((r31)));
    f10 = (double)(float)(f10 * f0 + f8);
    f4 = (double)(float)(f13 - f7);
    f3 = (double)(float)(f6 - f13);
    f9 = (double)(float)(f9 * f0 + f12);
    f4 = (double)(float)(f4 * f0 + f7);
    f3 = (double)(float)(f3 * f0 + f13);
    f9 = (double)(float)(f9 - f10);
    f3 = (double)(float)(f3 - f4);
    f10 = (double)(float)(f9 * f0 + f10);
    f9 = (double)(float)(f3 * f0 + f4);
    if (((f11) < (f10))) goto L_82761A84;
    f11 = f10;
L_82761A84:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((r31)) = (float)(f11);
    if (((f0) >= (f9))) goto L_82761A9C;
    f11 = f0;
    goto L_82761AA0;
L_82761A9C:
    f11 = f9;
L_82761AA0:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r31) + (4))) = (float)(f11);
    if (((f10) >= (f0))) goto L_82761AB4;
    f10 = f0;
L_82761AB4:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r31) + (8))) = (float)(f10);
    if (((f9) < (f0))) goto L_82761AC8;
    f0 = f9;
L_82761AC8:
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
L_82761ACC:
    f0 = (double)(float)(f13 * f30 - f7);
    f0 = (double)(float)(f0 - f6);
    if (((f0) == (f31))) goto L_82761B78;
    f10 = (double)(float)(f13 - f7);
    f0 = (double)(float)(f10 / f0);
    if (((f0) <= (f31))) goto L_82761B78;
    if (((f0) >= (f29))) goto L_82761B78;
    f9 = (double)(float)(f12 - f8);
    f11 = (double)(*(const float *)((r31)));
    f4 = (double)(float)(f5 - f12);
    f3 = (double)(float)(f6 - f13);
    f10 = (double)(float)(f10 * f0 + f7);
    f9 = (double)(float)(f9 * f0 + f8);
    f12 = (double)(float)(f4 * f0 + f12);
    f13 = (double)(float)(f3 * f0 + f13);
    f12 = (double)(float)(f12 - f9);
    f8 = (double)(float)(f13 - f10);
    f13 = (double)(float)(f12 * f0 + f9);
    f12 = (double)(float)(f8 * f0 + f10);
    if (((f11) < (f13))) goto L_82761B30;
    f11 = f13;
L_82761B30:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((r31)) = (float)(f11);
    if (((f0) >= (f12))) goto L_82761B48;
    f11 = f0;
    goto L_82761B4C;
L_82761B48:
    f11 = f12;
L_82761B4C:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r31) + (4))) = (float)(f11);
    if (((f13) >= (f0))) goto L_82761B60;
    f13 = f0;
L_82761B60:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    if (((f12) < (f0))) goto L_82761B74;
    f0 = f12;
L_82761B74:
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
L_82761B78:
    f13 = (double)(*(const float *)((r31)));
    if (((f13) < (f5))) goto L_82761B88;
    f13 = f5;
L_82761B88:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((r31)) = (float)(f13);
    if (((f0) >= (f6))) goto L_82761BA0;
    f13 = f0;
    goto L_82761BA4;
L_82761BA0:
    f13 = f6;
L_82761BA4:
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r31) + (4))) = (float)(f13);
    if (((f5) >= (f0))) goto L_82761BBC;
    f13 = f0;
    goto L_82761BC0;
L_82761BBC:
    f13 = f5;
L_82761BC0:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    if (((f6) < (f0))) goto L_82761BD4;
    f0 = f6;
L_82761BD4:
    f8 = f5;
    f7 = f6;
L_82761BDC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    if (((r10) < (r11))) goto L_827619F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    if (((r11) != (0))) goto L_82761C00;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
L_82761C00:
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r11 = r30 + (1);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    fn_8275EB90(r3);
L_82761C14:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r30) < (r11))) goto L_82761940;
L_82761C24:
    f29 = (double)(*(const double *)((stack + (-48))));
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
