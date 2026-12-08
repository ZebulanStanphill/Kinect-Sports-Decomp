#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern float fn_826544B0();
extern int fn_826545C0();
extern int fn_82654BD8();
extern int fn_82654DB0();
extern int fn_82654EB8();
extern float lbl_821916FC;
extern float lbl_82193E50;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82654FC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-48);
    r11 = (unsigned int)&lbl_821CA45C;
    f24 = f1;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f31 = f2;
    r11 = (unsigned int)&lbl_821CA45C;
    r27 = r4;
    r28 = r7;
    r31 = (r4 << 4);
    f25 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f26 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r3) == (1))) goto L_826553D4;
    if (((r3) == (2))) goto L_826552C8;
    if (((r3) == (3))) goto L_82655244;
    if (((r3) == (4))) goto L_826551DC;
    if (((r3) == (5))) goto L_82655128;
    if (((r3) == (6))) goto L_82655098;
    if (((r3) != (7))) goto L_82655098;
    if (((r31) == (0))) goto L_82655060;
    r11 = r7 + (-4);
    r10 = 0;
    if (((r31) == (0))) goto L_82655060;
    ctr = r31;
L_82655058:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82655058;
L_82655060:
    r11 = r31 + (-16);
    r10 = r31 + (16);
    r11 = (r11 >> 1);
    r9 = (r10 >> 1);
    if (((r11) >= (r9))) goto L_82655438;
    r10 = (r11 << 2);
    r10 = r10 + r28;
    r10 = r10 + (-4);
L_82655084:
    r11 = r11 + (1);
    *(float *)(((char *)(r10) + (4))) = (float)(f26);
    if (((r11) < (r9))) goto L_82655084;
    goto L_82655438;
L_82655098:
    r11 = 0;
    if (((r31) == (0))) goto L_82655438;
    r10 = (r31 >> 1);
    ctr = r31;
    r9 = r28;
L_826550B0:
    r8 = r10 + (-16);
    if (((r11) < (r8))) goto L_826550DC;
    if (((r11) >= (r10))) goto L_826550DC;
    r8 = r11 - r10;
    r8 = r8 + (16);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (80))));
    goto L_82655104;
L_826550DC:
    r8 = r10 + (16);
    if (((r11) >= (r8))) goto L_82655114;
    if (((r11) < (r10))) goto L_82655114;
    r8 = r10 - r11;
    r8 = r8 + (16);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (96))));
L_82655104:
    f0 = ((double)(float)(f0));
    *(float *)((r9)) = (float)(f0);
    goto L_82655118;
L_82655114:
    *(float *)((r9)) = (float)(f25);
L_82655118:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_826550B0;
    goto L_82655438;
L_82655128:
    r29 = 0;
    if (((r31) == (0))) goto L_82655438;
    f28 = (double)(float)(f26 / f31);
    r11 = (unsigned int)&lbl_82193E50;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r30 = r28 + (-4);
    r11 = (unsigned int)&lbl_82193E50;
    f29 = (double)(*(const float *)((r11)));
    f0 = (double)(*(const double *)((stack + (96))));
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    f27 = (double)(float)(f13 * f0);
L_82655164:
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 - f27);
    f31 = (double)(float)(f0 * f24);
    if (((f31) != (f25))) goto L_82655190;
    f30 = f26;
    goto L_826551A0;
L_82655190:
    f30 = (double)(float)(f31 * f29);
    f1 = f30;
    f1 = fn_826544B0(f1);
    f30 = (double)(float)(f1 / f30);
L_826551A0:
    f0 = (double)(float)(f28 * f31);
    if (((f0) != (f25))) goto L_826551B4;
    f0 = f26;
    goto L_826551C4;
L_826551B4:
    f31 = (double)(float)(f0 * f29);
    f1 = f31;
    f1 = fn_826544B0(f1);
    f0 = (double)(float)(f1 / f31);
L_826551C4:
    r29 = r29 + (1);
    f0 = (double)(float)(f0 * f30);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    if (((r29) < (r31))) goto L_82655164;
    goto L_82655438;
L_826551DC:
    r30 = 0;
    if (((r31) == (0))) goto L_82655438;
    r10 = (unsigned int)&lbl_82193E50;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = (unsigned int)&lbl_82193E50;
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    r29 = r28 + (-4);
    f31 = (double)(float)(f13 * f0);
L_82655210:
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 - f31);
    f1 = (double)(float)(f0 * f24);
    r3 = (unsigned int)fn_82654DB0();
    r30 = r30 + (1);
    *(float *)(((char *)(r29) + (4))) = (float)(f1);
    if (((r30) < (r31))) goto L_82655210;
    goto L_82655438;
