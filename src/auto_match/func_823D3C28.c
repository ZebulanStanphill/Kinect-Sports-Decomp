// Update the target, score and timers for the current frame.
#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8229D4E8();
extern void fn_8229F910(unsigned, unsigned, double, double);
extern void fn_822A02D8(float, unsigned int, unsigned int, unsigned int);
extern int fn_822AA718();
extern int fn_822AA770();
extern unsigned int fn_822ABA88();
extern int fn_822B17A8();
extern int fn_82358FD8();
extern void fn_82368DA0(unsigned int, unsigned int, unsigned int, unsigned int);
extern int fn_823693A0();
extern int fn_82369A00();
extern void fn_8236B950(unsigned int, unsigned int, float, unsigned int);
extern int fn_823C4DD0();
extern int fn_823CC298();
extern int fn_823D49F8();
extern void fn_824FFDC8();
extern int fn_82508078();
extern int fn_82528EE0();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_82536590();
extern int fn_82539A00(unsigned int, float, unsigned int, unsigned int, unsigned int);
extern int fn_82560100(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int,
                       unsigned int, unsigned int);
extern int fn_82672C20();
extern float lbl_821916FC;
extern float lbl_821917A8;
extern unsigned int lbl_82193960[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831C9958;
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

unsigned char fn_823D3C28(unsigned int *self, float f1)
{
    unsigned int r3 = (unsigned int)self;
    __declspec(align(16)) unsigned char stack[2736];
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0,
                 r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    float f0 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v124, v125, v126, v127;
    unsigned int ctr = 0;

    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = *(const unsigned char *)(r3 + 157);
    r11 = (unsigned int)&lbl_821917A8;
    f28 = f1;
    r31 = r3;
    r18 = 3;
    r20 = 0;
    f30 = *(const float *)((&ltcg_pool_0_0f));
    r21 = 1;
    r19 = (unsigned int)&lbl_821917A8;
    if (r9 != 0)
        goto L_823D43F8;
    r3 = *(const unsigned int *)r3;
    r11 = *(const unsigned int *)(r3 + 3588);
    if ((int)r11 == 0)
        goto L_823D43DC;
    r11 = *(const unsigned int *)(r3 + 2464);
    if ((int)r11 != 0)
        goto L_823D4324;
    r11 = *(const unsigned int *)(r3 + 3600);
    r22 = 3024;
    r6 = (unsigned int)stack;
    r5 = 0;
    r4 = (unsigned int)stack + 64;
    v124 = *(const __vector4 *)(r11 + 3024);
    fn_82368DA0(r3, r4, r5, r6);
    r11 = (unsigned int)stack + 64;
    r9 = *(const unsigned int *)r31;
    r24 = (unsigned int)&self[48];
    r10 = (unsigned int)stack + 64;
    r3 = (unsigned int)stack + 16;
    v0 = *(const __vector4 *)r24;
    v13 = *(const __vector4 *)r11;
    r11 = self[44];
    v127 = __vsubfp(v13, v0);
    r9 = *(const unsigned int *)(r9 + 8);
    r11 = (r11 == 0) ? 4 : 0;
    r9 = *(const unsigned int *)r9;
    r4 = *(const unsigned int *)(r11 + r9);
    *(__vector4 *)(r10) = v127;
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = (unsigned int)stack + 16;
    r23 = 80;
    r10 = (unsigned int)stack + 32;
    r7 = (unsigned int)stack + 4;
    r6 = (unsigned int)stack + 64;
    r5 = r24;
    v0 = *(const __vector4 *)(r31 + 80);
    r3 = (unsigned int)stack + 16;
    v125 = *(const __vector4 *)r11;
    v0 = __vmsum3fp(v125, v0);
    *(__vector4 *)(r10) = v0;
    f1 = *(const float *)(stack + 32);
    r3 = (unsigned int)fn_82539A00(r3, f1, r5, r6, r7);
    r11 = (unsigned int)&lbl_821916FC;
    f29 = *(const float *)((&lbl_821916FC));
    if ((int)r3 == 0)
        goto L_823D40BC;
    r10 = self[29];
    r9 = (unsigned int)stack + 4;
    r11 = self[30];
    v0 = *(const __vector4 *)r24;
    r10 = (unsigned int)((int)r10 * (10));
    r8 = self[62];
    v13 = __lvlx((const void *)(r9), (int)(0));
    v126 = __vspltw(v13, 0x0);
    r11 = r10 + r11;
    v126 = __vmaddfp(v126, v127, v0);
    r11 = (r11 << 2);
    r26 = r20;
    r30 = r20;
    r11 = *(const unsigned int *)(r11 + r8);
    r29 = *(const unsigned int *)r11;
    r25 = *(const unsigned int *)(r11 + 4);
L_823D3D80:
    if (r29 == r25)
        goto L_823D3F60;
    r10 = *(const unsigned int *)(r29 + 12);
    if (r10 == 0)
        goto L_823D3F58;
    v0 = *(const __vector4 *)(r10 + r23);
    r10 = (unsigned int)stack + 64;
    v13 = __vsubfp(v126, v0);
    v12 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r9 = (unsigned int)stack + 32;
    r11 = *(const unsigned int *)(r29 + 8);
    *(__vector4 *)(r10) = v0;
    v10 = __vcfsx(v12, 0x1);
    v8 = __vmsum3fp(v13, v13);
    v0 = __vrsqrtefp(v8);
    v13 = __vmulfp(v8, v10);
    v9 = __vcmpeqfp(v8, v9);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    if (r11 != 0)
        goto L_823D3DF0;
    f0 = *(const float *)(r31 + 132);
    goto L_823D3E04;
L_823D3DF0:
    if ((int)r11 != 1)
        goto L_823D3E00;
    f0 = *(const float *)(r31 + 136);
    goto L_823D3E04;
L_823D3E00:
    f0 = *(const float *)(r31 + 140);
L_823D3E04:
    f13 = *(const float *)stack;
    f0 = (float)(f0 + f13);
    f13 = *(const float *)(stack + 32);
    if (f13 >= f0)
        goto L_823D3F58;
    r11 = self[36];
    r11 = r11 + 1;
    self[36] = r11;
    r30 = *(const unsigned int *)(r29 + 16);
    *(unsigned int *)(r29 + 12) = r20;
    r11 = *(const unsigned char *)(r30 + 8);
    if (r11 == 0)
        goto L_823D3E7C;
    r11 = *(const unsigned char *)(r30 + 9);
    if (r11 != 0)
        goto L_823D3E7C;
    *(unsigned int *)(stack + 80) = r20;
    r4 = 4;
    *(unsigned int *)(stack + 84) = r20;
    r3 = (unsigned int)stack + 80;
    fn_82273CD8(r3, r4);
    *(unsigned int *)(stack + 88) = (unsigned int)"disappear";
    r4 = (unsigned int)"_root.mc_targetIcon.gotoAndPlay";
    r6 = 1;
    r5 = (unsigned int)stack + 80;
    r3 = *(const unsigned int *)r30;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5, r6);
    *(unsigned char *)(r30 + 9) = (unsigned char)(r21);
    r3 = (unsigned int)stack + 80;
    fn_82273C88(r3);
L_823D3E7C:
    r11 = self[37];
    r11 = r11 + 1;
    self[37] = r11;
    if (r11 < 80)
        goto L_823D3EE4;
    r11 = *(const unsigned int *)r31;
    r10 = self[44];
    r4 = self[45];
    r10 = (r10 << 2);
    r11 = *(const unsigned int *)(r11 + 8);
    r11 = *(const unsigned int *)r11;
    r11 = *(const unsigned int *)(r11 + r10);
    r10 = *(const unsigned int *)(r11 + 16);
    r11 = *(const unsigned int *)r11;
    r10 = (r10 << 2);
    r3 = *(const unsigned int *)(r10 + r11);
    r3 = (unsigned int)fn_822ABA88(r3, r4);
    r11 = *(const unsigned int *)(r3 + 36);
    if (r11 == 0)
        goto L_823D3EE4;
    r3 = *(const unsigned int *)(r11 + 52);
    if (r3 == 0)
        goto L_823D3EE4;
    r5 = 0;
    r4 = 30;
    r3 = (unsigned int)fn_822B17A8(r3, r4, r5);
L_823D3EE4:
    r11 = self[9];
    r4 = (unsigned int)&self[9];
    r30 = r21;
    if (r11 == 0)
        goto L_823D3F18;
    r10 = 0;
    r3 = self[1];
    r9 = 0;
    f1 = f30;
    r8 = 0;
    r7 = 0;
    r5 = (unsigned int)stack + 64;
    r3 = (unsigned int)fn_82560100(r3, r4, r5, f1, r7, r8, r9, r10);
L_823D3F18:
    r10 = self[29];
    r9 = 20;
    r11 = self[30];
    r10 = (unsigned int)((int)r10 * (10));
    r8 = self[62];
    r7 = self[36];
    r11 = r10 + r11;
    r11 = (r11 << 2);
    r11 = *(const unsigned int *)(r11 + r8);
    r10 = *(const unsigned int *)(r11 + 4);
    r11 = *(const unsigned int *)r11;
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 / (int)r9);
    if (r7 != r11)
        goto L_823D3F58;
    r26 = r21;
