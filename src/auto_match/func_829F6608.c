#include "xdk/vectorintrinsics.h"

extern int fn_82A0D760();
extern float lbl_82010E78;
extern float lbl_8201546C;
extern float lbl_82057270;
extern float lbl_8207A320;

void fn_829F6608(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int cr6 = 0;

    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r21 = r3 + (65536);
    v63 = __vspltisw(0x0);
    r24 = (unsigned int)(*(const unsigned int *)((r3)));
    r20 = 0;
    r21 = r21 + (11296);
    r31 = r3 + (16);
    v62 = __vpermwi(v63, 24);
    v61 = *(const __vector4 *)(r21);
    v60 = __vpermwi(v61, 24);
    v59 = __vcmpeqfpR(v60, v62, &cr6);
    r25 = r3 + (65536);
    r10 = (~(r11 | r11));
    r25 = r25 + (11280);
    r7 = (unsigned int)&lbl_8201546C;
    r11 = (unsigned int)&lbl_8207A320;
    *(unsigned int *)((r25)) = (unsigned int)(r9);
    r10 = (unsigned int)&lbl_82010E78;
    r9 = (unsigned int)&lbl_82057270;
    r29 = r20;
    f31 = (double)(*(const float *)((&lbl_8201546C)));
    r19 = 264;
    r22 = 8;
    r23 = 1;
    r28 = (unsigned int)&lbl_8207A320;
    r27 = (unsigned int)&lbl_82010E78;
    r26 = (unsigned int)&lbl_82057270;
L_829F6694:
    r30 = r20;
L_829F6698:
    r3 = r31;
    r3 = (unsigned int)fn_82A0D760(r3);
    r11 = (unsigned int)(*(const unsigned short *)((r24)));
    if (((r11) == (0))) goto L_829F67A4;
    r10 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (80);
    v58 = __lvlx((const void *)(r28), (int)(0));
    r8 = r30 + (4);
    v57 = __lvlx((const void *)(r26), (int)(0));
    r7 = r29 + (4);
    v56 = __lvlx((const void *)(r27), (int)(0));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    r6 = ((unsigned int)stack) + (84);
    v55 = __lvlx((const void *)(r10), (int)(0));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    v54 = __lvlx((const void *)(r9), (int)(0));
    r11 = r31 + (4);
    r10 = r31 + (8);
    v53 = __lvlx((const void *)(r6), (int)(0));
    v52 = __vcfsx(v53, 0x0);
    v51 = __vcfsx(v55, 0x0);
    v50 = __vspltw(v52, 0x0);
    v49 = __vcfsx(v54, 0x0);
    v48 = __vmulfp(v58, v52);
    v47 = __vsubfp(v51, v57);
    v46 = __vsubfp(v56, v49);
    v45 = __vmulfp(v47, v48);
    v44 = __vmulfp(v46, v48);
    v43 = __vspltw(v45, 0x0);
    v42 = __vspltw(v44, 0x0);
    __stvewx(v43, (void *)(r31), (int)(0));
    __stvewx(v42, (void *)(r11), (int)(0));
    __stvewx(v50, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)((r31)));
    f9 = (double)(float)(f0 * f31);
    f11 = (double)(float)(f12 * f31);
    *(float *)((r31)) = (float)(f9);
    f10 = (double)(float)(f13 * f31);
    *(float *)(((char *)(r31) + (4))) = (float)(f10);
    *(float *)(((char *)(r31) + (8))) = (float)(f11);
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r5) == (0))) goto L_829F679C;
    r11 = ((unsigned int)stack) + (96);
    v63 = *(const __vector4 *)(r21);
    v41 = *(const __vector4 *)(r31);
    r10 = ((unsigned int)stack) + (84);
    v40 = __vmsum3fp(v63, v41);
    r9 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v63;
    f0 = (double)(*(const float *)((stack + (108))));
    *(float *)((stack + (84))) = (float)(f0);
    v39 = __lvlx((const void *)(r10), (int)(0));
    v38 = __vspltw(v39, 0x0);
    v37 = __vaddfp(v40, v38);
    *(__vector4 *)(r9) = v37;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) >= (f30))) goto L_829F679C;
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r19);
    goto L_829F67AC;
L_829F679C:
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r20);
    goto L_829F67AC;
L_829F67A4:
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r22);
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r23);
L_829F67AC:
    r30 = r30 + (8);
    r31 = r31 + (16);
    r24 = r24 + (2);
    if (((r30) < (640))) goto L_829F6698;
    r29 = r29 + (8);
    r24 = r24 + (96);
    if (((r29) < (480))) goto L_829F6694;
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
