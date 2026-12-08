#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_82536690();
extern int fn_825510B0();
extern int fn_82551260();
extern int fn_82551480();
extern int fn_82554260();
extern void fn_82554860();
extern void fn_8255F788();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_827EF828();
extern unsigned int fn_827EF988();
extern void fn_827EFFE8();
extern void fn_827F04B0();
extern void fn_827F2DD0();
extern int fn_827F3580();
extern unsigned int fn_827F3C20();
extern unsigned int fn_827F3EB0();
extern void fn_827F6328();
extern void fn_827F74C0();
extern int fn_827F92F0();
extern int fn_82A1DBD8();
extern int fn_82F622A8();
extern unsigned int lbl_8219274C[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_8254CEB8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r19 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r14 = 24;
    r6 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r17 = r19 + (40);
    r11 = r4 - r3;
    r5 = (unsigned int)((int)r11 / (int)r14);
    r3 = (unsigned int)fn_825510B0(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (24))));
    r27 = r19 + (24);
    r6 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r11 = r4 - r3;
    r5 = (unsigned int)((int)r11 >> 3);
    r3 = (unsigned int)fn_82551260(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    r23 = 0;
    if (((r11) == (r10))) goto L_8254D018;
    r11 = r10 - r11;
    r6 = r23;
    r31 = r23;
    r7 = r23;
    r11 = 9;
    r29 = r23;
    r3 = r23;
    r8 = r23;
    if (0) goto L_8254CFDC;
    r30 = r23;
L_8254CF4C:
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r4 = (unsigned int)((int)r6 * (84));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (180))));
    r9 = r10 + r30;
    r10 = r4 + r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    if (((r6) == (r5))) goto L_8254CF84;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    r31 = r8;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    r7 = r23;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = 9;
L_8254CF84:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r11) == (r5))) goto L_8254CFB4;
    r5 = r11 + (3);
    r11 = r11 + (11);
    r5 = (r5 << 2);
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r10))) = (unsigned int)(r29);
    r29 = r8;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r3);
    r3 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
L_8254CFB4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r8 = r8 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r17)));
    r7 = r7 + (1);
    r3 = r3 + (1);
    r10 = r10 - r9;
    r30 = r30 + (24);
    r10 = (unsigned int)((int)r10 / (int)r14);
    if (((r8) < (r10))) goto L_8254CF4C;
L_8254CFDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (180))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-8))));
    r10 = (unsigned int)((int)r10 * (84));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(8))) goto L_8254D018;
    r9 = r11 + (3);
    r11 = r11 + (11);
    r9 = (r9 << 2);
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r29);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r3);
L_8254D018:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r11) == (r10))) goto L_8254D0BC;
    r11 = r10 - r11;
    r10 = r23;
    r7 = (unsigned int)((int)r11 >> 3);
    r9 = r23;
    r11 = r23;
    r8 = r23;
    if (((r7) == (0))) goto L_8254D0A0;
    r5 = r23;
L_8254D048:
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = r7 + r5;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    if (((r10) == (r6))) goto L_8254D07C;
    r6 = (unsigned int)((int)r10 * (84));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (180))));
    r10 = r6 + r10;
    *(unsigned int *)(((char *)(r10) + (80))) = (unsigned int)(r11);
    r11 = r23;
    *(unsigned int *)(((char *)(r10) + (76))) = (unsigned int)(r9);
    r9 = r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
L_8254D07C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r8 = r8 + (1);
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 + (1);
    r5 = r5 + (8);
    r7 = r7 - r6;
    r7 = (unsigned int)((int)r7 >> 3);
    if (((r8) < (r7))) goto L_8254D048;
L_8254D0A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (28))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (180))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    r10 = (unsigned int)((int)r10 * (84));
    r10 = r10 + r8;
    *(unsigned int *)(((char *)(r10) + (76))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (80))) = (unsigned int)(r11);
L_8254D0BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (184))));
    r10 = ((unsigned int)stack) + (132);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (180))));
    r8 = 84;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    r18 = r23;
    r11 = r11 - r9;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r23);
    r16 = r23;
    *(unsigned int *)((r10)) = (unsigned int)(r23);
    if (((r7) != (0))) goto L_8254D0F8;
    r11 = r23;
    goto L_8254D13C;
L_8254D0F8:
    r11 = 0x0AAA0000u;
    r11 = r11 | 0xAAAAu;
    if (((r29) <= (r11))) goto L_8254D114;
    r3 = (unsigned int)fn_82F622A8(r3, r4, r5);
