#include "xdk/vectorintrinsics.h"

extern void fn_8253D448();
extern void fn_82D81CC8();
extern unsigned int lbl_821C91AC[];
extern unsigned int lbl_821CA45C[];

void fn_825CD180(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v13;

    r3 = r3 + (496);
    r11 = r4;
    r28 = r5;
    r27 = r7;
    r30 = r8;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r29) == (0))) goto L_825CD26C;
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r4);
    r11 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r5);
    r31 = 0;
    r4 = r9;
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(r11) = v13;
    *(unsigned char *)((stack + (112))) = (unsigned char)(r31);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    fn_8253D448(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    r10 = 14;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r6);
    r9 = 1;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r10 = (unsigned int)&lbl_821CA45C;
    *(unsigned char *)((stack + (112))) = (unsigned char)(r9);
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r31);
    r8 = (unsigned int)&lbl_821C91AC;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r31);
    r7 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)&lbl_821C91AC;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r5 = ((unsigned int)stack) + (128);
    *(float *)((stack + (132))) = (float)(f0);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
    r4 = ((unsigned int)stack) + (80);
    r3 = r29;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    v13 = *(const __vector4 *)(r9);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    *(__vector4 *)(r7) = v13;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r10);
    *(__vector4 *)(r6) = v0;
    fn_82D81CC8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    if (((r3) == (0))) goto L_825CD270;
    v0 = *(const __vector4 *)(r27);
    *(__vector4 *)(r28) = v0;
    goto L_825CD270;
L_825CD26C:
    r3 = 0;
L_825CD270:
    return;
}
