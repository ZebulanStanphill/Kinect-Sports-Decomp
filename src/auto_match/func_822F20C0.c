#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern void fn_822B7068();
extern int fn_822EFBF0();
extern void fn_8234C320();
extern void fn_823A8498();
extern void fn_823B3FE0();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_8288B760();
extern double lbl_821954B0;
extern unsigned int lbl_831CD020[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_822F20C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v67, v77;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)&lbl_832975B0;
    f31 = f1;
    r30 = r3;
    r28 = r4;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_822F20F8;
    r3 = (unsigned int)fn_82250A18();
    r11 = r3;
L_822F20F8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_822F2184;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (132))));
    if (((r3) == (0))) goto L_822F2128;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822F212C;
L_822F2128:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_822F212C:
    if (((r11) == (0))) goto L_822F2184;
    if (((r31) == (0))) goto L_822F2184;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r4 = r31;
    r3 = ((unsigned int)stack) + (88);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r29;
    r5 = r31;
    f1 = f31;
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11 + (264);
    fn_823A8498(r3, r4, r5, f1, r6);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_822F2184;
    fn_822315A0(r3);
L_822F2184:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_822F21C4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (532))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r11 = r9 + (-1);
    r11 = r11 + (14);
    r11 = (unsigned int)((int)r11 * (44));
    r4 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    if (((r11) == (0))) goto L_822F21C4;
    r3 = 0;
    fn_8234C320(r3, r4);
L_822F21C4:
    r31 = 16;
    if (((r29) != (0))) goto L_822F22DC;
    f0 = (double)(*(const float *)(((char *)(r28) + (352))));
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(float)(f0 * f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r10) + (56))));
    f11 = (double)(float)(f11 * f13);
    *(float *)((stack + (84))) = (float)(f11);
    if (((f0) != (f12))) goto L_822F220C;
    f0 = f12;
    goto L_822F2214;
L_822F220C:
    f0 = (double)(float)(f11 / f0);
    f0 = (double)(float)(f0 * f13);
L_822F2214:
    r11 = (unsigned int)&lbl_831CD020;
    r9 = (unsigned int)&lbl_831CD020;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831CD020)));
    if (((r11) == (0))) goto L_822F2270;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (528))));
    if (((r11) != (0))) goto L_822F223C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (524))));
L_822F223C:
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r10 = 48;
    r7 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r28) + (int)(r31)));
    r9 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r9) = v0;
    f11 = (double)(*(const float *)((stack + (96))));
    f10 = (double)(*(const float *)((stack + (112))));
    f11 = (double)(float)(f11 - f10);
    f13 = (double)(float)(f11 * f13);
    goto L_822F2274;
L_822F2270:
    f13 = f12;
L_822F2274:
    if (((f0) != (f12))) goto L_822F2284;
    *(float *)((stack + (80))) = (float)(f12);
    goto L_822F228C;
L_822F2284:
    f0 = (double)(float)(f13 / f0);
    *(float *)((stack + (80))) = (float)(f0);
L_822F228C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = ((unsigned int)stack) + (84);
    r9 = ((unsigned int)stack) + (80);
    v12 = v67;
    r7 = 1;
    v13 = v77;
    r6 = 32;
    *(float *)(((char *)(r11) + (576))) = (float)(f31);
    *(unsigned int *)(((char *)(r28) + (336))) = (unsigned int)(r7);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v11 = __lvlx((const void *)(r9), (int)(0));
    v10 = __lvlx((const void *)(r8), (int)(0));
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v9 = v10;
    v9 = __vrlimi(v9, v10, 0x4, 3);
    v0 = v11;
    v0 = __vrlimi(v0, v9, 0x3, 2);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(((const char *)(r28) + (32))) = v12;
    goto L_822F22FC;
L_822F22DC:
    v0 = v77;
    r11 = 32;
    v12 = v67;
    r10 = 1;
    v13 = v77;
    *(unsigned int *)(((char *)(r28) + (336))) = (unsigned int)(r10);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(((const char *)(r28) + (32))) = v12;
L_822F22FC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_822F2324;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (484))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (168))));
    fn_822B7068(r3, r4);
    r11 = 0;
    *(unsigned int *)(((char *)(r29) + (180))) = (unsigned int)(r11);
L_822F2324:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (484))));
    if (((r3) == (0))) goto L_822F2340;
    r11 = 7;
    r4 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    fn_823B3FE0(r3, r4);
L_822F2340:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = r9 + (2088);
    if (((r11) == (0))) goto L_822F23B0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r11 + (-1);
    if (((r11) == (0))) goto L_822F23B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    if (((r10) == (0))) goto L_822F23B0;
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r28) + (int)(r31)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (372))));
    r7 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    *(__vector4 *)(r10) = v0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (84);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2124))));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (84);
    fn_82536288(r3);
L_822F23B0:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
