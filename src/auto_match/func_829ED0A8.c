#include "xdk/vectorintrinsics.h"

extern float lbl_82079EFC;
extern float lbl_82079F00;

void fn_829ED0A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)&lbl_82079F00;
    r7 = (unsigned int)&lbl_82079EFC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r6 = r11 + (15);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r31 = 0x7FFF0000u;
    r6 = (r6 & 0xFFFFFFF0u);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    f0 = (double)(*(const float *)((&lbl_82079F00)));
    r3 = 0x00000000u;
    r10 = r6 - r11;
    f13 = (double)(*(const float *)((&lbl_82079EFC)));
    r9 = (unsigned int)(*(const unsigned short *)((r9)));
    r6 = 0xFFFF0000u;
    r7 = (r10 >> 2);
    *(float *)((stack + (-112))) = (float)(f0);
    r26 = r31 | 0xFFFFu;
    *(float *)((stack + (-108))) = (float)(f0);
    r10 = r9 - r7;
    *(float *)((stack + (-104))) = (float)(f0);
    r31 = r3 | 0xFFFFu;
    *(float *)((stack + (-100))) = (float)(f0);
    r10 = (unsigned int)((int)r10 >> 2);
    *(float *)((stack + (-96))) = (float)(f13);
    r3 = r6 | 0x1u;
    *(float *)((stack + (-92))) = (float)(f13);
    *(float *)((stack + (-88))) = (float)(f13);
    *(float *)((stack + (-84))) = (float)(f13);
    r28 = 0x80000000u;
    r6 = (r29 << 2);
    r30 = r11;
    r6 = r9 - r6;
    r9 = r11;
    r10 = 0;
    r27 = r6 - r7;
    if (((int)(r7) < (int)(4))) goto L_829ED354;
    r6 = r7 + (-3);
L_829ED154:
    f0 = (double)(*(const float *)((r30)));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED178;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = (unsigned int)(-(int)r11);
    goto L_829ED1C8;
L_829ED178:
    if (((r11) != (r26))) goto L_829ED18C;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = r31 - r11;
    goto L_829ED1C8;
L_829ED18C:
    r11 = r11;
    r25 = (unsigned int)(*(const unsigned __int64 *)((r8)));
    r24 = (unsigned int)(*(const unsigned int *)((r4)));
    r24 = r24;
    r11 = r23 - r11;
    r11 = r11 - r25;
    if (((int)(r11) > (int)(r26))) goto L_829ED1BC;
    r11 = r3;
    goto L_829ED1C8;
L_829ED1BC:
    if (((int)(r11) < (int)(r26))) goto L_829ED1C8;
    r11 = r31;
L_829ED1C8:
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED1F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r11 = (unsigned int)(-(int)r11);
    goto L_829ED240;
L_829ED1F0:
    if (((r11) != (r26))) goto L_829ED204;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r11 = r31 - r11;
    goto L_829ED240;
L_829ED204:
    r11 = r11;
    r25 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r8) + (8))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r24 = r24;
    r11 = r23 - r11;
    r11 = r11 - r25;
    if (((int)(r11) > (int)(r26))) goto L_829ED234;
    r11 = r3;
    goto L_829ED240;
L_829ED234:
    if (((int)(r11) < (int)(r26))) goto L_829ED240;
    r11 = r31;
L_829ED240:
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (8))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED268;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r11 = (unsigned int)(-(int)r11);
    goto L_829ED2B8;
L_829ED268:
    if (((r11) != (r26))) goto L_829ED27C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r11 = r31 - r11;
    goto L_829ED2B8;
L_829ED27C:
    r11 = r11;
    r25 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r8) + (16))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r24 = r24;
    r11 = r23 - r11;
    r11 = r11 - r25;
    if (((int)(r11) > (int)(r26))) goto L_829ED2AC;
    r11 = r3;
    goto L_829ED2B8;
L_829ED2AC:
    if (((int)(r11) < (int)(r26))) goto L_829ED2B8;
    r11 = r31;
L_829ED2B8:
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED2E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = (unsigned int)(-(int)r11);
    goto L_829ED330;
