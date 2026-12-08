#include "xdk/vectorintrinsics.h"

extern int __restfpr_22();
extern int fn_8267B890();
extern void fn_8267C498();
extern void fn_826EBD10();
extern void fn_8270D7A0();
extern int fn_8275E678();
extern void fn_8275EB90();
extern int fn_8275F028();
extern int fn_8275FE18();
extern int fn_8275FFC0();
extern int fn_82760050();
extern void fn_827603C0();
extern int fn_827635E0();
extern int fn_8277AE48();
extern void fn_82783F98();
extern void fn_827842B8();
extern int fn_82784460();
extern void fn_82784708();
extern void fn_82784920();
extern unsigned int lbl_831E7E64[];

void fn_82764858(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack[384];
    unsigned int r6, r9, r10, r11, r12, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f3, f4, f5, f6, f7, f8, f11, f12, f13, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-104);
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r27 = r4;
    f24 = f1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    r31 = r3;
    f25 = f2;
    r23 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r20 = r3;
    if (((r11) == (0))) goto L_827648BC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (36))));
    r11 = ((r11) & 0x00000040u);
    r11 = 1;
    if (((r11) != (0))) goto L_827648C0;
L_827648BC:
    r11 = 0;
L_827648C0:
    r22 = (r11 & 0xFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r28 = 0;
    r24 = 0;
    if (((r11) >= (r10))) goto L_82764DAC;
    r21 = (unsigned int)&lbl_831E7E64;
L_827648F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r11 & 0x7u);
    if (((r11) != (0))) goto L_82764914;
    if (((r24) != (0))) goto L_82764CC4;
    r3 = r27;
    fn_827603C0(r3);
    goto L_82764BFC;
L_82764914:
    r6 = ((unsigned int)stack) + (92);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (100);
    r3 = r27;
    r3 = (unsigned int)fn_8275FFC0(r3, r4, r5);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r26) != (0))) goto L_8276495C;
    r11 = ((r11 >> 5) & 0x00000001u);
    r10 = ((r10 >> 5) & 0x00000001u);
    if (((r11) != (r10))) goto L_8276495C;
    r3 = (unsigned int)fn_82760050(r3, r4, r5);
    goto L_82764BFC;
L_8276495C:
    r4 = r27;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8275FE18(r3, r4, r5);
    r11 = (unsigned int)(*(const int *)((stack + (176))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (112))));
    r10 = (unsigned int)(*(const int *)((stack + (172))));
    f0 = (double)(*(const float *)((stack + (196))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r10);
    f12 = (double)(*(const double *)((stack + (120))));
    f12 = (double)(__int64)(f12);
    f13 = (double)(__int64)(f13);
    f12 = ((double)(float)(f12));
    f13 = ((double)(float)(f13));
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f12);
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (84))) = (float)(f0);
    if (((r23) == (0))) goto L_827649BC;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (80);
    r3 = r23;
    fn_8270D7A0(r3, r4, r5);
L_827649BC:
    r25 = (r22 & 0xFFu);
    if (((r25) == (0))) goto L_82764A34;
    if (((r26) == (0))) goto L_82764A34;
    if (((r28) != (0))) goto L_82764A18;
    r5 = 0;
    r4 = 196;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827649F8;
    r3 = (unsigned int)fn_827635E0(r3, r4, r5);
    r31 = r3;
    goto L_827649FC;
L_827649F8:
    r31 = 0;
L_827649FC:
    r3 = r31 + (52);
    f1 = f22;
    r28 = r31;
    fn_82783F98(r3, f1);
    r3 = r31 + (124);
    f1 = (double)(*(const float *)(((char *)(r31) + (52))));
    fn_82783F98(r3, f1);
L_82764A18:
    r3 = r28 + (52);
    f2 = (double)(*(const float *)((stack + (84))));
    r6 = r26 + (-1);
    f1 = (double)(*(const float *)((stack + (80))));
    r5 = -1;
    r4 = -1;
    fn_82784708(r3, f1, f2);
L_82764A34:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    if (((r10) >= (r11))) goto L_82764BD4;
    r30 = ((r11 >> 5) & 0x00000001u);
    r29 = ((r10 >> 5) & 0x00000001u);
L_82764A54:
    r5 = 0;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8275E678(r3, r4, r5);
    if (((r23) == (0))) goto L_82764A7C;
    r5 = ((unsigned int)stack) + (140);
    r4 = ((unsigned int)stack) + (136);
    r3 = r23;
    fn_8270D7A0(r3, r4, r5);
L_82764A7C:
    f27 = (double)(*(const float *)((stack + (140))));
    f0 = (double)(*(const float *)((stack + (84))));
    f31 = f27;
    f26 = (double)(*(const float *)((stack + (136))));
    f29 = f0;
    f13 = (double)(*(const float *)((stack + (80))));
    f30 = f26;
    f28 = f13;
    if (((f0) <= (f27))) goto L_82764AB4;
    f28 = f26;
    f30 = f13;
    f29 = f27;
    f31 = f0;
L_82764AB4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    if (((r11) == (0))) goto L_82764B18;
    if (((r23) == (0))) goto L_82764AE0;
    r5 = ((unsigned int)stack) + (132);
    r4 = ((unsigned int)stack) + (128);
    r3 = r23;
    fn_8270D7A0(r3, r4, r5);
    f27 = (double)(*(const float *)((stack + (140))));
    f26 = (double)(*(const float *)((stack + (136))));
