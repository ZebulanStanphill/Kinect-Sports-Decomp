#include "xdk/vectorintrinsics.h"

extern int fn_82384DC0();
extern void fn_824BF8A8();
extern void fn_8265CA20();
extern int fn_82F622E0();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_823852D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v127;

    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r24 = r3;
    r19 = r4;
    f30 = f1;
    v127 = v1;
    r22 = r6;
    r23 = r7;
    f31 = f2;
    r27 = r9;
    r20 = r10;
    if (((int)(r11) < (int)(24))) goto L_8238532C;
    r3 = 0;
    goto L_82385658;
L_8238532C:
    r29 = 0;
    r11 = (unsigned int)&lbl_82192730;
    r28 = 5000;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r25 = r29;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r26 = r29;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r30 = r29;
    r21 = (unsigned int)&lbl_82192730;
L_82385354:
    r31 = r22;
    if (((r22) > (r23))) goto L_82385428;
L_82385360:
    r11 = r31 + r30;
    r11 = r11 + (8);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    if (((r11) == (0))) goto L_8238541C;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((int)(r11) >= (int)(24))) goto L_823853D4;
    r10 = (unsigned int)((int)r11 * (320));
    r10 = r10 + r24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (492))));
    if (((r10) == (0))) goto L_823853C0;
    f0 = (double)(*(const float *)(((char *)(r21) + (-15944))));
    if (((f30) >= (f0))) goto L_823853C0;
    r11 = (unsigned int)((int)r11 * (80));
    r11 = r11 + r31;
    r11 = r11 + r30;
    r11 = r11 + (124);
L_823853B4:
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    goto L_823853D8;
L_823853C0:
    r11 = (unsigned int)((int)r11 * (80));
    r11 = r11 + r31;
    r11 = r11 + r30;
    r11 = r11 + (88);
    goto L_823853B4;
L_823853D4:
    r11 = r29;
L_823853D8:
    if (((r11) == (0))) goto L_8238541C;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (112);
    fn_824BF8A8(r3, r4);
    r11 = r31 + (-3);
    r10 = (unsigned int)((int)r11 >> 31);
    r11 = (r11 ^ r10);
    r11 = r11 - r10;
    if (((int)(r28) < (int)(r11))) goto L_82385410;
    r28 = r11;
L_82385410:
    if (((int)(r25) >= (int)(r11))) goto L_8238541C;
    r25 = r11;
L_8238541C:
    r31 = r31 + (1);
    if (((r31) <= (r23))) goto L_82385360;
L_82385428:
    r30 = r30 + (7);
    r26 = r26 + (1);
    if (((r30) < (35))) goto L_82385354;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = r30 - r26;
    r11 = (unsigned int)((int)r11 >> 3);
    r10 = r11 + (-1);
    if (0) goto L_82385644;
    r11 = r25 + r28;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r29);
    r25 = r29;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r29);
    r28 = (r11 >> 1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r31 = r26;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    if (((r26) >= (r30))) goto L_823854C4;
L_82385484:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r11 = r11 + (-3);
    r10 = (unsigned int)((int)r11 >> 31);
    r11 = (r11 ^ r10);
    r11 = r11 - r10;
    if (((r11) <= (r28))) goto L_823854AC;
    r3 = ((unsigned int)stack) + (112);
L_823854AC:
    fn_824BF8A8(r3, r4);
    r31 = r31 + (8);
    if (((r31) < (r30))) goto L_82385484;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_823854C4:
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = 0x00190000u;
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = r11 - r29;
    r10 = 0x3C6E0000u;
    r6 = (unsigned int)((int)r11 >> 3);
    r11 = r9 | 0x660Du;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r10 = r10 | 0xF35Fu;
    r7 = (unsigned int)&lbl_83265A28;
    if (((r6) == (0))) goto L_82385524;
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r9 = (unsigned int)((int)r9 * (int)r11);
    r8 = r9 + r10;
    r9 = (r8 & 0x7FFFFFu);
    r9 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    f13 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(float)(f13 - f0);
    if (((f13) > (f31))) goto L_82385528;
    r9 = ((unsigned int)stack) + (112);
    goto L_8238552C;
L_82385524:
L_82385528:
    r9 = ((unsigned int)stack) + (128);
L_8238552C:
    r6 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r8 = (unsigned int)((int)r8 * (int)r6);
    r10 = r8 + r10;
    r9 = r9 - r11;
    r8 = (r10 & 0x7FFFFFu);
    r9 = (unsigned int)((int)r9 >> 3);
    r10 = r8 | 0x3F800000u;
    r8 = r9;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)((stack + (96))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r8);
    f12 = (double)(*(const double *)((stack + (96))));
    f0 = (double)(float)(f13 - f0);
    f12 = ((double)(float)(f12));
    f0 = (double)(float)(f0 * f12);
    *(double *)((stack + (96))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r9) > (r10))) goto L_82385598;
    r3 = (unsigned int)fn_82F622E0(r3, r4);
L_82385598:
    r10 = (r10 << 3);
    v1 = v127;
    r9 = 32;
    r8 = r20;
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (112);
    *(float *)(((char *)(r27) + (4))) = (float)(f30);
    *(__vector4 *)(((const char *)(r27) + (32))) = v127;
    r3 = r24;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r5 = r11;
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r27) + (12))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82384DC0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r21) + (4))));
    r9 = -15944;
    r8 = 16;
    r7 = 91;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r21), (int)(-15944));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(((const char *)(r27) + (16))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    *(float *)(((char *)(r27) + (48))) = (float)(f0);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (52))) = (unsigned int)(r20);
    *(unsigned short *)(((char *)(r27) + (56))) = (unsigned short)(r7);
    if (((r29) == (0))) goto L_82385634;
    r3 = r29;
    fn_8265CA20(r3);
L_82385634:
    if (((r25) == (0))) goto L_82385644;
    r3 = r25;
    fn_8265CA20(r3);
L_82385644:
    if (((r26) == (0))) goto L_82385654;
    r3 = r26;
    fn_8265CA20(r3);
L_82385654:
    r3 = r23;
L_82385658:
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
