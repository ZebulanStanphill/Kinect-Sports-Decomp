#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_829D2A00();
extern float lbl_8200D8B0;
extern float lbl_8200DFF4;
extern float lbl_8200E1A8;
extern float lbl_82057440;
extern unsigned int lbl_83215000[];

void fn_829D2F18(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[816];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = (unsigned int)&lbl_83215000;
    r18 = 0;
    r31 = (unsigned int)&lbl_83215000;
    r30 = r18;
    r27 = r18;
    r4 = r4 + (160);
    r11 = r31 + (8244);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8336))));
    r5 = r3 + (48);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8376))));
    r23 = 6;
    r10 = r9 + (1);
    r9 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8336))) = (unsigned int)(r10);
    r29 = (r9 & 0xFFFFu);
    *(unsigned short *)(((char *)(r31) + (8376))) = (unsigned short)(r29);
    r19 = 32;
    r20 = -4;
    r21 = 28;
    r22 = 60;
    r24 = 64;
    r25 = 288;
    r26 = 224;
L_829D2F90:
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r10) != (2))) goto L_829D321C;
    r10 = 4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (432))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8352))));
    r9 = r5 + (356);
    r27 = (r8 | r27);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8356))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8348))));
    ctr = r10;
L_829D2FBC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    if (((r10) != (2))) goto L_829D2FD4;
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r6);
    goto L_829D2FF0;
L_829D2FD4:
    if (((r10) != (1))) goto L_829D2FE8;
    r7 = r7 + (1);
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r7);
    goto L_829D2FF0;
L_829D2FE8:
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8356))) = (unsigned int)(r8);
L_829D2FF0:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) != (2))) goto L_829D3008;
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r6);
    goto L_829D3024;
L_829D3008:
    if (((r10) != (1))) goto L_829D301C;
    r7 = r7 + (1);
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r7);
    goto L_829D3024;
L_829D301C:
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8356))) = (unsigned int)(r8);
L_829D3024:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r10) != (2))) goto L_829D303C;
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r6);
    goto L_829D3058;
L_829D303C:
    if (((r10) != (1))) goto L_829D3050;
    r7 = r7 + (1);
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r7);
    goto L_829D3058;
L_829D3050:
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8356))) = (unsigned int)(r8);
L_829D3058:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r10) != (2))) goto L_829D3070;
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r6);
    goto L_829D308C;
L_829D3070:
    if (((r10) != (1))) goto L_829D3084;
    r7 = r7 + (1);
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r7);
    goto L_829D308C;
L_829D3084:
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8356))) = (unsigned int)(r8);
L_829D308C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r10) != (2))) goto L_829D30A4;
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r6);
    goto L_829D30C0;
L_829D30A4:
    if (((r10) != (1))) goto L_829D30B8;
    r7 = r7 + (1);
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r7);
    goto L_829D30C0;
L_829D30B8:
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r31) + (8356))) = (unsigned int)(r8);
L_829D30C0:
    r9 = r9 + (20);
    if (--ctr != 0) goto L_829D2FBC;
    r10 = ((unsigned int)stack) + (384);
    v63 = *(const __vector4 *)(((const char *)(r5) + (int)(r19)));
    r9 = (r29 & 0xFFFFu);
    *(__vector4 *)(r10) = v63;
    if (((r9) != (1))) goto L_829D30F0;
    *(__vector4 *)(((const char *)(r11) + (int)(r20))) = v63;
    *(__vector4 *)(((const char *)(r11) + (int)(r21))) = v63;
    *(__vector4 *)(((const char *)(r11) + (int)(r22))) = v63;
    goto L_829D3168;
L_829D30F0:
    f12 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f0 = (double)(*(const float *)((stack + (384))));
    if (((f0) >= (f12))) goto L_829D3104;
    *(float *)(((char *)(r11) + (-4))) = (float)(f0);
