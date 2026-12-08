#include "xdk/vectorintrinsics.h"

extern int fn_82605258();
extern int fn_82605798();
extern void fn_82605AF8(unsigned int, unsigned int, __vector4);
extern int fn_82605B90();
extern int fn_82608638();
extern int fn_82608788();
extern unsigned int lbl_831BF6F0[];
extern float ltcg_pool_0_0f;

void fn_82607D68(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    *(double *)((stack + (-144))) = (double)(f30);
    *(double *)((stack + (-136))) = (double)(f31);
    r11 = (unsigned int)&lbl_831BF6F0;
    f30 = f1;
    r31 = r3;
    r17 = (unsigned int)&lbl_831BF6F0;
    r23 = r4;
    r21 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831BF6F0)));
    r20 = r6;
    r19 = r9;
    r26 = 0;
    if (((r11) == (0))) goto L_82607DB8;
    r11 = ((r8) & 0x00000002u);
    r9 = 1;
    if (((r11) != (0))) goto L_82607DBC;
L_82607DB8:
    r9 = r26;
L_82607DBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    if (((r11) == (0))) goto L_82607DD4;
    r11 = ((r8) & 0x00000004u);
    r10 = 1;
    if (((r11) != (0))) goto L_82607DD8;
L_82607DD4:
    r10 = r26;
L_82607DD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (8))));
    if (((r11) == (0))) goto L_82607DF0;
    r11 = (r8 & 0x1u);
    r11 = 1;
    if (((r11) != (0))) goto L_82607DF4;
L_82607DF0:
    r11 = r26;
L_82607DF4:
    if (((r9) != (0))) goto L_82607E08;
    r22 = r26;
    if (((r10) == (0))) goto L_82607E0C;
L_82607E08:
    r22 = 1;
L_82607E0C:
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r24 = r31 + (160);
    r18 = 256;
    if (((r25) == (0))) goto L_82607FD0;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (176))));
    if (((r10) == (0))) goto L_82607FD0;
    *(unsigned short *)(((char *)(r25) + (70))) = (unsigned short)(r26);
    *(unsigned short *)(((char *)(r25) + (72))) = (unsigned short)(r26);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    *(unsigned int *)(((char *)(r31) + (612))) = (unsigned int)(r8);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned short *)(((char *)(r31) + (624))) = (unsigned short)(r26);
    v0 = *(const __vector4 *)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (628))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (632))) = (unsigned int)(r10);
    r30 = r31 + (608);
    *(unsigned short *)(((char *)(r31) + (644))) = (unsigned short)(r26);
    r29 = r31 + (628);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    r28 = r31 + (648);
    *(unsigned int *)(((char *)(r31) + (652))) = (unsigned int)(r10);
    r27 = r31 + (668);
    *(unsigned short *)(((char *)(r31) + (664))) = (unsigned short)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    *(unsigned int *)(((char *)(r31) + (672))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (684))) = (unsigned short)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    *(unsigned int *)(((char *)(r31) + (692))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (704))) = (unsigned short)(r26);
    *(__vector4 *)(((const char *)(r31) + (256))) = v0;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r26);
    if (((r11) == (0))) goto L_82607ED4;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    r7 = 0;
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    r6 = r23;
    r5 = r24;
    r4 = r21;
    r3 = r31;
    r3 = (unsigned int)fn_82605798(r3, r4, r5);
    r5 = r20;
    r4 = r29;
    r3 = r24;
    fn_82605AF8(r3, r4, v1);
L_82607ED4:
    if (((r22) == (0))) goto L_82607F08;
    r7 = r30;
    r6 = r24;
    r5 = r21;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82605258(r3, r4, r5);
    r6 = r27;
    r5 = r28;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82605B90(r3, r4, r5);
L_82607F08:
    *(float *)(((char *)(r31) + (292))) = (float)(f31);
    r11 = (unsigned int)(*(const short *)(((char *)(r25) + (72))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (69))));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r25) + (69))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (72))));
    *(unsigned short *)(((char *)(r25) + (74))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82607F40;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82608638(r3, r4, r5);
L_82607F40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (28))));
    if (((r11) == (0))) goto L_82607F94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82607F94;
    r29 = r31 + (180);
L_82607F60:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r6 = r31;
    r5 = r21;
    f1 = f30;
    r4 = r23;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_82607F60;
L_82607F94:
    r4 = r23;
    f1 = f30;
    r3 = r31;
    r3 = (unsigned int)fn_82608788(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (624))));
    *(unsigned int *)((r19)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (644))));
    *(unsigned int *)(((char *)(r19) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (664))));
    *(unsigned int *)(((char *)(r19) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (684))));
    *(unsigned int *)(((char *)(r19) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (704))));
    *(unsigned int *)(((char *)(r19) + (32))) = (unsigned int)(r11);
    goto L_82607FE4;
L_82607FD0:
    *(unsigned int *)((r19)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r19) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r19) + (16))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r19) + (24))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r19) + (32))) = (unsigned int)(r26);
L_82607FE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    *(unsigned int *)(((char *)(r19) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (628))));
    *(unsigned int *)(((char *)(r19) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    *(unsigned int *)(((char *)(r19) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    *(unsigned int *)(((char *)(r19) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    *(unsigned int *)(((char *)(r19) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r11) == (0))) goto L_82608028;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (36))));
    if (((r11) == (0))) goto L_82608028;
    r26 = 1;
L_82608028:
    r11 = 48;
    *(unsigned int *)(((char *)(r19) + (40))) = (unsigned int)(r26);
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r18)));
    *(__vector4 *)(((const char *)(r19) + (48))) = v0;
    f30 = (double)(*(const double *)((stack + (-144))));
    f31 = (double)(*(const double *)((stack + (-136))));
    return;
}
