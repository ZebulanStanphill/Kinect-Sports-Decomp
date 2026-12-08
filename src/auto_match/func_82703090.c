#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern void fn_8267C4C8();
extern void fn_82687270();
extern void fn_826F6BD0();
extern void fn_82702AF8();

void fn_82703090(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f31;
    unsigned int ctr;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r28 = 0;
    r29 = r4;
    r31 = r3;
    r30 = r5;
    r4 = r28;
    if (((r11) <= (0))) goto L_827030E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r11 = r28;
L_827030C8:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((int)(r9) >= (int)(r29))) goto L_827032C4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r4 = r4 + (1);
    r11 = r11 + (8);
    if (((r4) < (r9))) goto L_827030C8;
L_827030E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r11 = r11 | 0x100u;
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_8270310C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_8270310C:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (80);
    r3 = r31 + (92);
    fn_82702AF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (340))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r29) != (0))) goto L_82703298;
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r30);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((r29) == (0))) goto L_82703164;
    r3 = r29;
    fn_8267C4C8(r3);
L_82703164:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r3) == (0))) goto L_82703174;
    fn_82687270(r3);
L_82703174:
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r29);
    r11 = (r29 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_826F6BD0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r10 = (r10 & 0x1u);
    f0 = (double)(float)(f31 / f1);
    *(float *)(((char *)(r31) + (316))) = (float)(f0);
    if (((r10) != (0))) goto L_82703298;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(int)(f1);
    r3 = r30;
    *(double *)((stack + (88))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(int)(f1);
    r3 = r30;
    *(double *)((stack + (88))) = (double)(f0);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(int)(f1);
    r3 = r30;
    *(double *)((stack + (88))) = (double)(f0);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f0 = (double)(int)(f1);
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(float *)((stack + (140))) = (float)(f31);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(float *)((stack + (136))) = (float)(f31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r3 = r31;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82703298:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_827032B4;
    fn_8267C498(r3);
L_827032B4:
    r3 = 1;
L_827032B8:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
L_827032C4:
    r11 = (r4 << 3);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) != (r29))) goto L_827030E8;
    r3 = 0;
    goto L_827032B8;
}
