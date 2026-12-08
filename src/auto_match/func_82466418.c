#include "xdk/vectorintrinsics.h"

extern int fn_822EB2D0();
extern int fn_82466A20();
extern void fn_82467D80();
extern int fn_82467E00();
extern void fn_82468F58();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82828AE8();
extern int memcpy();
extern unsigned int lbl_832766CC[];
extern float ltcg_pool_0_0f;

double fn_82466418(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1008];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = 2;
    r26 = -1;
    r11 = r3 + (8);
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    r29 = r4;
    r11 = r11 + (-8);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    ctr = r10;
    r31 = 0;
L_82466450:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r31);
    r11 = (unsigned int)(((char *)(r11) + (20)));
    if (--ctr != 0) goto L_82466450;
    r3 = r30 + (48);
    r3 = (unsigned int)fn_82828AE8(r3);
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r31);
    r3 = 20;
    r23 = r30 + (64);
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_82466938;
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r11);
    r21 = 1;
    *(unsigned int *)((r11)) = (unsigned int)(r11);
    r3 = r30 + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned char *)(((char *)(r11) + (16))) = (unsigned char)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned char *)(((char *)(r11) + (17))) = (unsigned char)(r21);
    r3 = (unsigned int)fn_82828AE8(r3);
    *(unsigned int *)(((char *)(r30) + (104))) = (unsigned int)(r31);
    r3 = 20;
    r25 = r30 + (96);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82466920;
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r3);
    r11 = 6;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r10 = 2;
    r8 = 18;
    r3 = r30 + (504);
    r5 = 728;
    r4 = r29;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)&lbl_832766CC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned char *)(((char *)(r7) + (16))) = (unsigned char)(r21);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned char *)(((char *)(r7) + (17))) = (unsigned char)(r21);
    *(unsigned int *)(((char *)(r30) + (116))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (120))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (124))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (500))) = (unsigned int)(r31);
    *(unsigned int *)((&lbl_832766CC)) = (unsigned int)(r30);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = 0;
    r3 = r29 + (4);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r18 = r3;
    r16 = r31;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r14 = 40;
    if (((r3) == (0))) goto L_82466894;
    r17 = r18;
    r15 = 136;
    r22 = 20;
L_82466558:
    r3 = ((unsigned int)stack) + (224);
    r5 = 40;
    r4 = r17;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = 0;
    r3 = r17 + (36);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r20 = r3;
    r19 = r31;
    r24 = r3;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    if (((r3) == (0))) goto L_82466868;
L_8246658C:
    if (((r24) == (0))) goto L_8246684C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8246684C;
    r4 = 0;
    r3 = r24;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r29 = r3;
    r3 = ((unsigned int)stack) + (268);
    r4 = r29;
    r5 = 328;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r29;
    r3 = (unsigned int)fn_8251FA58(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r8 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = r31;
    r11 = (unsigned int)((int)r11 * (20));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    *(unsigned int *)((stack + (264))) = (unsigned int)(r8);
    r11 = r11 + r30;
    r28 = r11 + (8);
    r3 = r28 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r9 - r11;
    if (((r3) == (0))) goto L_82466638;
    r9 = r31;
L_82466608:
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    if (((r6) == (r7))) goto L_8246662C;
    r10 = r10 + (1);
    r9 = r9 + (20);
    if (((r10) < (r11))) goto L_82466608;
    goto L_82466638;
L_8246662C:
    r11 = (unsigned int)((int)r10 * (20));
    r29 = r11 + r8;
    if (((r29) != (0))) goto L_82466660;
L_82466638:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r7);
    r4 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = ((unsigned int)stack) + (180);
    r29 = r11 + (-20);
    r3 = (unsigned int)fn_82467E00(r3, r4, r5);
L_82466660:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r29 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r10 = r10 - r9;
    if (((r29) == (0))) goto L_824666B4;
    r10 = r31;
