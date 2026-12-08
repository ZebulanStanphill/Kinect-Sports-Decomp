#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_82AA65B0();
extern int fn_82AA66A8();
extern int fn_82ABDA10();
extern int fn_82ABDB58();
extern unsigned int fn_82ABDBA0();
extern int fn_82ABDBE8();
extern int fn_82ABDCB0();
extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern void fn_82ABE5F8();
extern int fn_82ABF768();
extern int fn_82AC69C8();
extern void fn_82AC9EE0();
extern void fn_82ACA598();
extern void fn_82ACA920();
extern int fn_82AD0098();
extern unsigned int fn_82AD1228();
extern void fn_82AD1270();
extern int fn_82AD1670();
extern unsigned int fn_82AD16B8();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD19D8();
extern int fn_82AD1A40();
extern void fn_82AD1B28();
extern int fn_82AD1C60();
extern void fn_82AD20C0();
extern void fn_82AD35A8();
extern int fn_82AE91E8();
extern int fn_82AEB338();
extern int fn_82AEFA80();
extern int fn_82AEFAD0();
extern void fn_82AEFB18();
extern int fn_82AEFBB8();
extern void fn_82AEFC28();
extern void fn_82AEFCD8();
extern int fn_82AEFDB8();
extern int fn_82AEFEA8();
extern void fn_82AF04D0();
extern int fn_82AF0548();
extern int fn_82AF0618();
extern int fn_82AF06E8();
extern int fn_82AF4D10();
extern int fn_82AF9290();
extern void fn_82B0FD38();
extern int fn_82B10120();
extern void fn_82B102D8();
extern int fn_82B471E8();
extern int fn_82B80D50();
extern int fn_82B80EE0();
extern int fn_82B81270();
extern int fn_82B81338();
extern unsigned int fn_82B841E8();
extern int fn_82B843F0();
extern int fn_82B85910();
extern void fn_82B8A3A0();
extern int fn_82B8AC10();
extern int fn_82B8AE98();
extern int fn_82B8BCB0();
extern int fn_82B8D2B8();
extern void fn_82B8D3D0();
extern void fn_82B8D488();
extern int fn_82B8EB40();
extern unsigned int fn_82AF07E8[];
extern double lbl_82005710;

void fn_82AF07F0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack[464];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f2, f3, f4, f26, f27, f28, f29, f30, f31;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r18 = 0;
    *(unsigned int *)((stack + (484))) = (unsigned int)(r3);
    r21 = r3;
    r19 = 1;
    *(unsigned char *)((stack + (84))) = (unsigned char)(r18);
    r11 = ((r11) & 0x00200000u);
    if (((r11) == (0))) goto L_82AF0D70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0D70;
    r26 = r11;
    if (((r11) == (0))) goto L_82AF0D70;
L_82AF083C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0D54;
    r30 = r11;
    if (((r11) == (0))) goto L_82AF0D54;
L_82AF0854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (13440))) goto L_82AF0D38;
    r10 = 3;
    r11 = (r11 & 0xFFFFC07Fu) | ((((r10 << 9) | (r10 >> 23))) & 0x00003F80u);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF08A8;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF08AC;
L_82AF08A8:
    r11 = r19;
L_82AF08AC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF08DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF08D0;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF08D4;
L_82AF08D0:
    r11 = r19;
L_82AF08D4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF0D38;
L_82AF08DC:
    r7 = ((unsigned int)stack) + (132);
    r6 = ((unsigned int)stack) + (124);
    r5 = ((unsigned int)stack) + (112);
    r4 = r27;
    r3 = r21;
    r3 = (unsigned int)fn_82B8EB40(r3, r4, r5);
    r7 = ((unsigned int)stack) + (116);
    r6 = ((unsigned int)stack) + (120);
    r5 = ((unsigned int)stack) + (96);
    r4 = r29;
    r3 = r21;
    r3 = (unsigned int)fn_82B8EB40(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF092C;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF0930;
L_82AF092C:
    r11 = r19;
L_82AF0930:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF0964;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF0958;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF095C;
L_82AF0958:
    r11 = r19;
L_82AF095C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0F5C;
L_82AF0964:
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (136);
    r5 = ((unsigned int)stack) + (104);
    r4 = r28;
    r3 = r21;
    r3 = (unsigned int)fn_82B8EB40(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF099C;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF09A0;
L_82AF099C:
    r11 = r19;
L_82AF09A0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0F68;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF09D4;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF09D8;
L_82AF09D4:
    r11 = r19;
L_82AF09D8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF0A20;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r21;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r23 = ((r11 >> 25) & 0x00000007u);
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r25;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r23 << 25) | (r23 >> 7))) & 0x0E000000u);
    r31 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r24 << 5) | (r24 >> 27))) & 0x00001FE0u);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
L_82AF0A20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF0A40;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF0A44;
L_82AF0A40:
    r11 = r19;
L_82AF0A44:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF0C2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF0A6C;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF0A70;
L_82AF0A6C:
    r11 = r19;
L_82AF0A70:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF0C2C;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF0A98;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF0A9C;
L_82AF0A98:
    r11 = r19;
L_82AF0A9C:
    r11 = (r11 & 0xFFu);
    r3 = r21;
    if (((r11) == (0))) goto L_82AF0BD0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r24 = ((r11 >> 25) & 0x00000007u);
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r31;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r24 << 25) | (r24 >> 7))) & 0x0E000000u);
    r23 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r25 << 5) | (r25 >> 27))) & 0x00001FE0u);
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF0B04;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF0B08;
L_82AF0B04:
    r11 = r19;
L_82AF0B08:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0BA8;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r21;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r24 = ((r11 >> 25) & 0x00000007u);
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r31;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r24 << 25) | (r24 >> 7))) & 0x0E000000u);
    r23 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r6 = ((unsigned int)stack) + (92);
    r11 = (r11 & 0xFFFFE01Fu) | ((((r25 << 5) | (r25 >> 27))) & 0x00001FE0u);
    r5 = ((unsigned int)stack) + (100);
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (108);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0B80;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    goto L_82AF0C2C;
L_82AF0B80:
    r6 = ((unsigned int)stack) + (92);
    r5 = ((unsigned int)stack) + (100);
    r4 = ((unsigned int)stack) + (88);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0BA8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    goto L_82AF0C2C;
L_82AF0BA8:
    r6 = ((unsigned int)stack) + (92);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (108);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0F74;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    goto L_82AF0C2C;
L_82AF0BD0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r25 = ((r11 >> 25) & 0x00000007u);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r31;
    r23 = r3;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r25 << 25) | (r25 >> 7))) & 0x0E000000u);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r6 = ((unsigned int)stack) + (92);
    r11 = (r11 & 0xFFFFE01Fu) | ((((r24 << 5) | (r24 >> 27))) & 0x00001FE0u);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0F80;
L_82AF0C2C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (r27))) goto L_82AF0C5C;
    r5 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r3 = r30;
    r31 = r11;
    fn_82AD20C0(r3, r4, r5);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r30) + (44))) = (unsigned int)(r3);
L_82AF0C5C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (r29))) goto L_82AF0C8C;
    r5 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r3 = r30;
    r31 = r11;
    fn_82AD20C0(r3, r4, r5);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r3);
L_82AF0C8C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (r28))) goto L_82AF0CBC;
    r5 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r3 = r30;
    r31 = r11;
    fn_82AD20C0(r3, r4, r5);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r30) + (52))) = (unsigned int)(r3);
L_82AF0CBC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (16000))) goto L_82AF0CE4;
    fn_82AEFCD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 | 0x1000000u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82AF0CE4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (16000))) goto L_82AF0D0C;
    fn_82AEFCD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 | 0x1000000u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82AF0D0C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (16000))) goto L_82AF0D34;
    fn_82AEFCD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 | 0x1000000u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82AF0D34:
    *(unsigned char *)((stack + (84))) = (unsigned char)(r19);
L_82AF0D38:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0D54;
    r30 = r11;
    if (((r11) != (0))) goto L_82AF0854;
L_82AF0D54:
    r11 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0D70;
    r26 = r11;
    if (((r11) != (0))) goto L_82AF083C;
L_82AF0D70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF3B70;
    r20 = r11;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82AF3B70;
    r11 = (unsigned int)&lbl_82005710;
    f28 = (double)(*(const double *)((&lbl_82005710)));
L_82AF0DB4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (788))));
    r8 = r18;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r18);
    if (((r9) == (-1))) goto L_82AF0E48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0E34;
    r10 = r11;
    if (((r11) == (0))) goto L_82AF0E34;
L_82AF0DE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r7 = ((r11 >> 5) & 0x00000001u);
    if (((r7) == (0))) goto L_82AF0E18;
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AF0E04;
    r11 = r19;
    if (((r11) <= (102))) goto L_82AF0E08;
L_82AF0E04:
    r11 = r18;
L_82AF0E08:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0E18;
    r8 = r8 + (1);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
L_82AF0E18:
    r11 = (r10 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF0E34;
    r10 = r11;
    if (((r11) != (0))) goto L_82AF0DE0;
L_82AF0E34:
    if (((r8) <= (r9))) goto L_82AF0E48;
    r4 = 3587;
    r3 = r21;
    fn_82AA65B0(r3, r4);
L_82AF0E48:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r11 = r20 + (24);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r18);
    r11 = (r10 & 0x1u);
    r11 = r11 + (-1);
    r14 = (r11 & r10);
L_82AF0E64:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (84))));
    if (((r14) == (0))) goto L_82AF3B00;
    if (((r11) == (0))) goto L_82AF0E94;
    r4 = r21;
    r3 = r14;
    fn_82AF04D0(r3, r4);
    r3 = r14;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2C00;
L_82AF0E94:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r31 >> 7) & 0x0000007Fu);
    if (((r11) == (1))) goto L_82AF2614;
    if (((r11) == (2))) goto L_82AF2574;
    if (((r11) == (3))) goto L_82AF18D0;
    if (((r11) == (12))) goto L_82AF164C;
    if (((r11) == (18))) goto L_82AF1104;
    if (((r11) == (55))) goto L_82AF10BC;
    if (((r11) != (110))) goto L_82AF1070;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r29 = r14 + (4);
L_82AF0EDC:
    if (((r31) == (0))) goto L_82AF0F8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF0F54;
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r30) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AF0F54;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDBA0(r3);
    if (((r3) == (0))) goto L_82AF0F20;
    r11 = r3 + (-1);
    r11 = (r3 & ~r11);
    r11 = r3 - r11;
    r11 = r19;
    if (((r11) == (0))) goto L_82AF0F24;
L_82AF0F20:
    r11 = r18;
L_82AF0F24:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r11 = ((r30 >> 5) & 0x00000003u);
    r4 = (r30 & 0x1Fu);
    r11 = r11 + (11);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r14))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (r11 & 0x1Fu);
    r3 = (unsigned int)fn_82AEFAD0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
L_82AF0F54:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AF0EDC;
L_82AF0F5C:
    r4 = 3555;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF0F68:
    r4 = 3556;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF0F74:
    r4 = 3629;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF0F80:
    r4 = 3629;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF0F8C:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82AF1060;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF104C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r11) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF104C;
    r11 = ((r11 >> 5) & 0x00000003u);
    r10 = r11 + (11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (r10 << 2);
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r14))));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r30 = ((r7 >> 5) & 0x00000003u);
    goto L_82AF0FE4;
L_82AF0FDC:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF0FE4:
    if (((r9) != (r31))) goto L_82AF0FDC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (r11 & 0x1Fu);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (r10 & 0x1Fu);
    r3 = (unsigned int)fn_82AD1228(r3, r4);
    r11 = (r30 << 2);
    r10 = (r30 & 0x3Fu);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 | r30);
    r8 = (r30 & 0xFFu);
    r11 = ((r11 << 2) & 0x0000003Cu);
    r11 = (r11 | r10);
    r10 = (r9 & 0xFFFFE000u);
    r11 = (r11 << 2);
    r11 = (r11 | r8);
    r3 = (r3 & 0x0000001Fu) | ((((r11 << 5) | (r11 >> 27))) & 0xFFFFFFE0u);
    r11 = (r3 | r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82AF104C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82AF0F8C;
    r29 = r31 + (8);
    goto L_82AF0F8C;
L_82AF1060:
    r3 = r14;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2C10;
L_82AF1070:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (0))) goto L_82AF2BD8;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r14) != (r10))) goto L_82AF10A8;
L_82AF109C:
    r11 = (r14 & 0xFFFFFFFEu);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r14);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
