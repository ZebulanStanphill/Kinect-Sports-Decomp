#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8216C8F0[];

void fn_82FA3520(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[784];
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0,
                 r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0,
                 r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    float f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0,
          f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int slot208, slot216, slot224, slot232, slot240, slot248, delayA, delayB, samples;

    // Load the delay-line state and compute the per-frame interpolation steps.
    r10 = r4 + (12);
    r7 = *(unsigned int *)(r3 + 20);
    r11 = *(unsigned int *)(r3 + 116);
    *(unsigned int *)(stack + 140) = r10;
    f13 = *(float *)(r3 + 524);
    r24 = *(unsigned int *)(r3 + 276);
    f12 = *(float *)(r3 + 528);
    r23 = *(unsigned int *)(r3 + 284);
    f11 = *(float *)(r3 + 24);
    r8 = *(unsigned short *)r10;
    f10 = *(float *)(r3 + 28);
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r7);
    r6 = r8;
    r10 = *(unsigned int *)(r3 + 120);
    r7 = *(unsigned int *)(r3 + 124);

    slot224 = r6;
    f9 = *(float *)(r3 + 132);
    r6 = *(unsigned int *)(r3 + 272);
    f8 = *(float *)(r3 + 136);
    r9 = *(unsigned int *)(r3 + 280);
    f7 = *(float *)(r3 + 520);
    r22 = *(unsigned int *)(r3 + 304);
    f6 = *(float *)(r3 + 140);
    r21 = *(unsigned int *)(r3 + 308);
    f5 = *(float *)(r3 + 512);
    r20 = *(unsigned int *)(r3 + 312);
    f4 = *(float *)(r3 + 516);
    r19 = *(unsigned int *)(r3 + 316);
    *(float *)(stack + 368) = f13;
    r18 = *(unsigned int *)(r3 + 288);
    *(float *)(stack + 372) = f12;
    r17 = *(unsigned int *)(r3 + 292);
    *(float *)(stack + 288) = f6;
    r16 = *(unsigned int *)(r3 + 296);
    *(float *)(stack + 272) = f5;
    *(unsigned int *)(stack + 124) = r11;
    *(float *)(stack + 256) = f4;
    r5 = *(unsigned int *)r4;
    *(float *)(stack + 352) = f9;
    *(float *)(stack + 304) = f8;
    r31 = r3 + (140);
    *(float *)(stack + 320) = f7;
    r30 = r3 + (512);
    *(float *)(stack + 356) = f0;
    r29 = r3 + (516);
    *(float *)(stack + 360) = f0;
    r28 = r3 + (120);
    *(float *)(stack + 364) = f0;
    r27 = r3 + (288);
    f3 = (*(const __int64 *)((stack + (176))));
    r26 = r3 + (292);
    *(float *)(stack + 308) = f0;
    r25 = r3 + (296);
    *(float *)(stack + 312) = f0;
    *(unsigned int *)(stack + 48) = r10;
    f2 = (slot224);
    *(unsigned int *)(stack + 128) = r7;
    *(float *)(stack + 316) = f0;
    *(unsigned int *)(stack + 160) = r6;
    *(float *)(stack + 324) = f0;
    *(unsigned int *)(stack + 164) = r24;
    *(float *)(stack + 328) = f0;
    *(unsigned int *)(stack + 168) = r9;
    *(float *)(stack + 332) = f0;
    *(unsigned int *)(stack + 172) = r23;
    *(float *)(stack + 376) = f0;
    *(unsigned int *)(stack + 192) = r22;
    *(float *)(stack + 380) = f0;
    *(unsigned int *)(stack + 196) = r21;
    *(unsigned int *)(stack + 200) = r20;
    *(unsigned int *)(stack + 204) = r19;
    f13 = (float)(f11 - f13);
    *(unsigned int *)(stack + 96) = r18;
    f12 = (float)(f10 - f12);
    *(unsigned int *)(stack + 68) = r17;
    *(unsigned int *)(stack + 72) = r16;
    r23 = *(unsigned int *)(r3 + 220);
    r22 = *(unsigned int *)(r3 + 224);
    r10 = r3 + (240);
    r9 = r3 + (244);
    f9 = f3;
    r8 = r3 + (248);
    r24 = *(unsigned short *)(r4 + 14);
    samples = r5;
    *(unsigned int *)(stack + 16) = r23;
    r7 = r3 + (252);
    *(unsigned int *)(stack + 36) = r22;
    r16 = r3 + (256);
    r6 = *(unsigned int *)r10;
    r15 = r3 + (260);
    delayA = r31;
    *(float *)(stack + 392) = f0;
    r5 = *(unsigned int *)r9;
    *(float *)(stack + 396) = f0;
    f10 = f2;
    r31 = *(unsigned int *)r8;
    *(unsigned int *)(stack + 116) = r9;
    *(float *)(stack + 292) = f0;
    *(unsigned int *)(stack + 120) = r8;
    *(float *)(stack + 296) = f0;
    r21 = *(unsigned int *)(r3 + 300);
    *(float *)(stack + 300) = f0;
    r20 = *(unsigned int *)(r3 + 208);
    *(float *)(stack + 276) = f0;
    r19 = *(unsigned int *)(r3 + 212);
    *(float *)(stack + 280) = f0;
    r18 = *(unsigned int *)(r3 + 216);
    *(float *)(stack + 284) = f0;
    r17 = *(unsigned int *)(r3 + 228);
    *(float *)(stack + 260) = f0;
    r14 = *(unsigned int *)(r3 + 232);
    *(float *)(stack + 264) = f0;
    *(unsigned int *)(stack + 28) = r6;
    *(float *)(stack + 268) = f0;
    r6 = *(unsigned int *)(r3 + 540);
    delayB = r30;
    r4 = r3 + (300);
    r30 = *(unsigned int *)r7;
    f8 = (float)(f13 / f10);
    slot216 = r11;
    f7 = (float)(f12 / f10);
    slot232 = r29;
    r23 = r3 + (212);
    r9 = *(unsigned int *)(stack + 16);
    f6 = (float)(-2.0f / f9);
    r8 = *(unsigned int *)(stack + 36);
    r22 = r3 + (216);
    slot240 = r28;
    *(unsigned int *)(stack + 132) = r10;
    r10 = r3 + (268);
    *(unsigned int *)(stack + 32) = r14;
    r14 = r3 + (264);
    *(unsigned int *)(stack + 56) = r24;
    r24 = r3 + (208);
    *(unsigned int *)(stack + 80) = r21;
    r21 = r3 + (220);
    *(unsigned int *)(stack + 52) = r20;
    r20 = r3 + (224);
    *(unsigned int *)(stack + 60) = r19;
    r19 = r3 + (228);
    *(unsigned int *)(stack + 44) = r18;
    r18 = r3 + (232);
    *(unsigned int *)(stack + 40) = r17;
    r17 = r3 + (236);
    *(unsigned int *)(stack + 20) = r9;
    r9 = 320;
    *(unsigned int *)(stack + 88) = r8;
    r8 = 336;
    *(unsigned int *)(stack + 112) = r7;
    r7 = 352;
    r11 = *(unsigned int *)(r3 + 236);
    r29 = *(unsigned int *)r16;
    r28 = *(unsigned int *)r15;
    slot248 = r6;
    *(unsigned int *)(stack + 176) = r10;
    v8 = *(const __vector4 *)(((const char *)(r3) + (320)));
    r10 = *(unsigned int *)r10;
    v6 = *(const __vector4 *)(((const char *)(r3) + (336)));
    *(unsigned int *)(stack + 136) = r16;
    r16 = 384;
    slot208 = r4;
    v5 = *(const __vector4 *)(((const char *)(r3) + (352)));
    *(unsigned int *)(stack + 16) = r16;
    r16 = r3 + (448);
    *(unsigned int *)(stack + 100) = r11;
    *(float *)(stack + 384) = f8;
    *(unsigned int *)(stack + 24) = r10;
    r10 = r3 + (496);
    r6 = *(unsigned int *)(stack + 40);
    *(float *)(stack + 388) = f7;
    r4 = *(unsigned int *)(stack + 32);
    *(float *)(stack + 336) = f6;
    r11 = *(unsigned int *)(stack + 28);
    v58 = *(__vector4 *)r16;
    *(unsigned int *)(stack + 92) = r5;
    r5 = 400;
    *(unsigned int *)(stack + 28) = r30;
    r30 = 432;
    *(unsigned int *)(stack + 64) = r6;
    r6 = 368;
    *(unsigned int *)(stack + 104) = r4;
    r4 = 416;
    *(unsigned int *)(stack + 76) = r11;
    v57 = *(__vector4 *)r10;
    r11 = *(unsigned int *)r14;
    v51 = *(const __vector4 *)(((const char *)(r3) + (400)));
    *(unsigned int *)(stack + 144) = r15;
    r15 = r3 + (464);
    slot224 = r14;
    r14 = r3 + (480);
    *(unsigned int *)(stack + 84) = r31;
    v4 = *(const __vector4 *)(((const char *)(r3) + (368)));
    r31 = *(unsigned int *)(stack + 56);
    v50 = *(const __vector4 *)(((const char *)(r3) + (416)));
    v49 = *(const __vector4 *)(((const char *)(r3) + (432)));
    *(unsigned int *)(stack + 32) = r29;
    *(unsigned int *)(stack + 40) = r28;
    *(unsigned int *)(stack + 36) = r11;
    v55 = *(__vector4 *)r15;
    v56 = *(__vector4 *)r14;
    r11 = slot216;
    r9 = *(unsigned int *)(stack + 16);
    *(float *)(stack + 340) = f6;
    r5 = (unsigned int)(samples);
    *(float *)(stack + 344) = f6;
    r8 = *(unsigned int *)(stack + 24);
    *(float *)(stack + 348) = f6;
    r31 = (unsigned int)(delayA);
    r30 = (unsigned int)(delayB);
    v52 = *(const __vector4 *)(((const char *)(r3) + (int)(r9)));
    r29 = slot232;
    r28 = slot240;
    r6 = slot248;
    r4 = slot208;
    *(unsigned int *)(stack + 16) = r8;
    *(unsigned int *)(stack + 108) = r10;
    if (r31 == 0)
        goto L_82FA3ECC;

    r10 = *(unsigned int *)(stack + 60);
    r8 = *(unsigned int *)(stack + 20);
    r7 = 16;
    slot216 = r11;
    r11 = (unsigned int)&lbl_8216C8F0;
    r9 = *(unsigned int *)(stack + 44);
    r3 = 32;
    r11 = (unsigned int)&lbl_8216C8F0;
    slot232 = r6;
    slot208 = r10;
    r10 = -16;
    slot240 = r8;
    r8 = (unsigned int)(stack + 304);
    *(unsigned int *)(stack + 24) = r11;
    r6 = (unsigned int)(stack + 320);
    slot248 = r9;
    r9 = (unsigned int)(stack + 352);
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r7 = (unsigned int)(stack + 336);
    v1 = *(const __vector4 *)(((const char *)(r11) + (-16)));
    r10 = (unsigned int)(stack + 368);
    v47 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r3 = (unsigned int)(stack + 384);
    v7 = *(__vector4 *)r11;
    r11 = (unsigned int)(stack + 288);
    v3 = *(__vector4 *)r9;
    r9 = (unsigned int)(stack + 272);
    v46 = *(__vector4 *)r8;
    r8 = (unsigned int)(stack + 256);
    v54 = *(__vector4 *)r7;
    r7 = (r11 & 0xFFFFFFFFu);
    v31 = *(__vector4 *)r6;
    r6 = slot232;
    v48 = *(__vector4 *)r10;
    r10 = slot208;
    v45 = *(__vector4 *)r9;
    r9 = slot248;
    v2 = *(__vector4 *)r8;
    r8 = slot240;
    v44 = *(__vector4 *)r3;
    *(unsigned int *)(stack + 20) = r11;
    v53 = *(__vector4 *)r7;
    goto L_82FA3970;
