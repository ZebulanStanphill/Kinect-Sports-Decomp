#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82605258();
extern int fn_82605798();
extern void fn_82605AF8(unsigned int, unsigned int, __vector4);
extern int fn_82605B90();
extern unsigned int lbl_831BF6F0[];
extern float ltcg_pool_0_0f;

void fn_82608A28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f30);
    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)&lbl_831BF6F0;
    f30 = f1;
    r31 = r3;
    r16 = (unsigned int)&lbl_831BF6F0;
    r18 = r4;
    r17 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831BF6F0)));
    r20 = r6;
    r15 = r8;
    r22 = r9;
    r24 = 0;
    if (((r11) == (0))) goto L_82608A7C;
    r11 = ((r8) & 0x00000002u);
    r9 = 1;
    if (((r11) != (0))) goto L_82608A80;
L_82608A7C:
    r9 = r24;
L_82608A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    if (((r11) == (0))) goto L_82608A98;
    r11 = ((r15) & 0x00000004u);
    r10 = 1;
    if (((r11) != (0))) goto L_82608A9C;
L_82608A98:
    r10 = r24;
L_82608A9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    if (((r11) == (0))) goto L_82608AB4;
    r11 = (r15 & 0x1u);
    r28 = 1;
    if (((r11) != (0))) goto L_82608AB8;
L_82608AB4:
    r28 = r24;
L_82608AB8:
    if (((r9) != (0))) goto L_82608ACC;
    r21 = r24;
    if (((r10) == (0))) goto L_82608AD0;
L_82608ACC:
    r21 = 1;
L_82608AD0:
    r5 = 256;
    r4 = 0;
    r3 = r31 + (352);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r30 = r31 + (160);
    r23 = 1376;
    if (((r11) >= (r10))) goto L_82608B1C;
    r10 = r10 - r11;
    r9 = r10 + (-1);
    r10 = r11 + (-1304);
    r11 = (r9 / r23);
    r11 = r11 + (1);
    ctr = r11;
L_82608B10:
    *(unsigned short *)(((char *)(r10) + (1374))) = (unsigned short)(r24);
    *(unsigned short *)(((char *)(r10) + (1376))) = (unsigned short)(r24);
    r10 = (unsigned int)(((char *)(r10) + (1376)));
    if (--ctr != 0) goto L_82608B10;
L_82608B1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    *(unsigned short *)(((char *)(r31) + (624))) = (unsigned short)(r24);
    r19 = r31 + (256);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r29 = r31 + (608);
    *(unsigned int *)(((char *)(r31) + (612))) = (unsigned int)(r11);
    r25 = r31 + (628);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (628))));
    r27 = r31 + (648);
    *(unsigned int *)(((char *)(r31) + (632))) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r10);
    *(unsigned short *)(((char *)(r31) + (644))) = (unsigned short)(r24);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    r26 = r31 + (668);
    *(unsigned int *)(((char *)(r31) + (652))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (664))) = (unsigned short)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    *(unsigned int *)(((char *)(r31) + (672))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (684))) = (unsigned short)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    *(unsigned int *)(((char *)(r31) + (692))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (704))) = (unsigned short)(r24);
    *(__vector4 *)(r19) = v0;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r24);
    if (((r28) == (0))) goto L_82608BC0;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    r7 = 1;
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    r6 = r18;
    r5 = r30;
    r4 = r17;
    r3 = r31;
    r3 = (unsigned int)fn_82605798(r3, r4, r5);
    r5 = r20;
    r4 = r25;
    r3 = r30;
    fn_82605AF8(r3, r4, v1);
L_82608BC0:
    if (((r21) == (0))) goto L_82608BF4;
    r7 = r29;
    r6 = r30;
    r5 = r17;
    r4 = r18;
    r3 = r31;
    r3 = (unsigned int)fn_82605258(r3, r4, r5);
    r6 = r26;
    r5 = r27;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82605B90(r3, r4, r5);
L_82608BF4:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(float *)(((char *)(r31) + (292))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r9 = r24;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r24);
    if (((r11) >= (r10))) goto L_82608C44;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 / r23);
    r10 = r10 + (1);
    ctr = r10;
L_82608C24:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (72))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (69))));
    r9 = (r10 | r9);
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned short *)(((char *)(r11) + (74))) = (unsigned short)(r10);
    *(unsigned char *)(((char *)(r11) + (69))) = (unsigned char)(r8);
    r11 = r11 + (1376);
    if (--ctr != 0) goto L_82608C24;
L_82608C44:
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    if (((r11) == (0))) goto L_82608CA4;
    r11 = ((r15) & 0x00000008u);
    if (((r11) == (0))) goto L_82608CA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r24;
    if (((int)(r11) <= (int)(0))) goto L_82608CA4;
    r28 = r31 + (180);
L_82608C70:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r28 = (unsigned int)(((char *)(r28) + (4)));
    r6 = r31;
    r5 = r17;
    f1 = f30;
    r4 = r18;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_82608C70;
L_82608CA4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (624))));
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (644))));
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)(((char *)(r22) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (664))));
    *(unsigned int *)(((char *)(r22) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (684))));
    *(unsigned int *)(((char *)(r22) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)(((char *)(r22) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (704))));
    *(unsigned int *)(((char *)(r22) + (32))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    *(unsigned int *)(((char *)(r22) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r11) == (0))) goto L_82608D10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (36))));
    r11 = 1;
    if (((r11) != (0))) goto L_82608D14;
L_82608D10:
    r11 = r24;
L_82608D14:
    *(unsigned int *)(((char *)(r22) + (40))) = (unsigned int)(r11);
    r11 = 48;
    v0 = *(const __vector4 *)(r19);
    *(__vector4 *)(((const char *)(r22) + (48))) = v0;
    f30 = (double)(*(const double *)((stack + (-160))));
    f31 = (double)(*(const double *)((stack + (-152))));
    return;
}
