#include "xdk/vectorintrinsics.h"

extern void fn_824A62D0();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();

double fn_824A5F78(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v77;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r30 = r4;
    r3 = r4;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (80);
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 256;
    r9 = 512;
    v0 = __vpermwi(v77, 24);
    r8 = 448;
    r7 = 704;
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (160);
    r30 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r11 = r29;
    v13 = *(const __vector4 *)(r29);
    v12 = *(const __vector4 *)(((const char *)(r29) + (256)));
    v13 = __vpermwi(v13, 24);
    v11 = *(const __vector4 *)(((const char *)(r29) + (512)));
    v10 = *(const __vector4 *)(((const char *)(r29) + (448)));
    v9 = *(const __vector4 *)(((const char *)(r29) + (704)));
    *(__vector4 *)(r6) = v12;
    v0 = __vcmpeqfpR(v13, v0, &cr6);
    *(__vector4 *)(r5) = v11;
    *(__vector4 *)(r4) = v10;
    *(__vector4 *)(r3) = v9;
    r11 = (~(r11 | r11));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    if (0) goto L_824A6064;
    f0 = (double)(*(const float *)((stack + (148))));
    f13 = (double)(*(const float *)((stack + (116))));
    if (((f0) <= (f13))) goto L_824A6064;
    f0 = (double)(*(const float *)((stack + (164))));
    f13 = (double)(*(const float *)((stack + (132))));
    if (((f0) <= (f13))) goto L_824A6064;
    r11 = 1;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r11);
    goto L_824A6068;
L_824A6064:
    *(unsigned int *)((stack + (180))) = (unsigned int)(r30);
L_824A6068:
    r3 = 0;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    f1 = fn_82F4ED08(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(float *)((stack + (96))) = (float)(f1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r6);
    if (((r11) == (0))) goto L_824A60D8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r8 = 96;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = r11 + (-1);
    r5 = r10 - r7;
    r5 = (unsigned int)((int)r5 / (int)r8);
    if (((int)(r11) < (int)(r5))) goto L_824A60C4;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r10 - r5;
    r10 = (unsigned int)((int)r10 / (int)r8);
    r11 = r11 - r10;
L_824A60C4:
    r11 = (unsigned int)((int)r11 * (96));
    r11 = r11 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (r6))) goto L_824A60E4;
L_824A60D8:
    r3 = r9 + (4);
    r4 = ((unsigned int)stack) + (96);
    fn_824A62D0(r3, r4);
L_824A60E4:
    return f1;
}
