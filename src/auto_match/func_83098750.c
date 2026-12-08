#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8309C9D8[];
extern unsigned int lbl_8326570C[];

void fn_83098750(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    v0 = *(const __vector4 *)(r4);
    *(unsigned int *)(((char *)(r5) + (40))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r10 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r5) + (96))) = (unsigned int)(r11);
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r8 = 16;
    *(unsigned int *)(((char *)(r5) + (44))) = (unsigned int)(r9);
    r7 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r31 = r4 + (16);
    *(unsigned int *)(((char *)(r5) + (48))) = (unsigned int)(r9);
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)(((char *)(r5) + (36))) = (unsigned int)(r4);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (32))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    if (((r10) == (0))) goto L_830987D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r10 = r10 + (16);
    if (((r10) != (0))) goto L_830987CC;
    r10 = r11;
L_830987CC:
    *(unsigned int *)(((char *)(r5) + (100))) = (unsigned int)(r10);
    goto L_830987D8;
L_830987D4:
    *(unsigned int *)(((char *)(r5) + (100))) = (unsigned int)(r11);
L_830987D8:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (60))));
    if (((r9) == (0))) goto L_83098844;
    if (((r6) == (0))) goto L_83098828;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (52))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    *(float *)(((char *)(r6) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r11);
    r10 = r6;
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r11);
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r6) + (16))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r6) + (12))) = (unsigned int)(r7);
    goto L_8309882C;
L_83098828:
    r10 = r11;
L_8309882C:
    r9 = (unsigned int)&fn_8309C9D8;
    *(unsigned int *)(((char *)(r5) + (112))) = (unsigned int)(r10);
    r8 = (unsigned int)&lbl_8326570C;
    r10 = (unsigned int)&fn_8309C9D8;
    *(unsigned int *)((&lbl_8326570C)) = (unsigned int)(r10);
    goto L_83098848;
L_83098844:
    *(unsigned int *)(((char *)(r5) + (112))) = (unsigned int)(r11);
L_83098848:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r9 = -1;
    r8 = -1;
    r6 = 0;
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r10) + (80))) = (unsigned int)(r11);
    *(float *)(((char *)(r10) + (16))) = (float)(f0);
    *(unsigned int *)(((char *)(r10) + (64))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
