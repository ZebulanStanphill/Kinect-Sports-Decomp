#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE4118();

void fn_82D819D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = 16;
    r10 = 784;
    r9 = 48;
    r8 = 800;
    r7 = 64;
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r30 = r3;
    *(__vector4 *)(((const char *)(r4) + (16))) = v0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (824))));
    *(unsigned int *)(((char *)(r4) + (32))) = (unsigned int)(r6);
    v13 = *(const __vector4 *)(((const char *)(r3) + (784)));
    *(__vector4 *)(((const char *)(r4) + (48))) = v13;
    r31 = r4;
    v12 = *(const __vector4 *)(((const char *)(r3) + (800)));
    *(__vector4 *)(((const char *)(r4) + (64))) = v12;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    f0 = (double)(*(const float *)(((char *)(r5) + (8))));
    *(float *)(((char *)(r4) + (84))) = (float)(f0);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    if (((r29) == (0))) goto L_82D81A40;
    r3 = r29;
    fn_82CE4040(r3);
L_82D81A40:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r3) == (0))) goto L_82D81A50;
    fn_82CE4118(r3);
L_82D81A50:
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r29);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    if (((r29) == (0))) goto L_82D81A68;
    r3 = r29;
    fn_82CE4040(r3);
L_82D81A68:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r3) == (0))) goto L_82D81A78;
    fn_82CE4118(r3);
L_82D81A78:
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (444))));
    if (((r11) == (0))) goto L_82D81A90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_82D81A94;
L_82D81A90:
    r11 = 3;
L_82D81A94:
    *(unsigned char *)(((char *)(r31) + (40))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (444))));
    if (((r11) == (0))) goto L_82D81AAC;
    r11 = r11 + (52);
    goto L_82D81AB8;
L_82D81AAC:
    r10 = 0;
    r11 = ((unsigned int)stack) + (80);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r10);
L_82D81AB8:
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned char *)(((char *)(r31) + (41))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r9 = r10 + (-1);
    *(unsigned char *)(((char *)(r31) + (80))) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (96))));
    *(unsigned char *)(((char *)(r31) + (83))) = (unsigned char)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    f0 = (double)(*(const float *)(((char *)(r6) + (7744))));
    *(float *)(((char *)(r31) + (96))) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    f13 = (double)(*(const float *)(((char *)(r5) + (7748))));
    *(float *)(((char *)(r31) + (104))) = (float)(f13);
    f12 = (double)(*(const float *)(((char *)(r30) + (204))));
    *(float *)(((char *)(r31) + (140))) = (float)(f12);
    f11 = (double)(*(const float *)(((char *)(r30) + (208))));
    *(float *)(((char *)(r31) + (140))) = (float)(f11);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (212))));
    *(unsigned char *)(((char *)(r31) + (148))) = (unsigned char)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((r3) == (0))) goto L_82D81B18;
    fn_82CE4040(r3);
L_82D81B18:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r3) == (0))) goto L_82D81B28;
    fn_82CE4118(r3);
L_82D81B28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (816))));
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (820))));
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (832))));
    *(unsigned char *)(((char *)(r31) + (116))) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (109))));
    *(unsigned char *)(((char *)(r31) + (117))) = (unsigned char)(r6);
    f0 = (double)(*(const float *)(((char *)(r30) + (576))));
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r30) + (484))));
    *(float *)(((char *)(r31) + (120))) = (float)(f13);
    f12 = (double)(*(const float *)(((char *)(r30) + (488))));
    *(float *)(((char *)(r31) + (124))) = (float)(f12);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (756))));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (760))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (772))));
    *(unsigned char *)(((char *)(r31) + (136))) = (unsigned char)(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (773))));
    *(unsigned char *)(((char *)(r31) + (160))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (774))));
    *(unsigned char *)(((char *)(r31) + (161))) = (unsigned char)(r10);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (775))));
    *(unsigned char *)(((char *)(r31) + (162))) = (unsigned char)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    f11 = (double)(*(const float *)((r7)));
    *(float *)(((char *)(r31) + (152))) = (float)(f11);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (112))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (108))));
    *(unsigned char *)(((char *)(r31) + (149))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (214))));
    *(unsigned char *)(((char *)(r31) + (163))) = (unsigned char)(r10);
    f10 = (double)(*(const float *)(((char *)(r30) + (220))));
    *(float *)(((char *)(r31) + (168))) = (float)(f10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (228))));
    *(unsigned char *)(((char *)(r31) + (176))) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (232))));
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (236))));
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r6);
    f9 = (double)(*(const float *)(((char *)(r30) + (216))));
    *(float *)(((char *)(r31) + (164))) = (float)(f9);
    f8 = (double)(*(const float *)(((char *)(r30) + (244))));
    *(float *)(((char *)(r31) + (188))) = (float)(f8);
    f7 = (double)(*(const float *)(((char *)(r30) + (248))));
    *(float *)(((char *)(r31) + (192))) = (float)(f7);
    f6 = (double)(*(const float *)(((char *)(r30) + (252))));
    *(float *)(((char *)(r31) + (196))) = (float)(f6);
    f5 = (double)(*(const float *)(((char *)(r30) + (256))));
    *(float *)(((char *)(r31) + (200))) = (float)(f5);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (213))));
    *(unsigned char *)(((char *)(r31) + (204))) = (unsigned char)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (240))));
    *(unsigned char *)(((char *)(r31) + (205))) = (unsigned char)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    f4 = (double)(*(const float *)(((char *)(r11) + (36))));
    *(float *)(((char *)(r31) + (216))) = (float)(f4);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (200))));
    *(unsigned char *)(((char *)(r31) + (206))) = (unsigned char)(r10);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (176))));
    *(unsigned char *)(((char *)(r31) + (212))) = (unsigned char)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (180))));
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r6 = r7 + (-1);
    *(unsigned char *)(((char *)(r31) + (220))) = (unsigned char)(r5);
    return;
}
