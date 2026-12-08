#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822E5340();
extern void fn_822E53F8();
extern void fn_822E54B0();
extern void fn_822F24E8();
extern int fn_822F3018();
extern int fn_82397F30();
extern int fn_82397F88();
extern unsigned int lbl_82192950[];
extern float lbl_831CCC44;

void fn_822F2C70(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;
    unsigned int cr6 = 0;

    r31 = r3;
    fn_822F24E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (0))) goto L_822F2CA8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82397F88(r3);
    if (((r3) == (0))) goto L_822F2EA0;
L_822F2CA8:
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822F3018(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)&lbl_82192950;
    v0 = *(const __vector4 *)(r3);
    r10 = r11 + (656);
    r8 = (unsigned int)&lbl_82192950;
    r7 = 96;
    r9 = 0;
    v13 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r8), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822F2CF8;
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (680))) = (unsigned int)(r9);
L_822F2CF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) != (0))) goto L_822F2E88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (484))));
    if (((r11) == (0))) goto L_822F2D48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (388))));
    if (((r11) == (0))) goto L_822F2D48;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r4 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E53F8(r3, r4);
    r3 = ((unsigned int)stack) + (192);
    goto L_822F2E20;
L_822F2D48:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v0 = __vspltisw(0x1);
    r9 = 128;
    v12 = __vspltisw(0x0);
    r8 = 656;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r7 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(((const char *)(r10) + (128)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (656)));
    v0 = __vsubfp(v0, v13);
    f13 = (double)(*(const float *)(((char *)(r11) + (92))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r7) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) >= (f13))) goto L_822F2DD0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E53F8(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    goto L_822F2E20;
L_822F2DD0:
    f13 = (double)(*(const float *)(((char *)(r11) + (96))));
    if (((f0) <= (f13))) goto L_822F2E00;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E53F8(r3, r4);
    r3 = ((unsigned int)stack) + (128);
    goto L_822F2E20;
L_822F2E00:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E53F8(r3, r4);
    r3 = ((unsigned int)stack) + (160);
L_822F2E20:
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5340(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2116))));
    r3 = (unsigned int)fn_82397F30(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r8 + (70);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2108))));
    if (((r3) != (0))) goto L_822F2E7C;
    r10 = r8 + (65);
L_822F2E7C:
    r10 = (r10 << 2);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    goto L_822F2E90;
L_822F2E88:
    r11 = (unsigned int)&lbl_831CCC44;
    f0 = (double)(*(const float *)((&lbl_831CCC44)));
L_822F2E90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r11) + (720))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E54B0(r3);
L_822F2EA0:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