L_829D3104:
    f12 = (double)(*(const float *)(((char *)(r11) + (-4))));
    if (((f0) <= (f12))) goto L_829D3114;
    *(float *)(((char *)(r11) + (28))) = (float)(f0);
L_829D3114:
    f12 = (double)(*(const float *)((r11)));
    f0 = (double)(*(const float *)((stack + (388))));
    if (((f0) >= (f12))) goto L_829D3128;
    *(float *)((r11)) = (float)(f0);
L_829D3128:
    f12 = (double)(*(const float *)((r11)));
    if (((f0) <= (f12))) goto L_829D3138;
    *(float *)(((char *)(r11) + (32))) = (float)(f0);
L_829D3138:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(*(const float *)((stack + (392))));
    if (((f0) >= (f12))) goto L_829D314C;
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
L_829D314C:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f0) <= (f12))) goto L_829D315C;
    *(float *)(((char *)(r11) + (36))) = (float)(f0);
L_829D315C:
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r22)));
    v61 = __vaddfp(v62, v63);
    *(__vector4 *)(((const char *)(r11) + (int)(r22))) = v61;
L_829D3168:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r9) == (r10))) goto L_829D3188;
    *(float *)(((char *)(r11) + (136))) = (float)(f13);
    *(unsigned int *)(((char *)(r11) + (148))) = (unsigned int)(r10);
    *(float *)(((char *)(r11) + (140))) = (float)(f13);
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r18);
L_829D3188:
    f0 = (double)(*(const float *)((r4)));
    v60 = __vspltisw(0x1);
    f12 = (double)(*(const float *)(((char *)(r11) + (136))));
    v59 = __vspltisw(0x0);
    f11 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r11) + (136))) = (float)(f11);
    v58 = __lvlx((const void *)(r28), (int)(0));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    v57 = *(const __vector4 *)(((const char *)(r5) + (int)(r24)));
    v10 = __vcfsx(v60, 0x1);
    v56 = *(const __vector4 *)(((const char *)(r5) + (int)(r25)));
    r10 = r10 + (1);
    v55 = *(const __vector4 *)(((const char *)(r5) + (int)(r26)));
    v54 = __vaddfp(v55, v56);
    v53 = __vspltw(v58, 0x0);
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r10);
    r9 = ((unsigned int)stack) + (368);
    f10 = (double)(*(const float *)(((char *)(r11) + (140))));
    r30 = r30 + (1);
    v52 = __vmulfp(v54, v53);
    v51 = __vsubfp(v57, v52);
    v50 = __vmsum3fp(v51, v51);
    v0 = __vrsqrtefp(v50);
    v11 = v50;
    v13 = __vmulfp(v50, v10);
    v9 = __vcmpeqfp(v50, v59);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v50, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r9) = v13;
    f9 = (double)(*(const float *)((stack + (368))));
    f8 = (double)(float)(f10 + f9);
    *(float *)(((char *)(r11) + (140))) = (float)(f8);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8376))));
    r11 = r11 + (16);
L_829D321C:
    r23 = r23 + (-1);
    r4 = r4 + (4);
    r5 = r5 + (448);
    if (((r23) != (0))) goto L_829D2F90;
    if (((r30) == (0))) goto L_829D3294;
    r10 = (r30 << 2);
    r11 = r31 + (8336);
    r9 = (r27 & 0x3u);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = r9 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r8);
    if (((r9) == (0))) goto L_829D3260;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8360))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8360))) = (unsigned int)(r11);
L_829D3260:
    r11 = (r27 & 0x00000004u);
    if (((r11) == (0))) goto L_829D3278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8364))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8364))) = (unsigned int)(r11);
L_829D3278:
    r11 = (r27 & 0x00000008u);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8376))));
    if (((r11) == (0))) goto L_829D3294;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8368))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8368))) = (unsigned int)(r11);
