#include "xdk/vectorintrinsics.h"

extern int fn_82359558();
extern int fn_824303D8();
extern int fn_82431030();
extern int fn_82431398();
extern int fn_82431900();
extern int fn_82431C98();
extern int fn_82431DE0();
extern float fn_82539560();
extern unsigned int jumptable_82194F70[];
extern float lbl_8218E8FC;
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_831D3488[];
extern float lbl_8329771C;
extern float ltcg_pool_0_0f;

void fn_82432270(unsigned int r3, double f1)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[288];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r12, r27, r28, r29, r30, r31;
    double f0, f2, f3, f4, f5, f11, f31;
    __vector4 v0, v7, v8, v9, v10, v12, v13;
    unsigned int ctr;

    *(double *)((stack + (-56))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r3 = (unsigned int)fn_824303D8();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r27 = 0;
    *(unsigned int *)(((char *)(r11) + (220))) = (unsigned int)(r27);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_82359558(r3, r4);
    r28 = 1;
    if (((r3) == (0))) goto L_82432350;
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = 128;
    r4 = r30;
    v8 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r3 = r29;
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r10 = 32;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (52))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    if (((r8) == (0))) goto L_82432340;
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v13 = __vspltisw(0x1);
    v0 = __vsubfp(v8, v0);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v13, 0x1);
    v7 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v7);
    v9 = __vcmpeqfp(v7, v12);
    v13 = __vmulfp(v7, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f0 / f31);
    *(float *)(((char *)(r11) + (48))) = (float)(f0);
L_82432340:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(__vector4 *)(((const char *)(r11) + (int)(r10))) = v8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned char *)(((char *)(r11) + (52))) = (unsigned char)(r28);
L_82432350:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = (unsigned int)&lbl_831D3488;
    r30 = r11 + (164);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) > (13))) goto L_824324E8;
    r12 = (unsigned int)&jumptable_82194F70;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r9))));
    r0 = (0 << 2);
    r12 = r12 + 0;
    ctr = r12;
L_82432394:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r4 = r11 + (164);
    if (((r10) == (4))) goto L_824323BC;
    if (((r10) != (5))) goto L_824323CC;
    if (((r9) != (0))) goto L_824323CC;
    r4 = r11 + (196);
    goto L_824323CC;
L_824323BC:
    r4 = r11 + (228);
    if (((r9) == (0))) goto L_824323CC;
    r4 = r11 + (260);
L_824323CC:
    r5 = 0;
L_824323D0:
    r3 = r31;
    r3 = (unsigned int)fn_82431398(r3, r4, r5);
    goto L_824324E8;
L_824323DC:
    r4 = r11 + (452);
    r30 = r11 + (452);
    goto L_824323CC;
L_824323E8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) != (4))) goto L_824323F8;
    *(unsigned int *)(((char *)(r10) + (220))) = (unsigned int)(r28);
L_824323F8:
    r5 = 1;
    r4 = r11 + (292);
    goto L_824323D0;
L_82432404:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (96))));
    if (((r9) == (3))) goto L_8243242C;
    if (((r10) == (0))) goto L_82432424;
    r30 = r11 + (548);
    goto L_8243243C;
L_82432424:
    r30 = r11 + (580);
    goto L_8243243C;
L_8243242C:
    r30 = r11 + (484);
    if (((r10) != (0))) goto L_8243243C;
    r30 = r11 + (516);
L_8243243C:
    r5 = 0;
L_82432440:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82431900(r3, r4, r5);
    goto L_824324E8;
L_82432450:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((int)(r10) <= (int)(0))) goto L_82432474;
    if (((int)(r10) > (int)(2))) goto L_82432474;
    r3 = r31;
    r30 = r11 + (612);
    r3 = (unsigned int)fn_82431030(r3, r4, r5);
    goto L_824324E8;
L_82432474:
    r4 = r11 + (612);
    r30 = r11 + (612);
    goto L_824323CC;
L_82432480:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (152))));
    r3 = (unsigned int)fn_82431DE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r11) + (20))) = (float)(f0);
    goto L_824324E8;
L_824324A0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (96))));
    if (((r9) == (5))) goto L_824324C8;
    if (((r10) == (0))) goto L_824324C0;
    r30 = r11 + (388);
    goto L_824324D8;
L_824324C0:
    r30 = r11 + (420);
    goto L_824324D8;
L_824324C8:
    r30 = r11 + (324);
    if (((r10) != (0))) goto L_824324D8;
    r30 = r11 + (356);
L_824324D8:
    r5 = 1;
    goto L_82432440;
L_824324E0:
    r3 = r31;
    r3 = (unsigned int)fn_82431C98(r3, r4, r5);
L_824324E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r10) == (10))) goto L_82432504;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    *(float *)(((char *)(r11) + (1056))) = (float)(f0);
L_82432504:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r11) != (1))) goto L_824325A8;
    if (((r27) != (0))) goto L_824325A8;
    r11 = 464;
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_82191EA0;
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_8329771C;
    v10 = __vcfsx(v0, 0x1);
    r9 = (unsigned int)&lbl_82191EA0;
    v0 = *(const __vector4 *)(((const char *)(r31) + (464)));
    r11 = (unsigned int)&lbl_8218E8FC;
    v8 = __vmsum3fp(v0, v0);
    r6 = (unsigned int)&ltcg_pool_0_0f;
    f4 = (double)(*(const float *)((&lbl_8329771C)));
    f5 = (double)(*(const float *)(((char *)(r9) + (-13752))));
    f3 = (double)(*(const float *)((&lbl_8218E8FC)));
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f11 = (double)(*(const float *)((stack + (80))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r10) + (132))) = (float)(f1);
    f5 = (double)(*(const float *)(((char *)(r9) + (288))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(float *)(((char *)(r11) + (140))) = (float)(f1);
    goto L_824325C0;
L_824325A8:
    r11 = (unsigned int)&lbl_8329771C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    f0 = (double)(*(const float *)((&lbl_8329771C)));
    *(float *)(((char *)(r10) + (132))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(float *)(((char *)(r11) + (140))) = (float)(f0);
L_824325C0:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
