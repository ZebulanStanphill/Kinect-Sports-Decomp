#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_822C72E0();
extern int fn_822E5640();
extern void fn_822E5710();
extern int fn_822E5FA8();
extern int fn_82522588();
extern __vector4 fn_8255AE78(__vector4, double);
extern void fn_8265C9E0();
extern void fn_827F6210();
extern unsigned int lbl_82192950[];
extern unsigned int lbl_821AE598[];
extern float ltcg_pool_0_0f;

__vector4 fn_822F67E8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v11, v12, v13;
    unsigned int cr6 = 0;

    *(double *)((stack + (-80))) = (double)(f31);
    f31 = (double)(*(const float *)(((char *)(r3) + (176))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r25 = 0;
    f0 = (double)(float)(f31 - f1);
    *(float *)(((char *)(r3) + (176))) = (float)(f0);
    r31 = r3;
    r30 = r25;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    if (((r11) != (0))) goto L_822F6A58;
    f0 = (double)(*(const float *)(((char *)(r3) + (180))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r3) + (180))) = (float)(f0);
    r24 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) >= (f31))) goto L_822F6878;
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r24;
    r3 = (unsigned int)fn_822E5FA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (396))));
    if (((r10) == (0))) goto L_822F6870;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (420))));
    if (((r11) == (0))) goto L_822F6878;
L_822F6870:
    r11 = r24;
    goto L_822F687C;
L_822F6878:
    r11 = r25;
L_822F687C:
    r10 = (r30 & 0x1u);
    r30 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_822F6898;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_822F6898;
    fn_822315A0(r3);
L_822F6898:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_822F6A44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = ((unsigned int)stack) + (80);
    r4 = r11 + (76);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822F6920;
    r10 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    r11 = r3 + (12);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r24);
    r10 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_822F6918;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r9 = r30 + (20);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
L_822F6918:
    r30 = r3;
    goto L_822F6924;
L_822F6920:
    r30 = r25;
L_822F6924:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r26 = r30 + (12);
    r28 = r25;
    r29 = r25;
    if (((r30) == (0))) goto L_822F6954;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F6954;
    r29 = r30;
    r28 = r26;
L_822F6954:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (708))));
    *(unsigned int *)(((char *)(r27) + (708))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r27) + (704))) = (unsigned int)(r28);
    if (((r3) == (0))) goto L_822F696C;
    fn_822315A0(r3);
L_822F696C:
    if (((r30) == (0))) goto L_822F697C;
    r3 = r30;
    fn_822315A0(r3);
L_822F697C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 16;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    v1 = *(const __vector4 *)(((const char *)(r10) + (16)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    f1 = (double)(*(const float *)(((char *)(r11) + (20))));
    v1 = fn_8255AE78(v1, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = 128;
    r8 = (unsigned int)&lbl_82192950;
    r10 = r11 + (656);
    r8 = (unsigned int)&lbl_82192950;
    r7 = 96;
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v0 = __vaddfp(v0, v1);
    v13 = *(const __vector4 *)(r10);
    v12 = __lvlx((const void *)(r8), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vsubfp(v13, v0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822F69F0;
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (680))) = (unsigned int)(r25);
L_822F69F0:
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r24);
    *(float *)(((char *)(r31) + (180))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = 32;
    r9 = 48;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r31 + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = r10 + (240);
    v0 = *(const __vector4 *)(((const char *)(r10) + (48)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    v12 = *(const __vector4 *)(r10);
    v11 = *(const __vector4 *)(((const char *)(r10) + (32)));
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    *(__vector4 *)(((const char *)(r11) + (int)(r30))) = v13;
    *(__vector4 *)(r11) = v12;
    *(__vector4 *)(((const char *)(r11) + (32))) = v11;
    if (((r3) == (0))) goto L_822F6A98;
    fn_822315A0(r3);
    goto L_822F6A98;
L_822F6A44:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5640(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5710(r3);
    goto L_822F6A98;
L_822F6A58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f1 = (double)(*(const float *)(((char *)(r31) + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (272))));
    fn_827F6210(r3, f1);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r31) + (176))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_822F6A98;
    if (((f31) <= (f0))) goto L_822F6A98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (700))) = (unsigned int)(r10);
L_822F6A98:
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
