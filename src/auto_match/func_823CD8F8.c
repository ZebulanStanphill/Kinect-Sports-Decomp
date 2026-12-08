#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_82359698();
extern int fn_823693A0();
extern void fn_8236C428();
extern int fn_823C4C88();
extern int fn_823CC298();
extern int fn_823D9D60();
extern int fn_823E84E0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_823CD8F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-72))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = 0;
    r26 = 1;
    *(unsigned char *)(((char *)(r3) + (5408))) = (unsigned char)(r30);
    r11 = r3 + (5408);
    *(unsigned char *)(((char *)(r3) + (5420))) = (unsigned char)(r30);
    r31 = r3;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = r4;
    *(float *)(((char *)(r3) + (5432))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5440))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5504))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5472))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5584))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5520))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (5552))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5744))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5680))) = (unsigned char)(r30);
    r29 = r5;
    *(unsigned char *)(((char *)(r3) + (5712))) = (unsigned char)(r30);
    *(float *)(((char *)(r3) + (5664))) = (float)(f31);
    *(unsigned char *)(((char *)(r3) + (5600))) = (unsigned char)(r30);
    r25 = r6;
    *(unsigned char *)(((char *)(r3) + (5632))) = (unsigned char)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1216))));
    *(unsigned char *)(((char *)(r3) + (3409))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r3) + (3410))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (3408))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (3460))) = (unsigned char)(r26);
    if (((r11) != (0))) goto L_823CD9A8;
    r4 = 0;
    r3 = (unsigned int)fn_823D9D60(r4);
    r4 = 1;
    r3 = (unsigned int)fn_823D9D60(r3, r4);
    r6 = r3 + (4240);
    r5 = r3 + (12);
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_823E84E0(r3, r4, r5);
L_823CD9A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3552))));
    if (((r29) != (r11))) goto L_823CD9C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3556))));
    r11 = r26;
    if (((r28) == (r11))) goto L_823CD9C8;
L_823CD9C4:
    r11 = r30;
L_823CD9C8:
    r27 = (r11 & 0xFFu);
    if (((r27) == (0))) goto L_823CD9FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3568))));
    if (((r11) == (0))) goto L_823CD9FC;
    r9 = r11 + (622);
    r10 = (r11 << 3);
    r11 = (r9 << 3);
    r9 = r10 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    *(float *)(((char *)(r9) + (4980))) = (float)(f31);
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
L_823CD9FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r29 << 2);
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r28 = r3;
    r3 = r31;
    r4 = r28;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    if (((r3) == (0))) goto L_823CDA9C;
    *(float *)(((char *)(r31) + (3828))) = (float)(f31);
    r4 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_823C4C88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) == (1))) goto L_823CDA70;
    if (((r11) == (11))) goto L_823CDA70;
    if (((r11) != (12))) goto L_823CDA9C;
L_823CDA70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r11) != (r29))) goto L_823CDA9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r10 = (unsigned int)((int)r29 * (132));
    r11 = r10 + r11;
    r10 = r11 + (64);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r10);
L_823CDA9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) != (0))) goto L_823CDAB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1056))));
    if (((r11) == (-1))) goto L_823CDAC8;
L_823CDAB4:
    r11 = -1;
    *(float *)(((char *)(r31) + (1064))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (1052))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (1056))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1060))) = (unsigned int)(r11);
L_823CDAC8:
    if (((r27) == (0))) goto L_823CDB0C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (21))));
    if (((r11) != (0))) goto L_823CDB0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3540))));
    if (((r11) == (0))) goto L_823CDB0C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2464))));
    r11 = r31 + (2464);
    if (((r10) == (0))) goto L_823CDB0C;
    r10 = 3520;
    r9 = 48;
    v0 = *(const __vector4 *)(((const char *)(r31) + (3520)));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r26);
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
L_823CDB0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2464))));
    r11 = r31 + (2464);
    if (((r10) == (0))) goto L_823CDB2C;
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r25) + (32)));
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r26);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
L_823CDB2C:
    r3 = r31;
    fn_8236C428(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) == (0))) goto L_823CDB58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) != (2))) goto L_823CDB58;
    r4 = 6;
    r3 = r31;
    fn_82359698(r3, r4);
L_823CDB58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 2912;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = 2976;
    r9 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (2928))));
    *(unsigned char *)(((char *)(r11) + (2968))) = (unsigned char)(r30);
    f13 = (double)(*(const float *)(((char *)(r11) + (2932))));
    *(unsigned char *)(((char *)(r11) + (2969))) = (unsigned char)(r30);
    *(float *)(((char *)(r11) + (2960))) = (float)(f0);
    *(float *)(((char *)(r11) + (2964))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (2912)));
    *(unsigned char *)(((char *)(r11) + (2992))) = (unsigned char)(r30);
    *(__vector4 *)(((const char *)(r11) + (2976))) = v0;
    *(unsigned char *)(((char *)(r11) + (2993))) = (unsigned char)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)(((char *)(r11) + (3104))) = (float)(f0);
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