L_82FA3964:
    r8 = *(unsigned int *)(stack + 20);
    r9 = *(unsigned int *)(stack + 44);
    r10 = *(unsigned int *)(stack + 60);
L_82FA3970:
    // Process four groups of four delay taps.
    r11 = *(unsigned int *)(stack + 52);
    v62 = __lvlx((const void *)(r10), (int)(0));
    r7 = *(unsigned int *)(stack + 192);
    v61 = __lvlx((const void *)(r9), (int)(0));
    v60 = __lvlx((const void *)(r8), (int)(0));
    r3 = *(unsigned int *)(stack + 160);
    v63 = __lvlx((const void *)(r11), (int)(0));
    r11 += 16;
    *(unsigned int *)(stack + 52) = r11;
    if (r11 < r7)
        goto L_82FA39A0;
    *(unsigned int *)(stack + 52) = r3;
L_82FA39A0:
    r11 = r10 + (16);
    *(unsigned int *)(stack + 60) = r11;
    if (r11 < r7)
        goto L_82FA39B8;
    r11 = r3 + (4);
    *(unsigned int *)(stack + 60) = r11;
L_82FA39B8:
    r11 = r9 + (16);
    *(unsigned int *)(stack + 44) = r11;
    if (r11 < r7)
        goto L_82FA39D0;
    r11 = r3 + (8);
    *(unsigned int *)(stack + 44) = r11;
