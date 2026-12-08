#include "xdk/vectorintrinsics.h"

extern void fn_82535F50();
extern void fn_82552AD8();
extern void fn_82552B50();
extern int fn_825BFD70(unsigned int, unsigned int, unsigned int, __vector4);
extern double lbl_821954B0;
extern unsigned int lbl_831D4558[];
extern float ltcg_pool_0_0f;

double fn_825C0F18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v77;

    *(double *)((stack + (-40))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r12 = 176;
    *(__vector4 *)(stack + (176)) = v1;
    r30 = r7;
    r29 = r8;
    if (((r31) == (0))) goto L_825C0F5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_825C0F5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) != (0))) goto L_825C1128;
L_825C0F5C:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r29) != (0))) goto L_825C0FD0;
    if (((r5) == (r6))) goto L_825C1054;
    if (((r5) >= (r6))) goto L_825C0FD0;
L_825C0F78:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = ((r11) & 0x00000008u);
    if (((r11) == (0))) goto L_825C0F94;
    r5 = r5 + (12);
    if (((r5) < (r6))) goto L_825C0F78;
    goto L_825C0FD0;
L_825C0F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (32))));
    r9 = r5 - r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)((int)r9 / (int)r10);
    r10 = (unsigned int)((int)r10 * (int)r8);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_825C0FD0;
    r4 = r3;
    v1 = *(const __vector4 *)(r11);
    r3 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (172))));
    r3 = (unsigned int)fn_825BFD70(r3, r4, r5, v1);
L_825C0FD0:
    if (((r31) == (0))) goto L_825C1128;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_825C1118;
    r11 = (unsigned int)&lbl_831D4558;
    f13 = (double)(*(const float *)(((char *)(r30) + (2876))));
    f12 = (double)(*(const float *)(((char *)(r31) + (80))));
    r11 = (unsigned int)&lbl_831D4558;
    f0 = (double)(*(const float *)(((char *)(r11) + (120))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    *(float *)(((char *)(r31) + (80))) = (float)(f0);
    if (((f0) > (f31))) goto L_825C10B0;
    r4 = 1;
    r3 = r31;
    fn_82552B50(r3, r4);
    r4 = 1;
    r3 = r31 + (12);
    fn_82552B50(r3, r4);
    r10 = 48;
    r9 = 64;
    v0 = v77;
    r11 = 0;
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    r8 = -1;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(__vector4 *)(((const char *)(r31) + (64))) = v77;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r8);
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r11);
    goto L_825C1124;
L_825C1054:
    if (((r31) == (0))) goto L_825C1128;
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    if (((f0) <= (f31))) goto L_825C0FD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_825C0FD0;
    f13 = (double)(*(const float *)(((char *)(r30) + (2876))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f13);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    goto L_825C0FD0;
L_825C10B0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (24))));
    if (((r11) == (0))) goto L_825C10D0;
    r11 = 0;
    r4 = 1;
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r11);
    r3 = r31 + (12);
    fn_82552B50(r3, r4);
L_825C10D0:
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82535F50(r3, r4);
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r31 + (12);
    fn_82535F50(r3, r4);
    r3 = r31;
    f1 = (double)(*(const float *)(((char *)(r31) + (80))));
    fn_82552AD8(r3, f1);
    r3 = r30;
    f1 = (double)(*(const float *)(((char *)(r31) + (80))));
    fn_82552AD8(r3, f1);
    goto L_825C1128;
L_825C1118:
    if (((r29) != (0))) goto L_825C1128;
    r11 = 0;
L_825C1124:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
L_825C1128:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
