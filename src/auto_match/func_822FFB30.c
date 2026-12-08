#include "xdk/vectorintrinsics.h"

extern void fn_82300C98(__vector4, unsigned int, unsigned int);
extern int fn_82300F00();
extern int fn_8253A728(__vector4, __vector4, double, __vector4, __vector4, double, unsigned int, __vector4);
extern int fn_8253AAF0();
extern void fn_82F63108();
extern unsigned int lbl_82192950[];
extern double lbl_821954B0;
extern unsigned int lbl_821962E0[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_822FFB30(unsigned int r3, double f1, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r11 = ((unsigned int)stack) + (400);
    v125 = v1;
    r10 = ((unsigned int)stack) + (416);
    v127 = v2;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1396))));
    r31 = r3;
    v126 = v3;
    f31 = f1;
    *(__vector4 *)(r11) = v125;
    *(__vector4 *)(r10) = v127;
    if (((r9) == (0))) goto L_823000B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1364))));
    if (((r11) <= (0))) goto L_823000B4;
    r11 = (unsigned int)&lbl_8329EA20;
    v8 = v77;
    r21 = r3 + (1328);
    v9 = v127;
    r11 = (unsigned int)&lbl_8329EA20;
    v10 = v77;
    v12 = v77;
    v0 = __vspltisw(0x1);
    v11 = v126;
    f12 = (double)(*(const float *)((stack + (420))));
    f13 = (double)(*(const float *)((stack + (404))));
    v4 = __vspltisw(0x0);
    v7 = *(const __vector4 *)(r21);
    f11 = (double)(float)(f13 - f12);
    v13 = *(const __vector4 *)(r11);
    v0 = __vcfsx(v0, 0x1);
    v6 = __vsel(v7, v8, v13);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v8 = __vsel(v9, v10, v13);
    r11 = (unsigned int)&lbl_821954B0;
    v13 = __vsel(v11, v12, v13);
    r7 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)(((char *)(r3) + (1352))));
    r10 = ((unsigned int)stack) + (176);
    v12 = __vsubfp(v8, v6);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v2 = __vmsum3fp(v13, v13);
    r11 = r11 + (40);
    r22 = 1;
    v1 = __vmsum3fp(v12, v12);
    v13 = __vrsqrtefp(v2);
    v8 = __vmulfp(v2, v0);
    r6 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    v5 = __vcmpeqfp(v2, v4);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r8 = (r6 | r8);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f13 = (f11 >= 0.0) ? f12 : f13;
    v9 = __vmulfp(v13, v13);
    v12 = __vrsqrtefp(v1);
    v6 = __vmulfp(v1, v0);
    v4 = __vcmpeqfp(v1, v4);
    f13 = (double)(float)(f13 - f1);
    v7 = __vmulfp(v12, v12);
    v3 = __vnmsubfp(v6, v7, v0);
    v0 = __vnmsubfp(v8, v9, v0);
    v12 = __vmaddfp(v12, v3, v12);
    v0 = __vmaddfp(v13, v0, v13);
    v13 = __vmulfp(v1, v12);
    v0 = __vmulfp(v2, v0);
    v12 = __vsel(v13, v1, v4);
    v13 = __vsel(v0, v2, v5);
    *(__vector4 *)(r7) = v12;
    f11 = (double)(*(const float *)((stack + (192))));
    *(__vector4 *)(r10) = v13;
    r10 = r22;
    f12 = (double)(*(const float *)((stack + (176))));
    f12 = (double)(float)(f12 + f1);
    f11 = (double)(float)(f11 - f10);
    f12 = (double)(float)(f11 - f12);
    if (((f12) < (f0))) goto L_822FFCA0;
    r10 = 0;
L_822FFCA0:
    f0 = (double)(*(const float *)(((char *)(r31) + (1356))));
    r11 = r22;
    if (((f13) < (f0))) goto L_822FFCB4;
    r11 = 0;
L_822FFCB4:
    if (((r10) == (0))) goto L_823000B4;
    if (((r11) == (0))) goto L_823000B4;
    if (((r9) == (2048))) goto L_822FFFF4;
    r11 = (unsigned int)&lbl_82192950;
    r24 = 0;
    r11 = (unsigned int)&lbl_82192950;
    r23 = r31 + (1136);
    r26 = 320;
    f30 = (double)(*(const float *)(((char *)(r11) + (96))));
