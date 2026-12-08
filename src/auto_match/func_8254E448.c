#include "xdk/vectorintrinsics.h"

extern int fn_8254AA50();
extern int fn_8254E1C8();
extern void fn_8265CA60();
extern void fn_8265CAA0();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

void fn_8254E448(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v126, v127;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = ((unsigned int)stack) + (112);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = ((unsigned int)stack) + (96);
    r9 = r11;
    r31 = r3;
    r30 = r3 + (8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    v0 = *(const __vector4 *)(r11);
    r26 = 96;
    v127 = v0;
    r9 = r7 - r9;
    v126 = v0;
    r25 = (unsigned int)((int)r9 / (int)r26);
    *(__vector4 *)(r10) = v127;
    *(__vector4 *)(r8) = v126;
    if (((r3) == (0))) goto L_8254E4B0;
    fn_8265CAA0(r3);
L_8254E4B0:
    r11 = 0x3FFF0000u;
    r3 = (r25 << 2);
    r11 = r11 | 0xFFFFu;
    if (((r25) <= (r11))) goto L_8254E4C8;
    r3 = -1;
L_8254E4C8:
    fn_8265CA60(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 0;
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r3);
    r29 = r31 + (24);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r28 = 1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (216))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r11) <= (1))) goto L_8254E55C;
    r27 = 8;
L_8254E508:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f13 = (double)(*(const float *)(((char *)(r31) + (216))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    if (((f0) <= (f13))) goto L_8254E53C;
    *(float *)(((char *)(r31) + (216))) = (float)(f0);
L_8254E53C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r27 = r27 + (8);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r28) < (r11))) goto L_8254E508;
L_8254E55C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 / (int)r26);
    if (((r10) <= (1))) goto L_8254E5D0;
    r9 = 4;
    r10 = r26;
L_8254E580:
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r8 = r10 + r8;
    r10 = r10 + (96);
    v0 = *(const __vector4 *)(r8);
    *(unsigned int *)(((const char *)(r9) + (int)(r7))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = r8 - r7;
    r8 = (unsigned int)((int)r8 / (int)r26);
    v127 = __vminfp(v0, v127);
    v126 = __vmaxfp(v0, v126);
    r9 = r9 + (4);
    if (((r11) < (r8))) goto L_8254E580;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v126;
    *(__vector4 *)(r10) = v127;
L_8254E5D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((r3) == (0))) goto L_8254E5E0;
    r3 = (unsigned int)fn_8254AA50(r3);
L_8254E5E0:
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r31) + (216))));
    f13 = (double)(*(const float *)((stack + (116))));
    r10 = 0;
    f12 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(float)(f0 + f12);
    f11 = (double)(*(const float *)((stack + (96))));
    f10 = (double)(*(const float *)((stack + (104))));
    r9 = 0;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r8 = r25;
    f11 = (double)(float)(f11 + f0);
    f9 = (double)(*(const float *)((stack + (112))));
    f8 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f10 + f0);
    *(float *)((stack + (80))) = (float)(f9);
    r7 = 0;
    *(float *)(((char *)(r31) + (208))) = (float)(f13);
    r5 = ((unsigned int)stack) + (88);
    *(float *)(((char *)(r31) + (212))) = (float)(f12);
    r4 = ((unsigned int)stack) + (80);
    *(float *)((stack + (84))) = (float)(f8);
    r3 = r31;
    *(float *)((stack + (88))) = (float)(f11);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    *(float *)((stack + (92))) = (float)(f0);
    r3 = (unsigned int)fn_8254E1C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r3);
    return;
}
