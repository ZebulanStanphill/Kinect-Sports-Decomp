#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern int fn_82E4B7F8();
extern int fn_82E4B850();
extern void fn_82E4BA10();
extern void fn_82E4D860();
extern int fn_82E4D918();
extern void fn_82E81668();
extern void fn_82E82680();
extern void fn_82E83390();
extern void fn_82E833A0();
extern void fn_82E836E0();
extern void fn_82E86830();
extern int fn_82E89AF8();
extern int fn_82ED46A0();
extern double lbl_82005710;

void fn_82E4DAA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    r11 = (unsigned int)&lbl_82005710;
    r31 = r3;
    *(unsigned int *)((stack + (532))) = (unsigned int)(r5);
    r30 = r4;
    f29 = f1;
    r27 = r5;
    f30 = f2;
    r25 = r6;
    *(unsigned __int64 *)((stack + (568))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(unsigned int *)((stack + (540))) = (unsigned int)(r6);
    f31 = f3;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r22);
    if (((r4) == (5))) goto L_82E4DB08;
    if (((r4) != (0))) goto L_82E4DB14;
L_82E4DB08:
    if (((f31) > (f0))) goto L_82E4DB14;
    f31 = f30;
L_82E4DB14:
    if (((r22) == (0))) goto L_82E4DB34;
    if (((r30) == (1))) goto L_82E4E144;
    if (((r30) == (3))) goto L_82E4E144;
    if (((r30) == (6))) goto L_82E4E144;
L_82E4DB34:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (604))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (596))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r25);
    if (((r30) == (0))) goto L_82E4DB64;
    if (((r30) == (1))) goto L_82E4DB64;
    if (((r30) != (3))) goto L_82E4DB74;
    if (((f31) <= (f0))) goto L_82E4DB74;
L_82E4DB64:
    if (((r23) == (0))) goto L_82E4E144;
    if (((r28) == (0))) goto L_82E4E144;
L_82E4DB74:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (732))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r28);
    if (((r26) != (0))) goto L_82E4DB88;
    r26 = r27;
L_82E4DB88:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (740))));
    if (((r24) != (0))) goto L_82E4DB98;
    r24 = r25;
L_82E4DB98:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (612))));
    r29 = 0;
    *(double *)(((char *)(r31) + (544))) = (double)(f29);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (444))) = (unsigned int)(r20);
    fn_82E4D860(r3);
    r10 = 0x574D0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = r10 | 0x5633u;
    *(unsigned int *)((stack + (272))) = (unsigned int)(r29);
    if (((r11) == (r9))) goto L_82E4DC40;
    r10 = 0x776D0000u;
    r9 = r10 | 0x7633u;
    if (((r11) == (r9))) goto L_82E4DC40;
    r10 = 0x574D0000u;
    r9 = r10 | 0x5641u;
    if (((r11) == (r9))) goto L_82E4DC2C;
    r10 = 0x776D0000u;
    r9 = r10 | 0x7661u;
    if (((r11) == (r9))) goto L_82E4DC2C;
    r10 = 0x574D0000u;
    r9 = r10 | 0x5652u;
    if (((r11) == (r9))) goto L_82E4DC24;
    r10 = 0x776D0000u;
    r9 = r10 | 0x7672u;
    if (((r11) != (r9))) goto L_82E4E144;
L_82E4DC24:
    r21 = 7;
    goto L_82E4DC44;
L_82E4DC2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r21 = r11 + (7);
    goto L_82E4DC44;
L_82E4DC40:
    r21 = 6;
L_82E4DC44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r19 = (unsigned int)(*(const unsigned int *)((stack + (748))));
    *(unsigned int *)((stack + (276))) = (unsigned int)(r21);
    *(unsigned short *)(((char *)(r31) + (462))) = (unsigned short)(r29);
    *(unsigned int *)(((char *)(r31) + (484))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (480))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (456))) = (unsigned int)(r29);
    *(unsigned short *)(((char *)(r31) + (460))) = (unsigned short)(r29);
    *(unsigned int *)(((char *)(r31) + (448))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (468))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (452))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (472))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (476))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (500))) = (unsigned int)(r29);
    if (((r11) != (1))) goto L_82E4DC94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    if (((r11) == (0))) goto L_82E4DCC0;