L_823D3F58:
    r29 = r29 + 20;
    goto L_823D3D80;
L_823D3F60:
    *(unsigned char *)(r31 + 184) = (unsigned char)(r21);
    if ((int)r26 == 0)
        goto L_823D4070;
    r11 = self[41];
    f0 = *(const float *)(r31 + 96);
    f31 = *(const float *)(r31 + 56);
    r10 = self[14];
    r11 = r11 + 1;
    f0 = (float)(f31 + f0);
    *(float *)(r31 + 96) = f0;
    *(unsigned char *)(r31 + 156) = (unsigned char)(r21);
    self[41] = r11;
    if (r10 == 0)
        goto L_823D400C;
    r11 = *(const unsigned int *)r31;
    r10 = (unsigned int)&lbl_82193960;
    r5 = 1024;
    r10 = (unsigned int)&lbl_82193960;
    r4 = (unsigned int)stack + 672;
    r11 = *(const unsigned int *)(r11 + 1200);
    r6 = *(const unsigned int *)(r10 + 40);
    r11 = *(const unsigned int *)r11;
    r30 = *(const unsigned int *)(r11 + 212);
    r3 = *(const unsigned int *)(r30 + 28);
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r6 = (unsigned int)stack + 4;
    f1 = f31;
    r5 = (unsigned int)stack;
    r4 = (unsigned int)stack + 16;
    fn_822A02D8(f1, r4, r5, r6);
    r4 = (unsigned int)stack + 672;
    r3 = *(unsigned int *)(r30 + 12);
    fn_8229F910(r3, r4, (float)*(int *)stack, (float)*(int *)(stack + 4));
