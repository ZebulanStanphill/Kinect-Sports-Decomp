#include "xdk/vectorintrinsics.h"

extern void fn_8267C4F0();
extern unsigned int lbl_82005B84[];
extern unsigned int lbl_82005BA8[];

void fn_82688058(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_82005BA8;
    r9 = 1;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r8 = (unsigned int)&lbl_82005BA8;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r11 = 0;
    r10 = r4;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r9 = (unsigned int)&lbl_82005B84;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r5 = (unsigned int)&lbl_82005B84;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    r6 = 9;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r11);
    r3 = r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_8268810C;
    fn_8267C4F0(r3);
L_8268810C:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82688124;
    fn_8267C4F0(r3);
L_82688124:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_8268813C;
    fn_8267C4F0(r3);
L_8268813C:
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82688154;
    fn_8267C4F0(r3);
L_82688154:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r3) == (0))) goto L_8268816C;
    fn_8267C4F0(r3);
L_8268816C:
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) == (0))) goto L_82688184;
    fn_8267C4F0(r3);
L_82688184:
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r3) == (0))) goto L_8268819C;
    fn_8267C4F0(r3);
L_8268819C:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_826881B4;
    fn_8267C4F0(r3);
L_826881B4:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r3) == (0))) goto L_826881CC;
    fn_8267C4F0(r3);
L_826881CC:
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r30);
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