L_822FFCE4:
    r28 = 0;
    r27 = (r24 << 1);
    r29 = r23;
L_822FFCF0:
    r11 = r27 + r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    r11 = (r11 << 4);
    r11 = r11 + r31;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1116))));
    r9 = (r22 << (r25 & 31));
    r10 = (r9 & r10);
    if (((r10) == (0))) goto L_822FFEA0;
    r10 = r27 + r28;
    r10 = r10 + (69);
    r10 = (r10 << 4);
    f2 = (double)(*(const float *)(((const char *)(r10) + (int)(r31))));
    if (((f2) <= (f30))) goto L_822FFEA0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1112))));
    if (((r10) == (0))) goto L_822FFE18;
    if (((r24) != (1))) goto L_822FFE18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r6 = r10 + (-1);
    if (((r10) != (0))) goto L_822FFD58;
    r6 = 2;
    if (((r10) == (0))) goto L_822FFD60;
L_822FFD58:
    r7 = r10 + (-1);
    goto L_822FFD64;
L_822FFD60:
    r7 = 2;
L_822FFD64:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1364))));
    if (((r9) <= (1))) goto L_822FFD84;
    r11 = r10 + (-2);
    if (((r10) > (1))) goto L_822FFD94;
    r11 = r10 + (1);
    goto L_822FFD94;
L_822FFD84:
    r11 = r10 + (-1);
    if (((r10) != (0))) goto L_822FFD94;
    r11 = 2;
L_822FFD94:
    r11 = (unsigned int)((int)r11 * (352));
    r8 = r11 + r31;
    if (((r9) <= (1))) goto L_822FFDB8;
    r11 = r10 + (-2);
    if (((r10) > (1))) goto L_822FFDC8;
    r11 = r10 + (1);
    goto L_822FFDC8;
L_822FFDB8:
    r11 = r10 + (-1);
    if (((r10) != (0))) goto L_822FFDC8;
    r11 = 2;
L_822FFDC8:
    r11 = (unsigned int)((int)r11 * (352));
    v4 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    v2 = v125;
    f2 = (double)(*(const float *)(((char *)(r29) + (4))));
    v1 = v127;
    f3 = (double)(*(const float *)((r29)));
    f1 = f31;
    r9 = r11 + r31;
    r11 = (unsigned int)((int)r7 * (22));
    r10 = (unsigned int)((int)r6 * (352));
    r11 = r11 + r30;
    r10 = r10 + r31;
    r11 = (r11 << 4);
    r8 = (r30 << 4);
    r6 = ((unsigned int)stack) + (160);
    v6 = *(const __vector4 *)(((const char *)(r10) + (int)(r26)));
    v5 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    v3 = *(const __vector4 *)(((const char *)(r8) + (int)(r9)));
    r3 = (unsigned int)fn_82300F00();
    goto L_822FFE98;
L_822FFE18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r10 = r11 + (-1);
    if (((r11) != (0))) goto L_822FFE2C;
    r10 = 2;
L_822FFE2C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1364))));
    if (((r9) <= (1))) goto L_822FFE50;
    if (((r11) <= (1))) goto L_822FFE48;
    r11 = r11 + (-2);
    goto L_822FFE60;
L_822FFE48:
    r11 = r11 + (1);
    goto L_822FFE60;
L_822FFE50:
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_822FFE60;
    r11 = 2;
L_822FFE60:
    r10 = (unsigned int)((int)r10 * (22));
    f1 = f31;
    r11 = (unsigned int)((int)r11 * (352));
    r10 = r10 + r30;
    r11 = r11 + r31;
    r8 = (r10 << 4);
    r6 = (r30 << 4);
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (160);
    r7 = r8 + r31;
    r6 = r6 + r11;
    r4 = ((unsigned int)stack) + (400);
    r3 = ((unsigned int)stack) + (416);
    r3 = (unsigned int)fn_8253A728(v1, v2, f1, v3, v4, f2, r3, v5);
L_822FFE98:
    if (((r3) != (0))) goto L_822FFF0C;
L_822FFEA0:
    r28 = r28 + (1);
    r29 = r29 + (16);
    if (((r28) < (2))) goto L_822FFCF0;
    r24 = r24 + (1);
    if (((r24) < (5))) goto L_822FFCE4;
    r28 = 0;
    r30 = r31 + (1064);