L_82FA39D0:
    r11 = r8 + (16);
    *(unsigned int *)(stack + 20) = r11;
    if (r11 < r7)
        goto L_82FA39E8;
    r11 = r3 + (12);
    *(unsigned int *)(stack + 20) = r11;
L_82FA39E8:
    v12 = __vmulfp(v52, v58);
    v62 = __vperm(v62, v60, v0);
    v61 = __vperm(v63, v61, v0);
    r10 = *(unsigned int *)(stack + 24);
    r11 = 0;
    r10 += 160;
    r9 = (unsigned int)(stack + 432);
    v13 = __vperm(v61, v62, v0);
    v13 = __vmaddfp(v13, v8, v12);
    v58 = v13;
L_82FA3A10:
    v60 = *(__vector4 *)r10;
    r11 += 1;
    v59 = __vmulfp(v60, v58);
    r10 += 64;
    *(__vector4 *)(r9) = v59;
    r9 += 16;
    if (r11 < r6)
        goto L_82FA3A10;
    r11 = *(unsigned int *)(stack + 88);
    r9 = *(unsigned int *)(stack + 64);
    r8 = *(unsigned int *)(stack + 104);
    r7 = *(unsigned int *)(stack + 100);
    r10 = *(unsigned int *)(stack + 196);
    v63 = __lvlx((const void *)(r11), (int)(0));
    r11 += 16;
    v62 = __lvlx((const void *)(r9), (int)(0));
    r3 = *(unsigned int *)(stack + 164);
    v61 = __lvlx((const void *)(r8), (int)(0));
    *(unsigned int *)(stack + 88) = r11;
    v60 = __lvlx((const void *)(r7), (int)(0));
    if (r11 < r10)
        goto L_82FA3A6C;
    *(unsigned int *)(stack + 88) = r3;
