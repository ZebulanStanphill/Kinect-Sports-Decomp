#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_824916D0();
extern void fn_82492768();
extern int fn_82498D90();
extern unsigned int lbl_821BEBB4[];

void fn_82498860(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v127;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r31 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r26 = r5;
    *(unsigned int *)((stack + (244))) = (unsigned int)(r5);
    r28 = 0;
    r29 = 0;
    if (((r30) == (0))) goto L_824988B0;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_824988B0;
    r29 = r30;
    r28 = r27;
L_824988B0:
    r11 = (unsigned int)&lbl_821BEBB4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r9 = 48;
    r8 = (unsigned int)&lbl_821BEBB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    r4 = r11 + (420);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    v127 = *(const __vector4 *)(((const char *)(r10) + (48)));
    r3 = (unsigned int)fn_824916D0(r3, r4);
    v0 = __vspltw(v127, 0x0);
    v13 = __vspltw(v127, 0x1);
    r11 = ((unsigned int)stack) + (108);
    v12 = __vspltw(v127, 0x2);
    r10 = ((unsigned int)stack) + (108);
    r9 = 4;
    r8 = ((unsigned int)stack) + (108);
    r7 = 8;
    r4 = ((unsigned int)stack) + (244);
    __stvewx(v0, (void *)(r11), (int)(0));
    r3 = r31 + (48);
    __stvewx(v13, (void *)(r10), (int)(4));
    __stvewx(v12, (void *)(r8), (int)(8));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_82498D90(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r3;
    r4 = ((unsigned int)stack) + (88);
    r3 = r3 + (8);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (104);
    f0 = (double)(*(const float *)((stack + (108))));
    r3 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(*(const float *)((stack + (116))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r31) + (25))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r31) + (26))) = (unsigned char)(r11);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    *(float *)(((char *)(r31) + (32))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (36))) = (float)(f12);
    fn_82492768(r3);
    if (((r29) == (0))) goto L_82498984;
    r3 = r29;
    fn_822315A0(r3);
L_82498984:
    return;
}
