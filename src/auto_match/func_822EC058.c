#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82230360();
extern unsigned int fn_822C1928();
extern int fn_822EC248();
extern void fn_82536690();
extern int fn_8255FD70();
extern void fn_8265CA20();
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_822EC058(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r24 = r3;
    r3 = ((unsigned int)stack) + (112);
    r26 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r25 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (116))));
L_822EC0A0:
    if (((r28) == (r23))) goto L_822EC160;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r4);
    r3 = (unsigned int)fn_82230110(r3, r4);
    r29 = 1;
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_822EC0C4:
    if (((r31) == (r27))) goto L_822EC120;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = r25;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) < (16))) goto L_822EC0E8;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    goto L_822EC0EC;
L_822EC0E8:
    r4 = r31;
L_822EC0EC:
    r5 = 0;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822EC108;
    r30 = 1;
    goto L_822EC10C;
L_822EC108:
    r29 = r25;
L_822EC10C:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_822EC118;
    r31 = r31 + (28);
L_822EC118:
    if (((r11) != (0))) goto L_822EC0C4;
L_822EC120:
    r4 = ((unsigned int)stack) + (128);
    r3 = r24;
    r3 = (unsigned int)fn_822EC248(r3, r4, r5);
    if (((r29) == (0))) goto L_822EC148;
    if (((r3) != (0))) goto L_822EC148;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    fn_82536690(r3, r4);
L_822EC148:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r28 = r28 + (4);
    goto L_822EC0A0;
L_822EC160:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r31) == (r11))) goto L_822EC208;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = r11 - r31;
    r9 = 0x00190000u;
    r8 = (unsigned int)((int)r11 >> 2);
    r9 = r9 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r8 = r8;
    r7 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)((int)r11 * (int)r9);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = r11 + (1013907456);
    f13 = ((double)(float)(f0));
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r11 = r4;
L_822EC1E8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_822EC1E8;
    r11 = r11 - r4;
    r11 = r11 + (-1);
    r5 = (r11 & 0xFFFFFFFFu);
    goto L_822EC214;
L_822EC208:
    r11 = (unsigned int)&lbl_82196582;
    r5 = 0;
    r4 = (unsigned int)&lbl_82196582;
L_822EC214:
    r3 = r24 + (40);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    if (((r31) == (0))) goto L_822EC22C;
    r3 = r31;
    fn_8265CA20(r3);
L_822EC22C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_822EC23C;
    fn_8265CA20(r3);
L_822EC23C:
    return;
}