L_82FA3A6C:
    r11 = r9 + (16);
    *(unsigned int *)(stack + 64) = r11;
    if (r11 < r10)
        goto L_82FA3A84;
    r11 = r3 + (4);
    *(unsigned int *)(stack + 64) = r11;
L_82FA3A84:
    r11 = r8 + (16);
    *(unsigned int *)(stack + 104) = r11;
    if (r11 < r10)
        goto L_82FA3A9C;
    r11 = r3 + (8);
    *(unsigned int *)(stack + 104) = r11;
L_82FA3A9C:
    r11 = r7 + (16);
    *(unsigned int *)(stack + 100) = r11;
    if (r11 < r10)
        goto L_82FA3AB4;
    r11 = r3 + (12);
    *(unsigned int *)(stack + 100) = r11;
L_82FA3AB4:
    v12 = __vmulfp(v51, v55);
    v55 = __vperm(v62, v60, v0);
    v43 = __vperm(v63, v61, v0);
    r11 = *(unsigned int *)(stack + 24);
    r10 = 0;
    r9 = r11 + (160);
    r11 = (unsigned int)(stack + 432);
    v13 = __vperm(v43, v55, v0);
    r9 += 16;
    v9 = __vmaddfp(v13, v6, v12);
    v55 = v9;
L_82FA3AE0:
    v13 = *(__vector4 *)r11;
    r10 += 1;
    v12 = *(__vector4 *)r9;
    r9 += 64;
    v13 = __vmaddfp(v12, v9, v13);
    *(__vector4 *)(r11) = v13;
    r11 += 16;
    if (r10 < r6)
        goto L_82FA3AE0;
    r11 = *(unsigned int *)(stack + 76);
    v59 = __vaddfp(v58, v9);
    r9 = *(unsigned int *)(stack + 92);
    r8 = *(unsigned int *)(stack + 84);
    r7 = *(unsigned int *)(stack + 28);
    r10 = *(unsigned int *)(stack + 200);
    v63 = __lvlx((const void *)(r11), (int)(0));
    r11 += 16;
    v62 = __lvlx((const void *)(r9), (int)(0));
    r3 = *(unsigned int *)(stack + 168);
    v61 = __lvlx((const void *)(r8), (int)(0));
    *(unsigned int *)(stack + 76) = r11;
    v60 = __lvlx((const void *)(r7), (int)(0));
    if (r11 < r10)
        goto L_82FA3B44;
    *(unsigned int *)(stack + 76) = r3;
