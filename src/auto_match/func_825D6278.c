#include "xdk/vectorintrinsics.h"

extern int __restfpr_18();
extern void fn_82522D98();
extern int fn_82522DF8();
extern int fn_82522ED8();
extern int fn_82581270();
extern int fn_82581558();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int memset();
extern float lbl_821916FC;
extern unsigned int lbl_82192438[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_825D6278(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f18 = 0.0, f19 = 0.0, f20 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r12 = ((unsigned int)stack) + (-136);
    r30 = r3;
    f30 = f1;
    r3 = 464;
    f29 = f2;
    r21 = r4;
    f20 = f3;
    r22 = r5;
    f19 = f4;
    r25 = r6;
    f18 = f5;
    r26 = r7;
    f28 = f6;
    r28 = r8;
    f27 = f7;
    r27 = r9;
    f26 = f8;
    r29 = r10;
    f25 = f9;
    f24 = f10;
    f23 = f11;
    f22 = f12;
    f21 = f13;
    r3 = (unsigned int)fn_82522DF8(r3);
    r31 = r3;
    if (((r31) != (0))) goto L_825D62F8;
L_825D62F0:
    r3 = 0;
    goto L_825D6AB8;
L_825D62F8:
    r10 = (unsigned int)&lbl_82192438;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (428))));
    r9 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (476))));
    r20 = (unsigned int)&lbl_82192438;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r19 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r11 = 0x00030000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (604))));
    r10 = (r29 << 1);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (612))));
    f0 = (double)(*(const float *)(((char *)(r20) + (-15184))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (628))));
    r23 = 0;
    r11 = r11 | 0xD090u;
    f0 = (double)(float)(f30 * f0);
    r10 = r10 + r27;
    f31 = (double)(*(const float *)(((char *)(r19) + (4))));
    f13 = (double)(*(const float *)((stack + (572))));
    r18 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((stack + (580))));
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r28);
    f11 = (double)(*(const float *)((stack + (588))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r25);
    f10 = (double)(*(const float *)((stack + (596))));
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r26);
    f9 = (double)(*(const float *)((stack + (620))));
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r7);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r24);
    f8 = (double)(*(const float *)((stack + (644))));
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r6);
    *(float *)(((char *)(r31) + (96))) = (float)(f26);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r5);
    *(float *)(((char *)(r31) + (72))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (100))) = (float)(f25);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r4);
    *(float *)(((char *)(r31) + (228))) = (float)(f29);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r3);
    *(float *)(((char *)(r31) + (196))) = (float)(f24);
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r17);
    *(float *)(((char *)(r31) + (200))) = (float)(f23);
    *(unsigned char *)(((char *)(r31) + (252))) = (unsigned char)(r23);
    *(float *)(((char *)(r31) + (204))) = (float)(f22);
    *(unsigned char *)(((char *)(r31) + (253))) = (unsigned char)(r23);
    *(float *)(((char *)(r31) + (208))) = (float)(f21);
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r16);
    *(float *)(((char *)(r31) + (212))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r29);
    *(float *)(((char *)(r31) + (216))) = (float)(f12);
    *(float *)(((char *)(r31) + (220))) = (float)(f11);
    *(float *)(((char *)(r31) + (224))) = (float)(f10);
    *(float *)(((char *)(r31) + (236))) = (float)(f28);
    *(float *)(((char *)(r31) + (248))) = (float)(f9);
    *(float *)(((char *)(r31) + (256))) = (float)(f31);
    *(float *)(((char *)(r31) + (260))) = (float)(f27);
    *(float *)(((char *)(r31) + (264))) = (float)(f31);
    *(float *)(((char *)(r31) + (80))) = (float)(f30);
    *(float *)(((char *)(r31) + (268))) = (float)(f8);
    if (((r10) <= (r11))) goto L_825D6408;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    goto L_825D640C;
L_825D6408:
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
L_825D640C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (636))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r11);
    if (((r21) < (1))) goto L_825D6484;
    if (((r21) == (1))) goto L_825D6478;
    if (((r21) < (3))) goto L_825D6478;
    if (((r21) == (3))) goto L_825D643C;