L_82AF10A8:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r14 = (r10 & r11);
    goto L_82AF0E64;
L_82AF10BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r10 >> 2);
    r9 = (r9 ^ r10);
    r9 = ((r9) & 0x00000060u);
    if (((r9) != (0))) goto L_82AF1070;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (1408))) goto L_82AF1070;
    r10 = (r10 & 0x1Fu);
    if (((r10) != (0))) goto L_82AF1070;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = r31 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    goto L_82AF2C34;
L_82AF1104:
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF1070;
    r24 = 0x02000000u;
L_82AF1110:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (16384))) goto L_82AF1070;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1Fu);
    if (((r11) != (0))) goto L_82AF1070;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (128))) goto L_82AF1070;
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (16384))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
L_82AF1154:
    if (((r11) == (0))) goto L_82AF1178;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF1170;
    if (((r11) != (r26))) goto L_82AF1070;
L_82AF1170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AF1154;
L_82AF1178:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (44))));
    r29 = r18;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (48))));
    r30 = r27 + (44);
L_82AF1188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r29) >= (r11))) goto L_82AF1070;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (r24))) goto L_82AF1230;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r21;
    fn_82ACA920(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r11 = r11 | 0xE4u;
    r10 = ((((r11 << 27) | (r11 >> 5))) & 0x00000006u);
    r9 = ((((r11 << 29) | (r11 >> 3))) & 0x00000006u);
    r8 = ((((r11 << 31) | (r11 >> 1))) & 0x00000006u);
    r11 = ((r11 << 1) & 0x00000006u);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = ((r7 >> 5) & 0x000000FFu);
    r7 = ((r7) & 0xFFFFE01Fu);
    r10 = (r6 >> (r10 & 31));
    r9 = (r6 >> (r9 & 31));
    r9 = (r9 & 0xFFFFFFF3u) | ((((r10 << 2) | (r10 >> 30))) & 0x0000000Cu);
    r10 = (r6 >> (r8 & 31));
    r9 = (r9 & 0xFu);
    r11 = (r6 >> (r11 & 31));
    r10 = (r10 & 0x00000003u) | ((((r9 << 2) | (r9 >> 30))) & 0xFFFFFFFCu);
    r11 = (r11 & 0x00000003u) | ((((r10 << 2) | (r10 >> 30))) & 0xFFFFFFFCu);
    r11 = (r11 << 5);
    r11 = (r11 | r7);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xF1FFFFFFu) | ((((r19 << 25) | (r19 >> 7))) & 0x0E000000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF1230:
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (104);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1278;
    r10 = ((unsigned int)stack) + (180);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r27;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r7 = r14;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_82AF4D10(r3, r4, r5, r6, r7, r8, r9, r10);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF135C;
L_82AF1278:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    if (((r11) != (0))) goto L_82AF12C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF12A0;
L_82AF1298:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82AF12A0:
    if (((r11) != (r4))) goto L_82AF1298;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r3 = r21;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
L_82AF12C0:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    if (((r11) != (0))) goto L_82AF1308;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF12E8;
L_82AF12E0:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82AF12E8:
    if (((r11) != (r4))) goto L_82AF12E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r3 = r21;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
L_82AF1308:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    if (((r11) != (0))) goto L_82AF1350;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF1330;
L_82AF1328:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82AF1330:
    if (((r11) != (r4))) goto L_82AF1328;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r3 = r21;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
L_82AF1350:
    r29 = r29 + (1);
    r30 = r30 + (4);
    goto L_82AF1188;
L_82AF135C:
    r11 = (unsigned int)(12 - (int)r29);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (r24))) goto L_82AF1398;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = 228;
    r3 = r30;
    r4 = (r4 & 0xFFFFFFFCu) | ((((r11 << 27) | (r11 >> 5))) & 0x00000003u);
    fn_82AEFB18(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xF1FFFFFFu) | ((((r19 << 25) | (r19 >> 7))) & 0x0E000000u);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_82AF1398:
    r6 = r21;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = 2;
    r3 = r14;
    fn_82AD35A8(r3, r4, r5, r6);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    if (((r5) == (r28))) goto L_82AF13CC;
    r6 = r21;
    r4 = 0;
    r3 = r14;
    fn_82AD35A8(r3, r4, r5, r6);
L_82AF13CC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r5) == (r25))) goto L_82AF13E8;
    r6 = r21;
    r4 = 1;
    r3 = r14;
    fn_82AD35A8(r3, r4, r5, r6);
L_82AF13E8:
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (r14 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r5 = r11 + (-36);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = r14 + (4);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (r6 & 0xFFFFFFFEu);
    r6 = r7;
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r4);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (r4 & 0xFFFFFFFEu);
    *(unsigned int *)((r4)) = (unsigned int)(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = (r4 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r4) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r5);
L_82AF1448:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r11) == (0))) goto L_82AF14FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF14E8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF14E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF1484;
L_82AF147C:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF1484:
    if (((r9) != (r11))) goto L_82AF147C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r8 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r9 = (r18 >> (r9 & 31));
    r8 = (r18 >> (r8 & 31));
    r8 = (r8 & 0xFFFFFFF3u) | ((((r9 << 2) | (r9 >> 30))) & 0x0000000Cu);
    r9 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r8 = (r8 & 0xFu);
    r9 = (r18 >> (r9 & 31));
    r5 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r9 = (r9 & 0x00000003u) | ((((r8 << 2) | (r8 >> 30))) & 0xFFFFFFFCu);
    r8 = (r18 >> (r5 & 31));
    r8 = (r8 & 0x00000003u) | ((((r9 << 2) | (r9 >> 30))) & 0xFFFFFFFCu);
    r10 = ((r10) & 0xFFFFE01Fu);
    r9 = (r8 << 5);
    r10 = (r9 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF14E8:
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r10) != (r11))) goto L_82AF1448;
    r6 = r11 + (8);
    goto L_82AF1448;
L_82AF14FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF1514;
L_82AF150C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF1514:
    if (((r10) != (r31))) goto L_82AF150C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r12 = 0xF3FF0000u;
    r3 = r27;
    r12 = r12 | 0xFC80u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((r7)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r14);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r11 & r12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 1) & 0x0000000Fu);
    r9 = r11 + (-1);
    r11 = (r11 & ~r9);
    r11 = (unsigned int)(-1 - (int)r11);
    r11 = ((r11 << 5) & 0x000003E0u);
    r11 = ((r11) & 0xFFFFFF7Fu);
    r11 = r11 | 0x2000000u;
    r11 = r11 | 0x1C80u;
    r11 = (r11 | r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x00000018u);
    if (((r11) != (0))) goto L_82AF15F4;
    r30 = r27;
L_82AF158C:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_82AF15F4;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r10) & 0x40000000u);
    if (((r11) == (0))) goto L_82AF15B0;
    r11 = ((r10) & 0x0E000000u);
    r11 = r19;
    if (((r11) == (0))) goto L_82AF15B4;
L_82AF15B0:
    r11 = r18;
L_82AF15B4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF15E0;
    r11 = ((r10) & 0x01FFE000u);
    if (((r11) != (0))) goto L_82AF15E0;
    r4 = r31;
    r3 = r14;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r5 = r21;
    r4 = r31;
    r3 = r27;
    fn_82AD20C0(r3, r4, r5);
L_82AF15E0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_82AF158C;
    r30 = r31 + (4);
    goto L_82AF158C;
L_82AF15F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF1614;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = ((r10 >> 23) & 0x00000001u);
    if (((r10) != (0))) goto L_82AF1614;
    r4 = r27;
    goto L_82AF1634;
L_82AF1614:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = ((r10 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82AF163C;
    if (((r11) != (0))) goto L_82AF163C;
    r3 = r27;
    r3 = (unsigned int)fn_82AD0098(r3, r4, r5);
    r4 = r3;
L_82AF1634:
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF163C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF1110;
    goto L_82AF1070;
L_82AF164C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r24 = r18;
L_82AF1654:
    if (((r10) == (0))) goto L_82AF16A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AF16A0;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = ((r9) & 0x0E000000u);
    if (((r8) == (0))) goto L_82AF16A0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = ((r8) & 0x00003F80u);
    if (((r8) != (128))) goto L_82AF1070;
    r9 = (r9 & 0x1Fu);
    if (((r9) != (0))) goto L_82AF1070;
    if (((r24) == (0))) goto L_82AF169C;
    if (((r11) != (r24))) goto L_82AF1070;
L_82AF169C:
    r24 = r11;
L_82AF16A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AF1654;
L_82AF16A8:
    if (((r24) == (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = ((r11 >> 25) & 0x00000001u);
    if (((r10) != (0))) goto L_82AF1070;
    r10 = ((r11 >> 5) & 0x00000001u);
    if (((r10) != (0))) goto L_82AF1070;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF1070;
    r6 = ((r31 >> 14) & 0x00000007u);
    r11 = ((r11 >> 14) & 0x00000007u);
    if (((r11) != (r6))) goto L_82AF1070;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (r14))) goto L_82AF16FC;
    r11 = r31;
    r31 = r30;
    r30 = r11;
L_82AF16FC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (52))));
    r26 = ((r11 >> 5) & 0x000000FFu);
    goto L_82AF17B0;
L_82AF170C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AF1714:
    if (((r9) == (0))) goto L_82AF1740;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    if (((r8) == (0))) goto L_82AF1730;
    if (((r8) != (r7))) goto L_82AF1738;
L_82AF1730:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    goto L_82AF1714;
L_82AF1738:
    r9 = r19;
    goto L_82AF1744;
L_82AF1740:
    r9 = r18;
L_82AF1744:
    r9 = (r9 & 0xFFu);
    if (((r9) != (0))) goto L_82AF17C0;
    r9 = ((r10 >> 14) & 0x00000007u);
    if (((r9) != (r6))) goto L_82AF17C0;
    r10 = ((r10 >> 7) & 0x0000007Fu);
    if (((r10) == (2))) goto L_82AF17C4;
    if (((r10) != (12))) goto L_82AF1070;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (r10 & 0x1Fu);
    if (((r9) != (0))) goto L_82AF1070;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r9 = ((r10 >> 5) & 0x000000FFu);
    r11 = ((((r26 << 27) | (r26 >> 5))) & 0x00000006u);
    r10 = ((((r26 << 29) | (r26 >> 3))) & 0x00000006u);
    r8 = (r9 >> (r11 & 31));
    r7 = (r9 >> (r10 & 31));
    r5 = ((((r26 << 31) | (r26 >> 1))) & 0x00000006u);
    r7 = (r7 & 0xFFFFFFF3u) | ((((r8 << 2) | (r8 >> 30))) & 0x0000000Cu);
    r8 = ((r26 << 1) & 0x00000006u);
    r7 = (r7 & 0xFu);
    r5 = (r9 >> (r5 & 31));
    r5 = (r5 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r26 = (r9 >> (r8 & 31));
    r26 = (r26 & 0x00000003u) | ((((r5 << 2) | (r5 >> 30))) & 0xFFFFFFFCu);
L_82AF17B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = ((r10 >> 25) & 0x00000001u);
    if (((r9) == (0))) goto L_82AF170C;
L_82AF17C0:
    r29 = r18;
L_82AF17C4:
    if (((r29) == (0))) goto L_82AF1070;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF17F0;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF17F4;
L_82AF17F0:
    r11 = r19;
L_82AF17F4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF1814;
    r6 = 0;
    r5 = r28;
    r3 = r21;
    r3 = (unsigned int)fn_82B8BCB0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
L_82AF1814:
    r8 = 4;
    r7 = 0;
    r6 = 120;
    r5 = r24;
    r4 = 0;
    r3 = r21;
    r3 = (unsigned int)fn_82AC69C8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r25 = r3;
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF184C;
L_82AF1844:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF184C:
    if (((r10) != (r31))) goto L_82AF1844;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = ((unsigned int)stack) + (160);
    r7 = r30;
    r6 = r29;
    r5 = r28;
    r4 = r24;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r3 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r25);
    r3 = (unsigned int)fn_82AEFEA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2D04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF18A8;
