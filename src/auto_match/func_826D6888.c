#include "xdk/vectorintrinsics.h"

extern void fn_8267B7A8();
extern void fn_8267B848();
extern int fn_8267B890();
extern void fn_8267BE38();
extern int fn_8267C2D8();
extern int fn_8268C590();
extern void fn_826A7828();
extern int fn_827064B8();
extern int fn_8270C6B0();
extern int memcpy();
extern unsigned int lbl_831E7E64[];

unsigned int fn_826D6888(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r30 = r4;
    r31 = r5;
    r3 = (unsigned int)fn_8270C6B0();
    r5 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268C590(r3, r5);
    r3 = ((unsigned int)stack) + (96);
    r5 = 32;
    r4 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (r31 & 0xFFu);
    r10 = 4096;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(0 - (int)r11);
    r8 = 3;
    r7 = 0x00020000u;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
    r10 = (r11 & r10);
    r11 = (r9 & 0xFFFFFFFCu);
    r8 = (unsigned int)&lbl_831E7E64;
    r4 = r11 + (8);
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r10 | r11);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r7);
    r11 = r11 | 0x3u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8267C2D8(r3, r4, r5);
    r5 = 0;
    r4 = 2960;
    r29 = r3;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826D6948;
    r4 = r29;
    r3 = (unsigned int)fn_827064B8(r3, r4, r5);
    r31 = r3;
    goto L_826D694C;
L_826D6948:
    r31 = 0;
L_826D694C:
    r4 = r31;
    r3 = r29;
    fn_8267B848(r3, r4);
    *(unsigned int *)(((char *)(r31) + (2828))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (2832))) = (unsigned int)(r28);
    f0 = (double)(*(const float *)(((char *)(r30) + (32))));
    *(float *)(((char *)(r31) + (2844))) = (float)(f0);
    r4 = r31 + (2824);
    r3 = r29;
    fn_8267B7A8(r3, r4);
    r3 = r31 + (24);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    fn_826A7828(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_826D6994:
    r10 = r9 + r11;
    if (((r3) != (0))) goto L_826D6994;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826D69C0;
    fn_8267BE38(r3);
L_826D69C0:
    r3 = r31;
    return r3;
}
