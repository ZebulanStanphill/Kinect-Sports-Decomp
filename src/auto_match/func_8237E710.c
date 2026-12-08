#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822AA770();
extern void fn_822E2E30();
extern int fn_82359558();
extern int fn_823735F0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D2540[];
extern unsigned int lbl_831D2610[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_8237E710(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (644))));
    r31 = r3;
    r26 = r5;
    if (((r4) == (r11))) goto L_8237E9B4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r3) + (644))) = (unsigned int)(r4);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r3) + (648))) = (float)(f30);
    if (((r4) == (3))) goto L_8237E880;
    if (((r4) == (4))) goto L_8237E864;
    if (((r4) == (5))) goto L_8237E76C;
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (660))) = (unsigned int)(r11);
    goto L_8237E998;
L_8237E76C:
    r30 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r10 = 0x3C6E0000u;
    r28 = r11 | 0x660Du;
    r29 = r10 | 0xF35Fu;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)((int)r11 * (int)r28);
    r11 = r11 + r29;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r27 = (unsigned int)&lbl_82192730;
    r11 = r8 | 0x3F800000u;
    f31 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 - f31);
    f0 = (double)(*(const float *)(((char *)(r27) + (-300))));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)&lbl_831D2610;
    r11 = (unsigned int)&lbl_831D2610;
    if (((r11) == (1))) goto L_8237E7E0;
    r11 = r11 + (100);
L_8237E7E0:
    *(unsigned int *)(((char *)(r31) + (672))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_823735F0(r3);
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r27) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r11) + (1656))));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    f0 = (double)(*(const float *)(((char *)(r10) + (20))));
    if (((f0) < (f13))) goto L_8237E834;
    f13 = (double)(*(const float *)(((char *)(r11) + (1660))));
    if (((f0) > (f13))) goto L_8237E834;
    f0 = f12;
    goto L_8237E838;
L_8237E834:
    f0 = f31;
L_8237E838:
    *(float *)(((char *)(r31) + (656))) = (float)(f0);
    r11 = (unsigned int)((int)r11 * (int)r28);
    r11 = r11 + r29;
    if (((int)(r11) <= (int)(0))) goto L_8237E858;
    f0 = f31;
    goto L_8237E85C;
L_8237E858:
    f0 = f12;
L_8237E85C:
    *(float *)(((char *)(r31) + (652))) = (float)(f0);
    goto L_8237E998;
L_8237E864:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r31) + (656))) = (float)(f0);
    goto L_8237E98C;
L_8237E880:
    r11 = (unsigned int)&lbl_832975B0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r10 = (unsigned int)&lbl_831D2540;
    r10 = (unsigned int)&lbl_831D2540;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    *(unsigned int *)(((char *)(r31) + (668))) = (unsigned int)(r10);
    if (((r11) != (0))) goto L_8237E8A8;
    r3 = (unsigned int)fn_82250A18(r3);
    r11 = r3;
L_8237E8A8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) != (0))) goto L_8237E8EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_822AA770(r3);
    if (((r3) == (0))) goto L_8237E8EC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_822AA770(r3);
    if (((r3) == (0))) goto L_8237E8EC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    goto L_8237E8F4;
L_8237E8EC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_823735F0(r3, r4);
L_8237E8F4:
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r3);
    r10 = (r3 & 0xFFFFFFFFu);
    r9 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_82192730;
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (1656))));
    f12 = (double)(*(const float *)(((char *)(r8) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r9 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    f0 = (double)(*(const float *)(((char *)(r10) + (20))));
    if (((f0) < (f13))) goto L_8237E954;
    f13 = (double)(*(const float *)(((char *)(r11) + (1660))));
    if (((f0) > (f13))) goto L_8237E954;
    f0 = f11;
    goto L_8237E958;
L_8237E954:
    f0 = f12;
L_8237E958:
    r10 = (unsigned int)&lbl_83265A28;
    *(float *)(((char *)(r31) + (656))) = (float)(f0);
    r11 = 0x00190000u;
    r9 = r11 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    if (((int)(r11) <= (int)(0))) goto L_8237E988;
    f0 = f12;
    goto L_8237E98C;
L_8237E988:
    f0 = f11;
L_8237E98C:
    *(float *)(((char *)(r31) + (652))) = (float)(f0);
    r3 = r31 + (588);
    fn_822E2E30(r3);
L_8237E998:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    if (((int)(r11) >= (int)(r26))) goto L_8237E9A8;
    r11 = r26;
L_8237E9A8:
    *(float *)(((char *)(r31) + (608))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (604))) = (float)(f30);
L_8237E9B4:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