L_82AF18A0:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF18A8:
    if (((r10) != (r31))) goto L_82AF18A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r25;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r14) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r14);
    goto L_82AF2560;
L_82AF18D0:
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (44))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (48))));
    r3 = r16;
    r4 = r26;
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r10 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r9 = ((r10 >> 7) & 0x0000007Fu);
    if (((r9) < (1))) goto L_82AF1914;
    r11 = r19;
    if (((r9) <= (82))) goto L_82AF1918;
L_82AF1914:
    r11 = r18;
L_82AF1918:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2024;
    if (((r9) != (110))) goto L_82AF1E3C;
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF1E3C;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF1E3C;
    r11 = ((r31 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1E3C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
L_82AF1944:
    if (((r10) == (0))) goto L_82AF1968;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AF1960;
    if (((r11) != (r14))) goto L_82AF1070;
L_82AF1960:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AF1944;
L_82AF1968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (56))));
    if (((r11) == (0))) goto L_82AF1980;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00000008u);
    if (((r11) != (0))) goto L_82AF1F70;
L_82AF1980:
    r11 = (unsigned int)(*(const unsigned int *)((r14)));
    r17 = r11;
L_82AF1988:
    if (((r17) == (0))) goto L_82AF19CC;
    r9 = (unsigned int)(*(const unsigned int *)((r17)));
    r10 = ((r9) & 0x40000000u);
    if (((r10) == (0))) goto L_82AF19A8;
    r10 = ((r9) & 0x0E000000u);
    r10 = r19;
    if (((r10) == (0))) goto L_82AF19AC;
L_82AF19A8:
    r10 = r18;
L_82AF19AC:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82AF19C4;
    r10 = ((r9) & 0x01FFE000u);
    r9 = 0x00010000u;
    if (((r10) == (r9))) goto L_82AF19CC;
L_82AF19C4:
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    goto L_82AF1988;
L_82AF19CC:
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (92))));
    if (((r18) == (0))) goto L_82AF1A10;
L_82AF19D8:
    if (((r11) == (0))) goto L_82AF19FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (r18))) goto L_82AF19F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF19D8;
L_82AF19F4:
    r11 = r19;
    goto L_82AF1A00;
L_82AF19FC:
    r11 = 0;
L_82AF1A00:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(0 - (int)r11);
    r18 = (r11 & r18);
L_82AF1A10:
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
L_82AF1A14:
    if (((r19) == (0))) goto L_82AF1A3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    if (((r11) == (0))) goto L_82AF1A34;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF1A3C;
L_82AF1A34:
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    goto L_82AF1A14;
L_82AF1A3C:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r22 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r19)));
    r23 = 0;
    r26 = ((r11 >> 25) & 0x00000007u);
    r20 = ((r10 >> 13) & 0x00000FFFu);
    r21 = ((r11 >> 5) & 0x000000FFu);
    r27 = 0;
    if (((r26) == (0))) goto L_82AF1D18;
    r24 = 0;
    r25 = 0;
L_82AF1A68:
    r11 = (r21 >> (r24 & 31));
    r6 = (r11 & 0x3u);
    r11 = 1;
    r10 = r6 + (11);
    r11 = (r11 << (r6 & 31));
    r10 = (r10 << 2);
    r22 = (r11 | r22);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r15))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) == (112))) goto L_82AF1D18;
    if (((r11) < (1))) goto L_82AF1AB0;
    r11 = 1;
    if (((r11) <= (102))) goto L_82AF1AB4;
L_82AF1AB0:
    r11 = 0;
L_82AF1AB4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
    r11 = ((r10 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1D18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_82AF1AC8:
    if (((r10) == (0))) goto L_82AF1AEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AF1AE4;
    if (((r11) != (r15))) goto L_82AF1D18;
L_82AF1AE4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AF1AC8;
L_82AF1AEC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
L_82AF1AF0:
    if (((r7) == (0))) goto L_82AF1B68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    if (((r11) == (0))) goto L_82AF1B58;
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = ((r8 >> 25) & 0x00000007u);
    if (((r9) == (0))) goto L_82AF1B58;
    if (((r11) == (r14))) goto L_82AF1B58;
    r10 = 0;
    if (((r9) == (0))) goto L_82AF1B4C;
    r11 = 0;
L_82AF1B28:
    r5 = ((r8 >> 5) & 0x000000FFu);
    r5 = (r5 >> (r11 & 31));
    r5 = (r5 & 0x3u);
    if (((r6) == (r5))) goto L_82AF1B60;
    r10 = r10 + (1);
    r11 = r11 + (2);
    if (((r10) < (r9))) goto L_82AF1B28;
L_82AF1B4C:
    r11 = 0;
L_82AF1B50:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF1D18;
L_82AF1B58:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    goto L_82AF1AF0;
L_82AF1B60:
    r11 = 1;
    goto L_82AF1B50;
L_82AF1B68:
    if (((r17) == (0))) goto L_82AF1B8C;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (12))));
    r5 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r3 = (unsigned int)fn_82B8BCB0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
L_82AF1B8C:
    if (((r18) == (0))) goto L_82AF1BB0;
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r5 = r28;
    r4 = r18;
    r3 = (unsigned int)fn_82B8BCB0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
L_82AF1BB0:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r30 = (r11 & 0x1Fu);
    if (((r30) == (0))) goto L_82AF1C34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (384))) goto L_82AF1D18;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    r3 = r31;
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0x1Fu);
    r10 = ((r11) & 0x00000018u);
    if (((r10) == (0))) goto L_82AF1C04;
    r10 = ((r30) & 0x00000018u);
    if (((r10) == (0))) goto L_82AF1C04;
L_82AF1BFC:
    r11 = 0;
    goto L_82AF1C2C;
L_82AF1C04:
    r10 = ((r11) & 0x00000002u);
    if (((r10) == (0))) goto L_82AF1C14;
    r10 = (r30 & 0x1u);
    if (((r10) != (0))) goto L_82AF1BFC;
L_82AF1C14:
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82AF1C28;
    r11 = (r30 & 0x1u);
    r11 = 0;
    if (((r11) != (0))) goto L_82AF1C2C;
L_82AF1C28:
    r11 = 1;
L_82AF1C2C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
L_82AF1C34:
    r30 = 0;
    r31 = 0;
    r29 = 0;
    r10 = (r20 & 0xFu);
    r23 = r23 + (1);
    r7 = 0;
    r11 = 0;
    r6 = 0;
L_82AF1C54:
    if (((r10) == (0))) goto L_82AF1CCC;
    r9 = (r21 >> (r6 & 31));
    r9 = (r9 & 0x3u);
    r8 = r10 + (-1);
    r5 = r9 + (11);
    r9 = (r10 & ~r8);
    r8 = (r5 << 2);
    r10 = r10 - r9;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r15))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    if (((r5) != (r28))) goto L_82AF1CBC;
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    r5 = 3;
    r31 = r31 + (1);
    r5 = (r5 << (r11 & 31));
    r8 = ((r8 >> 5) & 0x00000003u);
    r5 = (r30 & ~r5);
    r8 = (r8 << (r11 & 31));
    r30 = (r8 | r5);
    r11 = r11 + (2);
    r29 = (r9 | r29);
    if (((r7) >= (r27))) goto L_82AF1CBC;
    r23 = r23 + (-1);
L_82AF1CBC:
    r7 = r7 + (1);
    r6 = r6 + (2);
    if (((r7) < (r26))) goto L_82AF1C54;
L_82AF1CCC:
    if (((r7) < (r26))) goto L_82AF1D18;
    r5 = r30;
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_82B81270(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1D18;
    r11 = ((unsigned int)stack) + (224);
    r10 = ((unsigned int)stack) + (208);
    r9 = ((unsigned int)stack) + (192);
    r27 = r27 + (1);
    r24 = r24 + (2);
    *(unsigned int *)(((const char *)(r25) + (int)(r11))) = (unsigned int)(r30);
    *(unsigned int *)(((const char *)(r25) + (int)(r10))) = (unsigned int)(r31);
    *(unsigned int *)(((const char *)(r25) + (int)(r9))) = (unsigned int)(r29);
    r25 = r25 + (4);
    if (((r27) < (r26))) goto L_82AF1A68;
L_82AF1D18:
    if (((r27) != (r26))) goto L_82AF1F70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r11 >> 1) & 0x0000000Fu);
    if (((r22) != (r11))) goto L_82AF1F70;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r11 = r23 + r11;
    r11 = r11 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (788))));
    if (((r11) > (r10))) goto L_82AF1F70;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    if (((r26) == (0))) goto L_82AF30E8;
    r27 = 0;
    r29 = 0;
L_82AF1D60:
    r11 = (r21 >> (r27 & 31));
    r11 = (r11 & 0x3u);
    r11 = r11 + (11);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF30D8;
    r11 = ((unsigned int)stack) + (208);
    r10 = ((unsigned int)stack) + (224);
    r3 = r31;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r10))));
    r4 = r28;
    r3 = (unsigned int)fn_82B81338(r3, r4, r5);
    r30 = 0;
    if (((r17) == (0))) goto L_82AF1DDC;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (12))));
    r5 = r31;
    r3 = r25;
    fn_82B8D488(r3, r4, r5, r6);
    if (((r18) == (0))) goto L_82AF1E10;
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (12))));
    r3 = r31;
    fn_82AD19D8(r3, r4, r5);
    r30 = r3;
L_82AF1DDC:
    if (((r18) == (0))) goto L_82AF1E10;
    r6 = 0;
    r5 = r31;
    r4 = r18;
    r3 = r25;
    fn_82B8D488(r3, r4, r5, r6);
    if (((r30) == (0))) goto L_82AF1E10;
    r5 = r25;
    r4 = r30;
    r3 = r31;
    fn_82AD20C0(r3, r4, r5);
L_82AF1E10:
    r30 = (unsigned int)(*(const unsigned int *)((r14)));
L_82AF1E14:
    if (((r30) == (0))) goto L_82AF2FEC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF1E34;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF1E34:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF1E14;
L_82AF1E3C:
    if (((r9) != (125))) goto L_82AF1F70;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r15;
    r5 = (r11 & 0x1Fu);
    r4 = ((r11 >> 5) & 0x00000003u);
    r3 = (unsigned int)fn_82B80EE0(r3, r4, r5);
    f31 = f1;
    if (((f1) != (f30))) goto L_82AF1EF0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
L_82AF1E68:
    if (((r31) == (0))) goto L_82AF1EF0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_82AF1EE4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r11) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF1EE4;
    r10 = (~(r11 | r11));
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_82AF1EEC;
    r9 = ((r11) & 0x00000002u);
    r10 = 4;
    r9 = r9 + (-1);
    r11 = (r11 & 0x1Fu);
    r10 = (r9 & r10);
    r9 = (r10 & r11);
    r9 = ((r9) & 0x00000004u);
    if (((r9) == (0))) goto L_82AF1EC0;
    r10 = r10 + (-4);
    r11 = r11 + (-4);
L_82AF1EC0:
    r9 = (r10 & 0x1u);
    if (((r9) == (0))) goto L_82AF1ED4;
    r9 = ((r11) & 0x00000002u);
    if (((r9) == (0))) goto L_82AF1ED4;
    r11 = r11 + (-2);
L_82AF1ED4:
    r4 = (r10 | r11);
    r3 = (unsigned int)fn_82AEFBB8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1EEC;
L_82AF1EE4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AF1E68;
L_82AF1EEC:
    f31 = f27;
