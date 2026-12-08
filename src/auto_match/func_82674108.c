#include "xdk/vectorintrinsics.h"

extern void fn_8251F718();
extern void fn_8251FB08();
extern int fn_8251FBA8();
extern int fn_8268AB00();

double fn_82674108(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r11, r27, r28, r29, r30, r31;
    double f1, f31;

    *(double *)((stack + (-56))) = (double)(f31);
    r27 = r3;
    r3 = r4;
    fn_8251F718(r3);
    r28 = r3;
    r3 = (unsigned int)fn_8251FBA8(r3);
    r30 = (r3 >> 8);
    r29 = 1;
    r31 = r28;
    if (((r30) == (0))) goto L_82674178;
L_82674144:
    r6 = 16;
    f1 = f31;
    r5 = r31 + (128);
    r4 = r31;
    r3 = r27;
    r3 = (unsigned int)fn_8268AB00(r3, r4, r5, r6, f1);
    r11 = (r3 & 0xFFu);
    r31 = r31 + (256);
    r11 = (unsigned int)(0 - (int)r11);
    r30 = r30 + (-1);
    r29 = (r11 & r29);
    if (((r30) != (0))) goto L_82674144;
L_82674178:
    r3 = r28;
    fn_8251FB08();
    r3 = r29;
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
