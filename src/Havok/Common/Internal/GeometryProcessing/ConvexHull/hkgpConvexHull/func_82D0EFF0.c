#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern int fn_82D0B2B0();
extern unsigned int fn_82D0B378();
extern int fn_82D0BAA8();
extern int fn_82D0D888();
extern int fn_82D0DAB0();
extern int fn_82D0DC58();
extern int fn_82D0E098();
extern int fn_82D10C70();
extern int fn_82D127A0();
extern int fn_82D14790();
extern float lbl_82132D70;
extern float lbl_821344F4;
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

void fn_82D0EFF0(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1072];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r27 = r3;
    f31 = f1;
    r30 = r5;
    r25 = r3 + (8);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (437))));
    if (((r11) != (0))) goto L_82D0F0B8;
    r5 = 512;
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (136);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (432))));
    r4 = r31;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 326;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (176);
    r5 = r5 | 0xD886u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D0F0B0;
L_82D0F0B0:
    r3 = ((unsigned int)stack) + (136);
L_82D0F0B8:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (436))));
    if (((r11) == (0))) goto L_82D0F0D4;
    r3 = r27;
    r3 = (unsigned int)fn_82D0BAA8(r3);
    goto L_82D0F0D8;
L_82D0F0D4:
    r3 = (unsigned int)fn_82D10C70(r3, r4, r5);
L_82D0F0D8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    v126 = *(const __vector4 *)(r3);
    if (((r11) < (1))) goto L_82D0F280;
    if (((r11) != (1))) goto L_82D0F4A8;
    r26 = 0;
    r24 = 0x80000000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r3 = r27;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_82D0B2B0(r3);
    r31 = r3;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (r11 & 0x3FFFFFFFu);
    if (((int)(r10) >= (int)(r31))) goto L_82D0F134;
    r6 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r31;
    r4 = ((unsigned int)stack) + (96);
L_82D0F134:
    r3 = r27;
    r31 = r26;
    r3 = (unsigned int)fn_82D0B2B0(r3);
    if (((int)(r3) <= (int)(0))) goto L_82D0F1FC;
    r30 = r30 + (4);
L_82D0F14C:
    r4 = r31;
    r3 = r27;
    r3 = (unsigned int)fn_82D0B378(r3, r4);
    v0 = *(const __vector4 *)(r3);
    v13 = __vmsum3fp(v0, v126);
    v12 = __vspltw(v0, 0x3);
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (108);
    *(__vector4 *)(r11) = v0;
    v11 = __vaddfp(v12, v13);
    __stvewx(v11, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (124))));
    f13 = (double)(*(const float *)((r30)));
    f12 = (double)(*(const float *)((stack + (108))));
    f11 = (double)(float)(f13 + f12);
    f10 = (double)(float)(f11 - f31);
    f9 = (f10 >= 0.0) ? f11 : f31;
    f8 = (double)(float)(f0 - f9);
    *(float *)((stack + (124))) = (float)(f8);
    fn_82CE5410();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = (r9 & 0x3FFFFFFFu);
    if (((r8) != (r7))) goto L_82D0F1C0;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D0F1C0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = r27;
    r10 = (r10 << 4);
    r31 = r31 + (1);
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r11) = v0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r8 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_82D0B2B0(r3);
    if (((int)(r31) < (int)(r3))) goto L_82D0F14C;
L_82D0F1FC:
    r6 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (424))));
    if (((r11) != (2))) goto L_82D0F238;
    r7 = (r6 & 0xFFFFFFFFu);
    r11 = 224;
    r10 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r7) + (224)));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_82D0E098(r3, r4, r5);
    goto L_82D0F23C;
L_82D0F238:
    r3 = (unsigned int)fn_82D0DC58(r3, r4, r5);
L_82D0F23C:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    if (((r10) != (0))) goto L_82D0F274;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0F274:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r24);
    goto L_82D0F4A8;
L_82D0F280:
    r26 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r24 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (r10 & 0x3FFFFFFFu);
    if (((int)(r9) >= (int)(r31))) goto L_82D0F2C4;
    r6 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r31;
    r4 = ((unsigned int)stack) + (80);
L_82D0F2C4:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r29) == (0))) goto L_82D0F404;
    r11 = (unsigned int)&lbl_82132D70;
    v127 = __vspltisw(0x0);
    r28 = r30 + (4);
    r30 = (unsigned int)&lbl_82132D70;
L_82D0F2E4:
    r31 = r29 + (16);
    v13 = *(const __vector4 *)(r30);
    v12 = v127;
    r11 = ((unsigned int)stack) + (108);
    v0 = *(const __vector4 *)(r31);
    v8 = __vsubfp(v0, v126);
    v5 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v5);
    v9 = __vmulfp(v5, v13);
    v7 = __vcmpeqfp(v127, v5);
    v10 = __vmulfp(v0, v0);
    v6 = __vnmsubfp(v9, v10, v13);
    v0 = __vmaddfp(v0, v6, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v9, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v7);
    v4 = __vmulfp(v5, v13);
    __stvewx(v4, (void *)(r11), (int)(0));
    f12 = (double)(*(const float *)((stack + (108))));
    f13 = (double)(*(const float *)((r28)));
    if (((f12) <= (f13))) goto L_82D0F3A8;
    f0 = (double)(float)(f12 + f31);
    if (((f0) >= (f13))) goto L_82D0F350;
    f0 = f13;
L_82D0F350:
    f0 = (double)(float)(f0 / f12);
    *(float *)((stack + (128))) = (float)(f0);
    r11 = ((unsigned int)stack) + (128);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v125 = __vspltw(v0, 0x0);
    v125 = __vmaddfp(v125, v8, v126);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (r10 & 0x3FFFFFFFu);
    if (((r9) != (r8))) goto L_82D0F390;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D0F390:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v125;
    goto L_82D0F3E8;
L_82D0F3A8:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0F3D0;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D0F3D0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v0 = *(const __vector4 *)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v0;
L_82D0F3E8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r29) != (0))) goto L_82D0F2E4;
    goto L_82D0F408;
L_82D0F404:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82D0F408:
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (424))));
    if (((r10) != (2))) goto L_82D0F454;
    r6 = (r5 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 224;
    r8 = ((unsigned int)stack) + (160);
    r7 = 16;
    r5 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r7);
    v0 = *(const __vector4 *)(((const char *)(r6) + (224)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)fn_82D0DAB0(r3, r4, r5, r6);
    goto L_82D0F468;
L_82D0F454:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = 16;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82D0D888(r3, r4, r5);
L_82D0F468:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    if (((r10) != (0))) goto L_82D0F4A0;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0F4A0:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
L_82D0F4A8:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = (unsigned int)fn_82D127A0(r3, r4, r5);
    r11 = (unsigned int)&lbl_821344F4;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    f0 = (double)(*(const float *)((&lbl_821344F4)));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = (unsigned int)fn_82D14790(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