L_823D400C:
    r4 = 0;
    r3 = (unsigned int)&self[5];
    r3 = (unsigned int)fn_82536590(r3, r4);
    r11 = *(const unsigned int *)r31;
    r10 = *(const unsigned int *)(r11 + 1216);
    if (r10 == 0)
        goto L_823D403C;
    r3 = *(const unsigned int *)(r11 + 164);
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, "minigamepraise", r5);
L_823D403C:
    r11 = *(const unsigned int *)r31;
    r4 = 15;
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
    r10 = *(const unsigned int *)r31;
    r11 = -1;
    f0 = *(const float *)(r31 + 96);
    *(float *)(r10 + 200) = f0;
    *(unsigned int *)(r10 + 188) = r21;
    *(float *)(r10 + 196) = f0;
    *(unsigned int *)(r10 + 192) = r11;
    *(float *)(r31 + 228) = f29;
    goto L_823D40B8;
L_823D4070:
    if ((int)r30 == 0)
        goto L_823D40BC;
    r4 = 0;
    r3 = (unsigned int)&self[4];
    r3 = (unsigned int)fn_82536590(r3, r4);
    r11 = *(const unsigned int *)r31;
    r10 = *(const unsigned int *)(r11 + 1216);
    if (r10 == 0)
        goto L_823D40A8;
    r3 = *(const unsigned int *)(r11 + 164);
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, "minigameencouragement", r5);
L_823D40A8:
    r11 = *(const unsigned int *)r31;
    r4 = 11;
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D40B8:
    *(unsigned char *)(r31 + 104) = (unsigned char)(r21);