L_8254D114:
    r3 = r23;
    if (((r29) == (0))) goto L_8254D130;
    r3 = (unsigned int)((int)r29 * (24));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254D754;
L_8254D130:
    r18 = r3;
    r16 = r3;
    r11 = 1;
L_8254D13C:
    r15 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8254D1E0;
    r28 = r29;
    if (((r29) == (0))) goto L_8254D1D8;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r31 = r18 + (4);
L_8254D15C:
    r11 = r31 + (-4);
    if (((r11) == (0))) goto L_8254D1CC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = r30 - r15;
    r3 = r31;
    r4 = (unsigned int)((int)r10 >> 2);
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    r3 = (unsigned int)fn_82551480(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8254D1C4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r15;
    if (((r15) == (r30))) goto L_8254D1C0;
L_8254D1A0:
    if (((r11) == (0))) goto L_8254D1B0;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_8254D1B0:
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (((r10) != (r30))) goto L_8254D1A0;
L_8254D1C0:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_8254D1C4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
L_8254D1CC:
    r28 = r28 + (-1);
    r31 = r31 + (24);
    if (((r28) != (0))) goto L_8254D15C;
L_8254D1D8:
    r11 = (unsigned int)((int)r29 * (24));
    r16 = r11 + r18;
L_8254D1E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r8 = r23;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r11) == (0))) goto L_8254D244;
    r9 = r23;
L_8254D1FC:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)((int)r10 * (24));
    r10 = r10 + r18;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r7) != (0))) goto L_8254D224;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r11);
L_8254D224:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r8 = r8 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = r9 + (8);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r8) < (r11))) goto L_8254D1FC;
L_8254D244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r27 = r23;
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r26 = r23;
    r11 = r11 - r10;
    if (((r11) == (0))) goto L_8254D60C;
    r11 = (unsigned int)&lbl_8219274C;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_8219274C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = 0x4D690000u;
    r28 = r23;
    f30 = (double)(*(const float *)(((char *)(r11) + (-3980))));
    r20 = 32;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r22 = r8 | 0x7850u;
    f29 = (double)(*(const float *)(((char *)(r10) + (4))));
    r21 = 64;
    f28 = (double)(*(const float *)(((char *)(r11) + (8))));
L_8254D298:
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r31 = r11 + r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)((int)r11 * (24));
    r30 = r11 + r18;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r3) != (0))) goto L_8254D2C8;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r23);
    goto L_8254D3B8;
L_8254D2C8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_8254D2E8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r30)) = (unsigned int)(r3);
L_8254D2E8:
    r3 = 416;
    fn_827F04B0(r3);
    if (((r3) == (0))) goto L_8254D30C;
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82554260(r3, r4, r5);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r3);
    goto L_8254D310;
L_8254D30C:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
L_8254D310:
    r4 = ((unsigned int)stack) + (100);
    r3 = r30 + (4);
    fn_82536690(r3, r4);
    *(float *)((stack + (148))) = (float)(f29);
    *(float *)((stack + (152))) = (float)(f31);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r22);
    *(float *)((stack + (164))) = (float)(f31);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r20);
    *(float *)((stack + (160))) = (float)(f30);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r23);
    *(float *)((stack + (176))) = (float)(f30);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r23);
    r6 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r23);
    r5 = r31;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r23);
    r4 = 0;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r23);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = r29;
    fn_82554860(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (400))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r3) == (0))) goto L_8254D388;
    fn_827F6328(r3);
    goto L_8254D38C;
L_8254D388:
    f1 = f31;
L_8254D38C:
    f0 = (double)(float)(f1 * f28);
    r12 = 4;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_827F3EB0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r27);
    r11 = (unsigned int)((int)r11 * (int)r3);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r27 = r11 + r27;
L_8254D3B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r26 = r26 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r28 = r28 + (24);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r14);
    if (((r26) < (r11))) goto L_8254D298;
    if (((int)(r27) <= (int)(0))) goto L_8254D60C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (252))));
    if (((r3) == (0))) goto L_8254D3F4;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r19) + (252))) = (unsigned int)(r23);