L_829D3294:
    r6 = r3 + (16);
    v49 = __vspltisw(0x0);
    v48 = __vpermwi(v49, 24);
    v47 = *(const __vector4 *)(r6);
    v46 = __vpermwi(v47, 24);
    v45 = __vcmpeqfpR(v46, v48, &cr6);
    if (!(cr6 & 0x20)) goto L_829D32C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8372))));
    r30 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8372))) = (unsigned int)(r30);
    goto L_829D32C4;
L_829D32C0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8372))));
L_829D32C4:
    r11 = 0x91A20000u;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8336))));
    r10 = r11 | 0xB3C5u;
    r8 = (r9 >> 11);
    r7 = (unsigned int)((int)r8 * (3600));
    r5 = r4 - r7;
    if (((r5) != (0))) goto L_829D36AC;
    r9 = (r29 & 0xFFFFu);
    *(unsigned short *)((stack + (320))) = (unsigned short)(r18);
    r5 = ((unsigned int)stack) + (322);
    *(unsigned int *)((stack + (328))) = (unsigned int)(r18);
    *(unsigned __int64 *)((stack + (336))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (336))));
    f12 = ((double)(float)(f13));
    r11 = 2;
    r8 = ((unsigned int)stack) + (332);
    *(unsigned short *)((r5)) = (unsigned short)(r18);
    r9 = (unsigned int)&lbl_8200DFF4;
    r5 = (unsigned int)&lbl_82057440;
    r27 = (unsigned int)&lbl_8200D8B0;
    ctr = r11;
    *(unsigned int *)((r8)) = (unsigned int)(r18);
    f9 = (double)(*(const float *)((&lbl_8200DFF4)));
    r10 = r18;
    f11 = (double)(*(const float *)((&lbl_82057440)));
    r7 = ((unsigned int)stack) + (320);
    r8 = ((unsigned int)stack) + (328);
    f10 = (double)(float)(f0 / f12);
    f12 = (double)(*(const float *)((&lbl_8200D8B0)));
    r11 = r31 + (8304);
L_829D3354:
    f13 = (double)(*(const float *)(((char *)(r11) + (-64))));
    if (((f13) >= (f12))) goto L_829D3368;
    f13 = f12;
    goto L_829D3374;
L_829D3368:
    if (((f13) <= (f0))) goto L_829D3374;
    f13 = f0;
L_829D3374:
    f8 = (double)(float)(f13 + f0);
    r9 = ((unsigned int)stack) + (314);
    f13 = (double)(*(const float *)(((char *)(r11) + (-32))));
    f7 = (double)(float)(f8 * f11);
    *(double *)((stack + (336))) = (double)(f6);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r5);
    if (((f13) >= (f12))) goto L_829D33A4;
    f13 = f12;
    goto L_829D33B0;
L_829D33A4:
    if (((f13) <= (f0))) goto L_829D33B0;
    f13 = f0;
L_829D33B0:
    f8 = (double)(float)(f13 + f0);
    f7 = (double)(*(const float *)((r11)));
    f13 = (double)(float)(f7 * f10);
    r9 = ((unsigned int)stack) + (312);
    f6 = (double)(float)(f8 * f11);
    *(double *)((stack + (336))) = (double)(f5);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r5);
    if (((f13) >= (f12))) goto L_829D33E4;
    f13 = f12;
    goto L_829D33F0;
L_829D33E4:
    if (((f13) <= (f0))) goto L_829D33F0;
    f13 = f0;
L_829D33F0:
    f8 = (double)(float)(f13 + f0);
    r9 = ((unsigned int)stack) + (310);
    f13 = (double)(*(const float *)(((char *)(r11) + (-56))));
    f7 = (double)(float)(f8 * f11);
    *(double *)((stack + (336))) = (double)(f6);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r5);
    if (((f13) >= (f12))) goto L_829D3420;
    f13 = f12;
    goto L_829D342C;
