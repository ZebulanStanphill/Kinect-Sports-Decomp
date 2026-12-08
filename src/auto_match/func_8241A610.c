#include "xdk/vectorintrinsics.h"

extern int fn_82417F58();
extern void fn_8241A8A0();
extern void fn_8241F578();
extern int fn_824BD858();
extern int fn_82508078();
extern int fn_82520780();
extern int fn_8288B760();
extern int memcpy();
extern float lbl_8218EC10;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E487C;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_8241A610(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r11 = (unsigned int)&lbl_8218EC10;
    r31 = r3;
    r29 = r4;
    r28 = r5;
    r27 = (unsigned int)&lbl_8218EC10;
    if (((r10) == (0))) goto L_8241A6B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (360))));
    if (((r3) == (0))) goto L_8241A654;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8241A658;
L_8241A654:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (364))));
L_8241A658:
    if (((r11) == (0))) goto L_8241A6B4;
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (3256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (11040))));
    if (((r11) == (0))) goto L_8241A684;
    if (((r31) != (r11))) goto L_8241A6B4;
    f1 = (double)(*(const float *)(((char *)(r27) + (15140))));
    goto L_8241A690;
L_8241A684:
    if (((r31) != (r11))) goto L_8241A6B4;
    f1 = (double)(*(const float *)(((char *)(r27) + (-808))));
L_8241A690:
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    r8 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_824BD858(r3, f1, r4, f2, r5, r6);
    *(unsigned int *)(((char *)(r30) + (11300))) = (unsigned int)(r3);
L_8241A6B4:
    r4 = r29;
    r3 = r31;
    fn_8241A8A0(r3, r4);
    r30 = 0;
    r3 = r31 + (64);
    *(unsigned int *)(((char *)(r31) + (656))) = (unsigned int)(r30);
    r5 = 64;
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r30);
    r4 = r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241A6F8;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r11) + (11268))) = (float)(f0);
L_8241A6F8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_83265A28;
    r3 = (unsigned int)&lbl_83265A28;
    f1 = (double)(*(const float *)(((char *)(r11) + (2868))));
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) == (0))) goto L_8241A7BC;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r11) != (0))) goto L_8241A740;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r11) != (0))) goto L_8241A740;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    if (((r11) == (0))) goto L_8241A7BC;
L_8241A740:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241A764;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8241A764:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r11) == (0))) goto L_8241A78C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241A7BC;
    goto L_8241A7B0;
L_8241A78C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r11) == (0))) goto L_8241A7BC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r31) != (r10))) goto L_8241A7BC;
L_8241A7B0:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8241A7BC:
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    if (((r3) == (0))) goto L_8241A7E4;
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_8241A7E4;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r30);
L_8241A7E4:
    r11 = 16;
    f0 = (double)(*(const float *)((r27)));
    r10 = ((unsigned int)stack) + (80);
    v10 = *(const __vector4 *)(((const char *)(r28) + (16)));
    v0 = __vmsum3fp(v10, v10);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_8241A898;
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v8 = __vspltisw(0x0);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r31) + (464))));
    f13 = (double)(*(const float *)((r28)));
    v9 = __vcfsx(v0, 0x1);
    f12 = (double)(*(const float *)(((char *)(r11) + (664))));
    f11 = (double)(float)(f0 - f12);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v9);
    v8 = __vcmpeqfp(v12, v8);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v8);
    if (((f13) < (f11))) goto L_8241A898;
    f0 = (double)(float)(f12 + f0);
    if (((f13) >= (f0))) goto L_8241A898;
    r11 = 480;
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)&lbl_831E487C;
    v0 = *(const __vector4 *)(((const char *)(r31) + (480)));
    v0 = __vmsum3fp(v13, v0);
    f0 = (double)(*(const float *)((&lbl_831E487C)));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_8241A898;
    r4 = 1;
    r3 = r31;
    fn_8241F578(r3, r4);
L_8241A898:
    return f1;
}
