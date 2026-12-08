#include "xdk/vectorintrinsics.h"

extern int fn_82522DF8();
extern int fn_825C1380();
extern void fn_825C1498();
extern void fn_825C1570(unsigned int, __vector4, double, unsigned int);
extern void fn_825C1660();
extern float lbl_821922C0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D4558[];
extern float ltcg_pool_0_0f;

double fn_825C1138(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v126, v127;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    f29 = (double)(*(const float *)(((char *)(r5) + (2876))));
    r29 = r3;
    v126 = v1;
    r30 = r4;
    v127 = v2;
    r27 = r6;
    if (((r11) == (0))) goto L_825C1358;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f29) <= (f30))) goto L_825C1358;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    if (((r31) != (0))) goto L_825C11D4;
    if (((r28) != (0))) goto L_825C11BC;
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    f0 = (double)(float)(f29 + f0);
    *(float *)(((char *)(r3) + (96))) = (float)(f0);
    goto L_825C1358;
L_825C11BC:
    r3 = 124;
    r3 = (unsigned int)fn_82522DF8(r3);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_825C1358;
L_825C11D4:
    r11 = (unsigned int)&lbl_821CA45C;
    f31 = (double)(*(const float *)(((char *)(r30) + (20))));
    f0 = (double)(*(const float *)(((char *)(r30) + (24))));
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r28) == (0))) goto L_825C11FC;
    *(float *)((r31)) = (float)(f13);
    goto L_825C1218;
L_825C11FC:
    f0 = (double)(*(const float *)((r31)));
    if (((f0) <= (f29))) goto L_825C1210;
    f0 = (double)(float)(f0 - f29);
    goto L_825C1214;
L_825C1210:
    f0 = f30;
L_825C1214:
    *(float *)((r31)) = (float)(f0);
L_825C1218:
    r11 = (unsigned int)&lbl_831D4558;
    r30 = (unsigned int)&lbl_831D4558;
    if (((r27) != (0))) goto L_825C12CC;
    f12 = (double)(*(const float *)(((char *)(r30) + (208))));
    if (((f31) < (f12))) goto L_825C12CC;
    f0 = (double)(*(const float *)((r31)));
    if (((f0) != (f13))) goto L_825C12C0;
    v8 = __vmsum3fp(v127, v127);
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v12;
    if (((f31) >= (f12))) goto L_825C1288;
    f11 = (double)(*(const float *)(((char *)(r30) + (248))));
    goto L_825C128C;
L_825C1288:
    f11 = (double)(*(const float *)(((char *)(r30) + (256))));
L_825C128C:
    if (((f31) >= (f12))) goto L_825C129C;
    f13 = (double)(*(const float *)(((char *)(r30) + (252))));
    goto L_825C12A0;
L_825C129C:
    f13 = (double)(*(const float *)(((char *)(r30) + (260))));
L_825C12A0:
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) > (f11))) goto L_825C12E0;
    if (((f0) >= (f13))) goto L_825C12E0;
L_825C12B4:
    r3 = r31;
    fn_825C1660(r3);
    goto L_825C12DC;
L_825C12C0:
    if (((f0) != (f30))) goto L_825C12E0;
    goto L_825C12B4;
L_825C12CC:
    r3 = r31;
    fn_825C1660(r3);
    if (((r27) != (0))) goto L_825C1320;
L_825C12DC:
    f12 = (double)(*(const float *)(((char *)(r30) + (208))));
L_825C12E0:
    if (((f31) >= (f12))) goto L_825C1320;
    if (((r28) != (0))) goto L_825C1304;
    f0 = (double)(*(const float *)(((char *)(r29) + (96))));
    f0 = (double)(float)(f29 + f0);
    *(float *)(((char *)(r29) + (96))) = (float)(f0);
    *(float *)(((char *)(r31) + (12))) = (float)(f30);
    goto L_825C1320;
L_825C1304:
    r11 = (unsigned int)&lbl_821922C0;
    f13 = (double)(*(const float *)(((char *)(r29) + (96))));
    r11 = (unsigned int)&lbl_821922C0;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    *(float *)(((char *)(r29) + (96))) = (float)(f30);
L_825C1320:
    v2 = v127;
    r3 = r31;
    v1 = v126;
    r3 = (unsigned int)fn_825C1380(r3);
    v1 = v126;
    r5 = r27;
    f1 = f29;
    r3 = r31;
    fn_825C1570(r3, v1, f1, r4);
    r5 = r27;
    r3 = r31;
    f1 = f29;
    fn_825C1498(r3, f1, r4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r28);
L_825C1358:
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
