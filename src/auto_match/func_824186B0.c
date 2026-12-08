#include "xdk/vectorintrinsics.h"

extern int fn_822AC918(unsigned int, unsigned int, __vector4, __vector4);
extern void fn_822B70F0();
extern void fn_822C8C08();
extern int fn_82417F58();
extern int fn_8241B4E0();
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_821CA45C[];

double fn_824186B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r31 = r3;
    goto L_824186E0;
L_824186D0:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8241B4E0(r4, r5);
    r30 = r30 + (4);
L_824186E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = r31;
    if (((r30) != (r11))) goto L_824186D0;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    if (((r3) == (0))) goto L_824187E4;
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_824187E4;
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3, r4, r5);
    r11 = (unsigned int)&lbl_821962C0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821962C0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (80);
    r31 = r3;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    *(__vector4 *)(r10) = v0;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v12 = __vspltisw(0x0);
    r9 = 128;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r8 = 144;
    v10 = __vcfsx(v0, 0x1);
    v9 = *(const __vector4 *)(r11);
    v8 = __vmsum4fp(v9, v9);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(((const char *)(r31) + (128))) = v0;
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v10);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v9, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(((const char *)(r31) + (144))) = v13;
    fn_822C8C08(r3, r4);
    r7 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r31) + (640))) = (unsigned int)(r7);
    r5 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = r31;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_822B70F0(r3, f1, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r7);
L_824187E4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
