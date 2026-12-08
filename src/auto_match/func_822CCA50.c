#include "xdk/vectorintrinsics.h"

extern int fn_822CCD90();
extern int fn_82507908();
extern int fn_82526A20();
extern int fn_82552720();
extern int fn_82552D10();
extern int fn_825619C0();
extern unsigned int lbl_82192438[];
extern unsigned int lbl_82196750[];
extern unsigned int lbl_83280B88[];
extern float ltcg_pool_0_0f;

void fn_822CCA50(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v8, v9, v10, v11, v12, v13, v58, v59, v77;

    *(double *)((stack + (-72))) = (double)(f31);
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r29 = r4;
    f31 = f1;
    r25 = r6;
    if (((r3) == (0))) goto L_822CCAF8;
    r11 = (r7 & 0xFFu);
    if (((r11) != (0))) goto L_822CCA98;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r30) + (12))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) != (f0))) goto L_822CCAF8;
L_822CCA98:
    r4 = r29;
    r3 = (unsigned int)fn_82507908(r3, r4);
    r11 = (unsigned int)&lbl_83280B88;
    r10 = (unsigned int)&lbl_82196750;
    r31 = r3;
    r26 = 16;
    r28 = (unsigned int)&lbl_83280B88;
    r27 = (unsigned int)&lbl_82196750;
    if (((r31) != (0))) goto L_822CCBBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    if (((r11) == (0))) goto L_822CCAF8;
    r8 = 0;
    r7 = r30 + (92);
L_822CCAD0:
    r4 = r29;
    r3 = r7;
    r3 = (unsigned int)fn_82526A20(r3, r4);
    if (((r3) == (0))) goto L_822CCB08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r8 = r8 + (1);
    r7 = r7 + (140);
    if (((r8) < (r11))) goto L_822CCAD0;
L_822CCAF8:
    r3 = 0;
L_822CCAFC:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
L_822CCB08:
    r11 = (unsigned int)((int)r8 * (140));
    r11 = r11 + r30;
    r31 = r11 + (92);
    if (((r31) == (0))) goto L_822CCAF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    v58 = *(const __vector4 *)(r11);
    if (((r3) == (0))) goto L_822CCB40;
    r4 = ((unsigned int)stack) + (80);
    v59 = *(const __vector4 *)(((const char *)(r3) + (int)(r26)));
    r3 = (unsigned int)fn_825619C0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    goto L_822CCB50;
L_822CCB40:
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r27);
    v59 = v77;
    *(__vector4 *)(r11) = v0;
L_822CCB50:
    v0 = __vsubfp(v58, v59);
    v13 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_82192438;
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_82192438;
    v10 = __vcfsx(v13, 0x1);
    f0 = (double)(*(const float *)(((char *)(r11) + (72))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_822CCBAC;
    r31 = r31 + (128);
    goto L_822CCBB0;
L_822CCBAC:
    r31 = r31 + (132);
L_822CCBB0:
    if (((r31) == (0))) goto L_822CCAF8;
    goto L_822CCBC0;
L_822CCBBC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_822CCBC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r29 = r30 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) == (r10))) goto L_822CCC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r10 = ((unsigned int)stack) + (96);
    r9 = (r25 & 0xFFu);
    v58 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v58;
    if (((r9) == (0))) goto L_822CCC30;
    if (((r3) == (0))) goto L_822CCC0C;
    r4 = ((unsigned int)stack) + (80);
    v59 = *(const __vector4 *)(((const char *)(r3) + (int)(r26)));
    r3 = (unsigned int)fn_825619C0(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    v3 = *(const __vector4 *)(r11);
    goto L_822CCC14;
L_822CCC0C:
    v3 = *(const __vector4 *)(r27);
    v59 = v77;
L_822CCC14:
    v2 = v59;
    r3 = ((unsigned int)stack) + (80);
    v1 = v58;
    r3 = (unsigned int)fn_822CCD90(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r11) = v0;
L_822CCC30:
    r6 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = ((unsigned int)stack) + (96);
    r4 = r31;
    r3 = (unsigned int)fn_82552D10(r3, r4, r5);
    goto L_822CCC68;
L_822CCC48:
    r9 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = 0;
    r5 = r31;
    r4 = r30 + (16);
    r3 = (unsigned int)fn_82552720(r3, r4, r5, r6, r7, r8, r9);
L_822CCC68:
    *(float *)(((char *)(r30) + (12))) = (float)(f31);
    r3 = 1;
    goto L_822CCAFC;
}
