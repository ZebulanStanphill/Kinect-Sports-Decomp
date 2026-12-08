#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern void fn_822315A0();
extern int fn_822DF348();
extern unsigned int fn_822E0BE8();
extern int fn_82365BD8();
extern double lbl_821954B0;
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821ADB88[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

double fn_822E0880(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0;

    r28 = r3;
    r29 = 0;
    r3 = ((unsigned int)stack) + (136);
    r30 = r4;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r28;
    r5 = 11;
    r6 = ((unsigned int)stack) + (132);
    r7 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (120);
    r9 = 0;
    r10 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822E0BE8(r3, r4, r5, r6, r7, r8, r9, r10);
    if (((r3) == (0))) goto L_822E099C;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r7 = (unsigned int)&lbl_821954B0;
    r6 = (unsigned int)&lbl_821ADB88;
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (-3233);
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821ADB88;
    r10 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (36))));
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (120))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = (r10 << 2);
    r11 = r11 - r10;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r31) >= (int)(24))) goto L_822E099C;
    r11 = (unsigned int)&lbl_82196582;
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)&lbl_82196582;
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r27 = r3;
    r4 = r30;
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r11 = 2;
    f1 = (double)(*(const float *)((stack + (128))));
    r3 = r28;
    f2 = (double)(*(const float *)((stack + (132))));
    r5 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r6 = r31;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r9 = 1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r10 = 0;
    r3 = (unsigned int)fn_822DF348(r3, r4, r5);
L_822E099C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_822E09AC;
    fn_822315A0(r3);
L_822E09AC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    return f1;
}
