#include "xdk/vectorintrinsics.h"

extern int fn_82902688();
extern int fn_82F6DFB0();

double fn_82904070(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r4 << 2);
    r30 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0x00000080u);
    if (((r11) == (0))) goto L_829040CC;
    f1 = (double)(*(const double *)(((char *)(r31) + (32))));
    r3 = (unsigned int)fn_82F6DFB0(f1);
    if (((r3) == (0))) goto L_82904110;
    if (((r30) == (0))) goto L_82904108;
    f0 = (double)(*(const double *)(((char *)(r31) + (32))));
    *(double *)((r30)) = (double)(f0);
    goto L_82904108;
L_829040CC:
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82902688(r3, r5);
    if (((int)(r3) < (int)(0))) goto L_82904118;
    f0 = (double)(*(const double *)((stack + (88))));
    f31 = (double)(*(const double *)((stack + (80))));
    if (((f31) != (f0))) goto L_82904110;
    f1 = f31;
    r3 = (unsigned int)fn_82F6DFB0(f1);
    if (((r3) == (0))) goto L_82904110;
    if (((r30) == (0))) goto L_82904108;
    *(double *)((r30)) = (double)(f31);
L_82904108:
    r3 = 0;
    goto L_82904118;
L_82904110:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_82904118:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
