#include "xdk/vectorintrinsics.h"

extern int fn_822BD278();
extern int fn_822C4448();
extern void fn_822C8C08();
extern int fn_822C8C60();
extern int fn_822CB020();
extern float fn_822FC0E0();
extern int fn_8230C220();
extern int fn_8231AEF0();
extern int fn_8231B168();
extern int fn_8231B3F0();
extern int fn_8231BC10();
extern int fn_8231C178();
extern int fn_8231E420();
extern int fn_823694F8();
extern int fn_824CD030();
extern void fn_824D7EC0();
extern int fn_82508078();
extern float fn_8255A070(__vector4);
extern int strstr();
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_8231AA68(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v12, v13, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (668))));
    f31 = f1;
    r27 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (673))));
    r25 = 0;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = r11 ^ 0x1u;
    r11 = r11 + (1);
    if (((r11) == (r10))) goto L_8231AAD0;
    *(unsigned int *)(((char *)(r3) + (668))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (680))) = (unsigned int)(r25);
    if (((r26) == (0))) goto L_8231AAD0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (660))));
    if (((r3) == (0))) goto L_8231AAD0;
    r4 = r26;
    fn_824D7EC0(r3, r4);
L_8231AAD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) < (16))) goto L_8231AAF0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8231AAF0:
    r3 = r11;
    r3 = (unsigned int)strstr(r3, r4);
    r28 = 1;
    if (((r3) == (0))) goto L_8231AB24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r11) == (0))) goto L_8231AB28;
L_8231AB24:
    r29 = r25;
L_8231AB28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    if (((r11) == (1))) goto L_8231AC6C;
    if (((r11) != (2))) goto L_8231ACA0;
    r3 = r26;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_8231ABF0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (680))));
    if (((r29) != (0))) goto L_8231AB60;
    r3 = r31;
    r3 = (unsigned int)fn_8231AEF0(r3, r4);
L_8231AB60:
    if (((r30) != (0))) goto L_8231AB8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (680))));
    if (((r11) == (0))) goto L_8231AB8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r11) != (0))) goto L_8231AB8C;
    r3 = r31;
    r3 = (unsigned int)fn_8231E420(r3, r4);
L_8231AB8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r10) == (0))) goto L_8231ABE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3616))));
    if (((r11) == (0))) goto L_8231ABD4;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3588))));
    if (((r10) == (0))) goto L_8231ABC8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (157))));
    r11 = r28;
    if (((r11) == (0))) goto L_8231ABCC;
L_8231ABC8:
    r11 = r25;
L_8231ABCC:
    r11 = (r11 & 0xFFu);
    goto L_8231ABD8;
L_8231ABD4:
    r11 = r25;
L_8231ABD8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8231ACA0;
L_8231ABE0:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_8231B3F0(r3, r4);
    goto L_8231ACA0;
L_8231ABF0:
    if (((r10) != (0))) goto L_8231ACA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r30) == (0))) goto L_8231ACA0;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (240);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822CB020(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r23 = r3;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (324);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822BD278(r3, r4);
    r11 = r3;
    r5 = 0;
    v2 = *(const __vector4 *)(r23);
    r4 = 1;
    r3 = r24;
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_822C8C60(r3, r4, r5);
    goto L_8231ACA0;
L_8231AC6C:
    if (((r29) != (0))) goto L_8231ACA0;
    r3 = r31;
    r3 = (unsigned int)fn_8231B168(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r11) == (0))) goto L_8231AC9C;
    r3 = (unsigned int)fn_8231C178(r3, r4, r5);
    goto L_8231ACA0;
L_8231AC9C:
    r3 = (unsigned int)fn_8231BC10(r3, r4, r5);
L_8231ACA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    r11 = r11 + (-2);
    if (((r11) == (0))) goto L_8231ACCC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (673))));
    if (((r10) == (0))) goto L_8231ACCC;
    r30 = r28;
    if (((r27) == (0))) goto L_8231ACD0;
L_8231ACCC:
    r30 = r25;
L_8231ACD0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (800))));
    if (((r10) == (0))) goto L_8231ACE4;
    if (((r29) == (0))) goto L_8231ACEC;
L_8231ACE4:
    if (((r30) == (0))) goto L_8231AD74;
L_8231ACEC:
    if (((r11) == (0))) goto L_8231AD4C;
    if (((r30) == (0))) goto L_8231AD38;
    r7 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r11 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(r11);
    f1 = fn_8255A070(v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r11) + (596))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (600))) = (unsigned int)(r28);
    goto L_8231AD44;
L_8231AD38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
L_8231AD44:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    fn_822C8C08(r3, r4);
L_8231AD4C:
    if (((r30) != (0))) goto L_8231AD70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = ((r11) & 0x00000004u);
    r4 = r11 + (2);
    r3 = (unsigned int)fn_823694F8(r3, r4, r5);
L_8231AD70:
    *(unsigned int *)(((char *)(r31) + (800))) = (unsigned int)(r25);
L_8231AD74:
    if (((r26) == (0))) goto L_8231ADA0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (673))));
    if (((r11) == (0))) goto L_8231AD98;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (672))));
    r11 = r25;
    if (((r11) == (0))) goto L_8231AD9C;
L_8231AD98:
    r11 = r28;
L_8231AD9C:
    *(unsigned char *)(((char *)(r26) + (224))) = (unsigned char)(r11);
L_8231ADA0:
    r3 = 11;
    f1 = fn_822FC0E0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_8329EA20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = 128;
    v13 = v77;
    r6 = (unsigned int)&lbl_8329EA20;
    r5 = 2;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r4 = 11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1220))));
    r11 = r10 + r11;
    r11 = (r11 << 6);
    r11 = r11 + r9;
    *(float *)(((char *)(r11) + (56))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r5);
    v12 = *(const __vector4 *)(r6);
    v0 = *(const __vector4 *)(((const char *)(r8) + (128)));
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r10) == (17))) goto L_8231AE40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (17))) goto L_8231AE40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r11 + (2600);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8230C220(r3, r4);
L_8231AE40:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (804))));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f13))) goto L_8231AEE0;
    f0 = (double)(float)(f0 - f31);
    *(float *)(((char *)(r31) + (804))) = (float)(f0);
    if (((f0) > (f13))) goto L_8231AEE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (10))) goto L_8231AE88;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r10) == (11))) goto L_8231AE88;
    if (((r10) != (12))) goto L_8231AEA0;
L_8231AE88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r10) != (0))) goto L_8231AEE0;
    goto L_8231AED4;
L_8231AEA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r10) != (9))) goto L_8231AEC4;
    if (((r10) != (0))) goto L_8231AEE0;
    goto L_8231AED4;
L_8231AEC4:
    if (((r10) != (0))) goto L_8231AEE0;
L_8231AED4:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8231AEE0:
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
