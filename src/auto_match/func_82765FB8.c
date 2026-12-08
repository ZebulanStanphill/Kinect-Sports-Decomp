#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_8269A590();
extern void fn_8269A5C8();
extern int fn_8269AC18();
extern int fn_8270D8E0();
extern int fn_8270E1B8();
extern int fn_82760648();
extern int fn_82764348();

double fn_82765FB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r28 = r3;
    r30 = r4;
    r27 = r5;
    r31 = r6;
    r29 = 0;
    if (((r6) == (0))) goto L_8276600C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (102))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8276600C;
    r3 = r6;
    r3 = (unsigned int)fn_8269AC18(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_8276600C;
    r3 = r29;
    r3 = (unsigned int)fn_8270D8E0(r3);
L_8276600C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (36))));
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(*(const float *)(((char *)(r28) + (8))));
    f12 = (double)(*(const float *)(((char *)(r28) + (12))));
    r11 = (r11 & 0x00000010u);
    f11 = (double)(*(const float *)(((char *)(r28) + (16))));
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
    *(float *)((stack + (92))) = (float)(f11);
    if (((r11) != (0))) goto L_82766050;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82766050:
    if (((r29) == (0))) goto L_82766088;
    r5 = ((unsigned int)stack) + (80);
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8270E1B8(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r3) + (12))));
    f13 = (double)(*(const float *)(((char *)(r3) + (8))));
    f12 = (double)(*(const float *)(((char *)(r3) + (4))));
    f11 = (double)(*(const float *)((r3)));
    *(float *)((stack + (80))) = (float)(f11);
    *(float *)((stack + (84))) = (float)(f12);
    *(float *)((stack + (88))) = (float)(f13);
    *(float *)((stack + (92))) = (float)(f0);
L_82766088:
    f1 = (double)(*(const float *)((r30)));
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f1) > (f0))) goto L_827660C4;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f1) < (f0))) goto L_827660C4;
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    f13 = (double)(*(const float *)((stack + (92))));
    if (((f0) > (f13))) goto L_827660C4;
    f13 = (double)(*(const float *)((stack + (84))));
    r11 = 1;
    if (((f0) >= (f13))) goto L_827660C8;
L_827660C4:
    r11 = 0;
L_827660C8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827660E8;
    if (((r29) == (0))) goto L_827660E0;
    r3 = r29;
    fn_8267C498(r3);
L_827660E0:
    r3 = 0;
    goto L_82766190;
L_827660E8:
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82766108;
    if (((r29) == (0))) goto L_82766100;
    r3 = r29;
    fn_8267C498(r3);
L_82766100:
    r3 = 1;
    goto L_82766190;
L_82766108:
    if (((r31) == (0))) goto L_82766138;
    if (((r29) != (0))) goto L_82766138;
    r3 = r31;
    f2 = (double)(*(const float *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_8269A590(r3, f1, f2);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82766138;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (102))));
    goto L_82766190;
L_82766138:
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82760648(r3, r4, r5);
    r5 = r29;
    r4 = ((unsigned int)stack) + (112);
    f1 = (double)(*(const float *)((r30)));
    r3 = r28;
    f2 = (double)(*(const float *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_82764348(r3, r4, r5);
    r28 = r3;
    if (((r31) == (0))) goto L_8276617C;
    r6 = r3;
    f2 = (double)(*(const float *)(((char *)(r30) + (4))));
    r3 = r31;
    f1 = (double)(*(const float *)((r30)));
    fn_8269A5C8(r3, f1, f2, r4);
L_8276617C:
    if (((r29) == (0))) goto L_8276618C;
    r3 = r29;
    fn_8267C498(r3);
L_8276618C:
    r3 = r28;
L_82766190:
    return f1;
}
