#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern float lbl_82132D70;

double fn_82D13880(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (424))));
    r30 = r3;
    if (((r11) > (3))) goto L_82D13BEC;
    ctr = r11;
    if (((r11) == (0))) goto L_82D13BEC;
    if (--ctr == 0) goto L_82D138C0;
    if (--ctr == 0) goto L_82D13938;
    goto L_82D13AA8;
L_82D138C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r31 = 16;
    r10 = (unsigned int)&lbl_82132D70;
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_82132D70;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v9 = v12;
    v13 = *(const __vector4 *)(r8);
    v10 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v8 = __vsubfp(v11, v10);
    v6 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v6);
    v10 = __vmulfp(v6, v13);
    v7 = __vcmpeqfp(v12, v6);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v9, v7);
    v5 = __vmulfp(v6, v13);
    __stvewx(v5, (void *)(r9), (int)(0));
    f31 = (double)(*(const float *)((stack + (80))));
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
L_82D13938:
    r28 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r29 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D13998;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D13984;
    r11 = r10;
L_82D13984:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82D13998:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = r10 + r31;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (r29 << 4);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    r10 = r8 + r7;
    if (((r11) == (0))) goto L_82D139E0;
    r9 = 16;
L_82D139BC:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D139BC;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82D139E0:
    r11 = r9 + (-1);
    if (((int)(r9) <= (int)(0))) goto L_82D13A60;
    ctr = r9;
    r9 = (unsigned int)&lbl_82132D70;
    r10 = (r11 << 4);
    v8 = __vspltisw(0x0);
    r8 = (unsigned int)&lbl_82132D70;
    r11 = r28;
    v9 = *(const __vector4 *)(r8);
L_82D13A08:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    r9 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    r10 = r11;
    v12 = __vsubfp(v13, v0);
    r11 = r11 + (16);
    v5 = __vmsum3fp(v12, v12);
    v0 = __vrsqrtefp(v5);
    v11 = __vmulfp(v5, v9);
    v6 = __vcmpeqfp(v8, v5);
    v12 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v7, v0);
    v13 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v11, v13, v9);
    v0 = __vmaddfp(v0, v12, v0);
    v13 = __vsel(v0, v8, v6);
    v4 = __vmulfp(v5, v13);
    __stvewx(v4, (void *)(r9), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f31 = (double)(float)(f0 + f31);
    if (--ctr != 0) goto L_82D13A08;
L_82D13A60:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    if (((r10) != (0))) goto L_82D13BEC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
L_82D13AA8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    if (((r3) == (0))) goto L_82D13BEC;
    r11 = (unsigned int)&lbl_82132D70;
    r31 = 16;
    r10 = (unsigned int)&lbl_82132D70;
    r28 = 0;
    v9 = *(const __vector4 *)(r10);
L_82D13AC8:
    r11 = r28;
    r5 = r3 + (8);
L_82D13AD0:
    r10 = r11 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)((r5)));
    r4 = r11 + (1);
    r8 = (unsigned int)(0 - (int)r10);
    r7 = r28;
    r11 = (r11 & r4);
    r10 = r11 + (2);
    r8 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r3))));
    r11 = r8 + (32);
    r6 = r9 - r8;
L_82D13B00:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(r9))) goto L_82D13B24;
    if (((int)(r10) > (int)(r9))) goto L_82D13BFC;
    r7 = r7 + (1);
    r11 = r11 + (4);
    if (((int)(r7) < (int)(3))) goto L_82D13B00;
L_82D13B24:
    r11 = 1;
L_82D13B28:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D13B48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r10 = (r11 & 0xFFFFFFFCu);
    r11 = r28;
    if (((r10) != (0))) goto L_82D13B4C;
L_82D13B48:
    r11 = 1;
L_82D13B4C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D13BD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    if (((r11) == (-1))) goto L_82D13B78;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r9 = (r10 & 0xFFFFFFFCu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (56))));
    if (((r11) == (r7))) goto L_82D13BD0;
L_82D13B78:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r31)));
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (80);
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    v13 = v12;
    v10 = __vsubfp(v11, v0);
    v6 = __vmsum3fp(v10, v10);
    v0 = __vrsqrtefp(v6);
    v8 = __vcmpeqfp(v12, v6);
    v11 = __vmulfp(v6, v9);
    v12 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v7, v0);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v10, v0);
    v12 = __vsel(v0, v13, v8);
    v5 = __vmulfp(v6, v12);
    __stvewx(v5, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f31 = (double)(float)(f0 + f31);
L_82D13BD0:
    r11 = r4;
    r5 = r5 + (4);
    if (((int)(r4) < (int)(3))) goto L_82D13AD0;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r3) != (0))) goto L_82D13AC8;
L_82D13BEC:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
L_82D13BFC:
    r11 = r28;
    goto L_82D13B28;
}