L_825D6430:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    goto L_825D62F0;
L_825D643C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r5 = 0;
    r4 = 0;
    r11 = (unsigned int)((int)r11 * (40));
    r11 = r11 + (15);
    r3 = (r11 & 0xFFFFFFF0u);
    r3 = (unsigned int)fn_82630040(r3, r4, r5);
    r11 = 0x80070000u;
    r10 = r3 + (-1);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r3);
    r11 = r11 | 0xEu;
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r23);
    r28 = (r10 & r11);
    goto L_825D64C4;
L_825D6478:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (r11 << 5);
    goto L_825D648C;
L_825D6484:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)((int)r11 * (40));
L_825D648C:
    r11 = r11 + (15);
    r5 = 0;
    r4 = 0;
    r3 = (r11 & 0xFFFFFFF0u);
    r3 = (unsigned int)fn_82630040(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r3);
    r10 = r3 + (-1);
    r11 = 0x80070000u;
    r11 = r11 | 0xEu;
    r3 = (unsigned int)((int)r29 * (88));
    r28 = (r10 & r11);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r3);
L_825D64C4:
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r23);
    if (((int)(r28) >= (int)(0))) goto L_825D64F0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (316))));
    if (((r3) == (0))) goto L_825D6430;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r23);
    goto L_825D6430;
L_825D64F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (316))));
    if (((r11) != (0))) goto L_825D651C;
    if (((r21) == (3))) goto L_825D651C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    if (((r3) == (0))) goto L_825D6430;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r23);
    goto L_825D6430;
L_825D651C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r11 = 0x03000000u;
    r10 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r7 = 0;
    r5 = 0;
    r4 = 10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r6 = (r11 & 0xFFFFFFFCu);
    r9 = (r9 & 0x03FFFFFCu);
    r8 = r6;
    r3 = (unsigned int)fn_8262F8D8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (312))) = (unsigned int)(r3);
    if (((r21) < (1))) goto L_825D656C;
    if (((r21) == (1))) goto L_825D65D4;
    if (((r21) < (3))) goto L_825D65D4;
    if (((r21) != (3))) goto L_825D657C;
L_825D656C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r5 = (unsigned int)((int)r11 * (40));
L_825D6574:
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_825D657C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = (r11 & 0xFFFFFFFCu);
    fn_8262FBD8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r22);
    if (((r26) == (0))) goto L_825D6680;
    if (((r25) == (0))) goto L_825D6620;
    if (((r21) < (1))) goto L_825D660C;
    if (((r21) == (1))) goto L_825D65E8;
    if (((r21) < (3))) goto L_825D65E0;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 16;
L_825D65C0:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r4 = 10;
    goto L_825D6980;
L_825D65D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r5 = (r11 << 5);
    goto L_825D6574;
L_825D65E0:
    r4 = 15;
    goto L_825D65C0;
L_825D65E8:
    r4 = 14;
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 9;
L_825D65F8:
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
L_825D6600:
    r3 = (unsigned int)fn_82581558(r3, r4);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r3);
    goto L_825D6874;
L_825D660C:
    r4 = 14;
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 9;
    goto L_825D6854;
L_825D6620:
    if (((r21) < (1))) goto L_825D666C;
    if (((r21) == (1))) goto L_825D6658;
    if (((r21) < (3))) goto L_825D6650;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 13;
L_825D663C:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r4 = 8;
    goto L_825D6980;
L_825D6650:
    r4 = 12;
    goto L_825D663C;
L_825D6658:
    r4 = 11;
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 7;
    goto L_825D65F8;
L_825D666C:
    r4 = 11;
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 7;
    goto L_825D6854;
L_825D6680:
    if (((r25) == (0))) goto L_825D6770;
    if (((r24) == (0))) goto L_825D6724;
    if (((r21) < (1))) goto L_825D6710;
    if (((r21) == (1))) goto L_825D66E0;
    if (((r21) < (3))) goto L_825D66D8;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 26;
L_825D66AC:
    r3 = r30;
L_825D66B0:
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
    if (((r11) == (0))) goto L_825D66D0;
    r4 = 21;
    goto L_825D6984;
L_825D66D0:
    r4 = 6;
    goto L_825D6984;
L_825D66D8:
    r4 = 25;
    goto L_825D66AC;