L_829ED2E0:
    if (((r11) != (r26))) goto L_829ED2F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = r31 - r11;
    goto L_829ED330;
L_829ED2F4:
    r11 = r11;
    r25 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r8) + (24))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r24 = r24;
    r11 = r23 - r11;
    r11 = r11 - r25;
    if (((int)(r11) > (int)(r26))) goto L_829ED324;
    r11 = r3;
    goto L_829ED330;
L_829ED324:
    if (((int)(r11) < (int)(r26))) goto L_829ED330;
    r11 = r31;
L_829ED330:
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r11);
    r30 = r30 + (16);
    r9 = r9 + (16);
    r4 = r4 + (16);
    r5 = r5 + (16);
    r8 = r8 + (32);
    if (((int)(r10) < (int)(r6))) goto L_829ED154;
L_829ED354:
    if (((int)(r10) >= (int)(r7))) goto L_829ED3FC;
    r11 = r7 - r10;
    ctr = r11;
L_829ED364:
    f0 = (double)(*(const float *)((r30)));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED38C;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = (unsigned int)(-(int)r11);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    goto L_829ED3E4;
L_829ED38C:
    if (((r11) != (r26))) goto L_829ED3A4;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = r31 - r11;
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    goto L_829ED3E4;
L_829ED3A4:
    r11 = r11;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r8)));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r7 = r7;
    r6 = r6 - r11;
    r11 = r6 - r10;
    if (((int)(r11) > (int)(r26))) goto L_829ED3D4;
    r11 = r3;
    goto L_829ED3E0;
L_829ED3D4:
    if (((int)(r11) < (int)(r26))) goto L_829ED3E0;
    r11 = r31;
L_829ED3E0:
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_829ED3E4:
    r30 = r30 + (4);
    r9 = r9 + (4);
    r4 = r4 + (4);
    r5 = r5 + (4);
    r8 = r8 + (8);
    if (--ctr != 0) goto L_829ED364;
L_829ED3FC:
    if (((int)(r29) <= (int)(0))) goto L_829ED470;
    r10 = ((unsigned int)stack) + (-112);
    v61 = __vspltisw(0x0);
    r7 = ((unsigned int)stack) + (-96);
    ctr = r29;
    r11 = 16;
    v63 = *(const __vector4 *)(r10);
    v62 = *(const __vector4 *)(r7);
L_829ED420:
    v60 = __lvrx((const void *)(r11), (int)(r5));
    v59 = __lvlx((const void *)(r5), (int)(0));
    r5 = r5 + (16);
    v58 = __lvlx((const void *)(r4), (int)(0));
    v57 = __vor(v59, v60);
    v56 = __lvrx((const void *)(r11), (int)(r4));
    r4 = r4 + (16);
    v55 = __vor(v58, v56);
    v12 = *(const __vector4 *)(r30);
    v54 = __vcfsx(v57, -0x10);
    v53 = __vcfsx(v55, 0x0);
    v13 = __vsubfp(v61, v54);
    v0 = __vrefp(v53);
    v0 = __vmaddfp(v0, v12, v13);
    v52 = __vmaxfp(v0, v62);
    v51 = __vminfp(v52, v63);
    v50 = __vctsxs(v51, -0x10);
    *(__vector4 *)(r30) = v50;
    r30 = r30 + (16);
    if (--ctr != 0) goto L_829ED420;
L_829ED470:
    r10 = (r29 << 5);
    r11 = (r29 << 4);
    r6 = r10 + r8;
    r7 = r11 + r9;
    r10 = 0;
    if (((int)(r27) < (int)(4))) goto L_829ED6B0;
    r9 = r27 + (-3);
L_829ED490:
    f0 = (double)(*(const float *)((r30)));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED4B8;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = (unsigned int)(-(int)r11);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    goto L_829ED510;
L_829ED4B8:
    if (((r11) != (r26))) goto L_829ED4D0;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = r31 - r11;
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    goto L_829ED510;
L_829ED4D0:
    r11 = r11;
    r8 = (unsigned int)(*(const unsigned __int64 *)((r6)));
    r29 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r29;
    r11 = r25 - r11;
    r8 = r11 - r8;
    if (((int)(r11) > (int)(r26))) goto L_829ED500;
    r11 = r3;
    goto L_829ED50C;