L_823D40BC:
    v11 = __vmsum3fp(v127, v127);
    v0 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r11 = (unsigned int)stack + 32;
    f0 = *(const float *)(r31 + 100);
    r10 = r21;
    f13 = *(const float *)(r19 + 3608);
    f0 = (float)(f0 - f28);
    v0 = __vcfsx(v0, 0x1);
    *(float *)(r31 + 100) = f0;
    v13 = __vrsqrtefp(v11);
    v10 = v11;
    v12 = __vmulfp(v11, v0);
    v7 = __vcmpeqfp(v11, v9);
    v11 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v127, v13);
    v12 = __vsel(v13, v10, v7);
    v13 = __vmsum3fp(v125, v12);
    *(__vector4 *)(r11) = v13;
    f12 = *(const float *)(stack + 32);
    if (f12 > f13)
        goto L_823D4120;
    r10 = r20;
L_823D4120:
    v8 = __vmsum3fp(v124, v124);
    r11 = (unsigned int)stack + 32;
    f13 = *(const float *)(r19 + 9032);
    v13 = __vrsqrtefp(v8);
    v12 = __vmulfp(v8, v0);
    v9 = __vcmpeqfp(v8, v9);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v12, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v13;
    r11 = r21;
    f12 = *(const float *)(stack + 32);
    if (f12 < f13)
        goto L_823D4164;
    r11 = r20;
L_823D4164:
    r9 = (r11 & 0xFFu);
    if (f0 > f30)
        goto L_823D42F4;
    r11 = self[3];
    r11 = *(const unsigned int *)(r11 + 352);
    if ((int)r11 == 0)
        goto L_823D418C;
    r8 = self[13];
    if (((int)(r8) >= (int)(r11)))
        goto L_823D42F4;
L_823D418C:
    r11 = *(const unsigned char *)(r31 + 184);
    if (r11 != 0)
        goto L_823D41D8;
    r11 = (r10 & 0xFFu);
    if (r11 != 0)
        goto L_823D41D8;
    r11 = *(const unsigned int *)r31;
    r11 = *(const unsigned int *)(r11 + 1052);
    if ((int)r11 == 2)
        goto L_823D41D0;
    if ((int)r11 == 8)
        goto L_823D41D0;
    if ((int)r11 == 9)
        goto L_823D41D0;
    if ((int)r11 == 6)
        goto L_823D41D0;
    if ((int)r11 != 7)
        goto L_823D41D8;
L_823D41D0:
    r11 = (r9 & 0xFFu);
    if (r11 == 0)
        goto L_823D42F4;