L_82E4DC94:
    r10 = r19;
    f1 = f31;
    r9 = r28;
    r7 = ((unsigned int)stack) + (540);
    r6 = ((unsigned int)stack) + (532);
    r5 = r30;
    r4 = r21;
    r3 = r31;
    fn_82E4BA10(r3, r4, r5, r6, r7, f1, r8, r9);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (532))));
L_82E4DCC0:
    r18 = 1;
    if (((r27) != (r26))) goto L_82E4DCD4;
    if (((r25) == (r24))) goto L_82E4DCD8;
L_82E4DCD4:
    *(unsigned int *)(((char *)(r31) + (512))) = (unsigned int)(r18);
L_82E4DCD8:
    r4 = 0x248C0000u;
    r3 = 31568;
    r4 = r4 | 0x8000u;
    fn_8265C940(r3, r4);
    if (((r3) == (0))) goto L_82E4DE04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r11 = r31 + (288);
    if (((r11) == (1))) goto L_82E4DD04;
    r11 = r29;
L_82E4DD04:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (588))));
    r9 = r27 + (15);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (716))));
    r5 = r30;
    r6 = (r9 & 0xFFFFFFF0u);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r19);
    r9 = ((unsigned int)stack) + (272);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (252))) = (unsigned int)(r26);
    r4 = r21;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r20);
    r8 = r25 + (15);
    *(unsigned int *)((stack + (244))) = (unsigned int)(r22);
    r7 = r25;
    *(unsigned int *)((stack + (312))) = (unsigned int)(r6);
    r26 = (r8 & 0xFFFFFFF0u);
    *(unsigned int *)((stack + (236))) = (unsigned int)(r10);
    r8 = ((unsigned int)stack) + (304);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r9);
    r6 = r27;
    *(unsigned int *)((stack + (304))) = (unsigned int)(r29);
    f3 = f29;
    *(unsigned __int64 *)((stack + (296))) = (unsigned __int64)(r31);
    f2 = f31;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (708))));
    f1 = f30;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (700))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (684))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (676))));
    r21 = (unsigned int)(*(const unsigned int *)((stack + (668))));
    r19 = (unsigned int)(*(const unsigned int *)((stack + (660))));
    r18 = (unsigned int)(*(const unsigned int *)((stack + (652))));
    r17 = (unsigned int)(*(const unsigned int *)((stack + (644))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (628))));
    r15 = (unsigned int)(*(const unsigned int *)((stack + (620))));
    r14 = (unsigned int)(*(const unsigned int *)((stack + (580))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (612))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (568))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    *(unsigned int *)((stack + (308))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (316))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (228))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (220))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r19);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r15);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r31);
    r3 = (unsigned int)fn_82E89AF8(r3, r4, r5);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r18 = 1;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (748))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (296))));
    goto L_82E4DE08;
L_82E4DE04:
    r3 = r29;
L_82E4DE08:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E4E124;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (272))));
    if (((r11) != (0))) goto L_82E4E124;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_82E4DE40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (8))) goto L_82E4DE40;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r18);
L_82E4DE40:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (508))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82E83390(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (524))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82E833A0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r27);
    r5 = r19;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (276);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r29);
    r3 = r31;
    *(unsigned int *)((stack + (276))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82E4B850(r3, r4, r5);
    if (((r3) == (0))) goto L_82E4DE9C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r10 = (unsigned int)(-(int)r11);
    r9 = (r10 & ~r11);
    r8 = (r9 >> 31);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r8);
L_82E4DE9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) == (0))) goto L_82E4DEB0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82E86830(r3);
L_82E4DEB0:
    if (((r21) == (8))) goto L_82E4DEC0;
    if (((r21) != (7))) goto L_82E4DEEC;
L_82E4DEC0:
    r11 = 72;
    r10 = 176;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    r4 = 0x248C0000u;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
    r3 = 176;
    r4 = r4 | 0x8000u;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E4E144;
L_82E4DEEC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (692))));
    r10 = r25 + (15);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (636))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = r27 + (15);
    r9 = (r11 & 0xFFFFFFF0u);
    if (((r8) == (0))) goto L_82E4DF5C;
    r7 = (r10 & 0xFFFFFFF0u);
    r6 = 0x00000000u;
    r11 = (unsigned int)((int)r9 * (int)r7);
    r10 = (r11 << 1);
    r9 = r6 | 0x8000u;
    r11 = r11 + r10;
    if (((r11) >= (32768))) goto L_82E4DF30;
    r11 = r9;
