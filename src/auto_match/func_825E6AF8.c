#include "xdk/vectorintrinsics.h"

extern int fn_825E68F0();
extern void fn_825E69E0();
extern int fn_825E6C70();
extern int fn_827EC970();
extern float ltcg_pool_0_0f;

void fn_825E6AF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-112))) = (double)(f31);
    r11 = ((unsigned int)stack) + (324);
    *(float *)((stack + (324))) = (float)(f1);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v12 = *(const __vector4 *)(r4);
    r9 = 64;
    f31 = f1;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r8 = 32;
    v11 = __lvlx((const void *)(r11), (int)(0));
    v10 = v11;
    v9 = v11;
    v8 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vrlimi(v10, v11, 0x4, 3);
    v0 = __lvlx((const void *)(r3), (int)(64));
    r11 = ((unsigned int)stack) + (112);
    v13 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v9 = __vrlimi(v9, v8, 0x4, 3);
    r31 = ((unsigned int)stack) + (128);
    v10 = __vrlimi(v10, v9, 0x3, 2);
    r27 = r4;
    r26 = r6;
    r25 = r7;
    r7 = ((unsigned int)stack) + (88);
    v0 = __vmaddfp(v0, v13, v10);
    r6 = ((unsigned int)stack) + (92);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (112);
    r30 = r3;
    v13 = __vsubfp(v12, v0);
    v0 = __vaddfp(v12, v0);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r31) = v0;
    r3 = (unsigned int)fn_825E68F0(r4, r5);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (100);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_825E68F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = r11;
    r20 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r11) > (int)(r20))) goto L_825E6C60;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r21 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_825E6BC8:
    r29 = r21;
    if (((int)(r21) > (int)(r23))) goto L_825E6C54;
L_825E6BD4:
    r31 = r22;
    if (((int)(r22) > (int)(r24))) goto L_825E6C48;
L_825E6BE0:
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (160);
    r6 = r31;
    r5 = r29;
    r4 = r28;
    r3 = r30;
    fn_825E69E0(r3, r4, r5, r6, r7, r8);
    r6 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (160);
    f1 = f31;
    r3 = r27;
    r3 = (unsigned int)fn_827EC970(r3, f1, r4, r5);
    if (((r3) == (0))) goto L_825E6C3C;
    r3 = r26;
    r3 = (unsigned int)fn_825E6C70(r3, r4, r5);
    r11 = r28;
    r10 = r29;
    r11 = (r11 & 0x000000FFu) | ((((r25 << 8) | (r25 >> 24))) & 0xFFFFFF00u);
    r9 = r31;
    r10 = (r10 & 0x000000FFu) | ((((r11 << 8) | (r11 >> 24))) & 0xFFFFFF00u);
    r9 = (r9 & 0x000000FFu) | ((((r10 << 8) | (r10 >> 24))) & 0xFFFFFF00u);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
L_825E6C3C:
    r31 = r31 + (1);
    if (((int)(r31) <= (int)(r24))) goto L_825E6BE0;
L_825E6C48:
    r29 = r29 + (1);
    if (((int)(r29) <= (int)(r23))) goto L_825E6BD4;
L_825E6C54:
    r28 = r28 + (1);
    if (((int)(r28) <= (int)(r20))) goto L_825E6BC8;
L_825E6C60:
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
