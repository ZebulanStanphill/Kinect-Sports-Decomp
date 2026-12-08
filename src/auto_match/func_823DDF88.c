#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_82308E08();
extern int fn_82369900(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_8236B3E8();
extern int fn_8236B578();
extern int fn_8236BB40();
extern void fn_823C2148();
extern void fn_823CC900();
extern int fn_823D1358();
extern float fn_82539560();
extern double fn_8287CB50();
extern int fn_8287FD98();
extern unsigned int lbl_82193C20[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_823DDF88(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v2;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r26 = r3;
    f30 = f1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3996))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_823DDFF0;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r31) + (4008))));
    f1 = (double)(float)(f0 + f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (4016))));
    r11 = (unsigned int)&lbl_821CA45C;
    f3 = (double)(*(const float *)(((char *)(r31) + (3984))));
    *(float *)(((char *)(r31) + (4008))) = (float)(f1);
    f4 = f31;
    *(float *)(((char *)(r31) + (4012))) = (float)(f0);
    f2 = f31;
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (4016))) = (float)(f1);
L_823DDFF0:
    r3 = r31 + (2696);
    r3 = (unsigned int)fn_82308E08(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
    r3 = r31 + (2888);
    r3 = (unsigned int)fn_82308E08(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
    r27 = r31 + (3320);
    r3 = r27;
    r3 = (unsigned int)fn_82308E08(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) != (0))) goto L_823DE314;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r11) < (1))) goto L_823DE1DC;
    if (((r11) == (1))) goto L_823DE058;
    if (((r11) >= (3))) goto L_823DE31C;
    r3 = r27;
    r3 = (unsigned int)fn_82308E08(r3);
    goto L_823DE31C;
L_823DE058:
    f0 = (double)(*(const float *)(((char *)(r26) + (16))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f30);
    r28 = 1;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f0 : f31;
    *(float *)(((char *)(r26) + (16))) = (float)(f0);
    if (((f0) == (f31))) goto L_823DE09C;
    r28 = 0;
L_823DE09C:
    r11 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    r10 = 9;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = 7;
    r8 = 6;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r30 = 0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r29 = 0;
    r10 = 0;
    r11 = ((unsigned int)stack) + (80);
L_823DE0D0:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r8))) goto L_823DE0F0;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (4))) goto L_823DE0D0;
    goto L_823DE0F8;
L_823DE0F0:
    r30 = 1;
    r29 = 1;
L_823DE0F8:
    if (((r9) != (10))) goto L_823DE104;
    r30 = 1;
L_823DE104:
    r3 = r27;
    r3 = (unsigned int)fn_82308E08(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_823DE148;
    if (((r28) != (0))) goto L_823DE148;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3409))));
    if (((r10) != (0))) goto L_823DE13C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3410))));
    if (((r10) == (0))) goto L_823DE148;
L_823DE13C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4000))));
    if (((r10) == (0))) goto L_823DE31C;
L_823DE148:
    if (((r11) == (0))) goto L_823DE160;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3409))));
    r11 = 1;
    if (((r11) != (0))) goto L_823DE164;
L_823DE160:
    r11 = 0;
L_823DE164:
    r10 = (unsigned int)&lbl_832975B0;
    r30 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_823DE180;
    r3 = (unsigned int)fn_82250A18(r3);
    r11 = r3;
L_823DE180:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_823DE1C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = (r29 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3840))));
    r10 = r10 - r9;
    if (((r11) != (0))) goto L_823DE1B4;
    r9 = (r10 & 0xFFu);
    if (((r9) != (0))) goto L_823DE1C4;
L_823DE1B4:
    if (((r11) == (0))) goto L_823DE31C;
    r11 = (r10 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
L_823DE1C4:
    r4 = r30;
    r3 = r31;
    fn_823CC900(r3, r4);
    r11 = 2;
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r11);
    goto L_823DE31C;
L_823DE1DC:
    r3 = r27;
    r3 = (unsigned int)fn_82308E08(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823DE31C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2464))));
    if (((r11) != (0))) goto L_823DE250;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) == (10))) goto L_823DE250;
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_823DE218;
    r3 = (unsigned int)fn_82250A18(r3, r4);
L_823DE218:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_823DE238;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (204))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3840))));
    if (((r10) != (r11))) goto L_823DE31C;
L_823DE238:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3409))));
    r3 = r31;
    r10 = r11 + (-1);
    fn_823CC900(r3, r4);
    goto L_823DE31C;
L_823DE250:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3996))));
    if (((r11) == (0))) goto L_823DE2F8;
    r11 = (unsigned int)&lbl_831D18A8;
    f12 = (double)(*(const float *)(((char *)(r31) + (4016))));
    f13 = (double)(*(const float *)(((char *)(r31) + (4012))));
    r30 = (unsigned int)&lbl_831D18A8;
    f0 = (double)(*(const float *)(((char *)(r30) + (420))));
    if (((f12) < (f0))) goto L_823DE31C;
    if (((f13) >= (f0))) goto L_823DE31C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4004))));
    if (((r11) != (0))) goto L_823DE31C;
    r11 = 3968;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 3952;
    r3 = r31;
    v2 = *(const __vector4 *)(((const char *)(r31) + (3968)));
    v1 = *(const __vector4 *)(((const char *)(r31) + (3952)));
    r3 = (unsigned int)fn_82369900(r3, r4, v1, v2);
    r5 = 0;
    r4 = 0;
    r3 = r31;
    fn_823C2148(r3, r4, r5);
    *(float *)(((char *)(r31) + (4008))) = (float)(f31);
    *(float *)(((char *)(r31) + (4016))) = (float)(f31);
    r3 = r31;
    *(float *)(((char *)(r31) + (4012))) = (float)(f31);
    r3 = (unsigned int)fn_8236B3E8(r3, r4, r5);
    r3 = (unsigned int)fn_8287FD98(r3, r4, r5);
    f1 = fn_8287CB50(r3);
    r11 = (unsigned int)&lbl_82193C20;
    f13 = (double)(*(const float *)(((char *)(r30) + (424))));
    r10 = 1;
    r11 = (unsigned int)&lbl_82193C20;
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r11) + (160))));
    f0 = (double)(float)(f1 * f0 + f13);
    *(float *)(((char *)(r26) + (16))) = (float)(f0);
    goto L_823DE31C;
L_823DE2F8:
    r3 = r31;
    r3 = (unsigned int)fn_8236BB40(r3);
    if (((r3) == (0))) goto L_823DE31C;
    r3 = r31;
    r3 = (unsigned int)fn_823D1358(r3, r4, r5);
    goto L_823DE31C;
L_823DE314:
    r3 = r31;
    r3 = (unsigned int)fn_8236B578(r3);
L_823DE31C:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