L_82E4DF30:
    r4 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((int)(r4) <= (int)(r11))) goto L_82E4DF48;
    r4 = r11;
    *(unsigned int *)((r8)) = (unsigned int)(r11);
    goto L_82E4DF80;
L_82E4DF48:
    if (((int)(r4) >= (int)(r9))) goto L_82E4DF54;
    r4 = r9;
L_82E4DF54:
    *(unsigned int *)((r8)) = (unsigned int)(r4);
    goto L_82E4DF80;
L_82E4DF5C:
    r8 = (r10 & 0xFFFFFFF0u);
    r11 = (unsigned int)((int)r9 * (int)r8);
    r10 = (r11 << 1);
    r11 = r11 + r10;
    if (((r11) >= (32768))) goto L_82E4DF7C;
    r11 = 0x00000000u;
    r11 = r11 | 0x8000u;
L_82E4DF7C:
    r4 = r11;
L_82E4DF80:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82E81668(r3, r4);
    r11 = (unsigned int)((int)r27 * (int)r25);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r29);
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_82E4DFAC;
    r30 = r18;
    goto L_82E4DFD0;
L_82E4DFAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2124))));
    if (((int)(r30) >= (int)(0))) goto L_82E4DFC4;
    r30 = r29;
    goto L_82E4DFD0;
L_82E4DFC4:
    if (((int)(r30) <= (int)(7))) goto L_82E4DFD0;
    r30 = 7;
L_82E4DFD0:
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r30);
    r4 = (r30 & 0x7u);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82E82680(r3, r4);
    if (((int)(r20) < (int)(4))) goto L_82E4DFF4;
    r11 = 6;
    *(unsigned char *)(((char *)(r31) + (552))) = (unsigned char)(r11);
    goto L_82E4DFF8;
L_82E4DFF4:
    *(unsigned char *)(((char *)(r31) + (552))) = (unsigned char)(r29);
L_82E4DFF8:
    if (((r21) == (8))) goto L_82E4E018;
    if (((r21) == (6))) goto L_82E4E018;
    if (((r21) == (7))) goto L_82E4E018;
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r29);
    goto L_82E4E0A0;
L_82E4E018:
    if (((int)(r30) <= (int)(0))) goto L_82E4E030;
    r11 = r30 + (2);
    if (((int)(r11) <= (int)(0))) goto L_82E4E030;
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r11);
    goto L_82E4E034;
L_82E4E030:
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r29);
L_82E4E034:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (31536))));
    if (((r11) <= (1))) goto L_82E4E0A0;
    if (((int)(r30) <= (int)(0))) goto L_82E4E050;
    r11 = r11 + r30;
L_82E4E050:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = r11 + (1);
    if (((int)(r10) >= (int)(r11))) goto L_82E4E084;
    if (((int)(r11) <= (int)(18))) goto L_82E4E080;
    r10 = (unsigned int)(17 - (int)r30);
    r11 = 18;
    if (((int)(r10) >= (int)(1))) goto L_82E4E07C;
    r10 = r18;
L_82E4E07C:
    *(unsigned char *)(((char *)(r9) + (31536))) = (unsigned char)(r10);
L_82E4E080:
    *(unsigned int *)(((char *)(r31) + (580))) = (unsigned int)(r11);
L_82E4E084:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = r11 + (-1);
    r5 = -1;
    r4 = -1;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (31536))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (31552))));
    r3 = (unsigned int)fn_82ED46A0(r3, r4, r5);
L_82E4E0A0:
    *(unsigned int *)((stack + (280))) = (unsigned int)(r29);
    r5 = r19;
    r4 = ((unsigned int)stack) + (280);
    r3 = r31;
    r3 = (unsigned int)fn_82E4B7F8(r3, r4, r5);
    if (((r3) == (0))) goto L_82E4E0D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_82E4E0D0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (280))));
    *(unsigned int *)(((char *)(r11) + (31540))) = (unsigned int)(r10);
L_82E4E0D0:
    r4 = ((unsigned int)stack) + (288);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r3 = r31;
    r3 = (unsigned int)fn_82E4D918(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (288))));
    if (((r11) != (0))) goto L_82E4E144;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r3) == (0))) goto L_82E4E144;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (272))));
    if (((r11) != (0))) goto L_82E4E144;
    r4 = 0;
    fn_82E836E0(r3, r4);
    r3 = 0;
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
L_82E4E124:
    r3 = r31;
    fn_82E4D860(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (272))));
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
L_82E4E144:
    r3 = -100;
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