L_829ED500:
    if (((int)(r11) < (int)(r26))) goto L_829ED50C;
    r11 = r31;
L_829ED50C:
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_829ED510:
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r8 = (unsigned int)(-(int)r11);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r8);
    goto L_829ED590;
L_829ED538:
    if (((r11) != (r26))) goto L_829ED550;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r8 = r31 - r11;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r8);
    goto L_829ED590;
L_829ED550:
    r11 = r11;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r6) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r29 = r29;
    r11 = r25 - r11;
    r8 = r11 - r8;
    if (((int)(r11) > (int)(r26))) goto L_829ED580;
    r11 = r3;
    goto L_829ED58C;
L_829ED580:
    if (((int)(r11) < (int)(r26))) goto L_829ED58C;
    r11 = r31;
L_829ED58C:
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r11);
L_829ED590:
    f0 = (double)(*(const float *)(((char *)(r30) + (8))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED5B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r8 = (unsigned int)(-(int)r11);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r8);
    goto L_829ED610;
L_829ED5B8:
    if (((r11) != (r26))) goto L_829ED5D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r8 = r31 - r11;
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r8);
    goto L_829ED610;
L_829ED5D0:
    r11 = r11;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r6) + (16))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r29 = r29;
    r11 = r25 - r11;
    r8 = r11 - r8;
    if (((int)(r11) > (int)(r26))) goto L_829ED600;
    r11 = r3;
    goto L_829ED60C;
L_829ED600:
    if (((int)(r11) < (int)(r26))) goto L_829ED60C;
    r11 = r31;
L_829ED60C:
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
L_829ED610:
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED638;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r8 = (unsigned int)(-(int)r11);
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r8);
    goto L_829ED690;
L_829ED638:
    if (((r11) != (r26))) goto L_829ED650;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r8 = r31 - r11;
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r8);
    goto L_829ED690;
L_829ED650:
    r11 = r11;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r6) + (24))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r29 = r29;
    r11 = r25 - r11;
    r8 = r11 - r8;
    if (((int)(r11) > (int)(r26))) goto L_829ED680;
    r11 = r3;
    goto L_829ED68C;
L_829ED680:
    if (((int)(r11) < (int)(r26))) goto L_829ED68C;
    r11 = r31;
L_829ED68C:
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r11);
L_829ED690:
    r10 = r10 + (4);
    r30 = r30 + (16);
    r7 = r7 + (16);
    r4 = r4 + (16);
    r5 = r5 + (16);
    r6 = r6 + (32);
    if (((int)(r10) < (int)(r9))) goto L_829ED490;
L_829ED6B0:
    if (((int)(r10) >= (int)(r27))) goto L_829ED75C;
    r11 = r27 - r10;
    r10 = r5;
    r9 = r4 - r5;
    r8 = r30 - r7;
    ctr = r11;
L_829ED6CC:
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r7))));
    *(double *)((stack + (-128))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    if (((r11) != (r28))) goto L_829ED6F4;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = (unsigned int)(-(int)r11);
    *(unsigned int *)((r7)) = (unsigned int)(r5);
    goto L_829ED74C;
L_829ED6F4:
    if (((r11) != (r26))) goto L_829ED70C;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = r31 - r11;
    *(unsigned int *)((r7)) = (unsigned int)(r5);
    goto L_829ED74C;
L_829ED70C:
    r11 = r11;
    r5 = (unsigned int)(*(const unsigned __int64 *)((r6)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r4 = r4;
    r11 = r30 - r11;
    r5 = r11 - r5;
    if (((int)(r11) > (int)(r26))) goto L_829ED73C;
    r11 = r3;
    goto L_829ED748;
L_829ED73C:
    if (((int)(r11) < (int)(r26))) goto L_829ED748;
    r11 = r31;
L_829ED748:
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_829ED74C:
    r7 = r7 + (4);
    r10 = r10 + (4);
    r6 = r6 + (8);
    if (--ctr != 0) goto L_829ED6CC;
L_829ED75C:
    return;
}
