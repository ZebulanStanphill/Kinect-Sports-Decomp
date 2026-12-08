#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82365BD8();
extern int fn_823A9A98();
extern void fn_823ADF20();
extern int fn_823AE180();
extern int fn_823AF468();
extern void fn_823B0C20();
extern float lbl_82193A34;

void fn_823AF358(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1152];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (692))));
    r31 = r3;
    r11 = r4 + (692);
    if (((r10) == (0))) goto L_823AF390;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (700))));
    if (((r10) == (0))) goto L_823AF390;
    r4 = r11;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    goto L_823AF458;
L_823AF390:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_823AF468(r3, r4);
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    fn_823B0C20(r3, r4);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_823A9A98(r3, r4);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((stack + (448))));
    r4 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    *(float *)((stack + (112))) = (float)(f0);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = (unsigned int)&lbl_82193A34;
L_823AF3D8:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_823AE180(r3, r4);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((stack + (448))));
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    *(float *)((stack + (112))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    if (((r11) == (0))) goto L_823AF3D8;
    r11 = 0;
    r10 = ((unsigned int)stack) + (80);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r31) == (r10))) goto L_823AF440;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    goto L_823AF444;
L_823AF440:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_823AF444:
    if (((r3) == (0))) goto L_823AF450;
    fn_822315A0(r3);
L_823AF450:
    r3 = ((unsigned int)stack) + (128);
    fn_823ADF20(r3);
L_823AF458:
    r3 = r31;
    return;
}