L_825D66E0:
    r4 = 24;
L_825D66E4:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
    if (((r11) == (0))) goto L_825D6708;
    r4 = 20;
    goto L_825D6600;
L_825D6708:
    r4 = 5;
    goto L_825D6600;
L_825D6710:
    r4 = 23;
L_825D6714:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 4;
    goto L_825D6854;
L_825D6724:
    if (((r21) < (1))) goto L_825D6768;
    if (((r21) == (1))) goto L_825D6760;
    if (((r21) < (3))) goto L_825D6744;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 10;
    goto L_825D66AC;
L_825D6744:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r3 = r30;
    r4 = 18;
    if (((r11) != (0))) goto L_825D66B0;
    r4 = 9;
    goto L_825D66B0;
L_825D6760:
    r4 = 8;
    goto L_825D66E4;
L_825D6768:
    r4 = 7;
    goto L_825D6714;
L_825D6770:
    if (((r24) == (0))) goto L_825D6800;
    if (((r21) < (1))) goto L_825D67F8;
    if (((r21) == (1))) goto L_825D67C8;
    if (((r21) < (3))) goto L_825D67C0;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 22;
L_825D6794:
    r3 = r30;
L_825D6798:
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
    if (((r11) == (0))) goto L_825D67B8;
    r4 = 19;
    goto L_825D6984;
L_825D67B8:
    r4 = 3;
    goto L_825D6984;
L_825D67C0:
    r4 = 21;
    goto L_825D6794;
L_825D67C8:
    r4 = 20;
L_825D67CC:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
    if (((r11) == (0))) goto L_825D67F0;
    r4 = 18;
    goto L_825D6600;
L_825D67F0:
    r4 = 2;
    goto L_825D6600;
L_825D67F8:
    r4 = 19;
    goto L_825D6848;
L_825D6800:
    if (((r21) < (1))) goto L_825D6844;
    if (((r21) == (1))) goto L_825D683C;
    if (((r21) < (3))) goto L_825D6820;
    if (((r21) != (3))) goto L_825D6864;
    r4 = 6;
    goto L_825D6794;
L_825D6820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r3 = r30;
    r4 = 17;
    if (((r11) != (0))) goto L_825D6798;
    r4 = 5;
    goto L_825D6798;
L_825D683C:
    r4 = 4;
    goto L_825D67CC;
L_825D6844:
    r4 = 3;
L_825D6848:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    r4 = 1;
L_825D6854:
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
    r3 = r30;
    r3 = (unsigned int)fn_82581558(r3, r4);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r3);
L_825D6864:
    if (((r21) == (2))) goto L_825D698C;
    if (((r21) == (3))) goto L_825D698C;
L_825D6874:
    if (((r22) != (1))) goto L_825D68E4;
    if (((r25) == (0))) goto L_825D68CC;
    if (((r21) != (0))) goto L_825D68B0;
    if (((r26) != (0))) goto L_825D698C;
    r3 = r30;
    if (((r24) == (0))) goto L_825D68A8;
    r4 = 15;
    goto L_825D6984;
L_825D68A8:
    r4 = 13;
    goto L_825D6984;
L_825D68B0:
    r3 = r30;
    if (((r26) == (0))) goto L_825D68C4;
    r4 = 11;
    goto L_825D6984;
L_825D68C4:
    r4 = 14;
    goto L_825D6984;
L_825D68CC:
    if (((r26) != (0))) goto L_825D698C;
    if (((r21) != (0))) goto L_825D698C;
    r4 = 12;
    goto L_825D6980;
L_825D68E4:
    if (((r22) != (2))) goto L_825D6934;
    if (((r21) < (1))) goto L_825D691C;
    if (((r21) == (1))) goto L_825D6914;
    if (((r21) < (3))) goto L_825D690C;
    if (((r21) != (3))) goto L_825D692C;
    r4 = 30;
    goto L_825D6920;
L_825D690C:
    r4 = 29;
    goto L_825D6920;
L_825D6914:
    r4 = 28;
    goto L_825D6920;
L_825D691C:
    r4 = 27;
L_825D6920:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
L_825D692C:
    r4 = 16;
    goto L_825D6980;