L_82764AE0:
    if (((r30) == (r29))) goto L_82764B54;
    f4 = (double)(*(const float *)((stack + (132))));
    f8 = f25;
    f3 = (double)(*(const float *)((stack + (128))));
    f7 = f24;
    f6 = f31;
    f5 = f30;
    f2 = f29;
    f1 = f28;
    r3 = (unsigned int)fn_8275F028(f1, f2, f3, f4, f5, f6, f7, f8);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82764B54;
    goto L_82764B50;
L_82764B18:
    if (((r30) == (r29))) goto L_82764B54;
    if (((f25) < (f29))) goto L_82764B54;
    if (((f25) >= (f31))) goto L_82764B54;
    f0 = (double)(float)(f30 - f28);
    f13 = (double)(float)(f25 - f31);
    f12 = (double)(float)(f31 - f29);
    f11 = (double)(float)(f24 - f30);
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f12 * f11 - f0);
    if (((f0) <= (f23))) goto L_82764B54;
L_82764B50:
    r24 = r24 ^ 0x1u;
L_82764B54:
    if (((r25) == (0))) goto L_82764BBC;
    if (((r26) == (0))) goto L_82764BBC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    if (((r11) == (0))) goto L_82764B8C;
    r3 = r28 + (52);
    f2 = (double)(*(const float *)((stack + (132))));
    f1 = (double)(*(const float *)((stack + (128))));
    f4 = f27;
    f3 = f26;
    fn_82784920(r3, f1, f2, f3, f4);
    goto L_82764BB4;
L_82764B8C:
    *(float *)((stack + (104))) = (float)(f26);
    r31 = r28 + (52);
    *(float *)((stack + (108))) = (float)(f27);
    r4 = ((unsigned int)stack) + (104);
    r3 = r31 + (8);
    fn_826EBD10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (92))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82764BB4:
    f26 = (double)(*(const float *)((stack + (136))));
    f27 = (double)(*(const float *)((stack + (140))));
L_82764BBC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    *(float *)((stack + (80))) = (float)(f26);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    *(float *)((stack + (84))) = (float)(f27);
    if (((r10) < (r11))) goto L_82764A54;
L_82764BD4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    if (((r11) != (0))) goto L_82764BE4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (192))));
L_82764BE4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r3 = r27;
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
    r11 = r10 + (1);
    *(unsigned int *)(((char *)(r27) + (24))) = (unsigned int)(r11);
    fn_8275EB90(r3);
L_82764BFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    if (((r11) < (r10))) goto L_827648F0;
    if (((r24) != (0))) goto L_82764CC4;
    if (((r28) == (0))) goto L_82764DAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r31 = 0;
    if (((r11) <= (0))) goto L_82764DA4;
    r29 = r28 + (8);
    r27 = r28 + (124);
L_82764C3C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    r9 = ((((r31 << 28) | (r31 >> 4))) & 0x0FFFFFFCu);
    r11 = (r31 & 0x3Fu);
    r11 = (unsigned int)((int)r11 * (24));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r30 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (unsigned int)((int)r11 * (24));
    r11 = r11 + r20;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r10 = r10;
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (120))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    if (((f0) >= (f22))) goto L_82764C84;
    f0 = f22;
L_82764C84:
    f0 = (double)(float)(f0 * f31);
    *(float *)((r29)) = (float)(f0);
    if (((f0) >= (f23))) goto L_82764C98;
    f0 = (-f0);
L_82764C98:
    *(float *)(((char *)(r29) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r10 = ((r10) & 0x00000030u);
    if (((r10) == (16))) goto L_82764CDC;
    r10 = r10 + (-32);
    r9 = 3;
    r10 = (unsigned int)(0 - (int)r10);
    r10 = (r10 & r9);
    goto L_82764CE0;
L_82764CC4:
    if (((r28) == (0))) goto L_82764CD4;
L_82764CCC:
    r3 = r28;
    fn_8267C498(r3);
L_82764CD4:
    r3 = 1;
    goto L_82764DB0;
L_82764CDC:
    r10 = 4;
L_82764CE0:
    *(unsigned int *)(((char *)(r28) + (16))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r10 = ((r10) & 0x000000C0u);
    if (((r10) == (64))) goto L_82764D0C;
    r10 = r10 + (-128);
    r10 = ((r10 >> 5) & 0x00000001u);
    r10 = r10 ^ 0x1u;
    r10 = r10 + (1);
    goto L_82764D10;
L_82764D0C:
    r10 = 0;
L_82764D10:
    *(unsigned int *)(((char *)(r28) + (20))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x000000C0u);
    if (((r10) == (64))) goto L_82764D3C;
    r10 = r10 + (-128);
    r10 = ((r10 >> 5) & 0x00000001u);
    r10 = r10 ^ 0x1u;
    r10 = r10 + (1);
    goto L_82764D40;
L_82764D3C:
    r10 = 0;
L_82764D40:
    *(unsigned int *)(((char *)(r28) + (24))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r10 = ((r10) & 0x00000030u);
    if (((r10) != (32))) goto L_82764D5C;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)(((char *)(r28) + (28))) = (float)(f0);
L_82764D5C:
    r3 = r27;
    fn_827842B8(r3);
    r6 = 1;
    r5 = r27;
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_8277AE48(r3, r4, r5);
    r6 = 1;
    r3 = r27;
    f2 = f25;
    f1 = f24;
    r3 = (unsigned int)fn_82784460(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82764CCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_82764C3C;
L_82764DA4:
    r3 = r28;
    fn_8267C498(r3);
L_82764DAC:
    r3 = 0;
L_82764DB0:
    r12 = ((unsigned int)stack) + (-104);
    r3 = (unsigned int)__restfpr_22(r3, r4, r5);
    return;
}