L_823D41D8:
    r11 = *(const unsigned char *)(r31 + 104);
    if (r11 != 0)
        goto L_823D41F4;
    r11 = *(const unsigned int *)r31;
    r4 = 10;
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D41F4:
    r8 = *(const unsigned int *)r31;
    r11 = self[44];
    r4 = self[45];
    r11 = (r11 << 2);
    r10 = *(const unsigned int *)(r8 + 8);
    r10 = *(const unsigned int *)r10;
    r11 = *(const unsigned int *)(r10 + r11);
    r10 = *(const unsigned int *)(r11 + 16);
    r11 = *(const unsigned int *)r11;
    r10 = (r10 << 2);
    r3 = *(const unsigned int *)(r10 + r11);
    r3 = (unsigned int)fn_822ABA88(r3, r4);
    r30 = r3;
    r3 = r8;
    r4 = r30;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    r3 = *(const unsigned int *)(r30 + 272);
    r11 = *(const unsigned int *)r3;
    r11 = *(const unsigned int *)(r11 + 12);
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int))ctr)(r3);
    r5 = 0;
    r4 = 0;
    r29 = *(const unsigned int *)r31;
    r28 = *(const unsigned int *)(r29 + 3600);
    r3 = r28;
    fn_824FFDC8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = r28;
    fn_824FFDC8(r3, r4, r5);
    r11 = *(const unsigned int *)(r29 + 3600);
    r6 = 2;
    r5 = r30;
    *(float *)(r11 + 3136) = f29;
    *(float *)(r11 + 3140) = f29;
    *(float *)(r11 + 3144) = f30;
    r10 = *(const unsigned int *)r31;
    r11 = *(const unsigned int *)(r10 + 848);
    r11 = r11 + 1;
    r9 = (unsigned int)((int)r11 / (int)r18);
    r9 = (unsigned int)((int)r9 * (3));
    r11 = r11 - r9;
    r9 = r11 + 901;
    *(unsigned int *)(r10 + 848) = r11;
    r11 = (r9 << 2);
    r11 = *(const unsigned int *)(r11 + r10);
    *(unsigned int *)(r10 + 3600) = r11;
    r3 = *(const unsigned int *)r31;
    r4 = *(const unsigned int *)(r3 + 3600);
    r3 = (unsigned int)fn_82369A00(r3, r4, r5, r6);
    r11 = *(const unsigned int *)r31;
    f0 = *(const float *)(r19 - 11968);
    r11 = *(const unsigned int *)(r11 + 3600);
    *(float *)(r11 + 3136) = f0;
    *(float *)(r11 + 3144) = f0;
    *(float *)(r11 + 3140) = f30;
    r11 = self[13];
    f0 = *(const float *)(r31 + 44);
    r11 = r11 + 1;
    *(float *)(r31 + 100) = f0;
    *(unsigned char *)(r31 + 184) = (unsigned char)(r20);
    self[13] = r11;
    *(unsigned char *)(r31 + 104) = (unsigned char)(r20);
L_823D42F4:
    r11 = *(const unsigned int *)r31;
    r10 = (unsigned int)&self[52];
    if (r24 == 0)
        goto L_823D4310;
    r9 = *(const unsigned int *)(r11 + 3600);
    v0 = *(const __vector4 *)(r9 + r23);
    *(__vector4 *)(r24) = v0;
L_823D4310:
    if (r10 == 0)
        goto L_823D4324;
    r11 = *(const unsigned int *)(r11 + 3600);
    v0 = *(const __vector4 *)(r11 + r22);
    *(__vector4 *)(r10) = v0;
L_823D4324:
    r10 = self[57];
    if (r10 == 0)
        goto L_823D4380;
    f0 = *(const float *)(r31 + 228);
    f0 = (float)(f0 - f28);
    f13 = (-f0);
    f0 = (f13 >= 0.0) ? f30 : f0;
    *(float *)(r31 + 228) = f0;
    if (f0 != f30)
        goto L_823D4380;
    r11 = *(const unsigned int *)r31;
    r4 = 12;
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D4380:
    r11 = *(const unsigned char *)(r31 + 156);
    f31 = *(const float *)(r19 + 2856);
    if (r11 == 0)
        goto L_823D45CC;
    r9 = self[29];
    r8 = r21;
    r11 = self[30];
    r10 = (unsigned int)((int)r9 * (10));
    r7 = self[62];
    r11 = r10 + r11;
    r11 = (r11 << 2);
    r10 = *(const unsigned int *)(r11 + r7);
    r11 = *(const unsigned int *)r10;
    r7 = *(const unsigned int *)(r10 + 4);
L_823D43B8:
    if (r11 == r7)
        goto L_823D44B8;
    r6 = *(const unsigned int *)(r11 + 16);
    r10 = r20;
    r6 = *(const unsigned char *)(r6 + 8);
    if (r6 != 0)
        goto L_823D44A0;
    r10 = r21;
    goto L_823D44A4;
L_823D43DC:
    r11 = -1;
    f0 = *(const float *)(r31 + 96);
    *(float *)(r3 + 200) = f0;
    *(unsigned int *)(r3 + 188) = r21;
    *(float *)(r3 + 196) = f0;
    *(unsigned int *)(r3 + 192) = r11;
    goto L_823D4324;
