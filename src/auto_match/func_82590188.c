#include "xdk/vectorintrinsics.h"

extern int SetEvent();
extern void fn_825268A8();
extern void fn_82576AD8();
extern int fn_82577848();
extern int fn_8258C000();
extern int fn_8258C840();
extern void fn_82631C78();
extern void fn_82645EA8();
extern int fn_82647738();
extern int fn_82A1E7D8();
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8326C000[];
extern unsigned int lbl_8327F8A0[];
extern float ltcg_pool_0_0f;

double fn_82590188(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1;
    __vector4 v75;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_8327F8A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r9 = ((unsigned int)stack) + (112);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2220))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    r27 = 0;
    r7 = 4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8327F8A0)));
    r6 = -1;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r5 = -1;
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r24 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r31 = r4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(__vector4 *)(r9) = v75;
    *(float *)((stack + (132))) = (float)(f0);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    *(float *)((stack + (148))) = (float)(f0);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r27);
    r29 = (unsigned int)&lbl_8320A898;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = ((r11) & 0x04000000u);
    if (((r11) == (0))) goto L_82590254;
    r6 = 16;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r5 = 112;
    r4 = 0;
    fn_82631C78(r3, r4, r5, r6);
    r11 = r31 + (11998);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82590254:
    r6 = 64;
    r5 = 64;
    r4 = 0;
    fn_82631C78(r3, r4, r5, r6);
    r11 = r31 + (12003);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_82590344;
    r11 = 0x00000000u;
    r4 = 0;
    r11 = r11 | 0xBBBCu;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r6 = (unsigned int)(128 - (int)r5);
    fn_82631C78(r3, r4, r5, r6);
    r25 = 2;
L_825902B0:
    if (((r25) < (1))) goto L_825902D0;
    if (((r25) == (1))) goto L_825902C8;
    r4 = 0;
    goto L_825902D4;
L_825902C8:
    r4 = 12;
    goto L_825902D4;
L_825902D0:
    r4 = 3;
L_825902D4:
    fn_82645EA8(r3, r4);
    r11 = (r25 << 1);
    r28 = r27;
    r11 = r11 + r31;
    r11 = (r11 << 2);
    r26 = r11 + (11961);
L_825902EC:
    r11 = r26 + r28;
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_825902EC;
    r25 = r25 + (-1);
    if (((int)(r25) >= (int)(0))) goto L_825902B0;
    r4 = 0;
    fn_82645EA8(r3, r4);
    r11 = r31 + (11985);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82590344:
    r6 = 64;
    r5 = 64;
    r4 = 0;
    fn_82631C78(r3, r4, r5, r6);
    r11 = r31 + (11989);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)fn_8258C000(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)fn_8258C840(r3, r4, r5);
    r6 = 88;
    r5 = 40;
    r4 = 0;
    fn_82631C78(r3, r4, r5, r6);
    r11 = r31 + (12007);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_8326C000;
    r28 = (unsigned int)&lbl_8326C000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = ((r11) & 0x08000000u);
    if (((r11) == (0))) goto L_82590408;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r28) + (-2920))));
    if (((r28) != (4))) goto L_825903EC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-2900))));
    r3 = (unsigned int)fn_82A1E7D8(r3);
    r3 = (unsigned int)fn_82647738(r3, r4, r5);
    *(unsigned __int64 *)(((char *)(r28) + (-2920))) = (unsigned __int64)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-2904))));
    r3 = (unsigned int)SetEvent(r3, r4, r5);
L_825903EC:
    r11 = r31 + (11994);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82590408:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2364))));
    if (((r3) == (0))) goto L_82590420;
    r5 = r31;
    f1 = (double)(*(const float *)(((char *)(r24) + (2088))));
    fn_82576AD8(r3, f1, r4);
L_82590420:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2244))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((int)(r11) <= (int)(0))) goto L_82590438;
    r4 = r31;
    r3 = (unsigned int)fn_82577848(r3, r4, r5);
L_82590438:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) == (0))) goto L_8259045C;
    r11 = (r11 & 0xFFFFFFFFu);
    r5 = 0;
    r4 = r31;
    r3 = r24;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8259045C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (124))));
    r30 = r24 + (120);
    goto L_82590484;
L_82590468:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-56))));
    r3 = r31 + (-56);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82590484:
    if (((r31) != (0))) goto L_82590468;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_825904C4;
L_82590498:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (2))) goto L_825904BC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825904BC:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
L_825904C4:
    if (((r31) != (r11))) goto L_82590498;
    r3 = 1;
    fn_825268A8(r3);
    return f1;
}
