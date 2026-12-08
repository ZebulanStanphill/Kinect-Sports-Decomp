#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82520158();
extern int fn_82575FA8();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821C8EA8[];

double fn_825C3C00(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v72;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)&lbl_821C8EA8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r4);
    r31 = r4;
    r11 = (unsigned int)&lbl_821C8EA8;
    r27 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r5 = 256;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (112);
    f30 = (double)(*(const float *)(((char *)(r11) + (2088))));
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = 0x0FEE0000u;
    r10 = ((unsigned int)stack) + (272);
    r11 = r11 | 0xB1E0u;
    r9 = 1;
    *(unsigned int *)((stack + (352))) = (unsigned int)(r11);
    r5 = 0;
    *(__vector4 *)(r10) = v72;
    *(unsigned char *)((stack + (320))) = (unsigned char)(r9);
    r4 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r11 = (unsigned int)&lbl_82192730;
    r28 = r27 + (12);
    r11 = (unsigned int)&lbl_82192730;
    r29 = 2;
    r30 = 0;
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
L_825C3CA0:
    r9 = 0;
    f2 = f31;
    r7 = 0;
    f1 = f30;
    r6 = 1;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (100);
    r3 = r31;
    r3 = (unsigned int)fn_82575FA8(r3, r4, r5);
    *(unsigned int *)(((char *)(r28) + (-4))) = (unsigned int)(r3);
    r9 = 0;
    f2 = f31;
    r7 = 0;
    f1 = f30;
    r6 = 1;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_82575FA8(r3, r4, r5);
    r29 = r29 + (-1);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r3);
    r28 = (unsigned int)(((char *)(r28) + (4)));
    if (((r29) != (0))) goto L_825C3CA0;
    r3 = r27;
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
