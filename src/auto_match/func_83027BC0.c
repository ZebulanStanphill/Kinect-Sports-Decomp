#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern unsigned int fn_82FEF8A0();
extern float fn_82FF1378();
extern unsigned int fn_8300D348();
extern float fn_8301E4B8();
extern int fn_83027868();
extern float lbl_820145F8;
extern unsigned int lbl_8217C380[];
extern float lbl_831BC804;
extern unsigned int lbl_832645D0[];

double fn_83027BC0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int cr6 = 0;

    r12 = ((unsigned int)stack) + (-96);
    r31 = r3;
    r3 = r4;
    r25 = r4;
    r24 = r5;
    r3 = (unsigned int)fn_82FEF8A0(r3);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r10 = (unsigned int)&lbl_832645D0;
    r4 = r25;
    r9 = r11 | 0x200u;
    r21 = r3;
    *(unsigned short *)(((char *)(r31) + (46))) = (unsigned short)(r9);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832645D0)));
    r3 = (unsigned int)fn_8300D348(r3, r4);
    r9 = (unsigned int)&lbl_820145F8;
    f27 = (double)(*(const float *)((&lbl_820145F8)));
    r11 = (unsigned int)&lbl_8217C380;
    r10 = (unsigned int)&lbl_831BC804;
    r23 = r3;
    r26 = 0;
    r22 = 1;
    r29 = 16;
    r28 = (unsigned int)&lbl_8217C380;
    r27 = (unsigned int)&lbl_831BC804;
L_83027C40:
    r11 = (r22 << (r26 & 31));
    r10 = (r11 & r23);
    if (((r10) == (0))) goto L_83027E58;
    r11 = r26 + (6);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    r30 = 0;
    r10 = (r11 << 2);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r31))));
    f11 = (double)(float)(f12 + f0);
    f1 = (double)(float)(f11 - f13);
    if (((f1) <= (f29))) goto L_83027C98;
    f1 = (-f1);
    f1 = fn_8301E4B8(f1);
    if (((f1) <= (f29))) goto L_83027C90;
    f31 = (double)(float)(f28 / f1);
    goto L_83027CA0;
L_83027C90:
    f31 = f27;
    goto L_83027CA0;
L_83027C98:
    f1 = fn_8301E4B8(f1);
    f31 = f1;
L_83027CA0:
    f5 = f31;
    if (((r21) != (3))) goto L_83027CDC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r3 = r31;
    r10 = (r11 >> 13);
    r30 = (unsigned int)((int)r10 * (int)r26);
    r4 = r30;
    r3 = (unsigned int)fn_83027868(r3, r4);
    r3 = r25;
    f30 = f1;
    f1 = fn_82FF1378(r3);
    f1 = fn_8301E4B8(f1);
    f5 = (double)(float)(f1 * f31);
    goto L_83027D3C;
L_83027CDC:
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_83027868(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    f30 = f1;
    r9 = 0;
    r10 = (r11 & 0xFFFFE000u);
    if (((r10) == (0))) goto L_83027D3C;
    r11 = r24;
    r10 = r31 + (48);
    r8 = r29;
    r7 = r29;
L_83027D10:
    v63 = *(const __vector4 *)(r11);
    r9 = r9 + (1);
    *(__vector4 *)(r10) = v63;
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    r11 = r11 + (64);
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v62;
    r10 = r10 + (64);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r5 = (r6 >> 13);
    if (((r9) < (r5))) goto L_83027D10;
L_83027D3C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    f0 = (double)(float)(f5 * f30);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (r11 & 0xFFFFE000u);
    if (((r10) == (0))) goto L_83027DF4;
    r11 = ((unsigned int)stack) + (80);
    r9 = 0;
    v61 = __lvlx((const void *)(r11), (int)(0));
    v62 = __vspltw(v61, 0x0);
L_83027D64:
    r11 = r9 + r30;
    r11 = (r11 << 6);
    r11 = r11 + r31;
    r11 = r11 + (48);
    r10 = r11 + (16);
    v60 = *(const __vector4 *)(r11);
    v59 = __vmulfp(v60, v62);
    v58 = *(const __vector4 *)(r10);
    v57 = __vmulfp(v58, v62);
    *(__vector4 *)(r11) = v59;
    v56 = v59;
    *(__vector4 *)(r10) = v57;
    v55 = __lvlx((const void *)(r27), (int)(0));
    v54 = __vspltw(v55, 0x0);
    v53 = __vcmpgtfpR(v56, v54, &cr6);
    v63 = v57;
    v0 = *(const __vector4 *)(r28);
    v52 = __vperm(v63, v63, v0);
    v51 = __vcmpgtfpR(v52, v54, &cr6);
    r6 = (r7 & r8);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r4 = r9 + (1);
    r3 = (r6 & 0x00000020u);
    r9 = (r4 & 0xFFu);
    r11 = r3 + (-1);
    r8 = ((r10 << 9) & 0x0000FE00u);
    r7 = r8 | 0xFDFFu;
    r6 = (r7 & r5);
    r5 = (r6 & 0xFFFFu);
    *(unsigned short *)(((char *)(r31) + (46))) = (unsigned short)(r6);
    r4 = (r5 >> 13);
    if (((r9) < (r4))) goto L_83027D64;
L_83027DF4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r10 = (r11 & 0x00000400u);
    if (((r10) == (0))) goto L_83027E50;
    r11 = (r11 & 0xFFFFE000u);
    if (((r11) == (0))) goto L_83027E50;
    r11 = 0;
L_83027E14:
    r10 = r11 + r30;
    r9 = r11 + (1);
    r10 = (r10 << 6);
    r11 = (r9 & 0xFFu);
    r10 = r10 + r31;
    r9 = r10 + (48);
    r10 = r10 + (80);
    v50 = *(const __vector4 *)(r9);
    *(__vector4 *)(r10) = v50;
    v49 = *(const __vector4 *)(((const char *)(r9) + (int)(r29)));
    *(__vector4 *)(((const char *)(r10) + (int)(r29))) = v49;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (46))));
    r7 = (r8 >> 13);
    if (((r11) < (r7))) goto L_83027E14;
L_83027E50:
    if (((r21) != (3))) goto L_83027E6C;
L_83027E58:
    r11 = r26 + (1);
    r11 = (r11 & 0xFFFFu);
    r26 = r11;
    if (((r11) < (4))) goto L_83027C40;
L_83027E6C:
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return f1;
}
