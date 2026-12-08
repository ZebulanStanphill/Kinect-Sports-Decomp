#include "xdk/vectorintrinsics.h"

extern int __restvmx_123();
extern int fn_825C1C70();
extern int fn_825C2240();
extern int fn_82611068();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_825C1840(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v123, v124, v125, v126, v127;

    *(double *)((stack + (-72))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v127 = v1;
    r26 = r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    v126 = v2;
    r29 = r4;
    v125 = v3;
    v124 = v4;
    r28 = r5;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v123 = v5;
    r27 = r6;
    f31 = f1;
    r25 = r7;
    if (((r9) == (0))) goto L_825C18D8;
    f12 = (double)(*(const float *)(((char *)(r4) + (2876))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r3) + (20))));
    f13 = (double)(float)(f13 - f12);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r3) + (20))) = (float)(f13);
L_825C18D8:
    if (((r10) != (0))) goto L_825C19B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((int)(r11) > (int)(0))) goto L_825C1900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (856))));
    if (((r11) == (0))) goto L_825C1904;
L_825C1900:
    r10 = 1;
L_825C1904:
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    r11 = 1;
    if (((f13) > (f0))) goto L_825C1918;
    r11 = 0;
L_825C1918:
    r11 = (r11 | r10);
    if (((r11) != (0))) goto L_825C19B0;
    v2 = v126;
    r7 = r26;
    v1 = v127;
    r6 = r27;
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r30 = 0;
    r3 = (unsigned int)fn_825C1C70(r3, r4, r5);
L_825C1944:
    v2 = v126;
    r8 = r26;
    v1 = v127;
    r7 = r30;
    r6 = r27;
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_825C2240(r3, r4, r5);
    v5 = v124;
    v4 = v125;
    r6 = r29;
    v3 = v123;
    r4 = r25;
    v2 = v126;
    r3 = r31 + (28);
    v1 = v127;
    f1 = f31;
    r3 = (unsigned int)fn_82611068(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restvmx_123(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
L_825C19B0:
    r30 = 1;
    goto L_825C1944;
}
