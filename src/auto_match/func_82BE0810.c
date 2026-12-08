#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82F655D8();
extern double lbl_820A6D70;
extern double lbl_820E8890;
extern unsigned int lbl_83175030[];
extern unsigned int lbl_83175050[];
extern unsigned int lbl_8329EB60[];
extern unsigned int lbl_8329EB80[];
extern unsigned int lbl_8329EC80[];
extern unsigned int lbl_8329ECA0[];
extern float lbl_8329ECC0;
extern unsigned int lbl_8329EDC0[];
extern float lbl_8329EEC0;
extern unsigned int lbl_8329EEE0[];

double fn_82BE0810(void)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-48);
    r8 = (unsigned int)&lbl_8329EEC0;
    r9 = (unsigned int)&lbl_8329EC80;
    r11 = 20;
    r6 = (unsigned int)&lbl_820E8890;
    *(float *)((&lbl_8329EEC0)) = (float)(f0);
    *(unsigned int *)((&lbl_8329EC80)) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_8329EB80;
    r10 = (unsigned int)&lbl_8329EDC0;
    r9 = (unsigned int)&lbl_8329EEE0;
    f31 = (double)(*(const double *)((&lbl_820E8890)));
    r30 = 0;
    r31 = 0;
    r29 = (unsigned int)&lbl_8329EB80;
    r28 = (unsigned int)&lbl_8329EDC0;
    r27 = (unsigned int)&lbl_8329EEE0;
L_82BE0878:
    r11 = r30 + (-24);
    f1 = f30;
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f2 = (f0 * f31);
    r3 = (unsigned int)fn_82F655D8();
    f0 = ((double)(float)(f1));
    *(float *)(((const char *)(r31) + (int)(r27))) = (float)(f0);
    r30 = r30 + (1);
    *(float *)(((const char *)(r31) + (int)(r28))) = (float)(f0);
    f0 = (f29 / f0);
    f0 = ((double)(float)(f0));
    *(float *)(((const char *)(r31) + (int)(r29))) = (float)(f0);
    r31 = r31 + (4);
    if (((int)(r31) < (int)(256))) goto L_82BE0878;
    r11 = (unsigned int)&lbl_8329ECC0;
    r30 = 0;
    r29 = (unsigned int)&lbl_8329ECC0;
    r31 = r29;
L_82BE08E0:
    r11 = r30 + (-24);
    f1 = f30;
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (f0 + f28);
    f2 = (f0 * f31);
    r3 = (unsigned int)fn_82F655D8(r3);
    f0 = ((double)(float)(f1));
    *(float *)((r31)) = (float)(f0);
    r31 = r31 + (4);
    r11 = r29 + (252);
    r30 = r30 + (1);
    if (((int)(r31) < (int)(r11))) goto L_82BE08E0;
    r10 = 8;
    r8 = (unsigned int)&lbl_820A6D70;
    r9 = (unsigned int)&lbl_8329ECA0;
    r11 = 0;
    r9 = (unsigned int)&lbl_8329ECA0;
    ctr = r10;
    r10 = (unsigned int)&lbl_83175050;
    f0 = (double)(*(const double *)((&lbl_820A6D70)));
    r10 = (unsigned int)&lbl_83175050;
L_82BE0948:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = (f13 + f29);
    f13 = (f0 / f13);
    f13 = (f13 + f29);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82BE0948;
    r10 = 8;
    r9 = (unsigned int)&lbl_8329EB60;
    r11 = 0;
    r9 = (unsigned int)&lbl_8329EB60;
    ctr = r10;
    r10 = (unsigned int)&lbl_83175030;
    r10 = (unsigned int)&lbl_83175030;
L_82BE0990:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f29 / f0);
    f0 = ((double)(float)(f0));
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f0);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82BE0990;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_28(r3);
    return f1;
}
