#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822CEEC8();
extern int fn_822DFB90();
extern int fn_82365BD8();
extern int fn_82370008();
extern int fn_82370F38();
extern int fn_824CD030();
extern int fn_824D2AE8();
extern int fn_82508078();
extern int memcpy();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

double fn_822DF998(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r30 = r4;
    r31 = r3;
    r4 = r3 + (68);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r28) == (0))) goto L_822DFB70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (160))));
    if (((r11) != (0))) goto L_822DFB70;
    r11 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r28) + (32)));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_822CEEC8(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r3) == (0))) goto L_822DFA10;
    if (((f13) < (f0))) goto L_822DFA14;
    goto L_822DFB70;
L_822DFA10:
    if (((f13) <= (f0))) goto L_822DFB70;
L_822DFA14:
    r27 = 0;
    r29 = r27;
    if (((r30) == (255))) goto L_822DFA28;
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r30);
L_822DFA28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    if (((r11) != (0))) goto L_822DFA64;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r30) == (0))) goto L_822DFA68;
    r4 = ((unsigned int)stack) + (96);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r31;
    r5 = r30;
    r6 = r29;
    r3 = (unsigned int)fn_822DFB90(r3, r4, r5);
L_822DFA64:
    r29 = 1;
L_822DFA68:
    r4 = ((unsigned int)stack) + (96);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = ((unsigned int)stack) + (112);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    f31 = (double)(*(const float *)(((char *)(r31) + (52))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f30 = (double)(*(const float *)(((char *)(r31) + (56))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    f1 = f30;
    r3 = r23;
    f2 = f31;
    r5 = r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r6 = r22;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r26);
    r7 = r21;
    r8 = r24;
    r3 = (unsigned int)fn_82370F38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r29) != (0))) goto L_822DFAF8;
    if (((r30) == (0))) goto L_822DFB58;
    r3 = r30;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_822DFAF8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82370008(r3, r4, r5);
L_822DFAF8:
    if (((r30) == (0))) goto L_822DFB58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    r11 = (unsigned int)((int)r11 * (328));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r11 = r11 + r28;
    r11 = r11 + (476);
    if (((f13) < (f0))) goto L_822DFB28;
    r11 = r11 + (164);
L_822DFB28:
    r3 = ((unsigned int)stack) + (128);
    r5 = 164;
    r4 = r11;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (516))));
    if (((r10) != (0))) goto L_822DFB58;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r4 = ((unsigned int)stack) + (228);
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_822DFB58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = 24;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (588))) = (unsigned int)(r27);
L_822DFB70:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_822DFB80;
    fn_822315A0(r3);
L_822DFB80:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return f1;
}