L_8254D3F4:
    r5 = 0;
    r4 = 0;
    r3 = (r27 << 6);
    r3 = (unsigned int)fn_82630040(r3, r4, r5);
    *(unsigned int *)(((char *)(r19) + (252))) = (unsigned int)(r3);
    r11 = 0x03000000u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (r3 & 0xFFFFFFFFu);
    r10 = 0;
    r7 = 0;
    r5 = 0;
    r4 = 10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r6 = (r11 & 0xFFFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r9 = (r11 & 0x03FFFFFCu);
    r8 = r6;
    r3 = (unsigned int)fn_8262F8D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r27 = r3;
    r11 = r11 - r10;
    r24 = r23;
    r25 = r23;
    if (((r3) == (0))) goto L_8254D5F8;
    r11 = (unsigned int)&lbl_821954B0;
    r26 = r23;
    r11 = (unsigned int)&lbl_821954B0;
    f28 = (double)(*(const float *)(((char *)(r11) + (1720))));
L_8254D46C:
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r30 = r11 + r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r24) == (r11))) goto L_8254D484;
    r24 = r11;
L_8254D484:
    r11 = (unsigned int)((int)r11 * (24));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r18))));
    r31 = r11 + r18;
    if (((r10) == (0))) goto L_8254D5D8;
    *(float *)((stack + (148))) = (float)(f29);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r22);
    *(float *)((stack + (152))) = (float)(f31);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r20);
    *(float *)((stack + (164))) = (float)(f31);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r23);
    *(float *)((stack + (160))) = (float)(f30);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r21);
    *(float *)((stack + (176))) = (float)(f30);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r23);
    r6 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r23);
    r5 = r30;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r23);
    r4 = 0;
    *(unsigned int *)((stack + (188))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r29;
    fn_82554860(r3, r4, r5, r6);
    r7 = 0;
    r6 = 18;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r29;
    f1 = f31;
    fn_827F2DD0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f1 = f31;
    fn_827EF828(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = r23;
    if (((int)(r11) <= (int)(0))) goto L_8254D5AC;
L_8254D520:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_827EFFE8(r3);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_827F3EB0(r3);
    r15 = (r3 << 6);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_827EF988(r3);
    r14 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_827F3C20(r3);
    r11 = r3;
    r5 = r15;
    r4 = r14;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = r27;
    r3 = (unsigned int)fn_82A1DBD8(r3, r4, r5);
    r15 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = r27;
    r3 = r15;
    fn_827F74C0(r3, r4);
    r4 = 1;
    r3 = r15;
    r3 = (unsigned int)fn_827F92F0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f1 = f28;
    fn_827EF828(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 << 6);
    r27 = r11 + r27;
    if (((int)(r28) < (int)(r10))) goto L_8254D520;
    r15 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r14 = 24;
L_8254D5AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (400))));
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_8255F788(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (412))));
    r6 = 18;
    f2 = f31;
    f1 = f31;
    *(unsigned char *)((r11)) = (unsigned char)(r23);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_827F3580(r3, r4, r5);
L_8254D5D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r25 = r25 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r26 = r26 + (24);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r14);
    if (((r25) < (r11))) goto L_8254D46C;
L_8254D5F8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (252))));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = (r11 & 0xFFFFFFFCu);
    fn_8262FBD8(r3, r4, r5);
L_8254D60C:
    r11 = r16 - r18;
    if (((r3) == (0))) goto L_8254D6B0;
    r31 = r18 + (20);
    r28 = r11;
L_8254D620:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-20))));
    if (((r4) == (0))) goto L_8254D644;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (-20))) = (unsigned int)(r23);
L_8254D644:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-12))));
    r29 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_8254D6A4;
    r30 = r23;
L_8254D660:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r3) == (0))) goto L_8254D684;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8254D684:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-12))));
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r30 = r30 + (4);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r29) < (r11))) goto L_8254D660;
L_8254D6A4:
    r28 = r28 + (-1);
    r31 = r31 + (24);
    if (((r28) != (0))) goto L_8254D620;
L_8254D6B0:
    if (((r18) == (r16))) goto L_8254D6EC;
    r31 = r18 + (4);
L_8254D6BC:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_8254D6CC;
    fn_8265CA20(r3);
L_8254D6CC:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    r31 = r31 + (24);
    r11 = r31 + (-4);
    if (((r11) != (r16))) goto L_8254D6BC;
    r16 = r18;
L_8254D6EC:
    if (((r18) == (0))) goto L_8254D734;
    if (((r18) == (r16))) goto L_8254D72C;
    r31 = r18 + (4);
L_8254D700:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_8254D710;
    fn_8265CA20(r3);
L_8254D710:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    r31 = r31 + (24);
    r11 = r31 + (-4);
    if (((r11) != (r16))) goto L_8254D700;
L_8254D72C:
    r3 = r18;
    fn_8265CA20(r3);
L_8254D734:
    if (((r15) == (0))) goto L_8254D744;
    r3 = r15;
    fn_8265CA20(r3);
L_8254D744:
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
L_8254D754:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r23);
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
}
