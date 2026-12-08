#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_82359070();
extern int fn_82368750();
extern int fn_823693A0();
extern void fn_8236A258(unsigned int, __vector4, unsigned int);
extern int fn_8236A360();
extern int fn_823D8598();
extern void fn_823DB548(unsigned int, unsigned int, __vector4, __vector4, double, double, double);
extern void fn_823DBB58();
extern void fn_823E6910();
extern int fn_8248F890();
extern int fn_824CD030();
extern int fn_824FE498();
extern void fn_824FFDC8();
extern float lbl_8218E8E8;
extern unsigned int lbl_821BEBF4[];
extern unsigned int lbl_831D18A8[];
extern float ltcg_pool_0_0f;

double fn_823CF430(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v75, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1212))));
    r10 = (unsigned int)((int)r5 * (132));
    v126 = v1;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r9 + (1);
    r31 = r3;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r28 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1216))));
    r25 = r5;
    r27 = r6;
    if (((r11) != (0))) goto L_823CF490;
    r4 = r7;
    fn_823E6910(r3, r4);
L_823CF490:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r23 = (r25 << 2);
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    v1 = v126;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    *(unsigned int *)(((char *)(r31) + (1164))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (60))));
    *(unsigned int *)(((char *)(r31) + (1168))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (56))));
    *(unsigned int *)(((char *)(r31) + (1172))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1176))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_824FE498(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    r7 = r27;
    r6 = r25;
    r5 = r28;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823D8598(r3, r4, r5);
    r11 = (unsigned int)&lbl_831D18A8;
    r26 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (56))));
    if (((r11) == (14))) goto L_823CF548;
    if (((r11) != (12))) goto L_823CF558;
L_823CF548:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (116))));
    r4 = 6;
    if (((r11) != (0))) goto L_823CF55C;
L_823CF558:
    r4 = 2;
L_823CF55C:
    r11 = ((unsigned int)stack) + (96);
    v1 = v126;
    r3 = r31;
    v127 = *(const __vector4 *)(r11);
    v2 = v127;
    r3 = (unsigned int)fn_8236A360(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (53))));
    r30 = 0;
    r24 = 1;
    if (((r11) != (0))) goto L_823CF5B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (56))));
    if (((r11) == (14))) goto L_823CF5A0;
    r4 = r30;
    if (((r11) != (12))) goto L_823CF5A4;
L_823CF5A0:
    r4 = r24;
L_823CF5A4:
    v1 = v127;
    r3 = r31;
    fn_8236A258(r3, v1, r4);
L_823CF5B0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    if (((r29) == (0))) goto L_823CF5EC;
    r5 = 0;
    r4 = 0;
    r3 = r29;
    fn_824FFDC8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = r29;
    fn_824FFDC8(r3, r4, r5);
    r5 = 1;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    fn_824FFDC8(r3, r4, r5);
L_823CF5EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (56))));
    r10 = 2;
    if (((r11) == (12))) goto L_823CF62C;
    if (((r11) == (13))) goto L_823CF624;
    if (((r11) == (14))) goto L_823CF61C;
    if (((r11) != (15))) goto L_823CF630;
    r10 = 7;
    goto L_823CF630;
L_823CF61C:
    r10 = 6;
    goto L_823CF630;
L_823CF624:
    r10 = 9;
    goto L_823CF630;
L_823CF62C:
    r10 = 8;
L_823CF630:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) != (r9))) goto L_823CF658;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1056))));
    if (((r25) != (r11))) goto L_823CF658;
    if (((r28) == (r11))) goto L_823CF668;
L_823CF658:
    *(float *)(((char *)(r31) + (1064))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (1052))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (1056))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (1060))) = (unsigned int)(r28);
L_823CF668:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    if (((r11) == (0))) goto L_823CF67C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_823CF680;
L_823CF67C:
    r11 = r30;
L_823CF680:
    if (((r11) == (0))) goto L_823CF704;
    r3 = 72;
    r3 = (unsigned int)fn_8248F890(r3);
    if (((r3) == (0))) goto L_823CF6F4;
    r10 = (unsigned int)&lbl_821BEBF4;
    f0 = (double)(*(const float *)(((char *)(r26) + (560))));
    f13 = (double)(*(const float *)(((char *)(r26) + (556))));
    r11 = -1;
    f12 = (double)(*(const float *)(((char *)(r26) + (552))));
    r10 = (unsigned int)&lbl_821BEBF4;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r4 = r3;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (36))) = (float)(f12);
    *(float *)(((char *)(r3) + (40))) = (float)(f13);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (44))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r24);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r31);
    goto L_823CF6F8;
L_823CF6F4:
    r4 = r30;
L_823CF6F8:
    r3 = r31;
    r3 = (unsigned int)fn_82359070(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (3692))) = (unsigned int)(r24);
L_823CF704:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_823CF730;
    if (((r25) != (0))) goto L_823CF730;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    fn_823DBB58(r3);
L_823CF730:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = r9 - r10;
    r9 = (unsigned int)((int)r9 >> 2);
    if (((r9) == (0))) goto L_823CF88C;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (0))) goto L_823CF88C;
    r10 = (r30 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = r10 - r11;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) == (0))) goto L_823CF88C;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_823CF88C;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_823CF88C;
    r10 = 32;
    v0 = *(const __vector4 *)(r27);
    v3 = __vmsum3fp(v0, v0);
    v0 = __vspltisw(0x1);
    v6 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_8218E8E8;
    r9 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_8218E8E8;
    v127 = *(const __vector4 *)(((const char *)(r27) + (32)));
    v0 = __vcfsx(v0, 0x1);
    v12 = __vsubfp(v127, v126);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r11) + (21000))));
    v13 = __vrsqrtefp(v3);
    v2 = __vmsum3fp(v12, v12);
    v10 = __vmulfp(v3, v0);
    v4 = __vcmpeqfp(v3, v6);
    v9 = __vmulfp(v13, v13);
    v12 = __vrsqrtefp(v2);
    v8 = __vmulfp(v2, v0);
    v6 = __vcmpeqfp(v2, v6);
    v5 = __vnmsubfp(v10, v9, v0);
    v10 = __vmulfp(v12, v12);
    v13 = __vmaddfp(v13, v5, v13);
    v9 = __vnmsubfp(v8, v10, v0);
    v0 = __vmulfp(v3, v13);
    v13 = __vmaddfp(v12, v9, v12);
    v12 = __vsel(v0, v3, v4);
    *(__vector4 *)(r9) = v12;
    v0 = __vmulfp(v2, v13);
    f12 = (double)(*(const float *)((stack + (96))));
    v13 = __vsel(v0, v2, v6);
    *(__vector4 *)(r10) = v13;
    if (((f12) <= (f0))) goto L_823CF834;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_823CF834;
    f31 = (double)(float)(f13 / f12);
    goto L_823CF838;
L_823CF834:
    f31 = (double)(*(const float *)((r11)));
L_823CF838:
    r5 = r30;
    v126 = v75;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82368750(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r31 = r3;
    if (((r11) == (0))) goto L_823CF87C;
    v2 = v126;
    r4 = r3;
    v1 = v127;
    r3 = r11;
    f3 = f31;
    f2 = f30;
    f1 = f30;
    fn_823DB548(r3, r4, v1, v2, f1, f2, f3);
L_823CF87C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_823CF88C;
    fn_822315A0(r3);
L_823CF88C:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return f1;
}