L_822FFEC4:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    r10 = (r22 << (r27 & 31));
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_822FFFE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (((r11) != (0))) goto L_822FFEF0;
    r10 = 2;
L_822FFEF0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1364))));
    if (((r9) <= (1))) goto L_822FFF90;
    if (((r11) <= (1))) goto L_822FFF88;
    r11 = r11 + (-2);
    goto L_822FFFA0;
L_822FFF0C:
    r5 = r30;
    f0 = (double)(*(const float *)((stack + (160))));
    r4 = r31;
    *(float *)((stack + (160))) = (float)(f0);
    r3 = ((unsigned int)stack) + (192);
    fn_82300C98(v1, r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    if (((r11) == (0))) goto L_822FFF80;
    r10 = (r11 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1320))));
    r11 = r31 + (1296);
    if (((r10) != (0))) goto L_822FFF48;
    fn_82F63108();
L_822FFF48:
    r5 = r25;
L_822FFF4C:
    r10 = ((unsigned int)stack) + (160);
    v13 = __vsubfp(v125, v127);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = ((unsigned int)stack) + (192);
    v0 = __lvlx((const void *)(r10), (int)(0));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    v2 = *(const __vector4 *)(r11);
    v1 = __vspltw(v0, 0x0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    v1 = __vmaddfp(v1, v13, v127);
L_822FFF74:
    v3 = v126;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822FFF80:
    r3 = 1;
    goto L_823000B8;
L_822FFF88:
    r11 = r11 + (1);
    goto L_822FFFA0;
L_822FFF90:
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_822FFFA0;
    r11 = 2;
L_822FFFA0:
    r10 = (unsigned int)((int)r10 * (22));
    f2 = (double)(*(const float *)(((char *)(r30) + (-8))));
    f1 = f31;
    r11 = (unsigned int)((int)r11 * (352));
    r10 = r10 + r29;
    r11 = r11 + r31;
    r8 = (r10 << 4);
    r6 = (r29 << 4);
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (160);
    r7 = r8 + r31;
    r6 = r6 + r11;
    r4 = ((unsigned int)stack) + (400);
    r3 = ((unsigned int)stack) + (416);
    r3 = (unsigned int)fn_8253A728(v1, v2, f1, v3, v4, f2, r3, v5);
    if (((r3) != (0))) goto L_82300058;
L_822FFFE4:
    r28 = r28 + (1);
    r30 = r30 + (16);
    if (((r28) < (3))) goto L_822FFEC4;
L_822FFFF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    r11 = ((r11) & 0x00000800u);
    if (((r11) == (0))) goto L_823000B4;
    r11 = (unsigned int)&lbl_821962E0;
    f3 = (double)(*(const float *)(((char *)(r31) + (1348))));
    r5 = r21;
    f2 = (double)(*(const float *)(((char *)(r31) + (1344))));
    r6 = (unsigned int)&lbl_821962E0;
    f1 = f31;
    r3 = ((unsigned int)stack) + (400);
    r3 = (unsigned int)fn_8253AAF0(r3, r4, r5);
    if (((r3) == (0))) goto L_823000B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    if (((r11) == (0))) goto L_822FFF80;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1320))));
    r9 = (r11 & 0xFFFFFFFFu);
    r10 = 208;
    r11 = r31 + (1296);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    v2 = *(const __vector4 *)(((const char *)(r9) + (208)));
    if (((r9) != (0))) goto L_8230009C;
    fn_82F63108();
L_82300058:
    r5 = r29;
    f0 = (double)(*(const float *)((stack + (160))));
    r4 = r31;
    *(float *)((stack + (160))) = (float)(f0);
    r3 = ((unsigned int)stack) + (192);
    fn_82300C98(v1, r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    if (((r11) == (0))) goto L_822FFF80;
    r10 = (r11 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1320))));
    r11 = r31 + (1296);
    if (((r10) != (0))) goto L_82300094;
    fn_82F63108();
L_82300094:
    r5 = r27;
    goto L_822FFF4C;
L_8230009C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = 11;
    v1 = v125;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_822FFF74;
L_823000B4:
    r3 = 0;
L_823000B8:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
