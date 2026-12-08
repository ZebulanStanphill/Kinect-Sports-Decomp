#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_82250D10();
extern int fn_822EFBF0();
extern int fn_823CD178();
extern int fn_823E7368();
extern void fn_823F2230(unsigned int, __vector4, unsigned int, __vector4, double, unsigned int, unsigned int, unsigned int);
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_832975B0[];

void fn_823CCFA0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v2, v77, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f31);
    r10 = 8;
    v126 = v1;
    r9 = ((unsigned int)stack) + (124);
    f31 = f1;
    r28 = r7;
    r30 = r3;
    r29 = r4;
    r11 = 0;
    ctr = r10;
    r8 = 0;
    r7 = (r5 & 0xFFu);
L_823CCFEC:
    r10 = 1;
    r10 = (r10 << (r8 & 31));
    r10 = (r10 & r7);
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_823CD008;
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r11 = r11 + (1);
L_823CD008:
    r8 = r8 + (1);
    if (--ctr != 0) goto L_823CCFEC;
    r9 = (unsigned int)&lbl_83265A28;
    r10 = 0x00190000u;
    r8 = r11;
    r7 = r10 | 0x660Du;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (112))));
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r10 = (unsigned int)((int)r10 * (int)r7);
    f13 = ((double)(float)(f0));
    r10 = r10 + (1013907456);
    r8 = (unsigned int)&lbl_821CA45C;
    r10 = r10 + (-3233);
    r7 = (r10 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r10);
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = r7 | 0x3F800000u;
    r8 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    f12 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (112))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r11 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r11) == (0))) goto L_823CD154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (3600))));
    r10 = 80;
    r3 = ((unsigned int)stack) + (160);
    v127 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r3 = (unsigned int)fn_82250D10(r3);
    v1 = v127;
    r4 = ((unsigned int)stack) + (160);
    v2 = v77;
    r3 = r30;
    r3 = (unsigned int)fn_823E7368(r3, r4);
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_823CD0C8;
    r3 = (unsigned int)fn_82250A18(r3, r4);
    r11 = r3;
L_823CD0C8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_823CD128;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    if (((r4) == (0))) goto L_823CD14C;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    v2 = v126;
    r8 = r28;
    v1 = v127;
    r7 = ((unsigned int)stack) + (160);
    r6 = r31;
    f1 = f31;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11 + (2808);
    fn_823F2230(r3, v1, r4, v2, f1, r5, r6, r7);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_823CD14C;
    fn_822315A0(r3);
    goto L_823CD14C;
L_823CD128:
    v2 = v126;
    r8 = r28;
    v1 = v127;
    r7 = ((unsigned int)stack) + (160);
    r6 = r31;
    f1 = f31;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_823CD178(r3, r4);
L_823CD14C:
    r3 = 1;
    goto L_823CD158;
L_823CD154:
    r3 = 0;
L_823CD158:
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