L_82FA3B44:
    r11 = r9 + (16);
    *(unsigned int *)(stack + 92) = r11;
    if (r11 < r10)
        goto L_82FA3B5C;
    r11 = r3 + (4);
    *(unsigned int *)(stack + 92) = r11;
L_82FA3B5C:
    r11 = r8 + (16);
    *(unsigned int *)(stack + 84) = r11;
    if (r11 < r10)
        goto L_82FA3B74;
    r11 = r3 + (8);
    *(unsigned int *)(stack + 84) = r11;
L_82FA3B74:
    r11 = r7 + (16);
    *(unsigned int *)(stack + 28) = r11;
    if (r11 < r10)
        goto L_82FA3B8C;
    r11 = r3 + (12);
    *(unsigned int *)(stack + 28) = r11;
L_82FA3B8C:
    v13 = __vmulfp(v50, v56);
    v42 = __vperm(v62, v60, v0);
    v41 = __vperm(v63, v61, v0);
    r11 = *(unsigned int *)(stack + 24);
    r10 = 0;
    r9 = r11 + (160);
    r11 = (unsigned int)(stack + 432);
    v12 = __vperm(v41, v42, v0);
    r9 += 32;
    v11 = __vmaddfp(v12, v5, v13);
    v56 = v11;
L_82FA3BB8:
    v13 = *(__vector4 *)r11;
    r10 += 1;
    v12 = *(__vector4 *)r9;
    r9 += 64;
    v13 = __vmaddfp(v12, v11, v13);
    *(__vector4 *)(r11) = v13;
    r11 += 16;
    if (r10 < r6)
        goto L_82FA3BB8;
    r11 = *(unsigned int *)(stack + 32);
    v59 = __vaddfp(v59, v11);
    r9 = *(unsigned int *)(stack + 40);
    r8 = *(unsigned int *)(stack + 36);
    r7 = *(unsigned int *)(stack + 16);
    r10 = *(unsigned int *)(stack + 204);
    v63 = __lvlx((const void *)(r11), (int)(0));
    r11 += 16;
    v62 = __lvlx((const void *)(r9), (int)(0));
    r3 = *(unsigned int *)(stack + 172);
    v61 = __lvlx((const void *)(r8), (int)(0));
    *(unsigned int *)(stack + 32) = r11;
    v60 = __lvlx((const void *)(r7), (int)(0));
    if (r11 < r10)
        goto L_82FA3C1C;
    *(unsigned int *)(stack + 32) = r3;
L_82FA3C1C:
    r11 = r9 + (16);
    *(unsigned int *)(stack + 40) = r11;
    if (r11 < r10)
        goto L_82FA3C34;
    r11 = r3 + (4);
    *(unsigned int *)(stack + 40) = r11;
