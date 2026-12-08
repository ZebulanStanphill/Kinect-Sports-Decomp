#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern void fn_822315A0();
extern int fn_822E5FA8();
extern float fn_822E6610();
extern int fn_822F4038();
extern int fn_822F4258();
extern int fn_822F4CC8();
extern float fn_822F4E20();
extern int fn_822F4F50();
extern int fn_822F51B0();
extern void fn_822F5D28(unsigned int, unsigned int, __vector4, __vector4, __vector4);
extern int fn_822F9B78();
extern void fn_8239C118();
extern int fn_823ACC70();
extern float fn_824D77E8();
extern int fn_82520780();
extern int fn_82560100();
extern int fn_82563CD0();
extern unsigned int lbl_821CA45C[];
extern float lbl_831C9CE0;
extern float lbl_831CCDA8;
extern float lbl_831D2C60;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_822F4758(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f12 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v13, v69, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-104);
    r11 = (unsigned int)&lbl_831D2C60;
    r26 = r4;
    r11 = (unsigned int)&lbl_831D2C60;
    r31 = r3;
    r23 = r5;
    r21 = 0;
    r20 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r4 = r5;
    if (((r11) == (0))) goto L_822F47D8;
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (192);
    r5 = ((unsigned int)stack) + (208);
    fn_822F5D28(r3, r4, v1, v2, v3);
    r11 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(((const char *)(r26) + (int)(r20)));
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (208);
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_82563CD0(r3, r4, r5);
    goto L_822F47F0;
L_822F47D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = (unsigned int)fn_822F4038(r3, r4, r5);
L_822F47F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) != (0))) goto L_822F486C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    if (((r10) != (1))) goto L_822F486C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_822F486C;
    r11 = 48;
    v0 = *(const __vector4 *)(((const char *)(r26) + (int)(r20)));
    r10 = ((unsigned int)stack) + (208);
    r9 = ((unsigned int)stack) + (208);
    v13 = *(const __vector4 *)(((const char *)(r23) + (48)));
    *(__vector4 *)(r10) = v13;
    r10 = 1;
    f0 = (double)(*(const float *)((stack + (216))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (216))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) > (f0))) goto L_822F4870;
L_822F486C:
    r10 = r21;
L_822F4870:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (88))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    f25 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r22) != (0))) goto L_822F48A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (420))));
    if (((r11) == (0))) goto L_822F48A8;
    f0 = (double)(*(const float *)(((char *)(r31) + (176))));
    r11 = 1;
    if (((f0) > (f25))) goto L_822F48AC;
L_822F48A8:
    r11 = r21;
L_822F48AC:
    if (((r30) == (0))) goto L_822F48BC;
    if (((r11) == (0))) goto L_822F48C4;
L_822F48BC:
    if (((r10) == (0))) goto L_822F4CA4;
L_822F48C4:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = 0x3C6E0000u;
    r11 = (unsigned int)&lbl_83265A28;
    r27 = r10 | 0x660Du;
    r28 = r8 | 0xF35Fu;
    f26 = (double)(*(const float *)(((char *)(r9) + (4))));
    r29 = (unsigned int)&lbl_83265A28;
    if (((r22) == (0))) goto L_822F49CC;
    r5 = r26;
    r4 = r24;
    r3 = r31;
    f1 = fn_822F4E20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f27 = f1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r3) == (0))) goto L_822F4924;
    r4 = r24;
    f1 = fn_824D77E8(r3, r4);
    f31 = f1;
    goto L_822F4958;
L_822F4924:
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_822F9B78(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    f31 = f1;
    if (((r3) == (0))) goto L_822F4958;
    fn_822315A0(r3);
L_822F4958:
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_822F4CC8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f29 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) != (0))) goto L_822F49C4;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2116))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2108))));
    r11 = r11 + r28;
    r10 = r10 + (95);
    r8 = (r11 & 0x7FFFFFu);
    r10 = (r10 << 2);
    r8 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)((stack + (128))));
    f0 = (double)(float)(f0 - f26);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((f0) >= (f13))) goto L_822F49C4;
    r30 = 1;
    goto L_822F4AB0;
L_822F49C4:
    r30 = r21;
    goto L_822F4AB0;
L_822F49CC:
    r3 = ((unsigned int)stack) + (152);
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_822F49F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r11 = 1;
    if (((r11) == (0))) goto L_822F49F4;
L_822F49F0:
    r11 = r21;
L_822F49F4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r30 = (r11 & 0xFFu);
    if (((r3) == (0))) goto L_822F4A08;
    fn_822315A0(r3);
