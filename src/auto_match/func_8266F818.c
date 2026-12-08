#include "xdk/vectorintrinsics.h"

extern int fn_8263C538();
extern void fn_8265C9E0();
extern int fn_8267A0E0();
extern int fn_82F65E20();

double fn_8266F818(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r4;
    r26 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(double *)((stack + (80))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(double *)((stack + (80))) = (double)(f0);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r29) == (0))) goto L_8266F9B8;
    if (((r28) == (0))) goto L_8266F9B8;
    if (((int)(r31) <= (int)(0))) goto L_8266F894;
    r27 = r31;
    goto L_8266F8F0;
L_8266F894:
    r11 = r29;
    if (((r29) < (r28))) goto L_8266F8A4;
    r11 = r28;
L_8266F8A4:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f1 = ((double)(float)(f0));
    r3 = (unsigned int)fn_82F65E20(r3);
    f31 = ((double)(float)(f1));
    r3 = (unsigned int)fn_82F65E20(r3);
    f0 = ((double)(float)(f1));
    f0 = (double)(float)(f31 / f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r27 = r11 + (-4);
    if (((r11) > (4))) goto L_8266F8F0;
    r27 = 1;
L_8266F8F0:
    r3 = 12;
    fn_8265C9E0(r3);
    r8 = r3;
    r31 = 0;
    if (((r8) == (0))) goto L_8266F914;
    *(unsigned int *)((r8)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r31);
    goto L_8266F918;
L_8266F914:
    r8 = r31;
L_8266F918:
    *(unsigned int *)(((char *)(r30) + (184))) = (unsigned int)(r8);
    r7 = r26;
    r6 = 0;
    r5 = r27;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_8267A0E0(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (184))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8263C538(r3);
    *(unsigned int *)(((char *)(r30) + (216))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    *(float *)((stack + (140))) = (float)(f0);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r31);
    *(float *)((stack + (136))) = (float)(f0);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r31);
    *(float *)(((char *)(r30) + (204))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (196))) = (unsigned int)(r29);
    *(float *)(((char *)(r30) + (208))) = (float)(f13);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (200))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (188))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (192))) = (unsigned int)(r31);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8266F9B8:
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
