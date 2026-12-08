#include "xdk/vectorintrinsics.h"

extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern unsigned int lbl_82132D10[];
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

void fn_82D11140(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[960];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (437))));
    r31 = r3;
    r28 = r4;
    f31 = f1;
    r27 = r5;
    r30 = r6;
    r29 = r7;
    if (((r11) != (0))) goto L_82D111F4;
    r5 = 512;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (432))));
    r4 = r26;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 326;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (112);
    r5 = r5 | 0xD886u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D111EC;
L_82D111EC:
    r3 = ((unsigned int)stack) + (96);
L_82D111F4:
    v13 = *(const __vector4 *)(r28);
    v0 = *(const __vector4 *)(r27);
    r26 = r31 + (88);
    r3 = 0;
    *(float *)((r30)) = (float)(f12);
    *(float *)((r29)) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((int)(r9) <= (int)(0))) goto L_82D11350;
    r11 = (unsigned int)&lbl_82132D10;
    r5 = r31 + (84);
    r6 = 0;
    r4 = 1;
    r31 = (unsigned int)&lbl_82132D10;
L_82D11244:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r25 = ((unsigned int)stack) + (80);
    r24 = ((unsigned int)stack) + (84);
    r10 = r6 + r11;
    r9 = 2;
    r8 = 0;
    r11 = 0;
    r7 = ((unsigned int)stack) + (88);
    v12 = *(const __vector4 *)(r10);
    v11 = __vmsum3fp(v12, v13);
    v10 = __vspltw(v12, 0x3);
    v9 = __vmsum3fp(v12, v0);
    ctr = r9;
    v8 = __vaddfp(v11, v10);
    v7 = __vaddfp(v9, v10);
    __stvewx(v8, (void *)(r25), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)((stack + (88))) = (float)(f0);
    __stvewx(v7, (void *)(r24), (int)(0));
    f13 = (double)(*(const float *)((stack + (84))));
    *(float *)((stack + (92))) = (float)(f13);
L_82D11298:
    f0 = (double)(*(const float *)((r7)));
    if (((f0) <= (f31))) goto L_82D112AC;
    r10 = (r4 << (r11 & 31));
    r8 = r10 + r8;
L_82D112AC:
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) >= (f11))) goto L_82D112BC;
    *(float *)((r7)) = (float)(f12);
L_82D112BC:
    r11 = r11 + (1);
    r7 = r7 + (4);
    if (--ctr != 0) goto L_82D11298;
    if (((r8) == (3))) goto L_82D11360;
    f13 = (double)(*(const float *)((stack + (92))));
    f0 = (double)(*(const float *)((stack + (88))));
    f10 = (double)(float)(f13 * f0);
    if (((f10) >= (f12))) goto L_82D1133C;
    f13 = (double)(float)(f0 - f13);
    f0 = (double)(float)(f0 / f13);
    if (((f0) >= (f12))) goto L_82D112FC;
    *(float *)((r30)) = (float)(f0);
    goto L_82D11300;
L_82D112FC:
    *(float *)((r29)) = (float)(f0);
L_82D11300:
    v0 = __lvlx((const void *)(r30), (int)(0));
    v13 = __lvlx((const void *)(r29), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v10 = __vspltw(v13, 0x0);
    v11 = *(const __vector4 *)(r31);
    v9 = *(const __vector4 *)(r28);
    v0 = *(const __vector4 *)(r27);
    v13 = __vspltw(v12, 0x0);
    v12 = __vspltw(v10, 0x0);
    v8 = __vsubfp(v11, v13);
    v7 = __vsubfp(v11, v12);
    v11 = __vmulfp(v8, v9);
    v10 = __vmulfp(v7, v9);
    v13 = __vmaddfp(v13, v0, v11);
    v0 = __vmaddfp(v12, v0, v10);
L_82D1133C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r3 + (1);
    r6 = r6 + (16);
    if (((int)(r3) < (int)(r11))) goto L_82D11244;
L_82D11350:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82D11360:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
