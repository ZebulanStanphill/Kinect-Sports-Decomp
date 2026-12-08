#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822B6788();
extern int fn_822C72E0();
extern float fn_822FC0E0();
extern int fn_824FECB8();
extern int fn_824FF460();
extern int fn_82520780();
extern unsigned int lbl_82192438[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_832975B0[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_82314D28(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13, v77;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f29 = f1;
    r7 = (unsigned int)&lbl_821CA45C;
    r6 = 0x00190000u;
    r5 = 0x3C6E0000u;
    r11 = (unsigned int)&lbl_82192438;
    r10 = (unsigned int)&lbl_83265A28;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f30 = (double)(*(const float *)(((char *)(r7) + (4))));
    r31 = r3;
    r27 = r6 | 0x660Du;
    r28 = r5 | 0xF35Fu;
    r26 = 1;
    r25 = 128;
    r30 = (unsigned int)&lbl_82192438;
    r29 = (unsigned int)&lbl_83265A28;
    if (((r9) != (0))) goto L_82314F0C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2464))));
    if (((r11) != (0))) goto L_82314F0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1052))));
    if (((r11) == (2))) goto L_82314DCC;
    if (((r11) == (8))) goto L_82314DCC;
    if (((r11) == (9))) goto L_82314DCC;
    if (((r11) == (6))) goto L_82314DCC;
    if (((r11) != (7))) goto L_82314F0C;
L_82314DCC:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3600))));
    r3 = (unsigned int)fn_824FECB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = ((unsigned int)stack) + (84);
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r25)));
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_824FF460(r3, r4, r5);
    if (((r3) == (0))) goto L_82314EC4;
    f13 = (double)(*(const float *)(((char *)(r30) + (-3208))));
    r9 = 0;
    f0 = (double)(*(const float *)((stack + (100))));
    r10 = r26;
    if (((f0) > (f13))) goto L_82314E1C;
    r10 = r9;
L_82314E1C:
    f13 = (double)(*(const float *)(((char *)(r30) + (1600))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    if (((f0) < (f13))) goto L_82314E3C;
    f13 = (double)(*(const float *)(((char *)(r30) + (1348))));
    r11 = r26;
    if (((f0) < (f13))) goto L_82314E40;
L_82314E3C:
    r11 = r9;
L_82314E40:
    if (((r10) != (0))) goto L_82314E58;
    if (((r11) == (0))) goto L_82314F0C;
    if (((r10) == (0))) goto L_82314E80;
L_82314E58:
    f13 = (double)(*(const float *)((stack + (84))));
    r11 = ((unsigned int)stack) + (84);
    f0 = (double)(*(const float *)(((char *)(r30) + (-15184))));
    f0 = (double)(float)(f13 - f0);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f31);
    if (((f0) < (f31))) goto L_82314EB8;
    r11 = ((unsigned int)stack) + (80);
    goto L_82314EB8;
L_82314E80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r30 + (1600);
    f0 = (double)(*(const float *)((stack + (84))));
    r11 = r11 + (36);
    *(float *)((stack + (80))) = (float)(f31);
    r10 = (r10 << 3);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f13 + f0);
    *(float *)((stack + (84))) = (float)(f0);
    if (((f0) < (f31))) goto L_82314EB4;
    r11 = ((unsigned int)stack) + (84);
L_82314EB4:
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
L_82314EB8:
    f0 = (double)(*(const float *)((r11)));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    goto L_82314F08;
L_82314EC4:
    r3 = r29;
    f1 = (double)(*(const float *)(((char *)(r30) + (-3204))));
    r3 = (unsigned int)fn_82520780(r3, f1);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r11 = r11 + r28;
    f0 = (double)(*(const float *)(((char *)(r30) + (-3172))));
    r10 = 0;
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f30);
    f0 = (double)(float)(f13 * f0);
L_82314F08:
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
L_82314F0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) < (1))) goto L_82314FF0;
    if (((r11) != (1))) goto L_823150C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    if (((r11) != (0))) goto L_823150C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) == (0))) goto L_82314F6C;
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f29);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
L_82314F6C:
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    f0 = (double)(*(const float *)(((char *)(r30) + (-14376))));
    if (((f13) >= (f0))) goto L_823150C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_82314FB0;
    r3 = (unsigned int)fn_822B6788(r3);
    if (((r3) != (0))) goto L_82314FA4;
    goto L_82314FD8;
L_82314FA4:
    goto L_82314FD8;
L_82314FB0:
    r3 = (unsigned int)fn_822B6788(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r30 + (1600);
    r10 = (r10 << 3);
    if (((r3) != (0))) goto L_82314FD0;
    r11 = r11 + (32);
    goto L_82314FD4;
L_82314FD0:
    r11 = r11 + (64);
L_82314FD4:
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82314FD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r26);
    goto L_823150C8;
L_82314FF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_823150C8;
    f0 = (double)(*(const float *)(((char *)(r31) + (68))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f29);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
    if (((f0) != (f31))) goto L_823150C8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822B6788(r3);
    if (((r3) != (0))) goto L_82315058;
    goto L_82315060;
L_82315058:
L_82315060:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_82315088;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_82315088:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    f0 = (double)(*(const float *)(((char *)(r30) + (-360))));
    if (((r11) != (0))) goto L_823150C4;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f13 = (double)(*(const float *)(((char *)(r30) + (72))));
    r11 = (unsigned int)((int)r11 * (int)r27);
    r11 = r11 + r28;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 - f30);
    f0 = (double)(float)(f12 * f0 + f13);
L_823150C4:
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
L_823150C8:
    r3 = 11;
    f1 = fn_822FC0E0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_8329EA20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v13 = v77;
    r7 = 2;
    r6 = (unsigned int)&lbl_8329EA20;
    r5 = 11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1220))));
    r11 = r10 + r11;
    r11 = (r11 << 6);
    r11 = r11 + r9;
    *(float *)(((char *)(r11) + (56))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r7);
    v12 = *(const __vector4 *)(r6);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r25)));
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r5);
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
