#include "xdk/vectorintrinsics.h"

extern void fn_82266158(unsigned int, __vector4);
extern int fn_82267890();
extern void fn_82267E00();
extern int fn_82269440();
extern int fn_82284B08();
extern void fn_8228C1B8();
extern unsigned int lbl_831D3CF0[];

__vector4 fn_8247CAF0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v1, v11, v12, v13, v67, v77;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r29 = r3;
    f31 = f1;
    if (((r11) == (0))) goto L_8247CD04;
    r10 = (unsigned int)&lbl_831D3CF0;
    r31 = (unsigned int)&lbl_831D3CF0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) == (0))) goto L_8247CCC0;
    r30 = 12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    r9 = r31 + (28);
    v12 = v67;
    r8 = 28;
    v13 = v77;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = __lvrx((const void *)(r30), (int)(r9));
    v11 = __lvlx((const void *)(r31), (int)(28));
    v0 = __vsldoi(v0, v0, 4);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    v0 = __vor(v11, v0);
    v1 = __vsel(v0, v13, v12);
    goto L_8247CB74;
L_8247CB60:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r9) == (0))) goto L_8247CB80;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8247CB74:
    if (((r11) != (r10))) goto L_8247CB60;
    r3 = 0;
L_8247CB80:
    if (((r3) == (0))) goto L_8247CB8C;
    fn_82266158(r3, v1);
L_8247CB8C:
    r10 = r31 + (40);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r9 = 40;
    v12 = v67;
    v13 = v77;
    v0 = __lvrx((const void *)(r30), (int)(r10));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    v11 = __lvlx((const void *)(r31), (int)(40));
    v0 = __vsldoi(v0, v0, 4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = __vor(v11, v0);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    v1 = __vsel(v0, v13, v12);
    goto L_8247CBD8;
L_8247CBC4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r9) == (1))) goto L_8247CBE4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8247CBD8:
    if (((r11) != (r10))) goto L_8247CBC4;
    r3 = 0;
L_8247CBE4:
    if (((r3) == (0))) goto L_8247CBF0;
    fn_82266158(r3, v1);
L_8247CBF0:
    r10 = r31 + (52);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r9 = 52;
    v12 = v67;
    v13 = v77;
    v0 = __lvrx((const void *)(r30), (int)(r10));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    v11 = __lvlx((const void *)(r31), (int)(52));
    v0 = __vsldoi(v0, v0, 4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = __vor(v11, v0);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    v1 = __vsel(v0, v13, v12);
    goto L_8247CC3C;
L_8247CC28:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r9) == (2))) goto L_8247CC48;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8247CC3C:
    if (((r11) != (r10))) goto L_8247CC28;
    r3 = 0;
L_8247CC48:
    if (((r3) == (0))) goto L_8247CC54;
    fn_82266158(r3, v1);
L_8247CC54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r4 = 0;
    f1 = (double)(*(const float *)(((char *)(r31) + (76))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    fn_82267E00(r3, r4, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r4 = 1;
    f1 = (double)(*(const float *)(((char *)(r31) + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    fn_82267E00(r3, r4, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r4 = 2;
    f1 = (double)(*(const float *)(((char *)(r31) + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (716))));
    fn_82267E00(r3, r4, f1);
    r11 = r31 + (64);
    v12 = v67;
    r10 = 64;
    v0 = v77;
    f1 = (double)(*(const float *)(((char *)(r31) + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (72))));
    v13 = __lvrx((const void *)(r30), (int)(r11));
    v11 = __lvlx((const void *)(r31), (int)(64));
    v13 = __vsldoi(v13, v13, 4);
    v13 = __vor(v11, v13);
    v1 = __vsel(v13, v0, v12);
    fn_8228C1B8(r3, f1);
L_8247CCC0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (692))));
    if (((r11) != (0))) goto L_8247CCDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (696))));
    if (((r11) == (0))) goto L_8247CCE4;
L_8247CCDC:
    r3 = r31;
    r3 = (unsigned int)fn_82269440(r3, r4);
L_8247CCE4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (896))));
    if (((r3) == (0))) goto L_8247CCF8;
    f1 = f31;
    r3 = (unsigned int)fn_82284B08(r3, r4);
L_8247CCF8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4);
L_8247CD04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (72))));
    if (((r11) == (0))) goto L_8247CD1C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4);
L_8247CD1C:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
