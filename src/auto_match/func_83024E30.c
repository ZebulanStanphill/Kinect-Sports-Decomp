#include "xdk/vectorintrinsics.h"

extern int fn_83015740();
extern float fn_8301E4B8();
extern float fn_830251B0();
extern float fn_830251D0();
extern unsigned int lbl_83264300[];

double fn_83024E30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r8, r9, r10, r11, r29, r30, r31;
    double f0, f1, f13;
    __vector4 v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r31 = r3;
    if (((r11) == (1))) goto L_83024F14;
    r30 = r3 + (112);
    r3 = r30;
    f1 = fn_830251B0(r3);
    *(float *)(((char *)(r31) + (20))) = (float)(f1);
    r29 = r31 + (4);
    f1 = fn_8301E4B8(f1);
    *(float *)(((char *)(r31) + (4))) = (float)(f1);
    r3 = r30;
    f1 = fn_830251D0(r3);
    *(float *)(((char *)(r31) + (24))) = (float)(f1);
    f1 = fn_8301E4B8(f1);
    *(float *)(((char *)(r31) + (16))) = (float)(f1);
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = f1;
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    *(float *)(((char *)(r31) + (12))) = (float)(f1);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
    if (((r5) == (0))) goto L_83024ED8;
    r11 = (unsigned int)&lbl_83264300;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_83264300)));
    r3 = (unsigned int)fn_83015740(r3, r4, r5);
    r9 = 6;
    r10 = r31 + (332);
    r11 = r3 + (-4);
    ctr = r9;
L_83024EB8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_83024EB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r11);
    return f1;
L_83024ED8:
    r8 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    r9 = 6;
    r11 = ((unsigned int)stack) + (76);
    r10 = r31 + (332);
    v63 = __lvlx((const void *)(r7), (int)(0));
    v63 = __vspltw(v63, 0x0);
    ctr = r9;
    *(__vector4 *)(r6) = v63;
    *(__vector4 *)(r8) = v63;
L_83024F08:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_83024F08;
L_83024F14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r11);
    return f1;
}
