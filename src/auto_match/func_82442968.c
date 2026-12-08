#include "xdk/vectorintrinsics.h"

extern int fn_82441EF0();
extern int fn_82442B90();
extern int fn_82444580();
extern int fn_824447D8();
extern int fn_8255E0B0();
extern void fn_82573988();
extern int fn_82573AE0();

void fn_82442968(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    r30 = r4;
    f31 = f1;
    r3 = r11 + (220);
    r3 = (unsigned int)fn_82441EF0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82442B70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = 0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (44))));
    if (((r10) == (0))) goto L_824429CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (204))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (204))) = (unsigned int)(r10);
    goto L_824429D0;
L_824429CC:
    *(unsigned int *)(((char *)(r11) + (204))) = (unsigned int)(r5);
L_824429D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = r5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (316);
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((int)(r10) <= (int)(0))) goto L_82442A14;
    r8 = r11 + (40);
L_824429F4:
    r6 = (unsigned int)(*(const unsigned int *)((r8)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (400))));
    if (((r6) != (0))) goto L_82442A80;
    r9 = r9 + (1);
    r8 = r8 + (8);
    if (((int)(r9) < (int)(r10))) goto L_824429F4;
L_82442A14:
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r4) <= (int)(0))) goto L_82442A64;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (560))));
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (564))));
L_82442A2C:
    r11 = r6;
    if (((r6) >= (r9))) goto L_82442A54;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
L_82442A3C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    if (((r7) == (r8))) goto L_82442A80;
    r11 = r11 + (96);
    if (((r11) < (r9))) goto L_82442A3C;
L_82442A54:
    r5 = r5 + (1);
    r10 = r10 + (4);
    if (((int)(r5) < (int)(r4))) goto L_82442A2C;
L_82442A64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (204))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (208))));
    if (((r10) <= (r11))) goto L_82442A80;
    r3 = r31;
    r3 = (unsigned int)fn_824447D8(r3, r4, r5);
L_82442A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r30;
    f1 = f31;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) == (0))) goto L_82442AB8;
    r3 = (unsigned int)fn_82444580(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r11 + (316);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82573988(r3, r4);
    goto L_82442B70;
L_82442AB8:
    r3 = (unsigned int)fn_82442B90(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82442AE0;
    r10 = 80;
    r9 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r9) = v0;
    goto L_82442AE8;
L_82442AE0:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v77;
L_82442AE8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v8 = *(const __vector4 *)(r3);
    v0 = __vspltisw(0x1);
    v12 = __vmsum3fp(v8, v8);
    v9 = __vspltisw(0x0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    r4 = 4;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v10);
    v9 = __vcmpeqfp(v12, v9);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r10) = v12;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (80);
    r4 = r11 + (316);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82573AE0(r3, r4, r5);
L_82442B70:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
