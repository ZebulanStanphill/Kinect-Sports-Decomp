#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_822315A0();
extern int fn_82250A18();
extern unsigned int fn_822ABA88();
extern int fn_822EFBF0();
extern int fn_82365BD8();
extern void fn_823990F0(unsigned int, unsigned int, __vector4);
extern void fn_8239B5B8();
extern int fn_8239D6D8();
extern void fn_8239D8B0();
extern void fn_823A7088();
extern int fn_823B0CE8();
extern int fn_824C97F0();
extern int fn_824CCFC8();
extern int fn_82522588();
extern int fn_82570840();
extern int fn_8288B760();
extern float lbl_82193AD8;
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_822F4258(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r26 = 1;
    r31 = r3;
    f31 = f2;
    r25 = r4;
    f30 = f3;
    f29 = f4;
    f28 = f5;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    f27 = f6;
    *(unsigned int *)(((char *)(r4) + (184))) = (unsigned int)(r26);
    f26 = f7;
    *(unsigned int *)(((char *)(r4) + (336))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    if (((r11) != (2))) goto L_822F42C8;
    r11 = (unsigned int)&lbl_82193AD8;
    f13 = (double)(*(const float *)(((char *)(r4) + (316))));
    r11 = (unsigned int)&lbl_82193AD8;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r4) + (316))) = (float)(f0);
L_822F42C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(double *)((stack + (144))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r23 = 0;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (500))));
    r4 = r25;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (492))));
    r3 = ((unsigned int)stack) + (176);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    f6 = f26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    f5 = f27;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    f4 = f28;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r10);
    r5 = r29;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    f3 = f29;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    f2 = f30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    f1 = f31;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (508))));
    r11 = r9 - r11;
    r3 = (unsigned int)fn_823B0CE8(r3, r4, r5);
    r10 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = 560;
    r11 = (unsigned int)&lbl_832975B0;
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(((const char *)(r8) + (560))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    *(float *)(((char *)(r10) + (548))) = (float)(f29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r10) + (544))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r10) + (552))) = (float)(f30);
    if (((r11) != (0))) goto L_822F4388;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_822F4388:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_822F4460;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (132))));
    if (((r3) == (0))) goto L_822F43B8;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822F43BC;
L_822F43B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_822F43BC:
    if (((r11) == (0))) goto L_822F4460;
    if (((r30) == (0))) goto L_822F4460;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 16;
    r9 = ((unsigned int)stack) + (208);
    r8 = 2;
    r4 = r25 + (692);
    r3 = ((unsigned int)stack) + (260);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    v0 = *(const __vector4 *)(((const char *)(r25) + (16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    *(unsigned int *)((stack + (192))) = (unsigned int)(r7);
    *(__vector4 *)(r9) = v0;
    *(float *)((stack + (228))) = (float)(f31);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
    *(float *)((stack + (232))) = (float)(f30);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r8);
    *(float *)((stack + (236))) = (float)(f29);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r29);
    *(float *)((stack + (240))) = (float)(f28);
    *(unsigned int *)((stack + (252))) = (unsigned int)(r27);
    *(float *)((stack + (244))) = (float)(f27);
    *(unsigned int *)((stack + (256))) = (unsigned int)(r28);
    *(float *)((stack + (248))) = (float)(f26);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r30;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r4 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    fn_823A7088(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) == (0))) goto L_822F4450;
    fn_822315A0(r3);
L_822F4450:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (264))));
    if (((r3) == (0))) goto L_822F4460;
    fn_822315A0(r3);
L_822F4460:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    goto L_822F4494;
L_822F446C:
    r4 = r30;
    r3 = ((unsigned int)stack) + (152);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (660))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r3) == (0))) goto L_822F4490;
    fn_822315A0(r3);
L_822F4490:
    r30 = r30 + (8);
L_822F4494:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r30) != (r11))) goto L_822F446C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    if (((r10) != (0))) goto L_822F44D0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    fn_8239D8B0(r3, r4);
L_822F44D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (388))));
    if (((r11) == (0))) goto L_822F4540;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    goto L_822F4528;
L_822F44EC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (r11))) goto L_822F4524;
    r4 = r30;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (660))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    if (((r3) == (0))) goto L_822F4524;
    fn_822315A0(r3);
L_822F4524:
    r30 = r30 + (8);
L_822F4528:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r30) != (r11))) goto L_822F44EC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r3 + (1028);
    fn_8239B5B8(r3, r4);
L_822F4540:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (392))));
    if (((r11) == (0))) goto L_822F4618;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    goto L_822F45B8;
L_822F455C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (r11))) goto L_822F45B4;
    r4 = r30;
    r3 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r29 + (676);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (676))));
    if (((r11) == (0))) goto L_822F45A4;
    r6 = r29 + (32);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (668))));
    r5 = 0;
    r3 = (unsigned int)fn_82570840(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r29) + (700))) = (unsigned int)(r3);
L_822F45A4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r3) == (0))) goto L_822F45B4;
    fn_822315A0(r3);
L_822F45B4:
    r30 = r30 + (8);
L_822F45B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (52))));
    if (((r30) != (r11))) goto L_822F455C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r3 + (1644);
    fn_8239B5B8(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    *(float *)(((char *)(r11) + (2152))) = (float)(f0);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r30) == (r29))) goto L_822F4618;
L_822F45FC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_824C97F0(r3, r4);
    r30 = r30 + (8);
    if (((r30) != (r29))) goto L_822F45FC;
L_822F4618:
    r10 = 32;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r23;
    v1 = *(const __vector4 *)(((const char *)(r25) + (32)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = ((((r11 << 29) | (r11 >> 3))) & 0x00000004u);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_822F4694;
L_822F4660:
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = 128;
    r10 = 592;
    r4 = r4 + (1);
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(((const char *)(r3) + (592))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r4) < (r11))) goto L_822F4660;
L_822F4694:
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_823990F0(r3, r4, v1);
    if (((r24) == (0))) goto L_822F472C;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (508))));
    if (((r29) == (0))) goto L_822F46BC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (256))));
    goto L_822F46C0;
L_822F46BC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (260))));
L_822F46C0:
    if (((r30) == (0))) goto L_822F46E0;
    r3 = r24;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F46E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    goto L_822F46E4;
L_822F46E0:
    r11 = r23;
L_822F46E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r10) + (580))) = (unsigned int)(r11);
    if (((r29) == (0))) goto L_822F46FC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (256))));
    goto L_822F4700;
L_822F46FC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (260))));
L_822F4700:
    if (((r30) == (0))) goto L_822F4720;
    r3 = r24;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_822F4720;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    goto L_822F4724;
L_822F4720:
    r11 = r23;
L_822F4724:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r10) + (584))) = (unsigned int)(r11);
L_822F472C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)fn_8239D6D8(r3, r4, r5);
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return v1;
}
