#include "xdk/vectorintrinsics.h"

extern int fn_8249ABC0();
extern void fn_824D03B8();
extern int fn_8255E0B0();
extern int memcpy();
extern unsigned int lbl_82192730[];

double fn_822BBC28(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    if (((r30) == (0))) goto L_822BBD84;
    f1 = (double)(*(const float *)(((char *)(r3) + (428))));
    r4 = 0;
    r3 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    fn_824D03B8(r3, r4, r5, f1);
    r4 = 1;
    f1 = (double)(*(const float *)(((char *)(r31) + (492))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    fn_824D03B8(r3, r4, r5, f1);
    r11 = 592;
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_82192730;
    r7 = 272;
    r8 = (unsigned int)&lbl_82192730;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    v0 = *(const __vector4 *)(((const char *)(r31) + (592)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f12);
    *(float *)((stack + (88))) = (float)(f0);
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r30) + (272))) = v0;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r29);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r29;
    r5 = ((unsigned int)stack) + (96);
    r4 = 9;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r3 = r29;
    r5 = ((unsigned int)stack) + (112);
    r4 = 32;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r3 = r29;
    r5 = ((unsigned int)stack) + (128);
    r4 = 8;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (144);
    r4 = 33;
    r3 = r29;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (568))));
    r11 = 3;
    r10 = 4;
    r8 = (r11 >> 31);
    r9 = (r10 >> 31);
    r3 = r30 + (14768);
    r4 = ((unsigned int)stack) + (96);
    r5 = 80;
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (3148))));
    r7 = (unsigned int)(0 - (int)r7);
    r7 = (r7 & r11);
    r6 = (unsigned int)((int)r7 >> 31);
    r8 = (unsigned int)((int)r7 >> 31);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r11 = 0;
L_822BBD60:
    r9 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r9) != (0))) goto L_822BBD8C;
    r11 = r11 + (36);
    if (((r11) < (72))) goto L_822BBD60;
    r11 = 0;
L_822BBD80:
    *(unsigned int *)(((char *)(r30) + (364))) = (unsigned int)(r11);
L_822BBD84:
    return f1;
L_822BBD8C:
    r11 = 1;
    goto L_822BBD80;
}
