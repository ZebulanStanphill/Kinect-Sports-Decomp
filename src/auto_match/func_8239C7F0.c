#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_822B6A58();
extern unsigned int fn_822C1928();
extern int fn_82359DB8();
extern int fn_8239CBB0();
extern int fn_8239CCF0();
extern int fn_82522588();
extern float fn_82539560();
extern float lbl_8218E8FC;
extern unsigned int lbl_82191EA0[];
extern float ltcg_pool_0_0f;

double fn_8239C7F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v72;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (376))));
    r21 = r3;
    if (((r11) != (2))) goto L_8239C814;
    r3 = (unsigned int)fn_8239CBB0();
    goto L_8239CBA4;
L_8239C814:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r15 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r11 - r10;
    r11 = (r11 & 0xFFFFFFFCu);
    if (((int)(r11) <= (int)(0))) goto L_8239CBA4;
    r11 = (unsigned int)&lbl_82191EA0;
    r14 = 0;
    r27 = -1;
    r22 = 1;
    r16 = 48;
    r24 = (unsigned int)&ltcg_pool_0_0f;
    r23 = (unsigned int)&lbl_8218E8FC;
    r26 = (unsigned int)&lbl_82191EA0;
L_8239C868:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r25 = 0;
    r20 = (unsigned int)(*(const unsigned int *)(((const char *)(r14) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_8239CB80;
L_8239C890:
    r4 = r25;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    if (((r11) != (0))) goto L_8239C944;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r4 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r6 = 5;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r10 = r27 - r3;
    r4 = r18;
    r9 = r10 + (-1);
    r6 = 11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r10 = r27 - r3;
    r4 = r19;
    r9 = r10 + (-1);
    r6 = 7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    r11 = r27 - r3;
    r10 = r11 + (-1);
    if (((r11) != (0))) goto L_8239CB60;
    if (((r30) != (0))) goto L_8239C944;
    if (((r29) != (0))) goto L_8239C944;
    if (((r28) != (3))) goto L_8239CB60;
L_8239C944:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r4 = r25;
    r10 = (((r10 << 29) | (r10 >> 3)) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    r28 = r3;
    r30 = 0;
    r29 = 0;
    if (((r11) == (4))) goto L_8239C9A8;
    if (((r11) == (5))) goto L_8239CA60;
    if (((r11) <= (7))) goto L_8239CB60;
    if (((r11) <= (9))) goto L_8239CA58;
    if (((r11) > (15))) goto L_8239CB60;
L_8239C9A8:
    r29 = r22;
L_8239C9AC:
    if (((r30) == (0))) goto L_8239CAC0;
L_8239C9B4:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (484))));
    r3 = r21;
    r3 = (unsigned int)fn_8239CCF0(r3, r4, r5);
    if (((r3) != (0))) goto L_8239C9D4;
    r30 = 0;
    r29 = r22;
L_8239C9D4:
    if (((r30) == (0))) goto L_8239CAC0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (484))));
    if (((r30) == (0))) goto L_8239CB60;
    r5 = 3;
    r4 = r31;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r10 = 16;
    f5 = (double)(*(const float *)(((char *)(r26) + (1824))));
    r9 = ((unsigned int)stack) + (112);
    f4 = (double)(*(const float *)(((char *)(r26) + (304))));
    v13 = v72;
    v12 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(((const char *)(r30) + (16)));
    v12 = __vsubfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (112))));
    f13 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f0 * f0 + f13);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((stack + (80))) = (float)(f1);
    r10 = ((unsigned int)stack) + (80);
    v12 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    goto L_8239CB50;
L_8239CA58:
    r30 = r22;
    goto L_8239C9B4;
L_8239CA60:
    r4 = r21 + (64);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82359DB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_8239CAAC;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r11) != (3))) goto L_8239CA9C;
    r30 = r22;
L_8239CA9C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_8239CAAC;
    fn_822315A0(r3);
L_8239CAAC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8239C9AC;
    fn_822315A0(r3);
    goto L_8239C9AC;
L_8239CAC0:
    if (((r29) == (0))) goto L_8239CB60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (0))) goto L_8239CB60;
    r5 = 3;
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r5 = 4;
    r4 = r28;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (160);
    r10 = ((unsigned int)stack) + (176);
    f5 = (double)(*(const float *)(((char *)(r26) + (1824))));
    r9 = ((unsigned int)stack) + (128);
    f4 = (double)(*(const float *)(((char *)(r26) + (304))));
    v0 = v72;
    v12 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
    v12 = __vsubfp(v12, v13);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (128))));
    f13 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (136))));
    f0 = (double)(float)(f0 * f0 + f13);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((stack + (80))) = (float)(f1);
    r10 = ((unsigned int)stack) + (80);
    v12 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v0, v12, v13);
L_8239CB50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r11 = r11 + (112);
    *(__vector4 *)(((const char *)(r11) + (int)(r16))) = v0;
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r22);
L_8239CB60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    r25 = r25 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r25) < (r11))) goto L_8239C890;
L_8239CB80:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r15 = r15 + (1);
    r14 = r14 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((int)(r15) < (int)(r11))) goto L_8239C868;
L_8239CBA4:
    return f1;
}
