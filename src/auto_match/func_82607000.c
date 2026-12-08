#include "xdk/vectorintrinsics.h"

extern void fn_82605AF8(unsigned int, unsigned int, __vector4);
extern int fn_826072F0();
extern int fn_82607498();
extern int fn_82607760();
extern unsigned int lbl_831BF6F0[];
extern float ltcg_pool_0_0f;

void fn_82607000(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)&lbl_831BF6F0;
    f30 = f1;
    r31 = r3;
    r21 = (unsigned int)&lbl_831BF6F0;
    r23 = r4;
    r22 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831BF6F0)));
    r25 = r6;
    r24 = r9;
    r27 = 0;
    if (((r11) == (0))) goto L_82607050;
    r11 = ((r8) & 0x00000002u);
    r9 = 1;
    if (((r11) != (0))) goto L_82607054;
L_82607050:
    r9 = r27;
L_82607054:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    if (((r11) == (0))) goto L_8260706C;
    r11 = ((r8) & 0x00000004u);
    r10 = 1;
    if (((r11) != (0))) goto L_82607070;
L_8260706C:
    r10 = r27;
L_82607070:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    if (((r11) == (0))) goto L_82607088;
    r11 = (r8 & 0x1u);
    r8 = 1;
    if (((r11) != (0))) goto L_8260708C;
L_82607088:
    r8 = r27;
L_8260708C:
    if (((r9) != (0))) goto L_826070A0;
    r26 = r27;
    if (((r10) == (0))) goto L_826070A4;
L_826070A0:
    r26 = 1;
L_826070A4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (176))));
    r20 = 256;
    if (((r11) == (0))) goto L_82607274;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r29 = r31 + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r28 = 1376;
    if (((r11) >= (r10))) goto L_826070F0;
    r10 = r10 - r11;
    r9 = r10 + (-1);
    r10 = r11 + (-1304);
    r11 = (r9 / r28);
    r11 = r11 + (1);
    ctr = r11;
L_826070E4:
    *(unsigned short *)(((char *)(r10) + (1374))) = (unsigned short)(r27);
    *(unsigned short *)(((char *)(r10) + (1376))) = (unsigned short)(r27);
    r10 = (unsigned int)(((char *)(r10) + (1376)));
    if (--ctr != 0) goto L_826070E4;
L_826070F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    *(unsigned short *)(((char *)(r31) + (624))) = (unsigned short)(r27);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r31 + (608);
    *(unsigned int *)(((char *)(r31) + (612))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (628))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (632))) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r10);
    *(unsigned short *)(((char *)(r31) + (644))) = (unsigned short)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    *(unsigned int *)(((char *)(r31) + (652))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (664))) = (unsigned short)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    *(unsigned int *)(((char *)(r31) + (672))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (684))) = (unsigned short)(r27);
    *(__vector4 *)(((const char *)(r31) + (int)(r20))) = v0;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r27);
    if (((r8) == (0))) goto L_82607174;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    r6 = r23;
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    r5 = r29;
    r4 = r22;
    r3 = r31;
    r3 = (unsigned int)fn_826072F0(r3, r4, r5);
    r5 = r25;
    r4 = r30;
    r3 = r29;
    fn_82605AF8(r3, r4, v1);
L_82607174:
    if (((r26) == (0))) goto L_8260718C;
    r5 = r22;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82607498(r3, r4, r5);
L_8260718C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(float *)(((char *)(r31) + (292))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r27);
    if (((r11) >= (r10))) goto L_826071E4;
    r10 = r10 - r11;
    r11 = r11 + (-1307);
    r10 = r10 + (-1);
    r10 = (r10 / r28);
    r10 = r10 + (1);
    ctr = r10;
L_826071BC:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (1379))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1376))));
    r8 = (unsigned int)(short)r10;
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned short *)(((char *)(r11) + (1381))) = (unsigned short)(r10);
    *(unsigned char *)(((char *)(r11) + (1376))) = (unsigned char)(r9);
    r11 = (unsigned int)(((char *)(r11) + (1376)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (r8 | r10);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    if (--ctr != 0) goto L_826071BC;
L_826071E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_826071FC;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82607760(r3, r4, r5);
L_826071FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    if (((r11) == (0))) goto L_82607250;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r27;
    if (((int)(r11) <= (int)(0))) goto L_82607250;
    r29 = r31 + (180);
L_8260721C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r6 = r31;
    r5 = r22;
    f1 = f30;
    r4 = r23;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_8260721C;
L_82607250:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (624))));
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (644))));
    *(unsigned int *)(((char *)(r24) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (664))));
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (684))));
    *(unsigned int *)(((char *)(r24) + (32))) = (unsigned int)(r11);
    goto L_82607284;
L_82607274:
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r24) + (16))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r24) + (32))) = (unsigned int)(r27);
L_82607284:
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r27);
    *(unsigned int *)((r24)) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    *(unsigned int *)(((char *)(r24) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (628))));
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    *(unsigned int *)(((char *)(r24) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (668))));
    *(unsigned int *)(((char *)(r24) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r11) == (0))) goto L_826072C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    r11 = 1;
    if (((r11) != (0))) goto L_826072CC;
L_826072C8:
    r11 = r27;
L_826072CC:
    *(unsigned int *)(((char *)(r24) + (40))) = (unsigned int)(r11);
    r11 = 48;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r20)));
    *(__vector4 *)(((const char *)(r24) + (48))) = v0;
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