L_82FA3C34:
    r11 = r8 + (16);
    *(unsigned int *)(stack + 36) = r11;
    if (r11 < r10)
        goto L_82FA3C4C;
    r11 = r3 + (8);
    *(unsigned int *)(stack + 36) = r11;
L_82FA3C4C:
    r11 = r7 + (16);
    *(unsigned int *)(stack + 16) = r11;
    if (r11 < r10)
        goto L_82FA3C64;
    r11 = r3 + (12);
    *(unsigned int *)(stack + 16) = r11;
L_82FA3C64:
    v13 = __vmulfp(v49, v57);
    v40 = __vperm(v62, v60, v0);
    v39 = __vperm(v63, v61, v0);
    r11 = *(unsigned int *)(stack + 24);
    r10 = 0;
    r9 = r11 + (160);
    r11 = (unsigned int)(stack + 432);
    v12 = __vperm(v39, v40, v0);
    r9 += 48;
    v13 = __vmaddfp(v12, v4, v13);
    v57 = v13;
L_82FA3C90:
    v12 = *(__vector4 *)r11;
    r10 += 1;
    v10 = *(__vector4 *)r9;
    r9 += 64;
    v12 = __vmaddfp(v10, v13, v12);
    *(__vector4 *)(r11) = v12;
    r11 += 16;
    if (r10 < r6)
        goto L_82FA3C90;
    r9 = *(unsigned int *)(stack + 140);
    v63 = __vaddfp(v59, v13);
    r11 = 0;
    r10 = 0;
    r7 = (unsigned int)(stack + 528);
    r8 = *(unsigned short *)r9;
L_82FA3CCC:
    r9 = (unsigned int)(stack + 432);
    r3 = (unsigned int)((int)r11 * (int)r8);
    r9 = r10 + r9;
    r3 = (r3 << 2);
    r11 += 1;
    v38 = *(__vector4 *)r9;
    v37 = __vmsum4fp(v38, v47);
    v36 = __lvlx((const void *)(r3), (int)(r5));
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v36;
    r10 += 16;
    *(__vector4 *)(r9) = v37;
    if (r11 < r6)
        goto L_82FA3CCC;
    v63 = __vmsum4fp(v63, v47);
    v48 = __vaddfp(v48, v44);
    r11 = 0;
    r10 = 0;
    r7 = (unsigned int)(stack + 528);
L_82FA3D14:
    r9 = (unsigned int)(stack + 432);
    v35 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    r3 = (unsigned int)((int)r11 * (int)r8);
    r9 = r10 + r9;
    r3 = (r3 << 2);
    r11 += 1;
    r10 += 16;
    v34 = *(__vector4 *)r9;
    v33 = __vperm(v35, v34, v1);
    v32 = __vmsum3fp(v33, v48);
    *(__vector4 *)(r9) = v32;
    __stvewx(v32, (void *)(r5), (int)(r3));
    if (r11 < r6)
        goto L_82FA3D14;
    v43 = __vmulfp(v63, v54);
    r11 = (unsigned int)(stack + 528);
    r5 += 4;
    v12 = *(__vector4 *)r11;
    v63 = __vaddfp(v13, v43);
    v62 = __vaddfp(v58, v43);
    v61 = v63;
    v60 = __vperm(v63, v62, v7);
    v63 = __vaddfp(v11, v43);
    v59 = __vperm(v63, v61, v7);
    v61 = __vaddfp(v9, v43);
    v63 = __vperm(v61, v63, v7);
    v62 = __vperm(v62, v61, v7);
    if (r6 <= 1)
        goto L_82FA3DA4;
    r10 = r6 + (-1);
    r11 = (unsigned int)(stack + 544);
    ctr = r10;
L_82FA3D94:
    v42 = *(__vector4 *)r11;
    r11 += 16;
    v12 = __vaddfp(v12, v42);
    if (--ctr != 0)
        goto L_82FA3D94;
