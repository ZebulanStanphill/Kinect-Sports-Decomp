#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821CE890[];
extern float lbl_83248A10;

void fn_82E6BEC8(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30664))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (92))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    if (((int)(r11) <= (int)(257))) goto L_82E6BEF0;
    r11 = 257;
L_82E6BEF0:
    r10 = (unsigned int)&lbl_83248A10;
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
    r5 = (r11 << 2);
    r11 = (unsigned int)&lbl_83248A10;
    r3 = 0;
    r10 = (unsigned int)&lbl_821CE890;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (316))));
    r31 = (unsigned int)&lbl_8209AB20;
    f13 = (double)(*(const float *)(((const char *)(r5) + (int)(r11))));
    *(unsigned int *)(((char *)(r4) + (212))) = (unsigned int)(r3);
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (unsigned int)&lbl_821CE890;
    r10 = (unsigned int)&lbl_8209AB20;
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (-32))) = (float)(f12);
    v61 = *(const __vector4 *)(r11);
    v62 = *(const __vector4 *)(r10);
    v63 = v61;
    *(float *)((stack + (-28))) = (float)(f12);
    *(float *)((stack + (-24))) = (float)(f12);
    *(float *)((stack + (-20))) = (float)(f12);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (56))));
    r11 = r5;
    *(unsigned __int64 *)((stack + (-48))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((stack + (-48))));
    f9 = ((double)(float)(f10));
    *(float *)((stack + (-48))) = (float)(f9);
    *(float *)((stack + (-44))) = (float)(f9);
    *(float *)((stack + (-40))) = (float)(f9);
    *(float *)((stack + (-36))) = (float)(f9);
    if (((int)(r8) <= (int)(0))) goto L_82E6BFCC;
    r10 = r8 + (-1);
    r11 = r7;
    r10 = (r10 >> 2);
    r9 = r9 - r7;
    r10 = r10 + (1);
    ctr = r10;
    r10 = ((unsigned int)stack) + (-32);
    v60 = *(const __vector4 *)(r10);
L_82E6BF9C:
    v59 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    v58 = __vmulfp(v59, v60);
    v57 = __vrfin(v58);
    v56 = __vandc(v57, v62);
    v55 = __vcmpgtfp(v57, v61);
    v54 = __vctsxs(v56, 0x0);
    v63 = __vmaxfp(v56, v63);
    v53 = __vand(v55, v62);
    v52 = __vor(v54, v53);
    *(__vector4 *)(r11) = v52;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82E6BF9C;
L_82E6BFCC:
    r11 = ((unsigned int)stack) + (-48);
    v51 = *(const __vector4 *)(r11);
    v50 = __vcmpgtfpR(v63, v51, &cr6);
    if ((cr6 & 0x20)) goto L_82E6BFF4;
    r11 = 1;
    r3 = 0;
    *(unsigned int *)(((char *)(r6) + (30660))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_82E6BFF4:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (184))));
    r9 = r3;
    r10 = r3;
    r5 = r3;
    *(unsigned int *)(((char *)(r6) + (-4))) = (unsigned int)(r3);
    if (((int)(r8) <= (int)(0))) goto L_82E6C06C;
    r11 = r6;
    ctr = r8;
L_82E6C018:
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r8) != (0))) goto L_82E6C02C;
    r9 = r9 + (1);
    goto L_82E6C044;
L_82E6C02C:
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r5 = 1;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r10 + (2);
    r9 = r3;
    r11 = r11 + (4);
L_82E6C044:
    r7 = r7 + (4);
    if (--ctr != 0) goto L_82E6C018;
    if (((r9) == (0))) goto L_82E6C06C;
    r11 = r10 + (1);
    r8 = (r10 << 2);
    r7 = (r11 << 2);
    r10 = r11 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r6))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r7) + (int)(r6))) = (unsigned int)(r3);
L_82E6C06C:
    *(unsigned int *)(((char *)(r6) + (-4))) = (unsigned int)(r10);
    r3 = 0;
    *(unsigned int *)(((char *)(r4) + (212))) = (unsigned int)(r5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