L_82AF1EF0:
    if (((f31) == (f29))) goto L_82AF1F1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    if (((r11) == (r10))) goto L_82AF1F70;
    if (((f31) == (f26))) goto L_82AF1F1C;
    if (((f31) != (f30))) goto L_82AF1F70;
L_82AF1F1C:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r30 = r19;
    r31 = ((r11 >> 25) & 0x00000007u);
    if (((r31) <= (1))) goto L_82AF1F68;
    r29 = 2;
L_82AF1F34:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r15;
    r10 = ((r11 >> 5) & 0x000000FFu);
    r5 = (r11 & 0x1Fu);
    r11 = (r10 >> (r29 & 31));
    r4 = (r11 & 0x3u);
    r3 = (unsigned int)fn_82B80EE0(r3, r4, r5);
    if (((f1) != (f31))) goto L_82AF1F68;
    r30 = r30 + (1);
    r29 = r29 + (2);
    if (((r30) < (r31))) goto L_82AF1F34;
L_82AF1F68:
    if (((r30) == (r31))) goto L_82AF3140;
L_82AF1F70:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r19 = 1;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r18 = 0;
    r20 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
L_82AF1F8C:
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = ((r31 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r11 = ((r11) & 0x00080000u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF1FC4;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF1FC8;
L_82AF1FC4:
    r11 = r19;
L_82AF1FC8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r25 = r14 + (4);
    r27 = ((r11 >> 5) & 0x000000FFu);
    r26 = (r11 & 0x1Fu);
L_82AF1FE0:
    r28 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r28) == (0))) goto L_82AF254C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    if (((r29) == (0))) goto L_82AF2538;
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = ((r30) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF2348;
    r3 = r15;
    r3 = (unsigned int)fn_82AEB338(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF2324;
L_82AF2024:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r25 = (r11 & 0x1Fu);
    r11 = ((r25) & 0x00000008u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF1F8C;
    r11 = ((r10 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = ((r25) & 0x0000001Eu);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = (r31 & 0x1u);
    if (((r11) == (0))) goto L_82AF2084;
    r11 = ((r25) & 0x00000002u);
    if (((r11) == (0))) goto L_82AF2064;
    r11 = r18;
    goto L_82AF206C;
L_82AF2064:
    r11 = (~(r25 | r25));
    r11 = ((r11 >> 2) & 0x00000001u);
L_82AF206C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r3 = r15;
    r3 = (unsigned int)fn_82AEFA80(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
L_82AF2084:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
L_82AF2088:
    if (((r31) == (0))) goto L_82AF20E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF20B8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AF20B8;
    if (((r31) == (r16))) goto L_82AF20B8;
    if (((r31) != (r26))) goto L_82AF20C0;
L_82AF20B8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AF2088;
L_82AF20C0:
    r3 = r15;
    r3 = (unsigned int)fn_82AE91E8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = 0x00100000u;
    r11 = ((r11) & 0x00380000u);
    if (((r11) > (r10))) goto L_82AF1070;
L_82AF20E4:
    r7 = 0;
    r6 = 1;
    r5 = r14;
    r4 = r15;
    r3 = r21;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    if (((r31) == (0))) goto L_82AF2280;
    r4 = r15;
    r3 = r21;
    r3 = (unsigned int)fn_82B843F0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((r15)));
    r31 = r3;
L_82AF2120:
    if (((r30) == (0))) goto L_82AF21A0;
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = r21;
    fn_82ACA920(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r27 = r3;
    r10 = ((r11 >> 19) & 0x00000007u);
    r29 = r18;
    r11 = r15 + (44);
L_82AF214C:
    if (((r29) >= (r10))) goto L_82AF218C;
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r28) == (r30))) goto L_82AF216C;
    r29 = r29 + (1);
    r11 = r11 + (4);
    goto L_82AF214C;
L_82AF216C:
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = r29 + (11);
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r3);
    if (((r28) != (0))) goto L_82AF2198;
L_82AF218C:
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF2198:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF2120;
L_82AF21A0:
    r11 = (r15 & 0xFFFFFFFEu);
    r10 = (r31 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r8 = r11 + (-36);
    r7 = r10 + (-36);
    r9 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF21F0;
L_82AF21E8:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF21F0:
    if (((r10) != (r16))) goto L_82AF21E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r16) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r16) + (12))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF2228;
L_82AF2220:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF2228:
    if (((r10) != (r26))) goto L_82AF2220;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r3 = r31;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r31);
    fn_82AD1B28(r3);
    r3 = r15;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF227C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = ((r11) & 0xFF7FFFFFu);
    r10 = ((r10) & 0xFFE7FFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
L_82AF227C:
    r15 = r31;
L_82AF2280:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r4 = ((r11 >> 25) & 0x00000007u);
    r10 = ((r10 >> 14) & 0x00000007u);
    if (((r4) != (r10))) goto L_82AF22A4;
    r10 = ((r11) & 0x00001FE0u);
    if (((r10) == (7296))) goto L_82AF22CC;
L_82AF22A4:
    r5 = ((r11 >> 5) & 0x000000FFu);
    r3 = r15;
    r3 = (unsigned int)fn_82B81270(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r15;
    r5 = ((r11 >> 5) & 0x000000FFu);
    r4 = ((r11 >> 25) & 0x00000007u);
    r3 = (unsigned int)fn_82B81338(r3, r4, r5);
L_82AF22CC:
    r7 = 0;
    r6 = 1;
    r5 = r14;
    r4 = r15;
    r3 = r21;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r7 = r14 + (4);
    r11 = r11 | 0x20u;
    *(unsigned int *)(((char *)(r15) + (8))) = (unsigned int)(r11);
L_82AF22F4:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r11) == (0))) goto L_82AF3520;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF350C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF3490;
L_82AF231C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF2324:
    if (((r10) != (r28))) goto L_82AF231C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r15) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r28) + (12))) = (unsigned int)(r15);
    goto L_82AF2538;
L_82AF2348:
    r11 = ((r26) & 0x00000018u);
    r31 = (r30 & 0x1Fu);
    if (((r11) == (0))) goto L_82AF2364;
    r11 = ((r31) & 0x00000018u);
    if (((r11) == (0))) goto L_82AF2364;
L_82AF235C:
    r11 = r18;
    goto L_82AF238C;
L_82AF2364:
    r11 = ((r26) & 0x00000002u);
    if (((r11) == (0))) goto L_82AF2374;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF235C;
L_82AF2374:
    r11 = ((r26) & 0x00000004u);
    if (((r11) == (0))) goto L_82AF2388;
    r11 = (r31 & 0x1u);
    r11 = r18;
    if (((r11) != (0))) goto L_82AF238C;
L_82AF2388:
    r11 = r19;
L_82AF238C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) != (112))) goto L_82AF23CC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82AF23C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r19;
    if (((r11) != (0))) goto L_82AF23C4;
L_82AF23C0:
    r11 = r18;
L_82AF23C4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2538;
L_82AF23CC:
    if (((r10) == (110))) goto L_82AF2538;
    if (((r10) < (1))) goto L_82AF23E8;
    r11 = r19;
    if (((r10) <= (102))) goto L_82AF23EC;
L_82AF23E8:
    r11 = r18;
L_82AF23EC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF241C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AF2410;
    r11 = r19;
    if (((r11) <= (102))) goto L_82AF2414;
L_82AF2410:
    r11 = r18;
L_82AF2414:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2538;
L_82AF241C:
    r5 = r21;
    r4 = r15;
    r3 = r29;
    r3 = (unsigned int)fn_82AEFDB8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2538;
    r9 = ((r26) & 0x00000004u);
    r10 = r31;
    r11 = r26;
    if (((r9) == (0))) goto L_82AF2450;
    r9 = ((r31) & 0x00000002u);
    if (((r9) == (0))) goto L_82AF2450;
    r11 = r26 + (-4);
L_82AF2450:
    r9 = (r31 & r11);
    r9 = ((r9) & 0x00000004u);
    if (((r9) == (0))) goto L_82AF2464;
    r11 = r11 + (-4);
    r10 = r31 + (-4);
L_82AF2464:
    r9 = (r11 & 0x1u);
    if (((r9) == (0))) goto L_82AF2478;
    r9 = ((r10) & 0x00000002u);
    if (((r9) == (0))) goto L_82AF2478;
    r10 = r10 + (-2);
L_82AF2478:
    r31 = (r11 | r10);
    r3 = r29;
    r4 = r31;
    r3 = (unsigned int)fn_82AEFBB8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2538;
    r11 = ((r31) & 0x00000018u);
    if (((r11) != (0))) goto L_82AF2538;
    r11 = ((((r30 << 22) | (r30 >> 10))) & 0x00000006u);
    r10 = ((((r30 << 24) | (r30 >> 8))) & 0x00000006u);
    r11 = (r27 >> (r11 & 31));
    r10 = (r27 >> (r10 & 31));
    r10 = (r10 & 0xFFFFFFF3u) | ((((r11 << 2) | (r11 >> 30))) & 0x0000000Cu);
    r11 = ((((r30 << 26) | (r30 >> 6))) & 0x00000006u);
    r10 = (r10 & 0xFu);
    r11 = (r27 >> (r11 & 31));
    r9 = ((((r30 << 28) | (r30 >> 4))) & 0x00000006u);
    r11 = (r11 & 0x00000003u) | ((((r10 << 2) | (r10 >> 30))) & 0xFFFFFFFCu);
    r6 = (r27 >> (r9 & 31));
    r6 = (r6 & 0x00000003u) | ((((r11 << 2) | (r11 >> 30))) & 0xFFFFFFFCu);
    r7 = r31;
    r5 = r15;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_82B80D50(r3, r4, r5, r6, r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) == (112))) goto L_82AF24FC;
    if (((r11) != (110))) goto L_82AF2538;
    r11 = ((r10 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF2538;
L_82AF24FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) != (0))) goto L_82AF2538;
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (125))) goto L_82AF2520;
    r11 = r18;
    if (((r11) != (124))) goto L_82AF2524;
L_82AF2520:
    r11 = r19;
L_82AF2524:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2538;
    r4 = r15;
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF2538:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) != (r28))) goto L_82AF1FE0;
    r25 = r28 + (8);
    goto L_82AF1FE0;
L_82AF254C:
    r3 = r14;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r4 = r14;
L_82AF2560:
    r3 = r21;
    r5 = 0;
    r6 = 1;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AF1070;
L_82AF2574:
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = ((r31 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
L_82AF2584:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r29 = r18;
    r28 = r18;
L_82AF2590:
    if (((r30) == (0))) goto L_82AF2B8C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AF260C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AF260C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (128))) goto L_82AF1070;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)((stack + (84))) = (unsigned char)(r19);
    if (((r7) != (r30))) goto L_82AF25D4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
L_82AF25D4:
    r8 = ((unsigned int)stack) + (240);
    r6 = r30;
    r5 = r14;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82AEFEA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r28 = r28 + (1);
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (16384))) goto L_82AF260C;
    r29 = r29 + (1);
L_82AF260C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AF2590;
L_82AF2614:
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r11 = ((r31 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF1070;
    r23 = r18;
    r25 = r14 + (44);
    r27 = r14 + (48);
L_82AF2630:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r23) >= (r11))) goto L_82AF2584;
    r22 = (unsigned int)(*(const unsigned int *)((r25)));
    r6 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = (r6 & 0x1Fu);
    if (((r11) != (0))) goto L_82AF2B7C;
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_82AF2660:
    if (((r11) == (0))) goto L_82AF268C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF267C;
    if (((r10) != (r14))) goto L_82AF2684;
L_82AF267C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AF2660;
L_82AF2684:
    r11 = r19;
    goto L_82AF2690;
L_82AF268C:
    r11 = r18;
L_82AF2690:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2B7C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r7 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF2B7C;
    r11 = ((r7 >> 7) & 0x0000007Fu);
    if (((r11) != (110))) goto L_82AF2AAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r11) == (r26))) goto L_82AF2B7C;
    r8 = ((r6 >> 25) & 0x00000007u);
    r9 = r18;
    r11 = r18;
    if (((r8) == (0))) goto L_82AF26F4;
    r10 = r18;
