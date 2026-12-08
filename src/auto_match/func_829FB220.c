#include "xdk/vectorintrinsics.h"

extern float lbl_82005C8C;
extern float lbl_8200D8C4;
extern float lbl_8207F244;
extern float lbl_8207F248;
extern float lbl_8207F24C;
extern unsigned int lbl_8207F250[];
extern float lbl_82186E18;

void fn_829FB220(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    v63 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (-64);
    r7 = ((unsigned int)stack) + (-80);
    r10 = ((unsigned int)stack) + (16);
    r8 = ((unsigned int)stack) + (-96);
    v58 = v63;
    r6 = ((unsigned int)stack) + (-16);
    v60 = v63;
    r11 = (unsigned int)&lbl_82005C8C;
    v61 = v63;
    v59 = v63;
    *(__vector4 *)(r10) = v1;
    *(__vector4 *)(r9) = v58;
    *(__vector4 *)(r7) = v60;
    r10 = (unsigned int)&lbl_8200D8C4;
    *(__vector4 *)(r8) = v61;
    *(__vector4 *)(r6) = v59;
    r8 = (unsigned int)&lbl_8200D8C4;
    r11 = (unsigned int)&lbl_82005C8C;
    r10 = (unsigned int)&lbl_8207F250;
    v56 = __lvlx((const void *)(r7), (int)(0));
    v57 = __lvlx((const void *)(r8), (int)(0));
    r8 = ((unsigned int)stack) + (-32);
    v62 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (-48);
    v13 = __vspltw(v62, 0x0);
    r7 = (unsigned int)&lbl_8207F250;
    v11 = __vspltw(v56, 0x0);
    v57 = __vspltw(v57, 0x0);
    *(__vector4 *)(r11) = v11;
    r11 = r3;
    v55 = __lvlx((const void *)(r9), (int)(0));
    v62 = __vspltw(v55, 0x0);
    *(__vector4 *)(r8) = v13;
    v54 = __lvlx((const void *)(r7), (int)(0));
    v56 = __vspltw(v54, 0x0);
    if (((r4) == (0))) goto L_829FB350;
    ctr = r4;
L_829FB2CC:
    v53 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v52 = __vmsum4fp(v1, v53);
    v10 = __vminfp(v53, v11);
    v12 = __vmaxfp(v53, v13);
    v51 = __vsubfp(v63, v52);
    v50 = __vcmpgtfp(v63, v52);
    v49 = __vcmpgtfp(v56, v52);
    v48 = __vmaxfp(v52, v51);
    v47 = __vand(v50, v62);
    v46 = __vand(v50, v52);
    v45 = __vand(v49, v62);
    v61 = __vaddfp(v47, v61);
    v60 = __vsubfp(v60, v46);
    v59 = __vaddfp(v45, v59);
    v0 = __vcmpgtfp(v57, v48);
    v44 = __vand(v0, v62);
    v13 = __vsel(v13, v12, v0);
    v11 = __vsel(v11, v10, v0);
    v58 = __vaddfp(v44, v58);
    if (--ctr != 0) goto L_829FB2CC;
    r11 = ((unsigned int)stack) + (-64);
    r10 = ((unsigned int)stack) + (-48);
    r9 = ((unsigned int)stack) + (-32);
    r8 = ((unsigned int)stack) + (-16);
    r7 = ((unsigned int)stack) + (-80);
    r6 = ((unsigned int)stack) + (-96);
    *(__vector4 *)(r11) = v58;
    *(__vector4 *)(r10) = v11;
    *(__vector4 *)(r9) = v13;
    *(__vector4 *)(r8) = v59;
    *(__vector4 *)(r7) = v60;
    *(__vector4 *)(r6) = v61;
L_829FB350:
    f13 = (double)(*(const float *)((stack + (-96))));
    if (((f13) <= (f0))) goto L_829FB370;
    f0 = (double)(*(const float *)((stack + (-80))));
    f11 = (double)(float)(f0 / f13);
    goto L_829FB374;
L_829FB370:
    f11 = f0;
L_829FB374:
    r10 = 1;
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    if (((f11) <= (f0))) goto L_829FB39C;
L_829FB38C:
    r11 = 0;
    r3 = 0;
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    return;
L_829FB39C:
    r11 = (unsigned int)&lbl_8207F24C;
    f13 = (double)(*(const float *)((stack + (24))));
    f12 = (double)(*(const float *)((stack + (-64))));
    f0 = (double)(*(const float *)((&lbl_8207F24C)));
    if (((f13) <= (f0))) goto L_829FB3C4;
    r11 = (unsigned int)&lbl_8207F248;
    f0 = (double)(*(const float *)((&lbl_8207F248)));
    if (((f12) < (f0))) goto L_829FB38C;
L_829FB3C4:
    f0 = (double)(*(const float *)((stack + (-40))));
    f13 = (double)(*(const float *)((stack + (-24))));
    f13 = (double)(float)(f13 - f0);
    if (((f11) > (f0))) goto L_829FB44C;
    r11 = (unsigned int)&lbl_82186E18;
    f10 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(*(const float *)((&lbl_82186E18)));
    f0 = (double)(float)(f12 * f0);
    if (((f0) < (f10))) goto L_829FB44C;
    if (((f13) < (f0))) goto L_829FB44C;
    r11 = (unsigned int)&lbl_8207F244;
    f0 = (double)(*(const float *)((&lbl_8207F244)));
    if (((f13) >= (f0))) goto L_829FB428;
    if (((f11) > (f0))) goto L_829FB44C;
L_829FB428:
    if (((f12) >= (f0))) goto L_829FB454;
    f0 = (double)(float)(f12 * f0);
    if (((f0) >= (f10))) goto L_829FB454;
L_829FB44C:
    r11 = 0;
    *(unsigned int *)((r5)) = (unsigned int)(r11);
L_829FB454:
    *(double *)((stack + (-96))) = (double)(f0);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-92))));
    return;
}