L_822F4A08:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_822F4CA4;
    r3 = ((unsigned int)stack) + (160);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    f27 = (double)(*(const float *)(((char *)(r10) + (40))));
    if (((r11) == (0))) goto L_822F4A38;
    r3 = r11;
    fn_822315A0(r3);
L_822F4A38:
    r3 = ((unsigned int)stack) + (168);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    f31 = (double)(*(const float *)(((char *)(r10) + (44))));
    if (((r11) == (0))) goto L_822F4A60;
    r3 = r11;
    fn_822315A0(r3);
L_822F4A60:
    r3 = ((unsigned int)stack) + (176);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    f29 = (double)(*(const float *)(((char *)(r10) + (36))));
    if (((r11) == (0))) goto L_822F4A88;
    r3 = r11;
    fn_822315A0(r3);
L_822F4A88:
    r3 = ((unsigned int)stack) + (184);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    if (((r11) == (0))) goto L_822F4AB0;
    r3 = r11;
    fn_822315A0(r3);
L_822F4AB0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f2 = f27;
    f1 = f29;
    f1 = fn_822E6610(r3, f1, f2);
    r3 = r31;
    f28 = f1;
    r3 = (unsigned int)fn_822F51B0(r3);
    if (((r3) == (0))) goto L_822F4ADC;
    f30 = f26;
    goto L_822F4AF0;
L_822F4ADC:
    r5 = r26;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_822F4F50(r3, r4, r5);
    f30 = f1;
L_822F4AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (388))));
    f12 = (double)(*(const float *)(((char *)(r26) + (376))));
    if (((r11) == (0))) goto L_822F4B24;
    r11 = (unsigned int)&lbl_831C9CE0;
    r11 = (unsigned int)&lbl_831C9CE0;
    f0 = (double)(*(const float *)(((char *)(r11) + (940))));
    if (((f27) <= (f0))) goto L_822F4B24;
    r11 = (unsigned int)&lbl_831CCDA8;
    r25 = (unsigned int)&lbl_831CCDA8;
    f1 = (double)(*(const float *)(((char *)(r25) + (8))));
    goto L_822F4B3C;
L_822F4B24:
    r11 = (unsigned int)&lbl_831CCDA8;
    r25 = (unsigned int)&lbl_831CCDA8;
    f0 = (double)(*(const float *)((&lbl_831CCDA8)));
    f13 = (double)(*(const float *)(((char *)(r25) + (4))));
    f13 = (double)(float)(f13 - f0);
    f1 = (double)(float)(f13 * f12 + f0);
L_822F4B3C:
    r3 = r29;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (0))) goto L_822F4B5C;
    f7 = f26;
    goto L_822F4B64;
L_822F4B5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f7 = (double)(*(const float *)((r11)));
L_822F4B64:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r26;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r3);
    r3 = r31;
    r11 = (unsigned int)((int)r11 * (int)r27);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    f6 = f30;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r21);
    f5 = f28;
    f4 = f29;
    f3 = f31;
    f2 = f27;
    r11 = r11 + r28;
    r10 = r11;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (128))));
    f1 = ((double)(float)(f0));
    r3 = (unsigned int)fn_822F4258(r3, r4, r5);
    r4 = r23;
    v127 = v69;
    r3 = ((unsigned int)stack) + (192);
    v126 = *(const __vector4 *)(((const char *)(r26) + (int)(r20)));
    r3 = (unsigned int)fn_823ACC70(r3, r4, r5);
    r10 = 176;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = ((unsigned int)stack) + (208);
    r4 = r11 + (396);
    v0 = __lvlx((const void *)(r26), (int)(176));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v0, v127, v126);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (396))));
    *(__vector4 *)(r9) = v0;
    if (((r10) == (0))) goto L_822F4C18;
    r10 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r9 = 0;
    f1 = f25;
    r8 = 0;
    r7 = 0;
    r5 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
L_822F4C18:
    if (((r22) == (0))) goto L_822F4C9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    if (((r10) != (1))) goto L_822F4C9C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    *(double *)((stack + (128))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((int)(r10) <= (int)(r11))) goto L_822F4C9C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r11 = r11 + r28;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r10 = (unsigned int)(-(int)r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r10 & ~r11);
    r11 = (r11 >> 31);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (37);
    fn_8239C118(r3, r4);
L_822F4C9C:
    r3 = 1;
    goto L_822F4CA8;
L_822F4CA4:
    r3 = 0;
L_822F4CA8:
    r12 = ((unsigned int)stack) + (-104);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return f1;
}
