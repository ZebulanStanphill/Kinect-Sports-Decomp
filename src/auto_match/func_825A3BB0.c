#include "xdk/vectorintrinsics.h"

extern void fn_822E83E0();
extern void fn_8240DEC0();
extern int fn_825A4198();
extern void fn_82CE5410();
extern int fn_82CEA280();
extern void fn_82D89BD8();
extern void fn_82D8BC78();
extern void fn_82D94918();
extern void fn_82DEB238();
extern unsigned int lbl_82131F88[];
extern float lbl_831E4874;

void fn_825A3BB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r16 = 0;
    r10 = 0x80000000u;
    r23 = (unsigned int)(*(const unsigned int *)((r4)));
    r21 = r6;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r16);
    r24 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r22 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r16);
    r25 = r5;
    r6 = r16;
    r17 = r16;
    if (((int)(r11) <= (int)(0))) goto L_825A4010;
    r10 = (unsigned int)&lbl_831E4874;
    r11 = (unsigned int)&lbl_82131F88;
    r20 = r16;
    r19 = 16;
    r18 = (unsigned int)&lbl_82131F88;
    f31 = (double)(*(const float *)((&lbl_831E4874)));
L_825A3C14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r7 = r11 + r20;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r20))));
    if (((r11) == (0))) goto L_825A3C68;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r10 = r16;
    if (((int)(r9) <= (int)(0))) goto L_825A3C5C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r11 = r16;
L_825A3C40:
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r5) == (8221))) goto L_825A4084;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r9))) goto L_825A3C40;
L_825A3C5C:
    r11 = r16;
L_825A3C60:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_825A3FFC;
L_825A3C68:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r31 = r16;
    if (((int)(r6) <= (int)(0))) goto L_825A3C98;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    ctr = r6;
L_825A3C80:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r26))) goto L_825A3C90;
    r31 = 1;
L_825A3C90:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_825A3C80;
L_825A3C98:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r11))) goto L_825A3CC0;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_825A3CC0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = r11 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    if (((r31) != (0))) goto L_825A3FFC;
    r5 = -1;
    r4 = r23;
    r3 = r24 + (16);
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    if (((r3) == (-1))) goto L_825A3FF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r29 = (unsigned int)((int)r3 * (40));
    r31 = r11 + r29;
    r5 = 0;
    r4 = r26;
    r3 = r31;
    r28 = r31 + (16);
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)((int)r3 * (96));
    r31 = r10 + r11;
    r27 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (0))) goto L_825A3FF8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (232))));
    if (((r10) == (5))) goto L_825A3D54;
    r10 = r16;
    if (((r10) != (4))) goto L_825A3D58;
L_825A3D54:
    r10 = 1;
L_825A3D58:
    r10 = (unsigned int)(signed char)r10;
    if (((r10) != (0))) goto L_825A3FF8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (42))));
    if (((r10) == (5))) goto L_825A3D74;
    r10 = 4;
    *(unsigned char *)(((char *)(r11) + (42))) = (unsigned char)(r10);
L_825A3D74:
    r4 = r23 + (432);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_822E83E0(r3, r4);
    r4 = r23 + (448);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_8240DEC0(r3, r4);
    r11 = r23 + (240);
    r10 = 32;
    r9 = 48;
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r19)));
    r30 = ((unsigned int)stack) + (160);
    v13 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v12 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r5 = ((unsigned int)stack) + (112);
    v11 = *(const __vector4 *)(r11);
    r4 = r31;
    *(__vector4 *)(r8) = v11;
    r3 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r7) = v0;
    *(__vector4 *)(r6) = v13;
    *(__vector4 *)(r30) = v12;
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_82D8BC78(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r10 = r16;
    if (((int)(r9) <= (int)(0))) goto L_825A3E1C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r16;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
L_825A3E00:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r6) == (r7))) goto L_825A3E20;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((int)(r10) < (int)(r9))) goto L_825A3E00;
L_825A3E1C:
    r10 = -1;
L_825A3E20:
    if (((r10) != (-1))) goto L_825A3E34;
    r3 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_82D94918(r3, r4);
L_825A3E34:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (232))));
    if (((r11) == (5))) goto L_825A3E4C;
    r11 = r16;
    if (((r11) != (4))) goto L_825A3E50;
L_825A3E4C:
    r11 = 1;
L_825A3E50:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_825A3EC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = ((unsigned int)stack) + (92);
    r9 = ((unsigned int)stack) + (96);
    r11 = r11 + r20;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (14))));
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r19)));
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r18))));
    f0 = (double)(float)(f0 * f31);
    *(float *)((stack + (92))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r9) = v0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r3 = r30;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    fn_82D89BD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r3 = r30 + (224);
    r5 = r15;
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825A3EC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r16;
    if (((int)(r11) <= (int)(0))) goto L_825A3F08;
    r11 = r16;
L_825A3ED8:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r8) != (r27))) goto L_825A3EF4;
    r8 = 0x000F0000u;
    r8 = r8 | 0xFFFFu;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r8);
L_825A3EF4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((int)(r9) < (int)(r10))) goto L_825A3ED8;
L_825A3F08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r7 = r21;
    r6 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = r11 + r29;
    r3 = r24;
    r3 = (unsigned int)fn_825A4198(r3, r4, r5);
    r30 = r24 + (28);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r11))) goto L_825A3F54;
    r5 = 12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r30;
L_825A3F54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_825A3F74;
    *(unsigned int *)((r11)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
L_825A3F74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r29 = r16;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((int)(r11) <= (int)(0))) goto L_825A3FF8;
    r30 = r16;
L_825A3F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r28 = r30 + r11;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r11))) goto L_825A3FC4;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r25;
L_825A3FC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r29 = r29 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = r30 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((int)(r29) < (int)(r11))) goto L_825A3F94;
L_825A3FF8:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_825A3FFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r17 = r17 + (1);
    r20 = r20 + (32);
    if (((int)(r17) < (int)(r11))) goto L_825A3C14;
L_825A4010:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r5) == (0))) goto L_825A4040;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (9))) goto L_825A4034;
    if (((r11) != (10))) goto L_825A4040;
L_825A4034:
    r3 = r23;
    r4 = (unsigned int)(*(const unsigned int *)((r25)));
    fn_82DEB238(r3, r4, r5);
L_825A4040:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r16);
    if (((r10) != (0))) goto L_825A4074;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = (r11 & 0x3FFFFFFFu);
    r6 = 4;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825A4074:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-152))));
    return;
L_825A4084:
    r11 = 1;
    goto L_825A3C60;
}
