#include "xdk/vectorintrinsics.h"

extern int fn_82526AF8();
extern unsigned int fn_82586B60();
extern int fn_825D0540();
extern int fn_825F6A10();
extern void fn_826242F0();
extern unsigned int lbl_83265A2C[];

void fn_82629048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[768];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r3;
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((int)(r11) > (int)(50))) goto L_826291DC;
    if (((r11) == (50))) goto L_826291AC;
    if (((r11) == (24))) goto L_826291A4;
    if (((r11) == (25))) goto L_82629160;
    if (((r11) == (27))) goto L_82629130;
    if (((r11) == (28))) goto L_82629104;
    if (((r11) == (29))) goto L_826290CC;
    if (((r11) != (49))) goto L_8262920C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 8;
    r3 = ((unsigned int)stack) + (288);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (288);
    *(unsigned int *)((stack + (300))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)((stack + (304))) = (float)(f0);
    goto L_82629398;
L_826290CC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 4;
    r3 = ((unsigned int)stack) + (96);
    r5 = r31 + r11;
    fn_826242F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31 + (12);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    r4 = ((unsigned int)stack) + (96);
    *(float *)((stack + (116))) = (float)(f0);
    goto L_82629398;
L_82629104:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 3;
    r3 = ((unsigned int)stack) + (448);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (448);
    *(unsigned int *)((stack + (460))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)((stack + (464))) = (float)(f0);
    goto L_82629398;
L_82629130:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 2;
    r3 = ((unsigned int)stack) + (256);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    r4 = ((unsigned int)stack) + (256);
    *(float *)((stack + (272))) = (float)(f0);
    goto L_82629398;
L_82629160:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = ((unsigned int)stack) + (320);
    r5 = r31 + r11;
    fn_826242F0(r3, r4, r5);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2188))));
    f0 = ((double)(float)(f0));
    *(float *)((stack + (332))) = (float)(f0);
    r10 = (unsigned int)((int)r9 * (12));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((stack + (336))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (320);
    goto L_826293A0;
L_826291A4:
    r3 = 2;
    goto L_826293C0;
L_826291AC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 9;
    r3 = ((unsigned int)stack) + (384);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (396))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    r4 = ((unsigned int)stack) + (384);
    *(float *)((stack + (400))) = (float)(f0);
    goto L_82629398;
L_826291DC:
    if (((r11) == (51))) goto L_8262936C;
    if (((r11) == (52))) goto L_82629320;
    if (((r11) == (53))) goto L_826292F0;
    if (((r11) == (83))) goto L_826292B8;
    if (((r11) == (96))) goto L_82629258;
    if (((r11) == (131))) goto L_82629214;
L_8262920C:
    r3 = 4;
    goto L_826293C0;
L_82629214:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 18;
    r3 = ((unsigned int)stack) + (352);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2188))));
    r11 = r30 + (2140);
    *(unsigned int *)((stack + (364))) = (unsigned int)(r3);
    r10 = (unsigned int)((int)r10 * (12));
    r11 = r10 + r11;
    r4 = ((unsigned int)stack) + (352);
    r3 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)((stack + (368))) = (unsigned int)(r11);
    goto L_826293AC;
L_82629258:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 16;
    r3 = ((unsigned int)stack) + (192);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r11 = (unsigned int)&lbl_83265A2C;
    r5 = r31 + (8);
    r10 = (unsigned int)&lbl_83265A2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r4 = r11 + (4);
    r3 = r10 + (-1);
    r3 = (unsigned int)fn_82526AF8(r3, r4, r5);
    r11 = r3 + (1);
    r10 = r3 + (1);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r10);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_826293B0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r9);
    goto L_82629398;
L_826292B8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 14;
    r3 = ((unsigned int)stack) + (160);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    *(float *)((stack + (180))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    *(unsigned int *)((stack + (168))) = (unsigned int)(r9);
    goto L_82629398;
L_826292F0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 12;
    r3 = ((unsigned int)stack) + (416);
    r5 = r31 + r11;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (428))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (416);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    *(float *)((stack + (432))) = (float)(f0);
    goto L_82629398;
L_82629320:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 11;
    r3 = ((unsigned int)stack) + (128);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2188))));
    r11 = r30 + (2140);
    r4 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)((int)r10 * (12));
    r11 = r10 + r11;
    r3 = r11 + (4);
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    *(float *)((stack + (148))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    goto L_826293AC;
L_8262936C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 10;
    r3 = ((unsigned int)stack) + (224);
    r5 = r11 + r31;
    fn_826242F0(r3, r4, r5);
    r3 = r31 + (8);
    r3 = (unsigned int)fn_82586B60(r3);
    *(unsigned int *)((stack + (236))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (224);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    *(float *)((stack + (240))) = (float)(f0);
L_82629398:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2188))));
    r10 = (unsigned int)((int)r10 * (12));
L_826293A0:
    r11 = r30 + (2140);
    r11 = r10 + r11;
    r3 = r11 + (4);
L_826293AC:
    r3 = (unsigned int)fn_825F6A10(r3, r4);
L_826293B0:
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_825D0540(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    r3 = 3;
L_826293C0:
    return;
}
