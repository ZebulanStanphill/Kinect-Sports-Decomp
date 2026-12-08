#include "xdk/vectorintrinsics.h"

extern int fn_82FEF800();
extern int fn_82FEFD50();
extern int fn_82FF1DC0();
extern int fn_8301F370();
extern int fn_83025288();
extern int fn_83027BC0();
extern unsigned int lbl_8217C380[];
extern float lbl_831BC804;
extern float lbl_831BC808;

void fn_8301CD48(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = 0;
    r31 = r4;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r30 = r3;
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_82FF1DC0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r30 + (352);
    r3 = r31;
    r4 = r29;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r8) != (1))) goto L_8301CDEC;
    r10 = (unsigned int)&lbl_831BC808;
    f13 = (double)(*(const float *)((r29)));
    f0 = (double)(*(const float *)((&lbl_831BC808)));
    if (((f13) > (f0))) goto L_8301CDDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x00020000u);
    if (((r10) == (0))) goto L_8301CDCC;
    f13 = (double)(*(const float *)(((char *)(r30) + (356))));
    if (((f13) > (f0))) goto L_8301CDDC;
L_8301CDCC:
    r11 = 1;
    r3 = (r11 & 0xFFu);
    return;
L_8301CDDC:
    r11 = 0;
    r3 = (r11 & 0xFFu);
    return;
L_8301CDEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = 0;
    r11 = (r11 >> 14);
    r9 = (r11 & 0x3FFFFu);
    r9 = (r9 & 0xFFFFFFF7u);
    if (((r9) == (0))) goto L_8301CE0C;
    r10 = 4;
L_8301CE0C:
    r11 = (r11 & 0x00000008u);
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r30 = (r11 | r10);
    r3 = (unsigned int)fn_82FEF800(r3, r4);
    r3 = (unsigned int)fn_83025288(r3);
    r28 = r3;
    r10 = r3;
    r9 = ((unsigned int)stack) + (84);
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (272);
    r6 = r30;
    r5 = ((unsigned int)stack) + (96);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8301F370(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (218))));
    r9 = (r10 & 0x00000002u);
    if (((r9) == (0))) goto L_8301CE84;
    r3 = r31;
    r3 = (unsigned int)fn_82FEFD50(r3, r4, r5);
    r5 = ((unsigned int)stack) + (144);
    r4 = r31;
    r30 = r3;
    r3 = (unsigned int)fn_83027BC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (46))));
    return;
L_8301CE84:
    r11 = (unsigned int)&lbl_831BC804;
    r10 = ((unsigned int)stack) + (144);
    r9 = (unsigned int)&lbl_831BC804;
    v62 = *(const __vector4 *)(r10);
    v61 = __lvlx((const void *)(r9), (int)(0));
    v63 = __vspltw(v61, 0x0);
    v60 = __vcmpgtfpR(v62, v63, &cr6);
    r7 = (unsigned int)&lbl_8217C380;
    r6 = ((unsigned int)stack) + (160);
    r5 = (unsigned int)&lbl_8217C380;
    v62 = *(const __vector4 *)(r6);
    v0 = *(const __vector4 *)(r5);
    v59 = __vperm(v62, v62, v0);
    v58 = __vcmpgtfpR(v59, v63, &cr6);
    r3 = (r4 & r8);
    r11 = (r3 & 0x00000020u);
    r10 = r11 + (-1);
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_8301CFE0;
    r11 = r30;
    r10 = 0;
    if (((r30) == (0))) goto L_8301CF04;
L_8301CEF0:
    r9 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_8301CEF0;
L_8301CF04:
    r11 = (unsigned int)(1 - (int)r10);
    r11 = (r9 & 0x1u);
    if (((r11) == (0))) goto L_8301CF4C;
    r10 = ((unsigned int)stack) + (208);
    v57 = *(const __vector4 *)(r10);
    v56 = __vcmpgtfpR(v57, v63, &cr6);
    r8 = ((unsigned int)stack) + (224);
    v62 = *(const __vector4 *)(r8);
    v55 = __vperm(v62, v62, v0);
    v54 = __vcmpgtfpR(v55, v63, &cr6);
    r6 = (r7 & r9);
    r5 = (r6 & 0x00000020u);
    r4 = r5 + (-1);
L_8301CF4C:
    r10 = (r3 & 0xFFu);
    if (((r10) == (0))) goto L_8301CFE0;
    r10 = (r28 & 0xFFu);
    if (((r10) == (0))) goto L_8301CFE0;
    r10 = ((unsigned int)stack) + (272);
    v53 = *(const __vector4 *)(r10);
    v52 = __vcmpgtfpR(v53, v63, &cr6);
    r8 = ((unsigned int)stack) + (288);
    v62 = *(const __vector4 *)(r8);
    v51 = __vperm(v62, v62, v0);
    v50 = __vcmpgtfpR(v51, v63, &cr6);
    r6 = (r7 & r9);
    r5 = (r6 & 0x00000020u);
    r4 = r5 + (-1);
    r10 = (r3 & 0xFFu);
    if (((r10) == (0))) goto L_8301CFE0;
    if (((r11) == (0))) goto L_8301CFE0;
    r11 = ((unsigned int)stack) + (336);
    v49 = *(const __vector4 *)(r11);
    v48 = __vcmpgtfpR(v49, v63, &cr6);
    r9 = ((unsigned int)stack) + (352);
    v62 = *(const __vector4 *)(r9);
    v47 = __vperm(v62, v62, v0);
    v46 = __vcmpgtfpR(v47, v63, &cr6);
    r7 = (r8 & r10);
    r6 = (r7 & 0x00000020u);
    r5 = r6 + (-1);
L_8301CFE0:
    return;
}