L_82AF26D0:
    r5 = ((r6 >> 5) & 0x000000FFu);
    r11 = r11 + (1);
    r5 = (r5 >> (r10 & 31));
    r5 = (r5 & 0x3u);
    r10 = r10 + (2);
    r5 = (r19 << (r5 & 31));
    r9 = (r5 | r9);
    if (((r11) < (r8))) goto L_82AF26D0;
L_82AF26F4:
    r11 = ((r7 >> 1) & 0x0000000Fu);
    if (((r9) != (r11))) goto L_82AF2B7C;
    r11 = ((r7 >> 14) & 0x00000007u);
    r10 = ((r7 >> 19) & 0x00000007u);
    if (((r11) != (r10))) goto L_82AF2B7C;
    if (((r8) != (r11))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r24 = r14 + (4);
L_82AF2720:
    if (((r11) == (0))) goto L_82AF2758;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF2750;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AF2750;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AF275C;
L_82AF2750:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AF2720;
L_82AF2758:
    r10 = r18;
L_82AF275C:
    if (((r10) != (0))) goto L_82AF2B7C;
    r7 = 0;
    r6 = 1;
    r5 = r14;
    r4 = r26;
    r3 = r21;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r29 = r18;
    r10 = ((r11) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF2928;
    r28 = r18;
L_82AF2798:
    r11 = ((r11 >> 5) & 0x000000FFu);
    r11 = (r11 >> (r28 & 31));
    r11 = (r11 & 0x3u);
    r11 = r11 + (11);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (2304))) goto L_82AF2928;
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AF2928;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    f1 = f28;
    r3 = (unsigned int)fn_82ABF768(r3, f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2928;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82AF27E4:
    if (((r10) == (0))) goto L_82AF2808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AF2800;
    if (((r11) != (r26))) goto L_82AF2928;
L_82AF2800:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AF27E4;
L_82AF2808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r5 = r29;
    r3 = r21;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82B471E8(r3, r4, r5);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (116);
    r4 = ((unsigned int)stack) + (124);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r30 = r3;
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2874;
    r10 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = r14;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r7 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r5 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82AF4D10(r3, r4, r5, r6, r7, r8, r9, r10);
    r30 = r3;
L_82AF2874:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF2890;
L_82AF2888:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82AF2890:
    if (((r11) != (r4))) goto L_82AF2888;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r3 = r21;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2928;
    r7 = 0;
    r6 = 1;
    r5 = r26;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2928;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82B85910(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2910;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = 0;
    r5 = r31;
    r3 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82B8BCB0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2928;
L_82AF2910:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r29 = r29 + (1);
    r28 = r28 + (2);
    r10 = ((r11 >> 25) & 0x00000007u);
    if (((r29) < (r10))) goto L_82AF2798;
L_82AF2928:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r11 >> 25) & 0x00000007u);
    if (((r29) < (r10))) goto L_82AF2B7C;
    r28 = r18;
    if (((r10) == (0))) goto L_82AF3644;
    r27 = r18;
L_82AF2948:
    r11 = ((r11 >> 5) & 0x000000FFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r28;
    r11 = (r11 >> (r27 & 31));
    r11 = (r11 & 0x3u);
    r3 = r21;
    r11 = r11 + (11);
    r11 = (r11 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82B471E8(r3, r4, r5);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (136);
    r4 = ((unsigned int)stack) + (132);
    r3 = r21;
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3C28;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82B85910(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF29D4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = 0;
    r5 = r31;
    r3 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_82B8D488(r3, r4, r5, r6);
L_82AF29D4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r11) == (r4))) goto L_82AF2A04;
    r5 = r21;
    r3 = r31;
    r30 = r11;
    fn_82AD20C0(r3, r4, r5);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r3);
L_82AF2A04:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (((r11) == (r4))) goto L_82AF2A34;
    r5 = r21;
    r3 = r31;
    r30 = r11;
    fn_82AD20C0(r3, r4, r5);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
L_82AF2A34:
    r5 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    fn_82AD20C0(r3, r4, r5);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r3);
    r30 = (unsigned int)(*(const unsigned int *)((r14)));
L_82AF2A5C:
    if (((r30) == (0))) goto L_82AF35E4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF2AA4;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = (unsigned int)fn_82B85910(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF2A98;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r5 = r31;
    r3 = r21;
    fn_82B8D488(r3, r4, r5, r6);
L_82AF2A98:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF2AA4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF2A5C;
L_82AF2AAC:
    if (((r11) != (18))) goto L_82AF2B7C;
    r11 = (r7 & 0x1u);
    if (((r11) != (0))) goto L_82AF2B7C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (52))));
    f1 = f28;
    r3 = (unsigned int)fn_82ABF768(r3, f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (16384))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = 0x02000000u;
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (r10))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (r26))) goto L_82AF2B7C;
    r7 = 0;
    r6 = 1;
    r5 = r14;
    r4 = r26;
    r3 = r21;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    r6 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (108);
    r3 = r21;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82AF9290(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF2B7C;
    r10 = ((unsigned int)stack) + (172);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r14;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r7 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r5 = r26;
    r3 = r21;
    r3 = (unsigned int)fn_82AF4D10(r3, r4, r5, r6, r7, r8, r9, r10);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF37D8;
L_82AF2B7C:
    r23 = r23 + (1);
    r25 = r25 + (4);
    r27 = r27 + (-4);
    goto L_82AF2630;
L_82AF2B8C:
    r11 = (r29 & 0x1u);
    r10 = (r29 >> 1);
    r11 = r10 + r11;
    r11 = r11 - r29;
    r11 = r11 + r28;
    r11 = r11 + (1);
    if (((r28) >= (r11))) goto L_82AF1070;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
L_82AF2BB0:
    if (((r6) == (0))) goto L_82AF1070;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    if (((r29) == (0))) goto L_82AF2BD0;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF3980;
L_82AF2BD0:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    goto L_82AF2BB0;
L_82AF2BD8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r11 = r20 + (24);
    r9 = (r10 & 0x1u);
    r9 = r9 + (-1);
    r10 = (r9 & r10);
    if (((r14) == (r10))) goto L_82AF109C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AF10A8;
L_82AF2C00:
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    goto L_82AF0DB4;
L_82AF2C10:
    r6 = 1;
    r5 = 0;
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    *(unsigned char *)((stack + (84))) = (unsigned char)(r19);
    goto L_82AF0DB4;
L_82AF2C2C:
    r9 = r7 + (8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
L_82AF2C34:
    if (((r7) != (r11))) goto L_82AF2C2C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 7;
    *(unsigned int *)((r9)) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    r9 = (r9 & 0x0000001Fu) | ((r10) & 0xFFFFFFE0u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r10 = (r9 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    r9 = ((r9 >> 5) & 0x000000FFu);
    r8 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r7 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r8 = (r9 >> (r8 & 31));
    r7 = (r9 >> (r7 & 31));
    r7 = (r7 & 0xFFFFFFF3u) | ((((r8 << 2) | (r8 >> 30))) & 0x0000000Cu);
    r8 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r5 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r8 = (r9 >> (r8 & 31));
    r7 = (r7 & 0xFu);
    r9 = (r9 >> (r5 & 31));
    r8 = (r8 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r10 = ((r10) & 0xFFFFE01Fu);
    r9 = (r9 & 0x00000003u) | ((((r8 << 2) | (r8 >> 30))) & 0xFFFFFFFCu);
    r9 = (r9 << 5);
    r10 = (r9 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0xFFFFC07Fu) | ((((r6 << 10) | (r6 >> 22))) & 0x00003F80u);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
L_82AF2CC4:
    if (((r30) == (0))) goto L_82AF2CEC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF2CE4;
    r4 = r30;
    r3 = r14;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF2CE4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF2CC4;
L_82AF2CEC:
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0DB4;
    r4 = r31;
    goto L_82AF2FD8;
L_82AF2D04:
    r7 = 0;
    r6 = 1;
    r5 = r24;
    r4 = r28;
    r3 = r21;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = ((((r26 << 27) | (r26 >> 5))) & 0x00000006u);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r10 = ((((r26 << 29) | (r26 >> 3))) & 0x00000006u);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r9 = ((((r26 << 31) | (r26 >> 1))) & 0x00000006u);
    r30 = ((r26 << 1) & 0x00000006u);
    r5 = r24;
    r4 = 1;
    r3 = r21;
    r27 = (unsigned int)(*(const unsigned int *)((r6)));
    r23 = ((r27 >> 5) & 0x000000FFu);
    r27 = ((r27) & 0xFFFFE01Fu);
    r22 = (r23 >> (r11 & 31));
    r17 = (r23 >> (r10 & 31));
    r17 = (r17 & 0xFFFFFFF3u) | ((((r22 << 2) | (r22 >> 30))) & 0x0000000Cu);
    r22 = (r23 >> (r9 & 31));
    r17 = (r17 & 0xFu);
    r23 = (r23 >> (r30 & 31));
    r22 = (r22 & 0x00000003u) | ((((r17 << 2) | (r17 >> 30))) & 0xFFFFFFFCu);
    r23 = (r23 & 0x00000003u) | ((((r22 << 2) | (r22 >> 30))) & 0xFFFFFFFCu);
    r23 = (r23 << 5);
    r27 = (r23 | r27);
    *(unsigned int *)((r6)) = (unsigned int)(r27);
    r27 = (unsigned int)(*(const unsigned int *)((r7)));
    r23 = ((r27 >> 5) & 0x000000FFu);
    r11 = (r23 >> (r11 & 31));
    r10 = (r23 >> (r10 & 31));
    r10 = (r10 & 0xFFFFFFF3u) | ((((r11 << 2) | (r11 >> 30))) & 0x0000000Cu);
    r11 = (r23 >> (r9 & 31));
    r10 = (r10 & 0xFu);
    r9 = (r23 >> (r30 & 31));
    r11 = (r11 & 0x00000003u) | ((((r10 << 2) | (r10 >> 30))) & 0xFFFFFFFCu);
    r27 = ((r27) & 0xFFFFE01Fu);
    r9 = (r9 & 0x00000003u) | ((((r11 << 2) | (r11 >> 30))) & 0xFFFFFFFCu);
    r11 = (r9 << 5);
    r11 = (r11 | r27);
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AF06E8(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((r24)));
    r27 = r3;
L_82AF2DC0:
    if (((r30) == (0))) goto L_82AF2DE8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF2DE0;
    r4 = r30;
    r3 = r27;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF2DE0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF2DC0;
L_82AF2DE8:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
L_82AF2DEC:
    if (((r30) == (0))) goto L_82AF2E14;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF2E0C;
    r4 = r30;
    r3 = r27;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF2E0C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF2DEC;
L_82AF2E14:
    r8 = r24 + (4);
L_82AF2E18:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AF2ED0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF2EBC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF2E48;
L_82AF2E40:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF2E48:
    if (((r9) != (r11))) goto L_82AF2E40;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r14) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r14);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10) & 0x0E000000u);
    if (((r9) == (0))) goto L_82AF2EBC;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r6 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r9 = ((r9 >> 5) & 0x000000FFu);
    r5 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r7 = (r9 >> (r7 & 31));
    r6 = (r9 >> (r6 & 31));
    r6 = (r6 & 0xFFFFFFF3u) | ((((r7 << 2) | (r7 >> 30))) & 0x0000000Cu);
    r7 = (r9 >> (r5 & 31));
    r5 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r6 = (r6 & 0xFu);
    r9 = (r9 >> (r5 & 31));
    r7 = (r7 & 0x00000003u) | ((((r6 << 2) | (r6 >> 30))) & 0xFFFFFFFCu);
    r10 = ((r10) & 0xFFFFE01Fu);
    r9 = (r9 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r9 = (r9 << 5);
    r10 = (r9 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF2EBC:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AF2E18;
    r8 = r11 + (8);
    goto L_82AF2E18;
L_82AF2ED0:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = r18;
    r11 = r18;
    r10 = ((r10) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF2F1C;
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r18;
    r8 = ((r8 >> 25) & 0x00000007u);
L_82AF2EF0:
    r7 = (r26 >> (r10 & 31));
    r7 = ((r7 << 1) & 0x00000006u);
    r6 = 3;
    r10 = r10 + (2);
    r6 = (r6 << (r7 & 31));
    r7 = (r11 << (r7 & 31));
    r9 = (r9 & ~r6);
    r11 = r11 + (1);
    r9 = (r9 | r7);
    if (((r11) < (r8))) goto L_82AF2EF0;
L_82AF2F1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF2F34;
L_82AF2F2C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF2F34:
    if (((r10) != (r29))) goto L_82AF2F2C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r27;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r9 << 5) | (r9 >> 27))) & 0x00001FE0u);
    r11 = (r11 & 0xFFFFFFE0u);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    if (((r11) != (0))) goto L_82AF2FA0;
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF2FC0;
    r4 = r14;
    r3 = r21;
    fn_82B0FD38(r3, r4);
    goto L_82AF2FC0;