L_829D3420:
    if (((f13) <= (f0))) goto L_829D342C;
    f13 = f0;
L_829D342C:
    f8 = (double)(float)(f13 + f0);
    r9 = ((unsigned int)stack) + (308);
    f13 = (double)(*(const float *)(((char *)(r11) + (-24))));
    f7 = (double)(float)(f8 * f11);
    *(double *)((stack + (336))) = (double)(f6);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r5);
    if (((f13) >= (f12))) goto L_829D345C;
    f13 = f12;
    goto L_829D3468;
L_829D345C:
    if (((f13) <= (f0))) goto L_829D3468;
    f13 = f0;
L_829D3468:
    f8 = (double)(float)(f13 + f0);
    f7 = (double)(*(const float *)(((char *)(r11) + (8))));
    f13 = (double)(float)(f7 * f10);
    r9 = ((unsigned int)stack) + (306);
    f6 = (double)(float)(f8 * f11);
    *(double *)((stack + (336))) = (double)(f5);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r9))) = (unsigned char)(r5);
    if (((f13) >= (f12))) goto L_829D349C;
    f13 = f12;
    goto L_829D34A8;
L_829D349C:
    if (((f13) <= (f0))) goto L_829D34A8;
    f13 = f0;
L_829D34A8:
    f13 = (double)(float)(f13 + f0);
    r5 = ((unsigned int)stack) + (304);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    f8 = (double)(float)(f13 * f11);
    *(double *)((stack + (336))) = (double)(f7);
    r28 = (unsigned int)(*(const unsigned char *)((stack + (343))));
    *(unsigned char *)(((const char *)(r10) + (int)(r5))) = (unsigned char)(r28);
    if (((r9) == (0))) goto L_829D3518;
    f13 = (double)(*(const float *)(((char *)(r11) + (80))));
    f8 = (double)(float)(f13 * f9);
    f7 = (double)(*(const float *)(((char *)(r11) + (76))));
    *(unsigned __int64 *)((stack + (344))) = (unsigned __int64)(r9);
    f6 = (double)(*(const double *)((stack + (344))));
    f4 = ((double)(float)(f5));
    f3 = (double)(float)(f8 / f4);
    f2 = (double)(float)(f7 / f4);
    *(double *)((stack + (352))) = (double)(f1);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (358))));
    *(double *)((stack + (336))) = (double)(f13);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    *(unsigned int *)((r8)) = (unsigned int)(r5);
    *(unsigned short *)((r7)) = (unsigned short)(r9);
