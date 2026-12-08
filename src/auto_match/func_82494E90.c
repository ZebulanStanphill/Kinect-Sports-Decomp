#include "xdk/vectorintrinsics.h"

extern int fn_824916D0();
extern void fn_82491E88();
extern int fn_825279F8();
extern unsigned int lbl_821BEBAC[];

void fn_82494E90(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r31 = r3;
    if (((r11) != (0))) goto L_82494FE8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r3 = r30;
    r3 = (unsigned int)fn_825279F8(r3);
    if (((r3) == (0))) goto L_82494EF8;
    if (((r3) == (3))) goto L_82494EF8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r8 = 112;
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (440))));
    v127 = *(const __vector4 *)(((const char *)(r9) + (112)));
    if (((r11) == (0))) goto L_82494EF0;
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r10);
L_82494EF0:
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r10);
    goto L_82494F0C;
L_82494EF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r10 = 80;
    r9 = 0;
    v127 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r9);
L_82494F0C:
    r9 = (unsigned int)&lbl_821BEBAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r10 = 192;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (428))));
    r8 = ((unsigned int)stack) + (112);
    r29 = (unsigned int)&lbl_821BEBAC;
    r9 = -1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r3 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(((const char *)(r11) + (192)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    *(__vector4 *)(r8) = v0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    r3 = (unsigned int)fn_824916D0(r3, r4);
    v0 = __vspltw(v127, 0x0);
    v13 = __vspltw(v127, 0x1);
    r11 = ((unsigned int)stack) + (88);
    v12 = __vspltw(v127, 0x2);
    r10 = ((unsigned int)stack) + (88);
    r9 = 4;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r30);
    r8 = ((unsigned int)stack) + (88);
    r7 = 8;
    r6 = ((unsigned int)stack) + (112);
    __stvewx(v0, (void *)(r11), (int)(0));
    r11 = r31 + (16);
    __stvewx(v13, (void *)(r10), (int)(4));
    r10 = 32;
    r30 = r11 + (48);
    __stvewx(v12, (void *)(r8), (int)(8));
    r4 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((stack + (88))));
    r3 = r30;
    f13 = (double)(*(const float *)((stack + (92))));
    f12 = (double)(*(const float *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v0 = *(const __vector4 *)(r6);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(float *)(((char *)(r31) + (28))) = (float)(f13);
    *(float *)(((char *)(r31) + (32))) = (float)(f12);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    r11 = ((unsigned int)stack) + (144);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r3 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r30) + (16))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r30) + (17))) = (unsigned char)(r8);
    *(unsigned char *)(((char *)(r30) + (18))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r10);
    fn_82491E88(r3);
L_82494FE8:
    return;
}
