#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE5410();
extern int fn_82CEC0E0();
extern int fn_82D0DAB0();
extern unsigned int lbl_82132D00[];
extern unsigned int lbl_8323B4A0[];

double fn_82D0E098(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-152))) = (double)(f30);
    *(double *)((stack + (-144))) = (double)(f31);
    r20 = 0;
    r10 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r20);
    r11 = (unsigned int)&lbl_8323B4A0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    r17 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r21 = r4;
    r28 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r16 = r7;
    r18 = (unsigned int)&lbl_8323B4A0;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D0E118;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D0E118:
    r11 = (r28 << 1);
    r31 = r28 + r11;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D0E158;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D0E148;
    r11 = r31;
L_82D0E148:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (80);
L_82D0E158:
    r22 = r20;
    if (((int)(r28) <= (int)(0))) goto L_82D0E3A8;
    r11 = (unsigned int)&lbl_82132D00;
    r19 = (unsigned int)&lbl_82132D00;
    r30 = r21 + (8);
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r19);
L_82D0E188:
    r11 = r30 + (-8);
    r23 = r22 + (1);
    r29 = r23;
    v13 = *(const __vector4 *)(r11);
    v12 = __vspltw(v13, 0x3);
    v11 = __vsubfp(v0, v12);
    __stvewx(v11, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)((stack + (160))) = (float)(f0);
    if (((int)(r23) >= (int)(r28))) goto L_82D0E394;
    r26 = r11;
    *(float *)((stack + (156))) = (float)(f30);
    *(float *)((stack + (140))) = (float)(f30);
    r25 = r27 + (4);
    *(float *)((stack + (124))) = (float)(f30);
    r24 = r27 + (8);
    r31 = r30 + (8);
    r11 = ((unsigned int)stack) + (92);
L_82D0E1D4:
    v13 = *(const __vector4 *)(r31);
    r10 = ((unsigned int)stack) + (128);
    v12 = __vspltw(v13, 0x3);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (144);
    f1 = f31;
    r7 = ((unsigned int)stack) + (176);
    r6 = ((unsigned int)stack) + (192);
    v11 = __vsubfp(v0, v12);
    r5 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (100);
    r3 = ((unsigned int)stack) + (176);
    __stvewx(v11, (void *)(r11), (int)(0));
    f11 = (double)(*(const float *)((r31)));
    f10 = (double)(*(const float *)((r27)));
    f9 = (double)(*(const float *)(((char *)(r31) + (4))));
    f8 = (double)(*(const float *)((r25)));
    f6 = (double)(*(const float *)(((char *)(r30) + (-4))));
    v10 = *(const __vector4 *)(r27);
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(*(const float *)((r24)));
    f12 = (double)(*(const float *)((r26)));
    f7 = (double)(*(const float *)((r30)));
    *(float *)((stack + (144))) = (float)(f12);
    *(float *)((stack + (148))) = (float)(f11);
    v9 = __vspltw(v10, 0x3);
    *(float *)((stack + (152))) = (float)(f10);
    *(float *)((stack + (128))) = (float)(f6);
    *(float *)((stack + (132))) = (float)(f9);
    *(float *)((stack + (136))) = (float)(f8);
    v8 = __vsubfp(v0, v9);
    v6 = *(const __vector4 *)(r8);
    v5 = *(const __vector4 *)(r10);
    f5 = (double)(*(const float *)((stack + (92))));
    *(float *)((stack + (112))) = (float)(f7);
    *(float *)((stack + (116))) = (float)(f0);
    *(float *)((stack + (120))) = (float)(f13);
    v7 = *(const __vector4 *)(r9);
    *(__vector4 *)(r5) = v7;
    *(__vector4 *)(r6) = v5;
    *(__vector4 *)(r7) = v6;
    __stvewx(v8, (void *)(r4), (int)(0));
    f4 = (double)(*(const float *)((stack + (100))));
    *(float *)((stack + (164))) = (float)(f5);
    *(float *)((stack + (168))) = (float)(f4);
    r3 = (unsigned int)fn_82CEC0E0(r3, r4, r5);
    if (((r3) != (0))) goto L_82D0E37C;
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
    r10 = r21;
    v0 = __vmulfp(v9, v8);
    v0 = __vmaddfp(v13, v12, v0);
    v0 = __vmaddfp(v11, v10, v0);
    v127 = v0;
L_82D0E2DC:
    if (((r11) == (r22))) goto L_82D0E310;
    if (((r11) == (r29))) goto L_82D0E310;
    v0 = *(const __vector4 *)(r10);
    r8 = ((unsigned int)stack) + (104);
    v13 = __vmsum3fp(v0, v127);
    v12 = __vspltw(v0, 0x3);
    v11 = __vaddfp(v13, v12);
    __stvewx(v11, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) > (f31))) goto L_82D0E324;
L_82D0E310:
    r11 = r11 + (1);
    r10 = r10 + (16);
    if (((int)(r11) < (int)(r28))) goto L_82D0E2DC;
    goto L_82D0E328;
L_82D0E324:
    r9 = r20;
L_82D0E328:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82D0E37C;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0E35C;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D0E35C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82D0E37C:
    r29 = r29 + (1);
    v0 = *(const __vector4 *)(r19);
    r31 = r31 + (16);
    r11 = ((unsigned int)stack) + (92);
    if (((int)(r29) < (int)(r28))) goto L_82D0E1D4;
L_82D0E394:
    r22 = r23;
    r30 = r30 + (16);
    r10 = ((unsigned int)stack) + (96);
    if (((int)(r23) < (int)(r28))) goto L_82D0E188;
L_82D0E3A8:
    r3 = (unsigned int)(*(const unsigned int *)((r18)));
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D0E3DC;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D0E3DC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r11) < (int)(3))) goto L_82D0E454;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = 16;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r6 = r16;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    r5 = r27;
    r4 = ((unsigned int)stack) + (112);
    r3 = r17;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82D0DAB0(r3, r4, r5, r6);
    r31 = r3;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((r8) != (0))) goto L_82D0E44C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0E44C:
    r3 = r31;
    goto L_82D0E490;
L_82D0E454:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((r10) != (0))) goto L_82D0E48C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0E48C:
    r3 = -1;
L_82D0E490:
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return f1;
}
