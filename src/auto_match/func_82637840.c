#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_82639DB0();
extern float lbl_8218E8E8;

void fn_82637840(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12616))));
    r31 = r3;
    f31 = f1;
    f30 = f2;
    r9 = r10;
    f29 = f5;
    f28 = f6;
    if (((r10) != (0))) goto L_82637888;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12632))));
    if (((r9) == (0))) goto L_82637A7C;
L_82637888:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r8 = (r11 & 0x00000010u);
    if (((r8) == (0))) goto L_8263789C;
    r11 = 1;
    goto L_82637928;
L_8263789C:
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_82637920;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12904))));
    if (((r11) == (r10))) goto L_826378B8;
    if (((r10) != (0))) goto L_82637920;
L_826378B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12620))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12908))));
    if (((r10) == (r11))) goto L_826378D0;
    if (((r11) != (0))) goto L_82637920;
L_826378D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12624))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12912))));
    if (((r10) == (r11))) goto L_826378E8;
    if (((r11) != (0))) goto L_82637920;
L_826378E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12628))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12916))));
    if (((r10) == (r11))) goto L_82637900;
    if (((r11) != (0))) goto L_82637920;
L_82637900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12920))));
    if (((r10) == (r11))) goto L_82637918;
    if (((r11) != (0))) goto L_82637920;
L_82637918:
    r11 = 1;
    goto L_82637924;
L_82637920:
    r11 = 0;
L_82637924:
    r11 = (r11 & 0xFFu);
L_82637928:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8263793C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13356))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13360))));
    goto L_82637950;
L_8263793C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (36))));
    r11 = (r10 >> 18);
    r11 = r11 + (1);
    r7 = r10 + (1);
L_82637950:
    *(double *)((stack + (80))) = (double)(f0);
    *(double *)((stack + (88))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r10 + r6;
    *(double *)((stack + (88))) = (double)(f0);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((int)(r10) >= (int)(r11))) goto L_82637984;
    r11 = r10;
L_82637984:
    *(double *)((stack + (88))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = r9 + r8;
    if (((int)(r9) < (int)(r7))) goto L_826379A0;
    r9 = r7;
L_826379A0:
    r11 = r11 - r6;
    r10 = r9 - r8;
    if (((int)(r11) < (int)(0))) goto L_826379B4;
    if (((int)(r10) >= (int)(0))) goto L_826379BC;
L_826379B4:
    r11 = 0;
    r10 = 0;
L_826379BC:
    r11 = r11;
    *(float *)(((char *)(r31) + (12824))) = (float)(f31);
    r10 = r10;
    *(float *)(((char *)(r31) + (12828))) = (float)(f30);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (88))));
    r11 = 0;
    f27 = ((double)(float)(f0));
    *(float *)(((char *)(r31) + (12840))) = (float)(f29);
    *(float *)(((char *)(r31) + (12844))) = (float)(f28);
    *(float *)(((char *)(r31) + (12836))) = (float)(f27);
    *(unsigned int *)(((char *)(r31) + (12848))) = (unsigned int)(r11);
    r4 = r31 + (12852);
    r3 = r31;
    f26 = ((double)(float)(f0));
    *(float *)(((char *)(r31) + (12832))) = (float)(f26);
    fn_82639DB0(r3, r4);
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(float)(f28 - f29);
    *(float *)(((char *)(r31) + (10520))) = (float)(f0);
    *(float *)(((char *)(r31) + (10524))) = (float)(f29);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    f13 = (double)(float)(f26 * f0);
    *(float *)(((char *)(r31) + (10504))) = (float)(f13);
    f0 = (double)(float)(f27 * f0);
    f13 = (double)(float)(f13 + f31);
    *(float *)(((char *)(r31) + (10508))) = (float)(f13);
    f13 = (-f0);
    *(float *)(((char *)(r31) + (10512))) = (float)(f13);
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (10516))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = r11 | 0x4000000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x2000000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x1000000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x800000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x400000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x200000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
L_82637A7C:
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_26(r3, r4);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
