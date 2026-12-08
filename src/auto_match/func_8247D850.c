#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_822794D0();
extern int fn_82279C58();
extern int fn_823F2E20();
extern int fn_82528BF8();
extern int fn_82534820();
extern int fn_82536590();
extern void fn_8254B438();
extern void fn_8265C9E0();
extern void fn_8266F678();
extern int fn_82672C20();
extern int memset();
extern unsigned int lbl_820E975C[];
extern unsigned int lbl_821A8D8C[];
extern unsigned int lbl_83276728[];
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

void fn_8247D850(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[5200];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r11 = (unsigned int)&lbl_820E975C;
    r30 = r3;
    r5 = 510;
    r4 = 0;
    r3 = ((unsigned int)stack) + (130);
    r11 = (unsigned int)(*(const unsigned short *)((&lbl_820E975C)));
    *(unsigned short *)((stack + (128))) = (unsigned short)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    r28 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2248))));
    fn_8254B438(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r31 = r30 + (20);
    r3 = (unsigned int)fn_82534820(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8247D8B8;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_8247D8B8:
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r11) == (0))) goto L_8247D8D4;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    goto L_8247D8DC;
L_8247D8D4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8247D8DC:
    *(float *)(((char *)(r30) + (44))) = (float)(f0);
    r3 = ((unsigned int)stack) + (640);
    r3 = (unsigned int)fn_8226D2A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r3 = 320;
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r30) + (48))) = (float)(f0);
    fn_8265C9E0(r3);
    r31 = r3;
    r29 = 1;
    if (((r31) == (0))) goto L_8247D93C;
    r11 = (unsigned int)&lbl_821A8D8C;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r3 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821A8D8C;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8247D940;
    r7 = 0;
    r6 = 1;
    r5 = 1;
    r4 = r30 + (16);
    r3 = (unsigned int)fn_822794D0(r3, r4, r5);
    goto L_8247D940;
L_8247D93C:
    r31 = r28;
L_8247D940:
    r11 = r31 + (16);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (640);
    r3 = (unsigned int)fn_823F2E20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8247D968;
    fn_822315A0(r3);
L_8247D968:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (640))));
    r3 = ((unsigned int)stack) + (120);
    r4 = r31;
    r3 = (unsigned int)fn_82279C58(r3, r4, r5);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    fn_8266F678(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_8247D994;
    fn_822315A0(r3);
L_8247D994:
    r11 = (unsigned int)&lbl_83276728;
    r11 = (unsigned int)&lbl_83276728;
    r8 = 1;
    r7 = 0;
    r6 = 256;
    r5 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    r4 = 5;
    r3 = ((unsigned int)stack) + (96);
    fn_82273CD8(r3, r4);
    r11 = ((unsigned int)stack) + (128);
    r4 = r31;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82279C58(r3, r4, r5);
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_8247DA04;
    fn_822315A0(r3);
L_8247DA04:
    *(unsigned int *)((stack + (652))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (640);
    *(unsigned int *)((stack + (648))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (676))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (660))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (664))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_8226D388(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (644))));
    *(unsigned int *)(((char *)(r10) + (6380))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_8247DA3C;
    r3 = r11;
    fn_822315A0(r3);
L_8247DA3C:
    r3 = ((unsigned int)stack) + (96);
    fn_82273C88(r3);
    return;
}