L_823D43F8:
    r10 = self[29];
    r11 = self[30];
    r10 = (unsigned int)((int)r10 * (10));
    r9 = self[62];
    r11 = r10 + r11;
    r11 = (r11 << 2);
    r11 = *(const unsigned int *)(r11 + r9);
    r29 = *(const unsigned int *)r11;
    r26 = *(const unsigned int *)(r11 + 4);
L_823D442C:
    if (r29 == r26)
        goto L_823D4324;
    r11 = *(const unsigned int *)(r29 + 12);
    if (r11 == 0)
        goto L_823D4498;
    r30 = *(const unsigned int *)(r29 + 16);
    *(unsigned int *)(r29 + 12) = r20;
    r11 = *(const unsigned char *)(r30 + 8);
    if (r11 == 0)
        goto L_823D4498;
    r11 = *(const unsigned char *)(r30 + 9);
    if (r11 != 0)
        goto L_823D4498;
    *(unsigned int *)(stack + 48) = r20;
    r4 = 4;
    *(unsigned int *)(stack + 52) = r20;
    r3 = (unsigned int)stack + 48;
    fn_82273CD8(r3, r4);
    *(unsigned int *)(stack + 56) = (unsigned int)"disappear";
    r4 = (unsigned int)"_root.mc_targetIcon.gotoAndPlay";
    r3 = *(const unsigned int *)r30;
    r6 = 1;
    r5 = (unsigned int)stack + 48;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5, r6);
    *(unsigned char *)(r30 + 9) = (unsigned char)(r21);
    r3 = (unsigned int)stack + 48;
    fn_82273C88(r3);
L_823D4498:
    r29 = r29 + 20;
    goto L_823D442C;
L_823D44A0:
    r8 = r20;
L_823D44A4:
    r10 = (r10 & 0xFFu);
    if (r10 == 0)
        goto L_823D44B0;
    r11 = r11 + 20;
L_823D44B0:
    if (r10 != 0)
        goto L_823D43B8;
L_823D44B8:
    r11 = (r8 & 0xFFu);
    if (r11 == 0)
        goto L_823D45CC;
    r11 = self[3];
    r10 = self[41];
    r8 = *(const unsigned int *)(r11 + 344);
    r7 = (unsigned int)((int)r10 / (int)r8);
    r8 = (unsigned int)((int)r7 * (int)r8);
    r8 = r10 - r8;
    if (r8 != 0)
        goto L_823D4508;
    if ((int)r9 != 9)
        goto L_823D44F0;
    r8 = *(const unsigned int *)(r11 + 348);
    if ((int)r8 != 0)
        goto L_823D4504;
L_823D44F0:
    r9 = r9 + 1;
    r8 = 10;
    r8 = (unsigned int)((int)r9 / (int)r8);
    r8 = (unsigned int)((int)r8 * (10));
    r9 = r9 - r8;
L_823D4504:
    self[29] = r9;
L_823D4508:
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = *(const unsigned int *)(r11 + 348);
    r9 = (unsigned int)&lbl_821CA45C;
    f0 = *(const float *)(r9 + 4);
    if ((int)r8 != 0)
        goto L_823D4578;
    r9 = *(const unsigned int *)(r11 + 344);
    r9 = (unsigned int)((int)r9 * (10));
    r8 = (unsigned int)((int)r10 / (int)r9);
    r9 = (unsigned int)((int)r8 * (int)r9);
    r10 = r10 - r9;
    if (r10 != 0)
        goto L_823D4578;
    r10 = *(const unsigned int *)(r11 + 336);
    if (r10 == 0)
        goto L_823D4578;
    f13 = *(const float *)(r11 + 340);
    f12 = *(const float *)(r31 + 56);
    f13 = (float)(f12 - f13);
    f12 = (float)(f0 - f13);
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(r31 + 56) = f13;
L_823D4578:
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r3 = r31;
    r9 = r11 | 0x660Du;
    r11 = *(const unsigned int *)((&lbl_83265A28));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + 1013907456;
    r11 = r11 - 3233;
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = r11;
    r4 = self[29];
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)stack = r11;
    f13 = *(const float *)stack;
    f0 = (float)(f13 - f0);
    f0 = (float)(f0 * f31);
    r5 = (int)f0;
    self[30] = r5;
    r3 = (unsigned int)fn_823D49F8(r3, r4, r5);
