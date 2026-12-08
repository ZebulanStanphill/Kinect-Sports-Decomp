#include "xdk/vectorintrinsics.h"

extern int fn_82562820();
extern int memcpy();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83280B88[];
extern float ltcg_pool_0_0f;

void fn_824C83B8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-64))) = (double)(f29);
    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r28 = r3 + (16);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r30) == (r31))) goto L_824C8434;
    r29 = r31;
    if (((r31) == (r31))) goto L_824C8410;
L_824C83F0:
    r5 = 192;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r29 = r29 + (192);
    r30 = r30 + (192);
    if (((r29) != (r31))) goto L_824C83F0;
L_824C8410:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r30;
    if (((r30) == (r10))) goto L_824C8430;
    r10 = (r10 & 0xFFFFFFFFu);
L_824C8424:
    r11 = r11 + (192);
    if (((r11) != (r10))) goto L_824C8424;
L_824C8430:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r30);
L_824C8434:
    r11 = (unsigned int)&lbl_83280B88;
    r10 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)&lbl_83280B88;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821CA45C;
    r30 = (unsigned int)&lbl_821954B0;
    r31 = r29 + (16);
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    f30 = (double)(*(const float *)(((char *)(r30) + (544))));
L_824C8460:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_824C84C4;
    r11 = 16;
    r10 = ((unsigned int)stack) + (80);
    r9 = r30 + (40);
    r4 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    f0 = (double)(float)(f0 * f30);
    f13 = (double)(float)(f31 - f0);
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r10 | r11);
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)((stack + (264))) = (float)(f0);
    r3 = (unsigned int)fn_82562820(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
L_824C84C4:
    r31 = r31 + (4);
    r11 = r29 + (24);
    if (((int)(r31) < (int)(r11))) goto L_824C8460;
    f29 = (double)(*(const double *)((stack + (-64))));
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
