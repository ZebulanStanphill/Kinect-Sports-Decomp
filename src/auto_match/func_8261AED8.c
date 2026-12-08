#include "xdk/vectorintrinsics.h"

extern int fn_825C2E68();
extern int fn_82D41968();
extern unsigned int lbl_82132D10[];
extern float ltcg_pool_0_0f;

void fn_8261AED8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r25 = r4;
    r24 = r5;
    r11 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r27) == (0))) goto L_8261AF1C;
    r10 = r27;
L_8261AF0C:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r10) != (0))) goto L_8261AF0C;
L_8261AF1C:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    r28 = 0;
    if (((r10) != (1))) goto L_8261AF3C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r26 = r10 + r11;
    goto L_8261AF40;
L_8261AF3C:
    r26 = r28;
L_8261AF40:
    r11 = r25;
    if (((r27) == (0))) goto L_8261AF60;
    r10 = r27;
L_8261AF50:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r10) != (0))) goto L_8261AF50;
L_8261AF60:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8261AF7C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_8261AF80;
L_8261AF7C:
    r11 = r28;
L_8261AF80:
    r29 = r28;
    if (((r11) == (0))) goto L_8261AF90;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261AF90:
    if (((r26) == (0))) goto L_8261B338;
    f0 = (double)(*(const float *)(((char *)(r24) + (16))));
    r30 = r24 + (16);
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f0) >= (f13))) goto L_8261B338;
    if (((int)(r9) <= (int)(0))) goto L_8261B338;
    if (((int)(r9) <= (int)(2))) goto L_8261AFE0;
    if (((r9) == (3))) goto L_8261AFF0;
    if (((int)(r9) <= (int)(3))) goto L_8261B338;
    if (((int)(r9) <= (int)(6))) goto L_8261AFE0;
    if (((int)(r9) <= (int)(10))) goto L_8261B338;
    if (((int)(r9) > (int)(12))) goto L_8261B338;
L_8261AFE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r29) == (0))) goto L_8261B338;
    goto L_8261B208;
L_8261AFF0:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    if (((r11) != (14))) goto L_8261B338;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    if (((r3) == (0))) goto L_8261B338;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_8261B338;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r12 = r12 | 0xBFFFu;
    r9 = (r10 & r12);
    if (((r9) == (0))) goto L_8261B03C;
    r9 = (r10 & r11);
    if (((r9) != (0))) goto L_8261B338;
L_8261B03C:
    r12 = 0x010E0000u;
    r12 = r12 | 0x4000u;
    r9 = (r11 & r12);
    if (((r9) == (0))) goto L_8261B060;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8261B338;
L_8261B060:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r29) == (0))) goto L_8261B338;
    goto L_8261B088;
L_8261B070:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r29) == (r10))) goto L_8261B338;
    if (((r26) == (r10))) goto L_8261B338;
    r11 = r11 + (4);
L_8261B088:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) < (r10))) goto L_8261B070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 1;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    r6 = 64;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    r4 = (unsigned int)&ltcg_pool_0_0f;
    r5 = 40;
    *(unsigned char *)(((char *)(r11) + (35))) = (unsigned char)(r8);
    r8 = 32;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = 36;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = 16;
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r11);
    r9 = 48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r22 = 52;
    *(unsigned short *)(((char *)(r11) + (32))) = (unsigned short)(r28);
    f0 = (double)(*(const float *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r23 = 56;
    r21 = (unsigned int)(*(const unsigned int *)((r25)));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    r11 = r11 + (48);
    r19 = 68;
    r20 = 72;
    r18 = (unsigned int)&lbl_82132D10;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r18 = (unsigned int)&lbl_82132D10;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    v13 = __lvlx((const void *)(r21), (int)(36));
    v11 = __lvlx((const void *)(r21), (int)(32));
    v0 = __lvlx((const void *)(r4), (int)(0));
    v12 = __lvlx((const void *)(r21), (int)(40));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v13 = *(const __vector4 *)(r18);
    v11 = __vrlimi(v11, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r11) + (16))) = v11;
    v11 = __lvlx((const void *)(r21), (int)(52));
    v10 = __lvlx((const void *)(r21), (int)(48));
    v12 = __lvlx((const void *)(r21), (int)(56));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v10 = __vrlimi(v10, v11, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r11) + (32))) = v10;
    v11 = __lvlx((const void *)(r21), (int)(68));
    v10 = __lvlx((const void *)(r21), (int)(64));
    v12 = __lvlx((const void *)(r21), (int)(72));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v10 = __vrlimi(v10, v11, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r11) + (48))) = v10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v11 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v12 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v0 = __lvlx((const void *)(r30), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vspltw(v0, 0x0);
    v13 = __vsubfp(v13, v0);
    v13 = __vmulfp(v13, v11);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v0 = *(const __vector4 *)(r24);
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned char *)(((char *)(r11) + (34))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r11) == (0))) goto L_8261B1DC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B1D8:
    if (((r11) == (9))) goto L_8261B300;
L_8261B1DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    goto L_8261B310;
L_8261B1F0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r29) == (r10))) goto L_8261B338;
    if (((r26) == (r10))) goto L_8261B338;
    r11 = r11 + (4);
L_8261B208:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) < (r10))) goto L_8261B1F0;
    v0 = __lvlx((const void *)(r30), (int)(0));
    r11 = (unsigned int)&lbl_82132D10;
    r8 = 32;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v0 = __vspltw(v0, 0x0);
    r11 = (unsigned int)&lbl_82132D10;
    r9 = 48;
    r7 = 16;
    r5 = 4;
    v0 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v13 = *(const __vector4 *)(r11);
    r10 = 1;
    v12 = *(const __vector4 *)(((const char *)(r31) + (48)));
    r4 = 5;
    r3 = 64;
    v13 = __vsubfp(v13, v0);
    v13 = __vmulfp(v13, v11);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r6) = v0;
    v0 = *(const __vector4 *)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned char *)(((char *)(r11) + (35))) = (unsigned char)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned short *)(((char *)(r11) + (32))) = (unsigned short)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = r11 + (48);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r9);
    r5 = r11 + (16);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r10);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r6) + (16))) = v0;
    v0 = *(const __vector4 *)(r5);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r3);
    *(__vector4 *)(((const char *)(r6) + (32))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((r30)));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(unsigned char *)(((char *)(r11) + (34))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r29);
    if (((r27) == (0))) goto L_8261B324;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (11))) goto L_8261B300;
    if (((r11) == (12))) goto L_8261B300;
    goto L_8261B1D8;
L_8261B300:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
L_8261B310:
    r3 = r26;
    r3 = (unsigned int)fn_825C2E68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r3);
    goto L_8261B338;
L_8261B324:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = -1;
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r28);
L_8261B338:
    return;
}