L_823D45CC:
    r11 = *(const unsigned int *)r31;
    r10 = *(const unsigned int *)(r11 + 3588);
    if ((int)r10 == 0)
        goto L_823D464C;
    r10 = *(const unsigned char *)(r31 + 157);
    if (r10 != 0)
        goto L_823D464C;
    f0 = *(const float *)(r31 + 96);
    r9 = self[59];
    f0 = (float)(f0 - f28);
    f13 = *(const float *)(r31 + 152);
    f13 = (float)(f28 + f13);
    *(float *)(r31 + 152) = f13;
    f13 = (-f0);
    f0 = (f13 >= 0.0) ? f30 : f0;
    *(float *)(r31 + 96) = f0;
    if (r9 == 0)
        goto L_823D464C;
    f13 = *(const float *)(r31 + 236);
    r4 = 26;
    if (f0 < f13)
        goto L_823D4644;
    r4 = 27;
L_823D4644:
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D464C:
    f1 = *(const float *)(r31 + 96);
    r6 = r21;
    if (f1 < f31)
        goto L_823D4660;
    r6 = r20;
L_823D4660:
    r3 = *(const unsigned int *)r31;
    r4 = self[37];
    fn_8236B950(r3, r4, f1, r6);
    r11 = *(const unsigned char *)(r31 + 157);
    if (r11 != 0)
        goto L_823D4834;
    r10 = self[3];
    r11 = *(const unsigned int *)(r10 + 332);
    if (r11 == 0)
        goto L_823D4698;
    f13 = *(const float *)(r31 + 96);
    f0 = *(const float *)(r19 - 11160);
    if (f13 < f0)
        goto L_823D46C8;
L_823D4698:
    r11 = *(const unsigned int *)(r10 + 352);
    if ((int)r11 <= 0)
        goto L_823D46B0;
    r9 = self[13];
    if (((int)(r9) >= (int)(r11)))
        goto L_823D46C8;
L_823D46B0:
    r11 = *(const unsigned int *)(r10 + 356);
    if ((int)r11 <= 0)
        goto L_823D4834;
    r10 = self[37];
    if (((int)(r10) < (int)(r11)))
        goto L_823D4834;
L_823D46C8:
    r3 = *(const unsigned int *)r31;
    *(unsigned char *)(r31 + 157) = (unsigned char)(r21);
    *(float *)(r3 + 4132) = f30;
    *(unsigned int *)(r3 + 4136) = r18;
    r3 = (unsigned int)fn_823C4DD0(r3);
    r30 = *(const unsigned int *)r31;
    r11 = *(const unsigned int *)(r30 + 160);
    if ((int)r11 == 0)
        goto L_823D46F8;
    r11 = *(const unsigned int *)(r11 + 64);
    if (r11 == 1)
        goto L_823D4834;
L_823D46F8:
    r11 = *(const unsigned int *)(r30 + 8);
    r11 = *(const unsigned int *)r11;
    r29 = *(const unsigned int *)r11;
    r3 = r29;
    r3 = (unsigned int)fn_822AA770(r3);
    r11 = *(const unsigned int *)(r3 + 36);
    r28 = r3;
    r11 = *(const unsigned int *)(r11 + 52);
    if (r11 == 0)
        goto L_823D4828;
    r11 = *(const unsigned int *)(r11 + 256);
    r10 = self[37];
    r11 = *(const unsigned int *)(r11 + 2244);
    if (r11 >= r10)
        goto L_823D4828;
    r11 = *(const unsigned int *)(r29 + 16);
    r9 = *(const unsigned int *)r29;
    r5 = 256;
    r11 = (r11 << 2);
    r6 = (unsigned int)"caption_personalbest";
    r4 = (unsigned int)stack + 160;
    r11 = *(const unsigned int *)(r11 + r9);
    *(unsigned int *)(r11 + 28) = r21;
    r30 = *(const unsigned int *)r31;
    r3 = r30;
    r29 = self[37];
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r6 = r29;
    r4 = 32;
    r3 = (unsigned int)stack + 96;
    r3 = (unsigned int)fn_82528EE0(r3, r4, L"%d", r6);
    r11 = *(const unsigned int *)(r30 + 212);
    r30 = *(const unsigned int *)(r11 + 20);
    r11 = *(const unsigned int *)(r30 + 20);
    if ((int)r11 != 0)
        goto L_823D47BC;
    r6 = (unsigned int)stack + 96;
    r5 = (unsigned int)stack + 160;
    r4 = r28 + 48;
    r3 = r30;
    fn_8229D4E8(r3, r4, r5, r6);
    f0 = *(const float *)(r19 + 8);
    *(float *)(r30 + 16) = f0;
    *(unsigned int *)(r30 + 12) = r21;