L_82AF2FA0:
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF2FC0;
    r3 = r14;
    r3 = (unsigned int)fn_82AD0098(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82AF2FC0;
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF2FC0:
    r6 = 1;
    r5 = 0;
    r4 = r24;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r4 = r25;
L_82AF2FD8:
    r6 = 1;
    r5 = 0;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AF0DB4;
L_82AF2FEC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
L_82AF2FF0:
    if (((r30) == (0))) goto L_82AF3024;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r3) == (0))) goto L_82AF301C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF301C;
    r5 = r25;
    r4 = r31;
    r3 = (unsigned int)fn_82AD1A40(r3, r4, r5);
L_82AF301C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AF2FF0;
L_82AF3024:
    r4 = r31;
    r3 = r25;
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 0;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r28 << 25) | (r28 >> 7))) & 0x0E000000u);
    r30 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = 57;
    r4 = r30;
    r10 = (r10 & 0xFFFFE01Fu) | ((((r11 << 7) | (r11 >> 25))) & 0x00001FE0u);
    *(unsigned int *)((r30)) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r3 = r31;
    fn_82AD1B28(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = ((unsigned int)stack) + (192);
    r8 = ((r8) & 0xFFE7FFFFu);
    r9 = 0x40000000u;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r8);
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r11 = (r11 & 0x0000000Fu) | ((r20) & 0xFFFFFFF0u);
    r9 = (r9 & 0xFE001FFFu) | ((((r11 << 13) | (r11 >> 19))) & 0x01FFE000u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 & 0xFFFFFFDFu) | ((((r10 << 5) | (r10 >> 27))) & 0x00000020u);
    r11 = (r11 & 0xFF7FFFFFu) | ((((r10 << 5) | (r10 >> 27))) & 0x00800000u);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0xFE001FFFu);
    r11 = (r9 | r11);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r4 = (r11 & 0x1Fu);
    if (((r4) == (0))) goto L_82AF30D8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r30;
    r4 = (r11 & 0x1Fu);
    fn_82AD1270(r3, r4);
L_82AF30D8:
    r26 = r26 + (-1);
    r27 = r27 + (2);
    r29 = r29 + (4);
    if (((r26) != (0))) goto L_82AF1D60;
L_82AF30E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r5 = r25;
    r4 = r19;
    r11 = ((r11) & 0xFFFFFFDFu);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    fn_82AD20C0(r3, r4, r5);
    r6 = 1;
    r5 = 0;
    r4 = r14;
    r3 = r25;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r6 = 1;
    r5 = 0;
    r4 = r15;
    r3 = r25;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r19 = 1;
    r18 = 0;
    goto L_82AF0DB4;
L_82AF3140:
    r8 = 1;
    r7 = 0;
    r6 = 120;
    r5 = r20 + (16);
    r4 = r20;
    r3 = r21;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r29 = r3;
    r3 = r21;
    if (((f31) != (f28))) goto L_82AF31B8;
    r4 = r29;
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 6;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r31 << 25) | (r31 >> 7))) & 0x0E000000u);
    r30 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = r16;
    r11 = ((r11) & 0xFFFFE01Fu);
    r5 = r14;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r4 = 0;
    r3 = r21;
    r6 = r30;
    r3 = (unsigned int)fn_82AF0548(r3, r4, r5);
    r31 = r3;
    goto L_82AF329C;
L_82AF31B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r6 = 0;
    r4 = 120;
    r5 = ((r11 >> 19) & 0x00000007u);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r29 + (-4);
    r4 = 1;
    f4 = f29;
    r11 = r3 + r11;
    f3 = f29;
    r3 = r21;
    f2 = f29;
    f1 = f29;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    fn_82B8A3A0(r3, r4, f1, f2, f3, f4);
    r30 = r3;
    r3 = r21;
    r4 = r30;
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = ((r31 << 25) & 0x0E000000u);
    r11 = ((r11) & 0xF1FFFFFFu);
    r4 = 0;
    r11 = (r11 | r31);
    r28 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r29;
    r11 = ((r11) & 0xFFFFE01Fu);
    r3 = r21;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 2;
    r11 = ((r11) & 0xF1FFFFFFu);
    r27 = r3;
    r11 = (r11 | r31);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = r28;
    r11 = ((r11) & 0xFFFFE01Fu);
    r5 = r14;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r4 = 0;
    r3 = r21;
    r6 = r27;
    r3 = (unsigned int)fn_82AF0618(r3, r4, r5);
    r31 = r3;
    r3 = r30;
    fn_82AEFCD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_82AF329C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r7 = r14 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 | 0x40000000u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0xFE001FFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF32C0:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r11) == (0))) goto L_82AF3384;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF3370;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF32F0;
L_82AF32E8:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF32F0:
    if (((r9) != (r11))) goto L_82AF32E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
    if (((f31) != (f30))) goto L_82AF3370;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r8) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF3370;
    r10 = ((r8) & 0x00000002u);
    r9 = 4;
    r10 = r10 + (-1);
    r10 = (r8 & 0x1Fu);
    r9 = (r6 & r9);
    r6 = (r10 & r9);
    r6 = ((r6) & 0x00000004u);
    if (((r6) == (0))) goto L_82AF3350;
    r9 = r9 + (-4);
    r10 = r10 + (-4);
L_82AF3350:
    r6 = (r9 & 0x1u);
    if (((r6) == (0))) goto L_82AF3364;
    r6 = ((r10) & 0x00000002u);
    if (((r6) == (0))) goto L_82AF3364;
    r10 = r10 + (-2);
L_82AF3364:
    r10 = (r10 | r9);
    r10 = (r10 & 0x0000001Fu) | ((r8) & 0xFFFFFFE0u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF3370:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r10) != (r11))) goto L_82AF32C0;
    r7 = r11 + (8);
    goto L_82AF32C0;
L_82AF3384:
    r30 = (unsigned int)(*(const unsigned int *)((r14)));
L_82AF3388:
    if (((r30) == (0))) goto L_82AF33B0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF33A8;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF33A8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AF3388;
L_82AF33B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF33D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x20u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11) & 0xFFFFFFDFu);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r11);
L_82AF33D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 25) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF341C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 4;
    r11 = r20 + (92);
    r9 = r9 | 0x2000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    ctr = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r10 = ((r10) & 0xFDFFFFFFu);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r10);
L_82AF3404:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r14))) goto L_82AF3414;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
L_82AF3414:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AF3404;
L_82AF341C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF3434;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82AF3434:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (14464))) goto L_82AF3458;
    r3 = r29;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
L_82AF3458:
    r3 = r31;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF3978;
    r4 = r31;
    r3 = r21;
    fn_82B0FD38(r3, r4);
    goto L_82AF3978;
L_82AF3488:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF3490:
    if (((r9) != (r11))) goto L_82AF3488;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r15) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r15);
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r8) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AF350C;
    r6 = ((r25) & 0x00000004u);
    r10 = (r8 & 0x1Fu);
    r9 = r25;
    if (((r6) == (0))) goto L_82AF34D8;
    r6 = ((r10) & 0x00000002u);
    if (((r6) == (0))) goto L_82AF34D8;
    r9 = r25 + (-4);
L_82AF34D8:
    r6 = (r9 & r10);
    r6 = ((r6) & 0x00000004u);
    if (((r6) == (0))) goto L_82AF34EC;
    r9 = r9 + (-4);
    r10 = r10 + (-4);
L_82AF34EC:
    r6 = (r9 & 0x1u);
    if (((r6) == (0))) goto L_82AF3500;
    r6 = ((r10) & 0x00000002u);
    if (((r6) == (0))) goto L_82AF3500;
    r10 = r10 + (-2);
L_82AF3500:
    r10 = (r9 | r10);
    r10 = (r10 & 0x0000001Fu) | ((r8) & 0xFFFFFFE0u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF350C:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r10) != (r11))) goto L_82AF22F4;
    r7 = r11 + (8);
    goto L_82AF22F4;
L_82AF3520:
    r31 = (unsigned int)(*(const unsigned int *)((r14)));
L_82AF3524:
    if (((r31) == (0))) goto L_82AF354C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF3544;
    r4 = r31;
    r3 = r15;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF3544:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AF3524;
L_82AF354C:
    r3 = r15;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF356C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r15) + (8))) = (unsigned int)(r11);
L_82AF356C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 25) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF35B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = 4;
    r11 = r20 + (92);
    r9 = r9 | 0x2000000u;
    *(unsigned int *)(((char *)(r15) + (8))) = (unsigned int)(r9);
    ctr = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r10 = ((r10) & 0xFDFFFFFFu);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r10);
L_82AF359C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r14))) goto L_82AF35AC;
    *(unsigned int *)((r11)) = (unsigned int)(r15);
L_82AF35AC:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AF359C;
L_82AF35B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11) & 0xFFFFFFDFu);
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82AF3978;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (16))));
    r11 = ((r11) & 0xFF7FFFFFu);
    r10 = ((r10) & 0xFFE7FFFFu);
    *(unsigned int *)(((char *)(r15) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r15) + (16))) = (unsigned int)(r10);
    goto L_82AF3978;
L_82AF35E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF3608;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 | 0x1u;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_82AF3608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF362C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF362C;
    r4 = r31;
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF362C:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r28 = r28 + (1);
    r27 = r27 + (2);
    r10 = ((r11 >> 25) & 0x00000007u);
    if (((r28) < (r10))) goto L_82AF2948;
L_82AF3644:
    r7 = r24;
L_82AF3648:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r11) == (0))) goto L_82AF37AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF3798;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10 >> 25) & 0x00000007u);
    if (((r9) == (0))) goto L_82AF3798;
    r9 = r9 + (-1);
    if (((r9) != (0))) goto L_82AF36F4;
    r8 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = ((r8 >> 5) & 0x000000FFu);
    r10 = (r8 >> (r10 & 31));
    r10 = (r10 & 0x3u);
    r8 = r10 + (11);
    r10 = r9 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r26))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    goto L_82AF36B0;
L_82AF36A8:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF36B0:
    if (((r9) != (r11))) goto L_82AF36A8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0xFFFFE01Fu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_82AF3798;
    r10 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    goto L_82AF3798;
L_82AF36F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF370C;
L_82AF3704:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF370C:
    if (((r9) != (r11))) goto L_82AF3704;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r10 >> 5) & 0x000000FFu);
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9 >> 5) & 0x000000FFu);
    r6 = ((((r10 << 27) | (r10 >> 5))) & 0x00000006u);
    r5 = ((((r10 << 29) | (r10 >> 3))) & 0x00000006u);
    r6 = (r9 >> (r6 & 31));
    r5 = (r9 >> (r5 & 31));
    r5 = (r5 & 0xFFFFFFF3u) | ((((r6 << 2) | (r6 >> 30))) & 0x0000000Cu);
    r6 = ((((r10 << 31) | (r10 >> 1))) & 0x00000006u);
    r10 = ((r10 << 1) & 0x00000006u);
    r6 = (r9 >> (r6 & 31));
    r5 = (r5 & 0xFu);
    r10 = (r9 >> (r10 & 31));
    r6 = (r6 & 0x00000003u) | ((((r5 << 2) | (r5 >> 30))) & 0xFFFFFFFCu);
    r9 = ((r8) & 0xFFFFE01Fu);
    r10 = (r10 & 0x00000003u) | ((((r6 << 2) | (r6 >> 30))) & 0xFFFFFFFCu);
    r10 = (r10 << 5);
    r10 = (r10 | r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_82AF3798;
    r9 = r10 + (-1);
    r9 = (r9 & 0x0000001Fu) | ((r10) & 0xFFFFFFE0u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_82AF3798:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r10) != (r11))) goto L_82AF3648;
    r7 = r11 + (8);
    goto L_82AF3648;
