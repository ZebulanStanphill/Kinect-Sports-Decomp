#include "xdk/vectorintrinsics.h"

extern void fn_8301E2D8();
extern unsigned int lbl_831BC844[];
extern unsigned int lbl_831BC868[];
extern unsigned int lbl_831BC86C[];
extern unsigned int lbl_83264604[];
extern unsigned int lbl_83264610[];

unsigned int fn_8301EB08(void)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_83264610;
    v127 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_83264610;
    r31 = r11 + (96);
    r11 = (unsigned int)&lbl_831BC86C;
    r10 = (unsigned int)&lbl_831BC844;
    r30 = 8;
    r25 = -32;
    r26 = -48;
    r27 = 1;
    r29 = (unsigned int)&lbl_831BC86C;
    r28 = (unsigned int)&lbl_831BC844;
L_8301EB64:
    r9 = 9;
    r10 = r31 + (-100);
    r11 = r28 + (-4);
    ctr = r9;
L_8301EB74:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8301EB74;
    *(float *)((stack + (80))) = (float)(f30);
    r3 = r29;
    *(float *)((stack + (84))) = (float)(f31);
    r5 = r31;
    *(float *)((stack + (88))) = (float)(f31);
    r4 = ((unsigned int)stack) + (80);
    *(float *)((stack + (92))) = (float)(f31);
    *(float *)((stack + (96))) = (float)(f30);
    *(float *)((stack + (100))) = (float)(f31);
    *(float *)((stack + (104))) = (float)(f31);
    *(float *)((stack + (108))) = (float)(f31);
    *(float *)((stack + (112))) = (float)(f30);
    fn_8301E2D8(r3, r4, r5);
    *(__vector4 *)(((const char *)(r31) + (int)(r25))) = v127;
    *(__vector4 *)(((const char *)(r31) + (int)(r26))) = v127;
    *(unsigned char *)(((char *)(r31) + (-16))) = (unsigned char)(r27);
    *(float *)(((char *)(r31) + (36))) = (float)(f30);
    r30 = r30 + (-1);
    r31 = r31 + (144);
    if (((r30) != (0))) goto L_8301EB64;
    r9 = (unsigned int)&lbl_83264604;
    r8 = (unsigned int)&lbl_831BC868;
    r11 = 0;
    r10 = -1;
    r3 = 1;
    *(unsigned int *)((&lbl_83264604)) = (unsigned int)(r11);
    *(unsigned int *)((&lbl_831BC868)) = (unsigned int)(r10);
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return r3;
}
