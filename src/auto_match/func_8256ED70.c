#include "xdk/vectorintrinsics.h"

extern int fn_82A1DAA8();
extern int fn_82F655D8();
extern float ltcg_pool_0_0f;

void fn_8256ED70(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[720];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    f31 = f1;
    f1 = (double)(*(const float *)(((char *)(r3) + (156))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    r30 = r3;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (84))));
    r25 = r4;
    f2 = f31;
    r3 = (unsigned int)fn_82F655D8();
    f0 = ((double)(float)(f1));
    *(float *)((stack + (84))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (176))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f0 * f31);
    r10 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (112))));
    r9 = ((unsigned int)stack) + (80);
    r26 = 0;
    v13 = __lvlx((const void *)(r10), (int)(0));
    v127 = v13;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v126 = v0;
    v12 = v13;
    f0 = (double)(float)(f0 * f31);
    v10 = v0;
    *(float *)((stack + (80))) = (float)(f0);
    v11 = __lvlx((const void *)(r9), (int)(0));
    v127 = __vrlimi(v127, v13, 0x4, 3);
    v126 = __vrlimi(v126, v11, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v10 = __vrlimi(v10, v0, 0x4, 3);
    v127 = __vrlimi(v127, v12, 0x3, 2);
    v126 = __vrlimi(v126, v10, 0x3, 2);
    if (((int)(r8) <= (int)(0))) goto L_8256EEB4;
    r30 = (unsigned int)(-(int)r31);
L_8256EE20:
    r28 = r31 + (128);
    r27 = r29 + (128);
    r10 = 8;
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (224);
    r11 = r31;
    r9 = r30 + r9;
    ctr = r10;
    r7 = r29 - r31;
    r10 = r30 + r8;
L_8256EE50:
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r7) + (int)(r11)));
    v13 = __vsubfp(v0, v13);
    v12 = __vspltw(v0, 0x3);
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v0;
    v13 = __vmaddfp(v13, v127, v126);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v0;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_8256EE50;
    r5 = 128;
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r3 = (unsigned int)fn_82A1DAA8(r3, r4, r5);
    r5 = 128;
    r4 = ((unsigned int)stack) + (224);
    r3 = r31;
    r3 = (unsigned int)fn_82A1DAA8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (112))));
    r26 = r26 + (8);
    r31 = r28;
    r30 = r30 + (-128);
    r29 = r27;
    if (((int)(r26) < (int)(r11))) goto L_8256EE20;
L_8256EEB4:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