L_82466684:
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r6) == (r7))) goto L_824666A8;
    r11 = r11 + (1);
    r10 = r10 + (20);
    if (((r11) < (r8))) goto L_82466684;
    goto L_824666B4;
L_824666A8:
    r11 = (unsigned int)((int)r11 * (20));
    r27 = r11 + r9;
    if (((r27) != (0))) goto L_8246671C;
L_824666B4:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r27 = r11 + (-20);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r29) == (0))) goto L_82466710;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r28 = r29;
    if (((r29) == (r26))) goto L_82466704;
L_824666F0:
    r3 = r28;
    fn_82468F58(r3);
    r28 = r28 + (20);
    if (((r28) != (r26))) goto L_824666F0;
L_82466704:
    r3 = r29;
    fn_8265CA20(r3);
    r26 = -1;
L_82466710:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
L_8246671C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r3 = r27 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = r31;
    r10 = r10 - r9;
    if (((r27) == (0))) goto L_8246676C;
    r10 = r31;
L_8246673C:
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r7) == (1))) goto L_82466760;
    r11 = r11 + (1);
    r10 = r10 + (20);
    if (((r11) < (r8))) goto L_8246673C;
    goto L_8246676C;
L_82466760:
    r11 = (unsigned int)((int)r11 * (20));
    r29 = r11 + r9;
    if (((r29) != (0))) goto L_824667A8;
L_8246676C:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r29 = r11 + (-20);
    if (((r3) == (0))) goto L_8246679C;
    fn_8265CA20(r3);
L_8246679C:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r31);
L_824667A8:
    r4 = ((unsigned int)stack) + (224);
    r3 = r29 + (4);
    r3 = 20;
    fn_8265C9E0(r3);
    r5 = r3;
    if (((r5) == (0))) goto L_82466908;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r11 = r5 + (12);
    r4 = r30 + (48);
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    *(unsigned char *)(((char *)(r5) + (16))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r5) + (17))) = (unsigned char)(r31);
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_824667F8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_824667F8:
    r3 = ((unsigned int)stack) + (200);
    r3 = (unsigned int)fn_822EB2D0(r3, r4);
    r3 = 20;
    fn_8265C9E0(r3);
    r5 = r3;
    if (((r5) == (0))) goto L_824668F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = r5 + (12);
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned char *)(((char *)(r5) + (16))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r5) + (17))) = (unsigned char)(r31);
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82466840;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82466840:
    r4 = r23;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_822EB2D0(r3, r4);
L_8246684C:
    r3 = r20;
    r24 = r24 + (136);
    r19 = r19 + (1);
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 / r15);
    if (((r19) < (r11))) goto L_8246658C;
L_82466868:
    if (((r20) == (0))) goto L_82466878;
    r3 = r20;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82466878:
    r3 = r18;
    r16 = r16 + (1);
    r17 = r17 + (40);
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 / r14);
    if (((r16) < (r11))) goto L_82466558;
L_82466894:
    if (((r18) == (0))) goto L_824668A4;
    r3 = r18;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824668A4:
    r11 = 2;
    *(unsigned int *)(((char *)(r30) + (112))) = (unsigned int)(r31);
    r10 = 18;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r30) + (116))) = (unsigned int)(r11);
    r3 = r30 + (80);
    *(unsigned int *)(((char *)(r30) + (124))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (500))) = (unsigned int)(r31);
    fn_82467D80(r3);
    r3 = r25;
    fn_82467D80(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r3 = r30;
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f2;
    r3 = (unsigned int)fn_82466A20(r3, r4, r5);
    r3 = r30;
    return f1;
L_824668F0:
    *(unsigned int *)((stack + (148))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
L_82466908:
    *(unsigned int *)((stack + (156))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (152);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
L_82466920:
    *(unsigned int *)((stack + (164))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
L_82466938:
    *(unsigned int *)((stack + (140))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (136);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
}