L_82FA3DA4:
    v13 = __vmaddfp(v31, v2, v12);
    r11 = slot216;
    v13 = __vsubfp(v13, v45);
    v45 = v12;
    v2 = v13;
    if (r11 == 0)
        goto L_82FA3DEC;
    v41 = __vspltw(v13, 0x0);
    r11 = *(unsigned int *)(stack + 48);
    r10 = *(unsigned int *)(stack + 128);
    v13 = __lvlx((const void *)(r11), (int)(0));
    __stvewx(v41, (void *)(r11), (int)(0));
    r11 += 4;
    *(unsigned int *)(stack + 48) = r11;
    if (r11 != r10)
        goto L_82FA3DEC;
    r11 = *(unsigned int *)(stack + 124);
    *(unsigned int *)(stack + 48) = r11;
L_82FA3DEC:
    v12 = __vmulfp(v46, v53);
    v53 = v13;
    r11 = *(unsigned int *)(stack + 96);
    r10 = *(unsigned int *)(stack + 72);
    r7 = r11 + (16);
    r3 = *(unsigned int *)(stack + 80);
    r9 = *(unsigned int *)(stack + 192);
    *(unsigned int *)(stack + 96) = r7;
    v13 = __vmaddfp(v3, v13, v12);
    v40 = __vspltw(v13, 0x0);
    v39 = __vaddfp(v62, v40);
    v38 = __vaddfp(v63, v40);
    v37 = __vaddfp(v59, v40);
    v36 = __vaddfp(v60, v40);
    *(__vector4 *)(r11) = v39;
    r11 = *(unsigned int *)(stack + 68);
    *(__vector4 *)(r11) = v38;
    *(__vector4 *)(r10) = v37;
    *(__vector4 *)(r3) = v36;
    if (r7 < r9)
        goto L_82FA3E48;
    r7 = *(unsigned int *)(stack + 160);
    *(unsigned int *)(stack + 96) = r7;
L_82FA3E48:
    r9 = *(unsigned int *)(stack + 196);
    r8 = r11 + (16);
    *(unsigned int *)(stack + 68) = r8;
    if (r8 < r9)
        goto L_82FA3E64;
    r8 = *(unsigned int *)(stack + 164);
    *(unsigned int *)(stack + 68) = r8;
L_82FA3E64:
    r11 = *(unsigned int *)(stack + 200);
    r9 = r10 + (16);
    *(unsigned int *)(stack + 72) = r9;
    if (r9 < r11)
        goto L_82FA3E80;
    r9 = *(unsigned int *)(stack + 168);
    *(unsigned int *)(stack + 72) = r9;
L_82FA3E80:
    r10 = *(unsigned int *)(stack + 204);
    r11 = r3 + (16);
    *(unsigned int *)(stack + 80) = r11;
    if (r11 < r10)
        goto L_82FA3E9C;
    r11 = *(unsigned int *)(stack + 172);
    *(unsigned int *)(stack + 80) = r11;
L_82FA3E9C:
    r10 = *(unsigned int *)(stack + 56);
    r10 -= 1;
    *(unsigned int *)(stack + 56) = r10;
    if (r10 != 0)
        goto L_82FA3964;
    r6 = (unsigned int)(stack + 288);
    r10 = *(unsigned int *)(stack + 108);
    r5 = (unsigned int)(stack + 256);
    r3 = (unsigned int)(stack + 272);
    *(__vector4 *)(r6) = v53;
    *(__vector4 *)(r5) = v2;
    *(__vector4 *)(r3) = v45;
    goto L_82FA3EDC;
L_82FA3ECC:
    r7 = *(unsigned int *)(stack + 96);
    r8 = *(unsigned int *)(stack + 68);
    r9 = *(unsigned int *)(stack + 72);
    r11 = *(unsigned int *)(stack + 80);