L_82655244:
    r30 = 0;
    if (((r31) == (0))) goto L_82655438;
    f31 = (double)(float)(f26 / f31);
    r10 = (unsigned int)&lbl_82193E50;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = (unsigned int)&lbl_82193E50;
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    r11 = (unsigned int)&lbl_821916FC;
    r29 = r28 + (-4);
    f29 = (double)(*(const float *)((&lbl_821916FC)));
    f30 = (double)(float)(f13 * f0);
L_82655284:
    f1 = f29;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 - f30);
    f0 = (double)(float)(f0 * f31);
    f0 = (double)(float)(f0 * f24);
    f0 = (double)(float)(f0 * f0);
    f2 = (-f0);
    r3 = (unsigned int)fn_826545C0(r3);
    r30 = r30 + (1);
    *(float *)(((char *)(r29) + (4))) = (float)(f1);
    if (((r30) < (r31))) goto L_82655284;
    goto L_82655438;
L_826552C8:
    r11 = (unsigned int)&lbl_82193E50;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (96))));
    r11 = (unsigned int)&lbl_82193E50;
    f13 = ((double)(float)(f13));
    f0 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    r30 = 0;
    f30 = (double)(float)(f13 * f0);
    if (((r31) == (0))) goto L_82655438;
    v0 = __vspltisw(0x1);
    f27 = (double)(*(const float *)((r11)));
    *(float *)((stack + (84))) = (float)(f25);
    f28 = (double)(float)(f26 / f30);
    *(float *)((stack + (88))) = (float)(f25);
    r29 = r28 + (-4);
    *(float *)((stack + (92))) = (float)(f25);
    v127 = __vcfsx(v0, 0x1);
L_82655318:
    v10 = v127;
    r10 = ((unsigned int)stack) + (80);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const double *)((stack + (96))));
    f5 = ((double)(float)(f0));
    f0 = (double)(float)(f5 - f30);
    f0 = (double)(float)(f0 * f28);
    f0 = (double)(float)(-(f0 * f0 - f26));
    *(float *)((stack + (80))) = (float)(f0);
    v13 = *(const __vector4 *)(r10);
    v0 = __vrsqrtefp(v13);
    v11 = __vmulfp(v0, v0);
    v12 = __vmulfp(v13, v127);
    v9 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v12 = __vcmpeqfp(v10, v10);
    v0 = __vmulfp(v13, v0);
    v12 = __vxor(v12, v9);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    f0 = (double)(*(const float *)((stack + (112))));
    f1 = (double)(float)(f0 * f31);
    r3 = (unsigned int)fn_82654BD8(r3);
    f4 = f1;
    f1 = f31;
    r3 = (unsigned int)fn_82654BD8(r3);
    f0 = (double)(float)(f5 - f30);
    f29 = (double)(float)(f4 / f1);
    f0 = (double)(float)(f0 * f24);
    if (((f0) != (f25))) goto L_826553AC;
    f0 = f26;
    goto L_826553BC;
L_826553AC:
    f23 = (double)(float)(f0 * f27);
    f1 = f23;
    f1 = fn_826544B0(f1);
    f0 = (double)(float)(f1 / f23);
L_826553BC:
    r30 = r30 + (1);
    f0 = (double)(float)(f0 * f29);
    *(float *)(((char *)(r29) + (4))) = (float)(f0);
    if (((r30) < (r31))) goto L_82655318;
    goto L_82655438;
L_826553D4:
    r30 = 0;
    if (((r31) == (0))) goto L_82655438;
    r10 = (unsigned int)&lbl_82193E50;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (96))));
    r11 = (unsigned int)&lbl_82193E50;
    f13 = ((double)(float)(f13));
    f0 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    r29 = r28 + (-4);
    f31 = (double)(float)(f13 * f0);
L_82655408:
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 - f31);
    f1 = (double)(float)(f0 * f24);
    r3 = (unsigned int)fn_82654EB8(r3);
    r30 = r30 + (1);
    *(float *)(((char *)(r29) + (4))) = (float)(f1);
    if (((r30) < (r31))) goto L_82655408;
L_82655438:
    *(float *)((r28)) = (float)(f25);
    r11 = r28;
    r9 = 16;
L_82655444:
    f0 = f25;
    if (((r27) == (0))) goto L_82655480;
    r10 = r11 + (-64);
    ctr = r27;
L_82655458:
    f13 = (double)(*(const float *)(((char *)(r10) + (64))));
    f0 = (double)(float)(f13 + f0);
    if (--ctr != 0) goto L_82655458;
    f0 = (double)(float)(f26 / f0);
    r10 = r11 + (-64);
    ctr = r27;
L_82655470:
    f13 = (double)(*(const float *)(((char *)(r10) + (64))));
    f13 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r10) + (64))) = (float)(f13);
    if (--ctr != 0) goto L_82655470;
L_82655480:
    r9 = r9 + (-1);
    r11 = r11 + (4);
    if (((r9) != (0))) goto L_82655444;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_23(r3);
    return;
}