L_823D47BC:
    r9 = *(const unsigned int *)r31;
    r11 = r9 + 4164;
    if (r11 == 0)
        goto L_823D47D8;
    r10 = *(const unsigned int *)r11;
    r10 = (r10 != 0);
    goto L_823D47DC;
L_823D47D8:
    r10 = r20;
L_823D47DC:
    if ((int)r10 == 0)
        goto L_823D4818;
    r11 = *(const unsigned int *)r11;
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = *(const unsigned int *)(r9 + 4064);
    r8 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)&lbl_83296BD0;
    r5 = (unsigned int)&lbl_83296BC0;
    r3 = (unsigned int)stack;
    *(unsigned int *)stack = r11;
    r4 = *(const unsigned int *)r9;
    r3 = (unsigned int)fn_82535298(r3, r4, r5, r6);
    *(unsigned int *)stack = r3;
    r3 = (unsigned int)stack;
    fn_82536288(r3);
L_823D4818:
    r11 = *(const unsigned int *)r31;
    r4 = 13;
    r3 = *(const unsigned int *)(r11 + 1208);
    goto L_823D4830;
L_823D4828:
    r3 = *(const unsigned int *)(r30 + 1208);
    r4 = 14;
L_823D4830:
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D4834:
    r11 = *(const unsigned int *)r31;
    r10 = self[44];
    r11 = *(const unsigned int *)(r11 + 8);
    r10 = (r10 << 2);
    f0 = (float)*(int *)(r31 + 148);
    r11 = *(const unsigned int *)r11;
    f0 = ((float)(f0));
    r11 = *(const unsigned int *)(r11 + r10);
    r10 = *(const unsigned int *)(r11 + 16);
    r11 = *(const unsigned int *)r11;
    r10 = (r10 << 2);
    r11 = *(const unsigned int *)(r10 + r11);
    *(float *)(r11 + 32) = f0;
    r11 = *(const unsigned char *)(r31 + 157);
    if (r11 == 0)
        goto L_823D489C;
    f0 = *(const float *)(r31 + 160);
    r11 = *(const unsigned int *)r31;
    f0 = (float)(f28 + f0);
    *(float *)(r31 + 160) = f0;
    r4 = 27;
    r3 = *(const unsigned int *)(r11 + 1208);
    r3 = (unsigned int)fn_823CC298(r3, r4);
L_823D489C:
    r11 = (unsigned int)&lbl_831C9958;
    f31 = *(const float *)(r31 + 160);
    f30 = *(const float *)((&lbl_831C9958));
    if (f31 <= f30)
        goto L_823D48DC;
    r11 = *(const unsigned int *)r31;
    r10 = *(const unsigned int *)(r11 + 160);
    if ((int)r10 == 0)
        goto L_823D48CC;
    r10 = *(const unsigned int *)(r10 + 64);
    if (r10 == 1)
        goto L_823D48DC;
L_823D48CC:
    r11 = *(const unsigned int *)(r11 + 8);
    r11 = *(const unsigned int *)r11;
    r3 = *(const unsigned int *)r11;
    r3 = (unsigned int)fn_822AA770(r3);
L_823D48DC:
    r11 = r21;
    if (f31 > f30)
        goto L_823D48EC;
    r11 = r20;
L_823D48EC:
    r3 = (r11 & 0xFFu);
    return (unsigned char)r3;
}
