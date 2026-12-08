#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_82359DB8();
extern int fn_82397E08();
extern int fn_82397F30();
extern int fn_823A3A70();
extern unsigned int lbl_821CA45C[];

void fn_8239E930(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v77, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r24 = r4;
    v127 = v77;
    r25 = 0;
    r27 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_8239EAE4;
L_8239E990:
    r4 = r27;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r26 = r3;
    r3 = r8;
    r3 = (unsigned int)fn_82397F30(r3);
    if (((r3) == (0))) goto L_8239EA54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (652))));
    if (((r11) != (4))) goto L_8239EA54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (84))));
    if (((r11) != (3))) goto L_8239EA30;
    r4 = r8 + (64);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82359DB8(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r31) == (0))) goto L_8239EA0C;
    r11 = r31 + (4);
L_8239E9E8:
    r10 = r10 + (1);
    if (((r3) != (0))) goto L_8239E9E8;
    r3 = r31;
    fn_822315A0(r3);
L_8239EA0C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_823A3A70(r3, r4, r5);
    r29 = r3;
    if (((r31) == (0))) goto L_8239EA28;
    r3 = r31;
    fn_822315A0(r3);
L_8239EA28:
    r11 = r29;
    goto L_8239EA34;
L_8239EA30:
    r11 = 0;
L_8239EA34:
    if (((r11) == (0))) goto L_8239EA54;
    r4 = r26;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r3 = (unsigned int)fn_82397E08(r3, r4, r5);
    r11 = 1;
    if (((r3) == (0))) goto L_8239EA58;
L_8239EA54:
    r11 = 0;
L_8239EA58:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    if (((r10) == (0))) goto L_8239EA7C;
    if (((r11) != (0))) goto L_8239EA7C;
    r11 = 128;
    r25 = r25 + (1);
    v0 = *(const __vector4 *)(((const char *)(r26) + (128)));
    v127 = __vaddfp(v127, v0);
L_8239EA7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r27 = r27 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r27) < (r11))) goto L_8239E990;
    if (((r25) == (0))) goto L_8239EAE4;
    r10 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = ((double)(float)(f0));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v127, v0);
    *(__vector4 *)(r24) = v0;
    goto L_8239EAE8;
L_8239EAE4:
    *(__vector4 *)(r24) = v77;
L_8239EAE8:
    return;
}
