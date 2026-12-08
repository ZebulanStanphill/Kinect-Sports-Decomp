#include "xdk/vectorintrinsics.h"

extern int fn_82475C28();
extern int fn_8249ABC0();
extern unsigned int fn_8249B598();
extern int fn_824FC118();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8252AFE0();
extern void fn_8252CAF8();
extern void fn_8265C9E0();
extern unsigned int fn_82F4EBE8();
extern int fn_82F52188();
extern unsigned int lbl_831C6664[];
extern float ltcg_pool_0_0f;

__vector4 fn_824754D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[288];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r10, r11, r28, r29, r30, r31;
    double f0, f1, f12, f13, f31;
    __vector4 v1;
    unsigned int ctr;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)((int)r4 * (24));
    r31 = r11 + r3;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r29 = r3;
    r28 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) != (0))) goto L_82475614;
    r30 = r3 + (12);
    if (((r30) == (0))) goto L_82475640;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (((r30) == (0))) goto L_82475640;
    r3 = (unsigned int)fn_8249ABC0();
    r4 = r28;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r3 = (unsigned int)fn_82F4EBE8(r3);
    r4 = r3;
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r11 = r3;
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82475C28(r3, r4, r5);
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r30 = r3;
    r3 = 96;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8247558C;
    r11 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (80))));
    r6 = r28;
    r4 = r30;
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_824FC118(r3, r4, r5);
    goto L_82475590;
L_8247558C:
    r3 = 0;
L_82475590:
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r10 + (464);
    r10 = r10 + (12);
    ctr = r11;
L_824755A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x8u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_824755A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8252AFE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_8252CAF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r5 = 0;
    r4 = 3;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_8252CAF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r5 = 1;
    r4 = 2;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_8252CAF8(r3, r4, r5);
    if (((r30) == (0))) goto L_82475614;
    r3 = r30;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82475614:
    r11 = (unsigned int)&lbl_831C6664;
    *(float *)(((char *)(r31) + (100))) = (float)(f31);
    r10 = r28 + (4);
    r11 = (unsigned int)&lbl_831C6664;
    r10 = (unsigned int)((int)r10 * (24));
    f0 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r31) + (92))) = (float)(f0);
    *(float *)(((char *)(r31) + (88))) = (float)(f13);
    *(float *)(((const char *)(r10) + (int)(r29))) = (float)(f12);
L_82475640:
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
