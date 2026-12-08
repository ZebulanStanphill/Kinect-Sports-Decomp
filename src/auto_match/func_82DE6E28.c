#include "xdk/vectorintrinsics.h"

extern int fn_82DE51D8();
extern int fn_82DE5CE0();
extern int fn_82DE5E38();
extern int fn_82DE6970();
extern unsigned int lbl_8209AB20[];

void fn_82DE6E28(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13, v26;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    f31 = f1;
    r30 = r3;
    r31 = r5;
    if (((f1) > (f30))) goto L_82DE6E68;
L_82DE6E68:
    r6 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82DE5E38(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (112);
    v13 = __vxor(v6, v6);
    r9 = ((unsigned int)stack) + (128);
    f1 = f31;
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(r11);
    r5 = ((unsigned int)stack) + (96);
    v12 = __vxor(v0, v0);
    *(float *)((stack + (96))) = (float)(f30);
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v12;
    *(float *)((stack + (100))) = (float)(f30);
    *(__vector4 *)(r9) = v13;
    *(__vector4 *)(r8) = v13;
    *(__vector4 *)(r7) = v13;
    r3 = (unsigned int)fn_82DE51D8(r3, r4, r5);
    r6 = (unsigned int)&lbl_8209AB20;
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)&lbl_8209AB20;
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (80);
    v26 = *(const __vector4 *)(r4);
    r4 = r30;
    v0 = *(const __vector4 *)(r3);
    r3 = ((unsigned int)stack) + (192);
    v11 = __vxor(v26, v0);
    *(__vector4 *)(r10) = v26;
    *(__vector4 *)(r11) = v11;
    r3 = (unsigned int)fn_82DE6970(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (292))));
    if (((f0) > (f30))) goto L_82DE6F50;
    r9 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((stack + (96))));
    r8 = ((unsigned int)stack) + (144);
    f13 = (double)(*(const float *)((stack + (100))));
    r7 = ((unsigned int)stack) + (160);
    *(float *)((r31)) = (float)(f0);
    r10 = 16;
    *(float *)(((char *)(r31) + (4))) = (float)(f13);
    r11 = r31 + (32);
    r6 = 32;
    v0 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(r8);
    v12 = *(const __vector4 *)(r7);
    *(__vector4 *)(((const char *)(r31) + (16))) = v26;
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(((const char *)(r11) + (16))) = v13;
    *(__vector4 *)(((const char *)(r11) + (32))) = v12;
    goto L_82DE7038;
L_82DE6F50:
    *(float *)((r31)) = (float)(f0);
    r7 = r31 + (32);
    *(float *)(((char *)(r31) + (4))) = (float)(f31);
    r6 = r31 + (16);
    r3 = ((unsigned int)stack) + (192);
    f2 = (double)(float)(f31 / f0);
    f1 = f31;
    r3 = (unsigned int)fn_82DE5CE0(r3, r4, r5);
    r11 = 3;
    r3 = ((unsigned int)stack) + (128);
    r9 = r7;
    r10 = r7 + (8);
    r4 = r31 - r7;
    ctr = r11;
    r11 = r7 + (16);
    r8 = 0;
    r5 = ((unsigned int)stack) + (176);
    r7 = r3 - r7;
    v0 = *(const __vector4 *)(r6);
    v13 = __vaddfp(v0, v26);
    *(__vector4 *)(r6) = v13;
L_82DE6FAC:
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f0 = (double)(float)(f0 * f13);
    f12 = (double)(*(const float *)((r9)));
    if (((f12) >= (f0))) goto L_82DE7020;
    f12 = (double)(*(const float *)((r5)));
    *(float *)((r9)) = (float)(f0);
    *(float *)(((const char *)(r4) + (int)(r11))) = (float)(f12);
    if (((r8) == (0))) goto L_82DE6FE8;
    f0 = (double)(*(const float *)(((char *)(r10) + (-8))));
    f12 = (-f0);
    f11 = (f12 >= 0.0) ? f30 : f0;
    *(float *)(((char *)(r11) + (-16))) = (float)(f11);
    *(float *)(((char *)(r10) + (-8))) = (float)(f11);
L_82DE6FE8:
    if (((r8) == (1))) goto L_82DE7004;
    f0 = (double)(*(const float *)(((char *)(r10) + (-4))));
    f12 = (-f0);
    f11 = (f12 >= 0.0) ? f30 : f0;
    *(float *)((r11)) = (float)(f11);
    *(float *)(((char *)(r10) + (-4))) = (float)(f11);
L_82DE7004:
    if (((r8) == (2))) goto L_82DE7020;
    f0 = (double)(*(const float *)((r10)));
    f12 = (-f0);
    f11 = (f12 >= 0.0) ? f30 : f0;
    *(float *)(((char *)(r11) + (16))) = (float)(f11);
    *(float *)((r10)) = (float)(f11);
L_82DE7020:
    r8 = r8 + (1);
    r9 = r9 + (20);
    r5 = r5 + (4);
    r11 = r11 + (4);
    r10 = r10 + (16);
    if (--ctr != 0) goto L_82DE6FAC;
L_82DE7038:
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
