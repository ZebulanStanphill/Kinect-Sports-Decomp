#include "xdk/vectorintrinsics.h"

extern int fn_8255C820();
extern int fn_82579AC0();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_8262CD48(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1912))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1916))));
    if (((r11) >= (r10))) goto L_8262CD80;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
L_8262CD68:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    if (((r8) == (r9))) goto L_8262CDD8;
    r11 = r11 + (80);
    if (((r11) < (r10))) goto L_8262CD68;
L_8262CD80:
    r7 = 0;
L_8262CD84:
    if (((r7) == (0))) goto L_8262CEA8;
    r10 = (unsigned int)(*(const unsigned short *)((r7)));
    if (((r10) < (1))) goto L_8262CDA4;
    if (((r10) == (1))) goto L_8262CDA4;
    if (((r10) >= (3))) goto L_8262CDB4;
L_8262CDA4:
    r11 = 32;
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r7) + (32)));
    *(__vector4 *)(r9) = v0;
L_8262CDB4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    if (((r10) < (1))) goto L_8262CE14;
    if (((r10) == (1))) goto L_8262CDE0;
    if (((r10) >= (3))) goto L_8262CE34;
    r10 = 76;
    goto L_8262CE18;
L_8262CDD8:
    r7 = r11;
    goto L_8262CD84;
L_8262CDE0:
    r10 = 52;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r9 = 48;
    r8 = 56;
    r6 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r7), (int)(52));
    v12 = __lvlx((const void *)(r7), (int)(48));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r7), (int)(56));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v13, 0x3, 2);
    *(__vector4 *)(r6) = v12;
    goto L_8262CE34;
L_8262CE14:
    r10 = 56;
L_8262CE18:
    v0 = __lvlx((const void *)(r11), (int)(0));
    r9 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r7), (int)(r10));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = v13;
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(__vector4 *)(r9) = v0;
L_8262CE34:
    f0 = (double)(*(const float *)((stack + (80))));
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((stack + (88))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    f11 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)((r11)));
    r11 = (unsigned int)&lbl_821954B0;
    r4 = ((unsigned int)stack) + (96);
    r11 = r11 + (40);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f1 = (f12 >= 0.0) ? f0 : f13;
    r3 = (unsigned int)fn_82579AC0(r4, r5);
    r11 = r3;
    if (((r11) == (0))) goto L_8262CEA8;
    r10 = 80;
    r9 = ((unsigned int)stack) + (96);
    r4 = r7;
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r9) = v0;
    r3 = (unsigned int)fn_8255C820(r3, r4);
    r3 = 1;
    if (((r3) != (0))) goto L_8262CEAC;
L_8262CEA8:
    r3 = 0;
L_8262CEAC:
    return f1;
}
