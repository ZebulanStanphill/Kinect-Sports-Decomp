#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE5410();
extern int fn_82CEC0E0();
extern int fn_82D18590();
extern unsigned int lbl_82132D00[];
extern unsigned int lbl_8323B4A0[];

double fn_82D0DC58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-152))) = (double)(f30);
    *(double *)((stack + (-144))) = (double)(f31);
    r20 = 0;
    r10 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r20);
    r11 = (unsigned int)&lbl_8323B4A0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    r16 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r22 = r4;
    r30 = r5;
    r18 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r17 = (unsigned int)&lbl_8323B4A0;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D0DCD4;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D0DCD4:
    r11 = (r30 << 1);
    r31 = r30 + r11;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D0DD14;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D0DD04;
    r11 = r31;
L_82D0DD04:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (80);
L_82D0DD14:
    r23 = r20;
    if (((int)(r30) <= (int)(0))) goto L_82D0DF88;
    r10 = (unsigned int)&lbl_82132D00;
    r19 = (unsigned int)&lbl_82132D00;
    r25 = r22;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r19);
L_82D0DD44:
    v13 = *(const __vector4 *)(r25);
    r21 = r23 + (1);
    v12 = __vspltw(v13, 0x3);
    r26 = r21;
    v11 = __vsubfp(v0, v12);
    __stvewx(v11, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)((stack + (160))) = (float)(f0);
    if (((int)(r21) >= (int)(r30))) goto L_82D0DF74;
    r29 = r25 + (24);
    r10 = ((unsigned int)stack) + (92);
L_82D0DD74:
    r11 = r29 + (-8);
    r27 = r26 + (1);
    r28 = r27;
    v13 = *(const __vector4 *)(r11);
    v12 = __vspltw(v13, 0x3);
    v11 = __vsubfp(v0, v12);
    __stvewx(v11, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (92))));
    *(float *)((stack + (164))) = (float)(f0);
    if (((int)(r27) >= (int)(r30))) goto L_82D0DF60;
    *(float *)((stack + (156))) = (float)(f30);
    r24 = r11;
    *(float *)((stack + (140))) = (float)(f30);
    r31 = r29 + (8);
    *(float *)((stack + (124))) = (float)(f30);
L_82D0DDB4:
    r10 = ((unsigned int)stack) + (144);
    f11 = (double)(*(const float *)((r25)));
    r9 = ((unsigned int)stack) + (128);
    f10 = (double)(*(const float *)((r24)));
    f9 = (double)(*(const float *)((r31)));
    r11 = ((unsigned int)stack) + (112);
    f8 = (double)(*(const float *)(((char *)(r25) + (4))));
    r8 = ((unsigned int)stack) + (176);
    f7 = (double)(*(const float *)(((char *)(r29) + (-4))));
    r7 = ((unsigned int)stack) + (192);
    f6 = (double)(*(const float *)(((char *)(r31) + (4))));
    r6 = ((unsigned int)stack) + (208);
    *(float *)((stack + (144))) = (float)(f11);
    r5 = ((unsigned int)stack) + (100);
    *(float *)((stack + (148))) = (float)(f10);
    r3 = ((unsigned int)stack) + (176);
    *(float *)((stack + (152))) = (float)(f9);
    f1 = f31;
    *(float *)((stack + (128))) = (float)(f8);
    *(float *)((stack + (132))) = (float)(f7);
    *(float *)((stack + (136))) = (float)(f6);
    v12 = *(const __vector4 *)(r10);
    v8 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r31);
    v10 = __vspltw(v11, 0x3);
    f0 = (double)(*(const float *)(((char *)(r25) + (8))));
    f13 = (double)(*(const float *)((r29)));
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)((stack + (112))) = (float)(f0);
    v9 = __vsubfp(v0, v10);
    *(float *)((stack + (116))) = (float)(f13);
    *(float *)((stack + (120))) = (float)(f12);
    v13 = *(const __vector4 *)(r11);
    *(__vector4 *)(r6) = v13;
    *(__vector4 *)(r7) = v8;
    *(__vector4 *)(r8) = v12;
    __stvewx(v9, (void *)(r5), (int)(0));
    f5 = (double)(*(const float *)((stack + (100))));
    *(float *)((stack + (168))) = (float)(f5);
    r3 = (unsigned int)fn_82CEC0E0(r3, r4, r5);
    if (((r3) != (0))) goto L_82D0DF4C;
    r11 = ((unsigned int)stack) + (160);
    r10 = ((unsigned int)stack) + (176);
    r8 = ((unsigned int)stack) + (192);
    r7 = ((unsigned int)stack) + (208);
    r9 = 1;
    v0 = *(const __vector4 *)(r11);
    r11 = r20;
    v9 = __vspltw(v0, 0x0);
    v8 = *(const __vector4 *)(r10);
    v13 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(r8);
    v11 = __vspltw(v0, 0x2);
    v10 = *(const __vector4 *)(r7);
    r10 = r22;
    v0 = __vmulfp(v9, v8);
    v0 = __vmaddfp(v13, v12, v0);
    v0 = __vmaddfp(v11, v10, v0);
    v127 = v0;
L_82D0DEA4:
    if (((r11) == (r23))) goto L_82D0DEE0;
    if (((r11) == (r26))) goto L_82D0DEE0;
    if (((r11) == (r28))) goto L_82D0DEE0;
    v0 = *(const __vector4 *)(r10);
    r8 = ((unsigned int)stack) + (104);
    v13 = __vmsum3fp(v0, v127);
    v12 = __vspltw(v0, 0x3);
    v11 = __vaddfp(v13, v12);
    __stvewx(v11, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) > (f31))) goto L_82D0DEF4;
L_82D0DEE0:
    r11 = r11 + (1);
    r10 = r10 + (16);
    if (((int)(r11) < (int)(r30))) goto L_82D0DEA4;
    goto L_82D0DEF8;
L_82D0DEF4:
    r9 = r20;
L_82D0DEF8:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82D0DF4C;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0DF2C;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D0DF2C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82D0DF4C:
    r28 = r28 + (1);
    v0 = *(const __vector4 *)(r19);
    r31 = r31 + (16);
    if (((int)(r28) < (int)(r30))) goto L_82D0DDB4;
L_82D0DF60:
    r26 = r27;
    r29 = r29 + (16);
    r10 = ((unsigned int)stack) + (92);
    if (((int)(r27) < (int)(r30))) goto L_82D0DD74;
L_82D0DF74:
    r23 = r21;
    r25 = r25 + (16);
    r11 = ((unsigned int)stack) + (96);
    if (((int)(r21) < (int)(r30))) goto L_82D0DD44;
L_82D0DF88:
    r3 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D0DFBC;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D0DFBC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r5) <= (int)(3))) goto L_82D0E044;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    r7 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r18)));
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r31 = r3;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((r10) != (0))) goto L_82D0E03C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0E03C:
    r3 = r31;
    goto L_82D0E080;
L_82D0E044:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((r10) != (0))) goto L_82D0E07C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0E07C:
    r3 = -1;
L_82D0E080:
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return f1;
}