L_82AF37AC:
    r6 = 1;
    r5 = 0;
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r3 = r26;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF0DB4;
    r4 = r26;
    goto L_82AF2FD8;
L_82AF37D8:
    r7 = 0;
    r6 = 1;
    r5 = r14;
    r4 = r26;
    r3 = r21;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r10) == (r11))) goto L_82AF3828;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r21;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    fn_82ACA920(r3, r4, r5);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    r6 = r21;
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = r26;
    fn_82AD35A8(r3, r4, r5, r6);
L_82AF3828:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r5) == (r11))) goto L_82AF3848;
    r6 = r21;
    r4 = 1;
    r3 = r26;
    fn_82AD35A8(r3, r4, r5, r6);
L_82AF3848:
    r6 = r21;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = 2;
    r3 = r26;
    fn_82AD35A8(r3, r4, r5, r6);
    r8 = r14;
L_82AF3860:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AF38C0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) != (0))) goto L_82AF38AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF388C;
L_82AF3884:
    r10 = r9 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
L_82AF388C:
    if (((r9) != (r11))) goto L_82AF3884;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r26);
L_82AF38AC:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AF3860;
    r8 = r11 + (4);
    goto L_82AF3860;
L_82AF38C0:
    r8 = r14 + (4);
L_82AF38C4:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AF393C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF3928;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF38F4;
L_82AF38EC:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF38F4:
    if (((r9) != (r11))) goto L_82AF38EC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10) & 0x0E000000u);
    if (((r9) == (0))) goto L_82AF3928;
    r10 = ((r10) & 0xFFFFE01Fu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AF3928:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AF38C4;
    r8 = r11 + (8);
    goto L_82AF38C4;
L_82AF393C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF3954;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
L_82AF3954:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF3978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF3978;
    r4 = r26;
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF3978:
    r4 = r14;
    goto L_82AF2FD8;
L_82AF3980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (128))) goto L_82AF3C34;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r7) != (r6))) goto L_82AF39A0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
L_82AF39A0:
    r8 = ((unsigned int)stack) + (144);
    r5 = r14;
    r4 = r29;
    r3 = r21;
    r3 = (unsigned int)fn_82AEFEA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r3 = r21;
    if (((r11) == (0))) goto L_82AF3C40;
    r7 = 0;
    r6 = 1;
    r5 = r29;
    r4 = r14;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
    r5 = r29;
    r4 = 1;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = r21;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = (unsigned int)fn_82AF06E8(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r3;
L_82AF39F8:
    if (((r31) == (0))) goto L_82AF3A20;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF3A18;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF3A18:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AF39F8;
L_82AF3A20:
    r31 = (unsigned int)(*(const unsigned int *)((r14)));
L_82AF3A24:
    if (((r31) == (0))) goto L_82AF3A4C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AF3A44;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AF3A44:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AF3A24;
L_82AF3A4C:
    r8 = r29 + (4);
L_82AF3A50:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AF3AB4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AF3AA0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AF3A80;
L_82AF3A78:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AF3A80:
    if (((r9) != (r11))) goto L_82AF3A78;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
L_82AF3AA0:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AF3A50;
    r8 = r11 + (8);
    goto L_82AF3A50;
L_82AF3AB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF3ACC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_82AF3ACC:
    r3 = r30;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF3AF8;
    r4 = r30;
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF3AF8:
    r4 = r29;
    goto L_82AF2FD8;
L_82AF3B00:
    if (((r11) == (0))) goto L_82AF3B50;
    r30 = r20 + (16);
L_82AF3B08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82AF3B0C:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
    if (((r31) == (0))) goto L_82AF3B50;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AF3B40;
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AF3B0C;
L_82AF3B40:
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    goto L_82AF3B08;
L_82AF3B50:
    r11 = (r20 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF3B70;
    r20 = r11;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82AF0DB4;
L_82AF3B70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82AF3B88:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r24 = (r10 & r11);
    if (((r24) == (0))) goto L_82AF462C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AF4620;
    r4 = r21;
    r3 = r24;
    r3 = (unsigned int)fn_82AD16B8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r10 = (unsigned int)((int)r3 * (40));
    r23 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r26 = r3;
    r10 = ((r11) & 0x00080000u);
    if (((r10) == (0))) goto L_82AF3BE4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r10 = ((r10) & 0x00000070u);
    if (((r10) != (0))) goto L_82AF4620;
L_82AF3BE4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    if (((r10) != (0))) goto L_82AF4620;
    r10 = ((r11 >> 3) & 0x00003FFFu);
    r28 = r18;
    r11 = r18;
L_82AF3BFC:
    if (((r28) >= (r10))) goto L_82AF3C48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r8 = 0x00040000u;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = ((r9) & 0x000C0000u);
    if (((r9) != (r8))) goto L_82AF3F94;
    r28 = r28 + (1);
    r11 = r11 + (8);
    goto L_82AF3BFC;
L_82AF3C28:
    r4 = 4800;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF3C34:
    r4 = 4800;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF3C40:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AF3C48:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = ((r11 >> 3) & 0x00003FFFu);
    if (((r28) != (r11))) goto L_82AF4620;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82AF3C70:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r28 = (r10 & r11);
    if (((r28) == (0))) goto L_82AF41E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AF4000;
    r4 = r21;
    r3 = r28;
    r3 = (unsigned int)fn_82AD16B8(r3, r4);
    if (((r26) != (r3))) goto L_82AF4000;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_82AF3CB0:
    if (((r27) == (0))) goto L_82AF4000;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r29) == (0))) goto L_82AF3FF8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r30 >> 7) & 0x0000007Fu);
    if (((r11) == (59))) goto L_82AF3CFC;
    if (((r11) == (60))) goto L_82AF3CFC;
    if (((r11) == (21))) goto L_82AF3CFC;
    if (((r11) == (22))) goto L_82AF3CFC;
    if (((r11) == (117))) goto L_82AF3CFC;
    if (((r11) != (90))) goto L_82AF3F94;
L_82AF3CFC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (76))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AF3F94;
    r3 = r29;
    r3 = (unsigned int)fn_82ABDA10(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3D24;
    r11 = ((r30 >> 17) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF3F94;
L_82AF3D24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF3F04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    r11 = ((r11) & 0x00008000u);
    if (((r11) != (0))) goto L_82AF3F94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    r10 = (unsigned int)&fn_82AF07E8;
    r6 = r21;
    r5 = (unsigned int)&fn_82AF07E8;
    r4 = r11 + (1);
    r3 = ((unsigned int)stack) + (80);
    fn_82AEFC28(r3, r4, r5, r6);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (~(r10 | r10));
    r9 = r10 + (4);
    r11 = (r11 & 0x1u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82AF3D78;
    r9 = ((unsigned int)stack) + (80);
L_82AF3D78:
    r11 = r11 + (1);
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r11 = (r19 << (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 | r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF3E9C;
    r31 = r11;
    if (((r11) == (0))) goto L_82AF3E9C;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82AF3DB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11 >> 22) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF3E7C;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDCB0(r3, r4, r5);
    r11 = (~(r30 | r30));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r9 = (r11 & 0x1u);
    r11 = (r10 & 0x7FFFFu);
    r10 = r30 + (4);
    if (((r9) != (0))) goto L_82AF3DE0;
    r10 = ((unsigned int)stack) + (80);
L_82AF3DE0:
    r11 = r11 + (1);
    r8 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r11 = (r10 >> (r11 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF3E7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = r30 + (4);
    r11 = (r11 & 0x7FFFFu);
    if (((r9) != (0))) goto L_82AF3E14;
    r9 = ((unsigned int)stack) + (80);
L_82AF3E14:
    r11 = r11 + (1);
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r11 = (r19 << (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 | r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = ((r11) & 0x02000000u);
    if (((r10) != (0))) goto L_82AF3F94;
    r11 = ((r11 >> 24) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF3E6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (21))) goto L_82AF3E60;
    r11 = r19;
    if (((r11) <= (24))) goto L_82AF3E64;
L_82AF3E60:
    r11 = r18;
L_82AF3E64:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3F94;
L_82AF3E6C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (76))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AF3F94;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82AF3E7C:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF3EA0;
    r31 = r11;
    if (((r11) != (0))) goto L_82AF3DB0;
    goto L_82AF3EA0;
L_82AF3E9C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82AF3EA0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_82AF3EA4:
    if (((r9) == (0))) goto L_82AF3F04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    if (((r11) == (0))) goto L_82AF3EFC;
    if (((r9) == (r27))) goto L_82AF3EFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (~(r30 | r30));
    r10 = (r10 & 0x1u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = r30 + (4);
    r11 = (r11 & 0x7FFFFu);
    if (((r10) != (0))) goto L_82AF3EE0;
    r10 = ((unsigned int)stack) + (80);
L_82AF3EE0:
    r11 = r11 + (1);
    r8 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r11 = (r10 >> (r11 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AF3F94;
L_82AF3EFC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    goto L_82AF3EA4;
L_82AF3F04:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_82AF3F08:
    if (((r30) == (0))) goto L_82AF3FF8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AF3FF0;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r10) & 0x40000000u);
    if (((r11) == (0))) goto L_82AF3F34;
    r11 = ((r10) & 0x0E000000u);
    r11 = r19;
    if (((r11) == (0))) goto L_82AF3F38;
L_82AF3F34:
    r11 = r18;
L_82AF3F38:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3FD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (90))) goto L_82AF3F5C;
    r11 = r18;
    if (((r11) != (87))) goto L_82AF3F60;
L_82AF3F5C:
    r11 = r19;
L_82AF3F60:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3F94;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDB58(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AF3FF0;
    r4 = r21;
    r3 = r31;
    if (((int)(r3) < (int)(8))) goto L_82AF3FF0;
    if (((int)(r3) > (int)(9))) goto L_82AF3FF0;
L_82AF3F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r28 = r18;
    r11 = ((r11) & 0x00000070u);
    if (((r11) != (0))) goto L_82AF3C48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r31 = r24 + (4);
L_82AF3FAC:
    if (((r11) == (0))) goto L_82AF400C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r30) == (0))) goto L_82AF3FD0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) == (13568))) goto L_82AF40A4;
L_82AF3FD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AF3FAC;
L_82AF3FD8:
    r11 = ((r10) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AF3F94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AF3F94;
L_82AF3FF0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AF3F08;
L_82AF3FF8:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    goto L_82AF3CB0;
L_82AF4000:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AF3C70;
L_82AF400C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r8 = 1;
    r7 = 1;
    r10 = (r11 & 0x1u);
    r6 = 106;
    r10 = r10 + (-1);
    r5 = 0;
    r3 = r21;
    r4 = (r10 & r11);
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r11 = (r3 & 0xFFFFFFFEu);
    r9 = (r10 & 0x1u);
    r11 = r11 + (36);
    r9 = r9 + (-1);
    r7 = r11 + (-36);
    r9 = r11 + (4);
    r10 = (r8 & r10);
    r30 = r3;
    r8 = r10 + (24);
    r4 = r24;
    r8 = r8 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r3 = r21;
    r8 = r8 | 0x1u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r7);
    fn_82AD17B0(r3, r4);
    r5 = r3;
    r4 = 0;
    r3 = r30;
    fn_82AC9EE0(r3, r4, r5);
