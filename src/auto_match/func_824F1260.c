#include "xdk/vectorintrinsics.h"

extern void fn_82540438();
extern int fn_82540870();
extern int fn_82540B48();
extern unsigned int lbl_82196290[];
extern unsigned int lbl_8327F8A0[];
extern float lbl_83296890;
extern float lbl_83296BE0;
extern float ltcg_pool_0_0f;

void fn_824F1260(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v75;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r28 = r3;
    r29 = r5;
    if (((r11) == (0))) goto L_824F137C;
    r10 = (unsigned int)&lbl_8327F8A0;
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = 0;
    r7 = -1;
    r31 = (unsigned int)(*(const unsigned int *)((&lbl_8327F8A0)));
    r10 = 4;
    r30 = -1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r5 = 4;
    r3 = 0;
    r4 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(__vector4 *)(r9) = v75;
    *(float *)((stack + (116))) = (float)(f0);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(float *)((stack + (132))) = (float)(f0);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r7);
    fn_82540438(r3, r4, r5);
    r11 = (unsigned int)&lbl_83296BE0;
    r10 = (unsigned int)((int)r29 * (176));
    r11 = (unsigned int)&lbl_83296BE0;
    r9 = (unsigned int)&lbl_83296890;
    r7 = r11 + (160);
    r8 = (unsigned int)&lbl_83296890;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    if (((r9) == (0))) goto L_824F1320;
    r7 = r11 + (64);
    r4 = r10 + r7;
    goto L_824F1324;
L_824F1320:
    r4 = r8;
L_824F1324:
    r29 = r10 + r11;
    if (((r9) != (0))) goto L_824F1334;
    r29 = r8 + (64);
L_824F1334:
    r3 = r31;
    r3 = (unsigned int)fn_82540870(r3, r4, r5);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82540B48(r3, r4, r5);
    r11 = (unsigned int)&lbl_82196290;
    r9 = r30;
    r7 = (unsigned int)&lbl_82196290;
    r8 = 0;
    r6 = 1;
    r5 = r28 + (16);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (428))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824F137C:
    return;
}