L_825D6934:
    if (((r22) != (3))) goto L_825D698C;
    if (((r21) < (1))) goto L_825D696C;
    if (((r21) == (1))) goto L_825D6964;
    if (((r21) < (3))) goto L_825D695C;
    if (((r21) != (3))) goto L_825D697C;
    r4 = 30;
    goto L_825D6970;
L_825D695C:
    r4 = 29;
    goto L_825D6970;
L_825D6964:
    r4 = 28;
    goto L_825D6970;
L_825D696C:
    r4 = 27;
L_825D6970:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r3);
L_825D697C:
    r4 = 17;
L_825D6980:
    r3 = r30;
L_825D6984:
    r3 = (unsigned int)fn_82581558(r3, r4);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r3);
L_825D698C:
    if (((r21) < (1))) goto L_825D69A4;
    if (((r21) == (1))) goto L_825D6AD0;
    if (((r21) < (3))) goto L_825D6AC8;
    if (((r21) != (3))) goto L_825D69B4;
L_825D69A4:
    r4 = 0;
L_825D69A8:
    r3 = r30;
    r3 = (unsigned int)fn_82581270(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (372))) = (unsigned int)(r3);
L_825D69B4:
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82581558(r3, r4);
    r11 = (unsigned int)&lbl_821916FC;
    r10 = 4;
    f0 = (double)(*(const float *)(((char *)(r20) + (460))));
    r9 = -1;
    *(float *)(((char *)(r31) + (120))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r20) + (72))));
    *(unsigned int *)(((char *)(r31) + (376))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (104))) = (float)(f31);
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r23);
    *(float *)(((char *)(r31) + (112))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r23);
    *(float *)(((char *)(r31) + (124))) = (float)(f13);
    *(unsigned char *)(((char *)(r31) + (84))) = (unsigned char)(r23);
    *(float *)(((char *)(r31) + (108))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r23);
    *(float *)(((char *)(r31) + (116))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r23);
    *(float *)(((char *)(r31) + (128))) = (float)(f31);
    r9 = 16;
    *(float *)(((char *)(r31) + (132))) = (float)(f20);
    r8 = 255;
    *(float *)(((char *)(r31) + (136))) = (float)(f19);
    r7 = 400;
    *(float *)(((char *)(r31) + (140))) = (float)(f18);
    r6 = 416;
    v0 = __lvlx((const void *)(r19), (int)(4));
    v13 = v0;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r10 = 432;
    v12 = v0;
    r11 = r31 + (380);
    r3 = r31;
    v11 = v13;
    v11 = __vrlimi(v11, v13, 0x3, 2);
    *(__vector4 *)(r31) = v11;
    v13 = __lvlx((const void *)(r18), (int)(0));
    v11 = v13;
    v11 = __vrlimi(v11, v13, 0x4, 3);
    *(float *)(((char *)(r31) + (160))) = (float)(f31);
    v12 = __vrlimi(v12, v13, 0x4, 3);
    *(float *)(((char *)(r31) + (168))) = (float)(f30);
    v13 = __vrlimi(v13, v0, 0x4, 3);
    *(float *)(((char *)(r31) + (152))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r8);
    v0 = v11;
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r23);
    v10 = v12;
    *(unsigned char *)(((char *)(r31) + (448))) = (unsigned char)(r23);
    v9 = v11;
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v0 = __vrlimi(v0, v11, 0x3, 2);
    v10 = __vrlimi(v10, v11, 0x3, 2);
    v9 = __vrlimi(v9, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    *(unsigned int *)(((char *)(r31) + (380))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (384))) = (unsigned int)(r23);
    *(__vector4 *)(((const char *)(r31) + (400))) = v10;
    *(unsigned int *)(((char *)(r31) + (388))) = (unsigned int)(r23);
    *(__vector4 *)(((const char *)(r31) + (416))) = v13;
    *(__vector4 *)(((const char *)(r31) + (432))) = v9;
L_825D6AB8:
    r12 = ((unsigned int)stack) + (-136);
    r3 = (unsigned int)__restfpr_18(r3, r4, r5);
    return;
L_825D6AC8:
    r4 = 2;
    goto L_825D69A8;
L_825D6AD0:
    r4 = 1;
    goto L_825D69A8;
}