L_82AF40A4:
    r29 = r31;
L_82AF40A8:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82AF41BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF41A8;
    if (((r11) == (r30))) goto L_82AF41A8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (r10 & 0x1u);
    r11 = r11 + (-1);
    r11 = (r11 & r10);
    if (((r4) != (r11))) goto L_82AF4124;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF4100;
L_82AF40F8:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF4100:
    if (((r10) != (r31))) goto L_82AF40F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    goto L_82AF41A8;
L_82AF4124:
    r8 = 1;
    r7 = 0;
    r6 = 0;
    r5 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_82B10120(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0xFFFFu);
    if (((r10) != (0))) goto L_82AF4170;
    r11 = (r11 & 0xFFF8FFFFu) | ((((r19 << 16) | (r19 >> 16))) & 0x00070000u);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (116))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (16))));
    r11 = r11 + (1);
    r10 = (r10 & 0x7u);
    *(unsigned short *)(((char *)(r3) + (18))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (116))));
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r21) + (116))) = (unsigned int)(r11);
L_82AF4170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF4188;
L_82AF4180:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF4188:
    if (((r10) != (r31))) goto L_82AF4180;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
L_82AF41A8:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82AF40A8;
    r29 = r31 + (8);
    goto L_82AF40A8;
L_82AF41BC:
    r3 = r30;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r30;
    r11 = r11 | 0x1000000u;
    r3 = r21;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    fn_82B0FD38(r3, r4);
    goto L_82AF3C48;
L_82AF41E0:
    r25 = r24 + (4);
L_82AF41E4:
    r26 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r26) == (0))) goto L_82AF4614;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    if (((r27) == (0))) goto L_82AF4600;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (117))) goto L_82AF4600;
    if (((r11) == (59))) goto L_82AF422C;
    if (((r11) == (60))) goto L_82AF422C;
    if (((r11) == (21))) goto L_82AF422C;
    if (((r11) != (22))) goto L_82AF4600;
L_82AF422C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r8 = 0;
    r7 = 0;
    r6 = 117;
    r5 = 0;
    r4 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = (r3 & 0xFFFFFFFEu);
    r11 = r30 + (32);
    r4 = r26;
    r10 = r11 + (4);
    r11 = r9 + (36);
    *(unsigned int *)(((char *)(r9) + (40))) = (unsigned int)(r8);
    r7 = r10 | 0x1u;
    r10 = r11 + (4);
    r11 = r11 + (-36);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 | 0x3000000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r28 = r3;
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF44C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    r10 = (unsigned int)&fn_82AF07E8;
    r6 = r21;
    r5 = (unsigned int)&fn_82AF07E8;
    r4 = r11 + (1);
    r3 = ((unsigned int)stack) + (88);
    fn_82AEFC28(r3, r4, r5, r6);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (~(r10 | r10));
    r9 = r10 + (4);
    r11 = (r11 & 0x1u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82AF42E4;
    r9 = ((unsigned int)stack) + (88);
L_82AF42E4:
    r11 = r11 + (1);
    r29 = r18;
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r11 = (r19 << (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 | r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF44C8;
    if (((r31) == (0))) goto L_82AF44C8;
L_82AF4318:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11 >> 22) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF44B0;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDCB0(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r10 = (~(r8 | r8));
    r11 = (r11 & 0x7FFFFu);
    r9 = (r10 & 0x1u);
    r10 = r8 + (4);
    if (((r9) != (0))) goto L_82AF434C;
    r10 = ((unsigned int)stack) + (88);
L_82AF434C:
    r11 = r11 + (1);
    r7 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r11 = (r10 >> (r11 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AF44B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = r8 + (4);
    r11 = (r11 & 0x7FFFFu);
    if (((r9) != (0))) goto L_82AF4380;
    r9 = ((unsigned int)stack) + (88);
L_82AF4380:
    r11 = r11 + (1);
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r11 = (r19 << (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 | r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = ((r10 >> 7) & 0x0000007Fu);
    r9 = ((r11 >> 23) & 0x00000001u);
    if (((r10) == (59))) goto L_82AF43BC;
    if (((r10) != (21))) goto L_82AF43C8;
L_82AF43BC:
    r10 = (r9 & 0xFFu);
    r9 = ((r10 >> 5) & 0x00000001u);
L_82AF43C8:
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_82AF43DC;
    r10 = (r9 & 0xFFu);
    r9 = ((r10 >> 5) & 0x00000001u);
L_82AF43DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r8 = ((r10 >> 24) & 0x00000001u);
    if (((r8) != (0))) goto L_82AF43F0;
    r10 = r10 | 0x1000000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
L_82AF43F0:
    r10 = (r9 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r30);
    r3 = r31;
    r11 = (r11 & 0xFDFFFFFFu) | ((((r10 << 25) | (r10 >> 7))) & 0x02000000u);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r28);
    r10 = r9 | 0x1800000u;
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ABDCB0(r3, r4, r5);
    if (((r3) != (r30))) goto L_82AF44B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r10 = ((r11 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82AF445C;
    r3 = r30;
    r22 = ((r11 >> 23) & 0x00000001u);
    r3 = (unsigned int)fn_82ABDCB0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = r10 | 0x800000u;
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r3);
    r11 = (r11 & 0xFF7FFFFFu) | ((((r22 << 23) | (r22 >> 9))) & 0x00800000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    r11 = r11 | 0x400000u;
    goto L_82AF4464;
L_82AF445C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11) & 0xFFBFFFFFu);
L_82AF4464:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (21))) goto L_82AF4484;
    r11 = r19;
    if (((r11) <= (24))) goto L_82AF4488;
L_82AF4484:
    r11 = r18;
L_82AF4488:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF44B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) == (0))) goto L_82AF44B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (8064))) goto L_82AF44B0;
    r29 = r19;
L_82AF44B0:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AF44C8;
    if (((r31) != (0))) goto L_82AF4318;
L_82AF44C8:
    r28 = r27 + (4);
L_82AF44CC:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r29) == (0))) goto L_82AF45BC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r31) == (0))) goto L_82AF4554;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = ((r11) & 0x40000000u);
    if (((r10) == (0))) goto L_82AF44FC;
    r11 = ((r11) & 0x0E000000u);
    r11 = r19;
    if (((r11) == (0))) goto L_82AF4500;
L_82AF44FC:
    r11 = r18;
L_82AF4500:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF4568;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (7552))) goto L_82AF4528;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (~(r11 | r11));
    r10 = (r10 & 0x00040000u) | ((r11) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
L_82AF4528:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r24;
    r3 = r21;
    r11 = ((r11) & 0xFFFDFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    fn_82AD17B0(r3, r4);
    r5 = r3;
    r4 = 0;
    r3 = r31;
    r6 = r21;
    fn_82AD35A8(r3, r4, r5, r6);
L_82AF4554:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r29))) goto L_82AF44CC;
    r28 = r29 + (8);
    goto L_82AF44CC;
L_82AF4568:
    r30 = r31 + (4);
L_82AF456C:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_82AF4554;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r4) == (0))) goto L_82AF45A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (64))) goto L_82AF459C;
    if (((r11) != (63))) goto L_82AF45A8;
L_82AF459C:
    r5 = 1;
    r3 = r21;
    r3 = (unsigned int)fn_82AD1C60(r3, r4, r5);
L_82AF45A8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_82AF456C;
    r30 = r31 + (8);
    goto L_82AF456C;
L_82AF45BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (21))) goto L_82AF45D8;
    r11 = r19;
    if (((r11) <= (24))) goto L_82AF45DC;
L_82AF45D8:
    r11 = r18;
L_82AF45DC:
    r11 = (r11 & 0xFFu);
    r5 = 0;
    r4 = r27;
    r3 = r21;
    if (((r11) == (0))) goto L_82AF45F8;
    r3 = (unsigned int)fn_82AD1C60(r3, r4, r5);
    goto L_82AF4600;
L_82AF45F8:
    r6 = 1;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AF4600:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) != (r26))) goto L_82AF41E4;
    r25 = r26 + (8);
    goto L_82AF41E4;
L_82AF4614:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = ((r11) & 0xFFFFFF8Fu);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r11);
L_82AF4620:
    r11 = (r24 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AF3B88;
L_82AF462C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82AF4954;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF4954;
    r24 = r11;
    if (((r11) == (0))) goto L_82AF4954;
L_82AF4650:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r25 = r24 + (24);
    r26 = r18;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF4938;
    r29 = r11;
    if (((r11) == (0))) goto L_82AF4938;
L_82AF4670:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r31) & 0x00003F80u);
    if (((r11) != (13312))) goto L_82AF48CC;
    r4 = r21;
    r3 = r29;
    r3 = (unsigned int)fn_82AD1670(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = ((r11) & 0x00200000u);
    if (((r10) == (0))) goto L_82AF4778;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14080))) goto L_82AF46C0;
    r3 = r29;
    r3 = (unsigned int)fn_82AD0098(r3, r4, r5);
    if (((r3) != (0))) goto L_82AF48CC;
L_82AF46C0:
    r28 = r29 + (4);
L_82AF46C4:
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r31) == (0))) goto L_82AF4758;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF4744;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF46F8;
L_82AF46F0:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF46F8:
    if (((r10) != (r31))) goto L_82AF46F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = ((r11 >> 5) & 0x000000FFu);
    fn_82ACA598(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (r11 & 0x1Fu);
    r27 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (r27 & 0x1Fu);
    r3 = (unsigned int)fn_82AD1228(r3, r4);
    r3 = (r3 & 0x0000001Fu) | ((r27) & 0xFFFFFFE0u);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
L_82AF4744:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r31))) goto L_82AF46C4;
    r28 = r31 + (8);
    goto L_82AF46C4;
L_82AF4758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF48B8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF48B8;
    goto L_82AF48B0;
L_82AF4778:
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82AF48CC;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (r11 ^ r31);
    r11 = ((r11) & 0x0001C000u);
    if (((r11) == (0))) goto L_82AF47A8;
    r3 = r29;
    r3 = (unsigned int)fn_82AD0098(r3, r4, r5);
    if (((r3) != (0))) goto L_82AF48CC;
L_82AF47A8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82AF47AC:
    if (((r31) == (0))) goto L_82AF4800;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_82AF47F8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AF47F8;
    if (((r3) == (r29))) goto L_82AF47F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (13312))) goto L_82AF47F8;
    r4 = r21;
    r3 = (unsigned int)fn_82AD1670(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82AF48CC;
L_82AF47F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AF47AC;
L_82AF4800:
    r28 = r29 + (4);
L_82AF4804:
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r31) == (0))) goto L_82AF4894;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AF4880;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AF4834;
L_82AF482C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AF4834:
    if (((r10) != (r31))) goto L_82AF482C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((r11 >> 5) & 0x000000FFu);
    fn_82ACA598(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = (r11 & 0x1Fu);
    r23 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (r23 & 0x1Fu);
    r3 = (unsigned int)fn_82AD1228(r3, r4);
    r3 = (r3 & 0x0000001Fu) | ((r23) & 0xFFFFFFE0u);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
L_82AF4880:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r31))) goto L_82AF4804;
    r28 = r31 + (8);
    goto L_82AF4804;
L_82AF4894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AF48B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AF48B8;
    r4 = r30;
L_82AF48B0:
    r3 = r21;
    fn_82B102D8(r3, r4);
L_82AF48B8:
    r6 = 1;
    r5 = 0;
    r4 = r29;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AF48CC:
    if (((r26) == (0))) goto L_82AF4904;
    r11 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r29) != (r10))) goto L_82AF4924;
L_82AF48F4:
    r11 = (r29 & 0xFFFFFFFEu);
    r26 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AF4924;
L_82AF4904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((r29) == (r11))) goto L_82AF48F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
L_82AF4924:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF4938;
    r29 = r11;
    if (((r11) != (0))) goto L_82AF4670;
L_82AF4938:
    r11 = (r24 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AF4954;
    r24 = r11;
    if (((r11) != (0))) goto L_82AF4650;
L_82AF4954:
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return;
}