L_829D3518:
    r10 = r10 + (1);
    r8 = r8 + (4);
    r11 = r11 + (16);
    r7 = r7 + (2);
    if (--ctr != 0) goto L_829D3354;
    r11 = (unsigned int)&lbl_8200E1A8;
    f13 = (double)(*(const float *)(((char *)(r3) + (40))));
    f12 = (double)(*(const float *)(((char *)(r3) + (36))));
    r28 = (unsigned int)(*(const unsigned short *)((stack + (322))));
    f8 = (double)(*(const float *)(((char *)(r3) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    f11 = (double)(*(const float *)((r6)));
    f7 = (double)(float)(f8 * f9);
    f10 = (double)(*(const float *)(((char *)(r3) + (32))));
    r26 = (unsigned int)(*(const unsigned short *)((stack + (320))));
    f0 = (double)(*(const float *)((&lbl_8200E1A8)));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (328))));
    f5 = (double)(*(const float *)(((char *)(r3) + (24))));
    f6 = (double)(float)(f13 * f0);
    f3 = (double)(*(const float *)(((char *)(r3) + (20))));
    f4 = (double)(float)(f12 * f0);
    f2 = (double)(float)(f10 * f0);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    f1 = (double)(float)(f5 * f0);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (305))));
    f12 = (double)(float)(f11 * f0);
    r24 = (unsigned int)(*(const unsigned char *)((stack + (307))));
    f13 = (double)(float)(f3 * f0);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8368))));
    r23 = (unsigned int)(*(const unsigned char *)((stack + (309))));
    r3 = r31 + (8424);
    *(double *)((stack + (320))) = (double)(f11);
    r22 = (unsigned int)(*(const unsigned char *)((stack + (311))));
    r21 = (unsigned int)(*(const unsigned char *)((stack + (313))));
    *(double *)((stack + (352))) = (double)(f10);
    *(double *)((stack + (344))) = (double)(f9);
    *(double *)((stack + (336))) = (double)(f8);
    *(double *)((stack + (368))) = (double)(f7);
    *(double *)((stack + (328))) = (double)(f5);
    *(double *)((stack + (384))) = (double)(f6);
    r20 = (unsigned int)(*(const unsigned char *)((stack + (315))));
    r19 = (unsigned int)(*(const unsigned char *)((stack + (304))));
    r18 = (unsigned int)(*(const unsigned char *)((stack + (306))));
    r17 = (unsigned int)(*(const unsigned char *)((stack + (308))));
    r16 = (unsigned int)(*(const unsigned char *)((stack + (310))));
    r15 = (unsigned int)(*(const unsigned char *)((stack + (312))));
    r14 = (unsigned int)(*(const unsigned char *)((stack + (314))));
    *(unsigned short *)((stack + (238))) = (unsigned short)(r28);
    *(unsigned int *)((stack + (228))) = (unsigned int)(r27);
    *(unsigned short *)((stack + (222))) = (unsigned short)(r26);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r25);
    *(unsigned char *)((stack + (207))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (199))) = (unsigned char)(r24);
    *(unsigned short *)((stack + (110))) = (unsigned short)(r29);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8356))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8352))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8348))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8344))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8340))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8360))));
    r11 = (unsigned int)(*(const unsigned short *)((stack + (358))));
    r28 = (unsigned int)(*(const unsigned short *)((stack + (350))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8364))));
    r27 = (unsigned int)(*(const unsigned short *)((stack + (342))));
    r26 = (unsigned int)(*(const unsigned short *)((stack + (334))));
    r25 = (unsigned int)(*(const unsigned short *)((stack + (326))));
    r30 = (unsigned int)(*(const unsigned short *)((stack + (374))));
    r24 = (unsigned int)(*(const unsigned short *)((stack + (390))));
    *(unsigned char *)((stack + (191))) = (unsigned char)(r23);
    *(unsigned char *)((stack + (183))) = (unsigned char)(r22);
    *(unsigned char *)((stack + (175))) = (unsigned char)(r21);
    *(unsigned char *)((stack + (167))) = (unsigned char)(r20);
    *(unsigned char *)((stack + (159))) = (unsigned char)(r19);
    *(unsigned char *)((stack + (151))) = (unsigned char)(r18);
    *(unsigned char *)((stack + (143))) = (unsigned char)(r17);
    *(unsigned char *)((stack + (135))) = (unsigned char)(r16);
    *(unsigned char *)((stack + (127))) = (unsigned char)(r15);
    *(unsigned char *)((stack + (119))) = (unsigned char)(r14);
    *(unsigned short *)((stack + (278))) = (unsigned short)(r27);
    *(unsigned short *)((stack + (246))) = (unsigned short)(r26);
    *(unsigned short *)((stack + (294))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (262))) = (unsigned short)(r30);
    *(unsigned short *)((stack + (254))) = (unsigned short)(r24);
    *(unsigned short *)((stack + (286))) = (unsigned short)(r28);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    *(unsigned short *)((stack + (270))) = (unsigned short)(r25);
    r3 = (unsigned int)fn_829D2A00(r3, r4, r5);
    r5 = 176;
    r4 = 0;
    r3 = r31 + (8240);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8336))));
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (8336))) = (unsigned int)(r30);
L_829D36AC:
    return;
}
