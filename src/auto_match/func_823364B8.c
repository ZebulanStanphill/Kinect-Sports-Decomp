#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern int fn_82230360();
extern int fn_822C72E0();
extern int fn_8260D428();
extern float fn_82809CB0();
extern unsigned int lbl_82192950[];

double fn_823364B8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (560))));
    r28 = 128;
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r4)));
    r31 = r3;
    r29 = r4;
    r30 = r5;
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f1 = (double)(float)(f13 - f0);
    f1 = fn_82809CB0(f1);
    r11 = (unsigned int)&lbl_82192950;
    r11 = (unsigned int)&lbl_82192950;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    if (((f1) >= (f0))) goto L_82336510;
    r3 = 1;
    goto L_82336754;
L_82336510:
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    if (((r30) == (0))) goto L_82336588;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    if (((r11) == (0))) goto L_82336568;
    r5 = 20;
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r5 = 21;
    goto L_823365A4;
L_82336568:
    r5 = 21;
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r5 = 22;
    goto L_823365A4;
L_82336588:
    r5 = 8;
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r5 = 9;
L_823365A4:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    if (((r10) >= (16))) goto L_823365CC;
    r6 = ((unsigned int)stack) + (96);
L_823365CC:
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)fn_8260D428(r3, r4, r5, r6, r7);
    if (((r3) == (0))) goto L_82336674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    if (((r10) >= (16))) goto L_82336604;
    r6 = ((unsigned int)stack) + (128);
L_82336604:
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = (unsigned int)fn_8260D428(r3, r4, r5, r6, r7);
    if (((r3) == (0))) goto L_82336674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r29)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((f13) >= (f0))) goto L_8233665C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r10) >= (16))) goto L_82336670;
    r4 = ((unsigned int)stack) + (96);
    goto L_82336670;
L_8233665C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r10) >= (16))) goto L_82336670;
    r4 = ((unsigned int)stack) + (128);
L_82336670:
    r3 = (unsigned int)fn_822C72E0(r3, r4);
L_82336674:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    if (((r10) >= (16))) goto L_82336694;
    r6 = ((unsigned int)stack) + (96);
L_82336694:
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)fn_8260D428(r3, r4, r5, r6, r7);
    if (((r3) != (0))) goto L_823366CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r29)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_82336724;
L_823366CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    if (((r10) >= (16))) goto L_823366EC;
    r6 = ((unsigned int)stack) + (128);
L_823366EC:
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = (unsigned int)fn_8260D428(r3, r4, r5, r6, r7);
    if (((r3) != (0))) goto L_8233672C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r29)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_8233672C;
L_82336724:
    r31 = 1;
    goto L_82336730;
L_8233672C:
    r31 = 0;
L_82336730:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = r31;
L_82336754:
    return f1;
}
