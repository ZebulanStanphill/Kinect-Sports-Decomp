#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_822C72E0();
extern void fn_822E5340();
extern void fn_822E53F8();
extern int fn_822E5640();
extern void fn_822E5710();
extern int fn_822E5FA8();
extern int fn_822F53E8();
extern int fn_822F5490();
extern int fn_822F58E0();
extern int fn_822F5E88();
extern int fn_822F67E8();
extern int fn_822F6AA8();
extern int fn_822F6BD0();
extern int fn_82397ED8();
extern int fn_82397F88();
extern unsigned int lbl_82192950[];
extern float ltcg_pool_0_0f;

__vector4 fn_822F3B50(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    f31 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (0))) goto L_822F3C78;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = (unsigned int)fn_82397F88(r3);
    if (((r3) == (0))) goto L_822F3C68;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r9;
    r3 = (unsigned int)fn_82397ED8(r3);
    if (((r3) != (0))) goto L_822F3C68;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (484))));
    if (((r30) == (0))) goto L_822F3C68;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (736))));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_822F3C68;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_822F53E8(r3, r4);
    if (((r3) == (0))) goto L_822F3C58;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_822F58E0(r3, r4);
    r4 = r31;
    if (((r3) != (0))) goto L_822F3C00;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822F6BD0(r3, r4);
    goto L_822F3C0C;
L_822F3C00:
    v1 = *(const __vector4 *)(r3);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822F6AA8(r3, r4);
L_822F3C0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)&lbl_82192950;
    v0 = *(const __vector4 *)(r3);
    r8 = 96;
    r10 = r11 + (656);
    r9 = (unsigned int)&lbl_82192950;
    r30 = 0;
    v13 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822F3C50;
    *(unsigned int *)(((char *)(r11) + (680))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r30);
    *(__vector4 *)(r10) = v0;
L_822F3C50:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
L_822F3C58:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5640(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5710(r3);
L_822F3C68:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
L_822F3C78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (484))));
    if (((r29) == (0))) goto L_822F3C68;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_822F3C68;
    f0 = (double)(*(const float *)(((char *)(r29) + (320))));
    r30 = 0;
    f13 = (double)(*(const float *)(((char *)(r31) + (200))));
    if (((f0) >= (f13))) goto L_822F3CF0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    if (((r10) == (0))) goto L_822F3CE4;
    r3 = (r10 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822F3CE8;
L_822F3CE4:
    r3 = r30;
L_822F3CE8:
    if (((r3) == (0))) goto L_822F3C68;
L_822F3CF0:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_822F53E8(r3, r4);
    if (((r3) == (0))) goto L_822F3E24;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_822F5490(r3, r4);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r10 + (-1);
    if (((r11) == (0))) goto L_822F3D3C;
    r3 = r11;
    fn_822315A0(r3);
L_822F3D3C:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_822F3D4C;
    r3 = r31;
    r3 = (unsigned int)fn_822F5E88(r3, r4);
L_822F3D4C:
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (0))) goto L_822F3D78;
    r3 = r11;
    fn_822315A0(r3);
L_822F3D78:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_822F3E24;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822F6BD0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)&lbl_82192950;
    v0 = *(const __vector4 *)(r3);
    r10 = r11 + (656);
    r9 = (unsigned int)&lbl_82192950;
    r8 = 96;
    v13 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822F3DCC;
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (680))) = (unsigned int)(r30);
L_822F3DCC:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5340(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E53F8(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
L_822F3E24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_822F3C68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    if (((r11) == (0))) goto L_822F3E78;
    f0 = (double)(*(const float *)(((char *)(r31) + (188))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f0 - f31);
    *(float *)(((char *)(r31) + (188))) = (float)(f12);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f12) >= (f13))) goto L_822F3C68;
    if (((f0) < (f13))) goto L_822F3C68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    goto L_822F3C68;
L_822F3E78:
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r10 + (-1);
    if (((r11) == (0))) goto L_822F3EA4;
    r3 = r11;
    fn_822315A0(r3);
L_822F3EA4:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_822F3C58;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_822F67E8(r3, r4, r5);
    goto L_822F3C68;
}
