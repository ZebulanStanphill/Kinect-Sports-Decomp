#include "xdk/vectorintrinsics.h"

extern void fn_822C6880(unsigned int, __vector4);
extern void fn_822C6938(unsigned int, __vector4);
extern int fn_822C7490();
extern void fn_822CF300();
extern float fn_822CF9D8();
extern int fn_82365BD8();
extern void fn_8250EC68();
extern float lbl_8218E8FC;
extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];

__vector4 fn_822D9E80(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v1, v77;

    r30 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    v1 = v77;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r30);
    r3 = r9;
    fn_822C6880(r3, v1);
    v1 = v77;
    fn_822C6938(r3, v1);
    r4 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r3 = r8;
    f1 = fn_822CF9D8(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_82192604;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_8218E8FC;
    f12 = (double)(*(const float *)((&lbl_82192604)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f1 + f13);
    f0 = (double)(*(const float *)((&lbl_8218E8FC)));
    f12 = (double)(float)(f1 * f12 + f0);
    *(float *)(((char *)(r8) + (264))) = (float)(f12);
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r8) + (268))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    if (((r11) == (0))) goto L_822D9F20;
    r4 = r31 + (208);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_822C7490(r3, r4);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r30);
L_822D9F20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (428))));
    if (((r11) != (0))) goto L_822D9F3C;
    r3 = r31 + (96);
    fn_8250EC68(r3);
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
L_822D9F3C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_822D9F54;
    r4 = 0;
    fn_822CF300(r3, r4);
L_822D9F54:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
