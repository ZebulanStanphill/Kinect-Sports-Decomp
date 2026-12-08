#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82506D78();
extern int fn_82564658();
extern int fn_825925D8();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern void fn_827F2DD0();
extern int fn_827F3770();
extern int fn_827F4248();
extern unsigned int lbl_82192F90[];
extern double lbl_821954B0;
extern unsigned int lbl_821C2244[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

double fn_825021E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-48);
    r29 = r3;
    r31 = r4;
    r3 = (unsigned int)fn_825925D8();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (66))) goto L_82502528;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r29) != (r11))) goto L_82502528;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r31 = r29 + (384);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (396))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r11 = r11 + (32);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r10) != (0))) goto L_82502254;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
L_82502254:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 0x03FF0000u;
    r10 = r10 | 0xFFFFu;
    *(unsigned int *)(((char *)(r29) + (3176))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    r3 = (r11 << 6);
    if (((r11) <= (r10))) goto L_82502278;
    r3 = -1;
L_82502278:
    fn_8265CA60(r3);
    r28 = 0;
    *(unsigned int *)(((char *)(r29) + (2924))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    r9 = r28;
    if (((r11) == (0))) goto L_825022F4;
    r11 = (unsigned int)&lbl_8329EAD0;
    r8 = r28;
    r10 = (unsigned int)&lbl_8329EAD0;
L_825022A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2924))));
    r7 = 16;
    r6 = 16;
    v0 = *(const __vector4 *)(r10);
    r11 = r8 + r11;
    r5 = 32;
    r4 = 32;
    r3 = 48;
    r31 = 48;
    *(__vector4 *)(r11) = v0;
    r9 = r9 + (1);
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    r8 = r8 + (64);
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r10) + (32)));
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r10) + (48)));
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    if (((int)(r9) < (int)(r11))) goto L_825022A0;
L_825022F4:
    r3 = 196;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_8250236C;
    r30 = r31 + (32);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2924))));
    r7 = 0;
    r4 = r30;
    r6 = 0;
    r5 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_827F4248(r3, r4, r5, r6, r7);
    r11 = (unsigned int)&lbl_821C2244;
    r11 = (unsigned int)&lbl_821C2244;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_827F3770(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r29);
    r11 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r10);
    goto L_82502370;
L_8250236C:
    r11 = r28;
L_82502370:
    *(unsigned int *)(((char *)(r29) + (2916))) = (unsigned int)(r11);
    r3 = r29;
    r3 = (unsigned int)fn_82506D78(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2920))));
    r6 = 18;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3176))));
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f30;
    fn_827F2DD0(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2934))));
    if (((r11) == (0))) goto L_82502528;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2240))));
    if (((r3) == (0))) goto L_825023C8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825023CC;
L_825023C8:
    r3 = r28;
L_825023CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) == (0))) goto L_825023F4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (4))));
    if (((r11) != (255))) goto L_825023EC;
    r11 = -1;
L_825023EC:
    r30 = r11;
    goto L_825023F8;
L_825023F4:
    r30 = -1;
L_825023F8:
    if (((r9) == (0))) goto L_82502418;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (3))));
    if (((r11) != (255))) goto L_82502410;
    r11 = -1;
L_82502410:
    r31 = r11;
    goto L_8250241C;
L_82502418:
    r31 = -1;
L_8250241C:
    if (((r9) == (0))) goto L_8250243C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (2))));
    if (((r11) != (255))) goto L_82502434;
    r11 = -1;
L_82502434:
    r10 = r11;
    goto L_82502440;
L_8250243C:
    r10 = -1;
L_82502440:
    if (((r9) == (0))) goto L_82502454;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    if (((r11) != (255))) goto L_82502458;
L_82502454:
    r11 = -1;
L_82502458:
    if (((r30) == (-1))) goto L_82502528;
    if (((r31) == (-1))) goto L_82502528;
    if (((r10) == (-1))) goto L_82502528;
    if (((r11) == (-1))) goto L_82502528;
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825024A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3176))));
    *(__vector4 *)(r3) = v77;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r11);
    goto L_825024AC;
L_825024A8:
    r3 = r28;
L_825024AC:
    *(unsigned int *)(((char *)(r29) + (3188))) = (unsigned int)(r3);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821CA45C;
    f7 = f30;
    r9 = (unsigned int)&lbl_82192F90;
    f6 = f30;
    r28 = (unsigned int)&lbl_821954B0;
    r27 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_82192F90;
    r4 = r30;
    f31 = (double)(*(const float *)(((char *)(r28) + (2540))));
    f29 = (double)(*(const float *)(((char *)(r28) + (2544))));
    f5 = f31;
    f28 = (double)(*(const float *)(((char *)(r28) + (2536))));
    f4 = f29;
    f8 = (double)(*(const float *)(((char *)(r27) + (4))));
    f3 = f31;
    f2 = (double)(*(const float *)(((char *)(r11) + (16))));
    f1 = f28;
    r3 = (unsigned int)fn_82564658(r3, r4, r5);
    r4 = r31;
    f8 = (double)(*(const float *)(((char *)(r27) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3188))));
    f2 = (double)(*(const float *)(((char *)(r28) + (1512))));
    f5 = f31;
    f7 = f30;
    f6 = f30;
    f4 = f29;
    f3 = f31;
    f1 = f28;
    r3 = (unsigned int)fn_82564658(r3, r4, r5);
L_82502528:
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