L_82FA3EDC:
    // Write the filter history and wrapped delay pointers back to the reverb.
    *(__vector4 *)(r10) = v57;
    r10 = *(unsigned int *)(stack + 76);
    *(__vector4 *)(r14) = v56;
    r14 = *(unsigned int *)(stack + 132);
    r6 = *(unsigned int *)(stack + 48);
    f0 = *(float *)(stack + 288);
    r5 = *(unsigned int *)(stack + 52);
    f13 = *(float *)(stack + 272);
    r3 = *(unsigned int *)(stack + 60);
    f12 = *(float *)(stack + 256);
    *(unsigned int *)(stack + 132) = r10;
    *(float *)((r31)) = (float)(f0);
    r10 = *(unsigned int *)(stack + 116);
    *(float *)((r30)) = (float)(f13);
    *(unsigned int *)((r28)) = r6;
    *(float *)((r29)) = (float)(f12);
    *(unsigned int *)((r24)) = r5;
    *(__vector4 *)(r16) = v58;
    *(unsigned int *)((r23)) = r3;
    *(__vector4 *)(r15) = v55;
    slot208 = r17;
    *(unsigned int *)(stack + 116) = r10;
    r10 = *(unsigned int *)(stack + 92);
    r17 = *(unsigned int *)(stack + 44);
    r31 = *(unsigned int *)(stack + 20);
    r30 = *(unsigned int *)(stack + 88);
    r29 = *(unsigned int *)(stack + 64);
    *(unsigned int *)(stack + 108) = r10;
    r10 = *(unsigned int *)(stack + 120);
    *(unsigned int *)((r22)) = r17;
    r16 = *(unsigned int *)(stack + 104);
    r15 = *(unsigned int *)(stack + 100);
    *(unsigned int *)((r27)) = r7;
    *(unsigned int *)(stack + 120) = r10;
    r10 = *(unsigned int *)(stack + 84);
    *(unsigned int *)(stack + 124) = r10;
    r10 = *(unsigned int *)(stack + 112);
    *(unsigned int *)(stack + 112) = r10;
    r10 = *(unsigned int *)(stack + 28);
    *(unsigned int *)(stack + 128) = r10;
    r10 = *(unsigned int *)(stack + 136);
    *(unsigned int *)(stack + 136) = r10;
    r10 = *(unsigned int *)(stack + 32);
    slot216 = r10;
    r6 = *(unsigned int *)(stack + 132);
    r5 = *(unsigned int *)(stack + 116);
    r10 = *(unsigned int *)(stack + 144);
    r3 = *(unsigned int *)(stack + 108);
    *(unsigned int *)(stack + 144) = r10;
    r10 = *(unsigned int *)(stack + 40);
    *(unsigned int *)((r14)) = r6;
    *(unsigned int *)(stack + 140) = r10;
    *(unsigned int *)((r5)) = r3;
    r6 = *(unsigned int *)(stack + 120);
    r10 = slot224;
    r5 = *(unsigned int *)(stack + 124);
    r17 = slot208;
    r3 = *(unsigned int *)(stack + 112);
    *(unsigned int *)((r26)) = r8;
    slot224 = r10;
    *(unsigned int *)((r6)) = r5;
    r6 = *(unsigned int *)(stack + 128);
    r10 = *(unsigned int *)(stack + 36);
    r5 = *(unsigned int *)(stack + 136);
    *(unsigned int *)((r25)) = r9;
    *(unsigned int *)((r4)) = r11;
    *(unsigned int *)((r3)) = r6;
    r3 = slot216;
    *(unsigned int *)(stack + 56) = r10;
    r10 = *(unsigned int *)(stack + 176);
    r6 = *(unsigned int *)(stack + 144);
    *(unsigned int *)((r21)) = r31;
    *(unsigned int *)((r5)) = r3;
    r5 = *(unsigned int *)(stack + 140);
    *(unsigned int *)(stack + 176) = r10;
    r10 = *(unsigned int *)(stack + 16);
    *(unsigned int *)((r20)) = r30;
    *(unsigned int *)((r19)) = r29;
    *(unsigned int *)((r18)) = r16;
    *(unsigned int *)((r17)) = r15;
    *(unsigned int *)((r6)) = r5;
    r3 = slot224;
    r6 = *(unsigned int *)(stack + 56);
    r5 = *(unsigned int *)(stack + 176);
    *(unsigned int *)((r3)) = r6;
    *(unsigned int *)((r5)) = r10;
    return;
}
