#include "xdk/vectorintrinsics.h"

extern int fn_825B7128();
extern void fn_8263A8C8();
extern unsigned int lbl_8320A898[];
extern float lbl_8326FA08;

double fn_825B71D0(void)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0;

    r11 = (unsigned int)&lbl_8326FA08;
    r31 = 0;
    r5 = (unsigned int)&lbl_8326FA08;
    r4 = r5 + (536);
L_825B71F0:
    f0 = (double)(*(const float *)(((char *)(r5) + (12))));
    r3 = r31;
    f13 = (double)(*(const float *)((r5)));
    f3 = (double)(*(const float *)(((char *)(r5) + (20))));
    f1 = (double)(float)(f0 * f13);
    f2 = (double)(*(const float *)(((char *)(r5) + (16))));
    r3 = (unsigned int)fn_825B7128(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    *(unsigned short *)(((char *)(r4) + (-512))) = (unsigned short)(r11);
    f2 = (double)(*(const float *)(((char *)(r5) + (16))));
    f3 = (double)(*(const float *)(((char *)(r5) + (20))));
    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    f13 = (double)(*(const float *)(((char *)(r5) + (12))));
    f1 = (double)(float)(f0 * f13);
    r3 = (unsigned int)fn_825B7128(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    *(unsigned short *)((r4)) = (unsigned short)(r11);
    f2 = (double)(*(const float *)(((char *)(r5) + (16))));
    f3 = (double)(*(const float *)(((char *)(r5) + (20))));
    f0 = (double)(*(const float *)(((char *)(r5) + (8))));
    f13 = (double)(*(const float *)(((char *)(r5) + (12))));
    f1 = (double)(float)(f0 * f13);
    r3 = (unsigned int)fn_825B7128(r3, r4, r5);
    *(unsigned short *)(((char *)(r4) + (512))) = (unsigned short)(r3);
    r10 = r5 + (1048);
    r4 = r4 + (2);
    r31 = r31 + (1);
    if (((int)(r4) < (int)(r10))) goto L_825B71F0;
    r11 = (unsigned int)&lbl_8320A898;
    r4 = r5 + (24);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    fn_8263A8C8(r3, r4);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
