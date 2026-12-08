#include "xdk/vectorintrinsics.h"

extern void fn_82F63C78();
extern int fn_82F664B0();
extern int memcpy();
extern unsigned int lbl_831BC2E0[];
extern unsigned int lbl_831BC440[];

void fn_82F88DE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (336))) = (unsigned __int64)(r3);
    r11 = 204;
    r9 = (unsigned int)(*(const unsigned short *)((stack + (336))));
    r14 = r7;
    *(unsigned int *)((stack + (356))) = (unsigned int)(r5);
    r10 = (r9 & 0xFFFF8000u);
    *(unsigned int *)((stack + (364))) = (unsigned int)(r6);
    r6 = 1;
    r7 = 63;
    *(unsigned char *)((stack + (138))) = (unsigned char)(r11);
    r5 = 251;
    *(unsigned char *)((stack + (139))) = (unsigned char)(r11);
    r8 = (r9 & 0x7FFFu);
    *(unsigned char *)((stack + (140))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (141))) = (unsigned char)(r11);
    r9 = r10;
    *(unsigned char *)((stack + (142))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (143))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (144))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (145))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (146))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (147))) = (unsigned char)(r11);
    r11 = 45;
    *(unsigned __int64 *)((stack + (344))) = (unsigned __int64)(r4);
    *(unsigned char *)((stack + (136))) = (unsigned char)(r7);
    *(unsigned char *)((stack + (137))) = (unsigned char)(r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_82F88E6C;
    r11 = 32;
L_82F88E6C:
    *(unsigned char *)(((char *)(r14) + (2))) = (unsigned char)(r11);
    r11 = (r8 & 0xFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (342))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (338))));
    if (((r11) != (0))) goto L_82F88EC4;
    if (((r10) != (0))) goto L_82F88EC4;
    if (((r7) != (0))) goto L_82F88EC4;
    r22 = 0;
    *(unsigned short *)((r14)) = (unsigned short)(r22);
    r11 = 45;
    if (((r9) == (32768))) goto L_82F88EA8;
    r11 = 32;
L_82F88EA8:
    r10 = 48;
    *(unsigned char *)(((char *)(r14) + (3))) = (unsigned char)(r6);
    *(unsigned char *)(((char *)(r14) + (5))) = (unsigned char)(r22);
    r3 = 1;
    *(unsigned char *)(((char *)(r14) + (2))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r14) + (4))) = (unsigned char)(r10);
    goto L_82F8999C;
L_82F88EC4:
    if (((r11) != (32767))) goto L_82F89004;
    r11 = 0x80000000u;
    *(unsigned short *)((r14)) = (unsigned short)(r6);
    if (((r10) != (r11))) goto L_82F88EE4;
    if (((r7) == (0))) goto L_82F88F20;
L_82F88EE4:
    r8 = (r10 & 0x40000000u);
    if (((r8) != (0))) goto L_82F88F20;
    r4 = 22;
    r3 = r14 + (4);
    r3 = (unsigned int)fn_82F664B0(r3, r4, r5);
    if (((r3) == (0))) goto L_82F88FD8;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82F63C78();
L_82F88F20:
    if (((r9) == (0))) goto L_82F88F70;
    r9 = 0xC0000000u;
    if (((r10) != (r9))) goto L_82F88F70;
    if (((r7) != (0))) goto L_82F88FBC;
    r4 = 22;
    r3 = r14 + (4);
    r3 = (unsigned int)fn_82F664B0(r3, r4, r5);
    if (((r3) == (0))) goto L_82F88F9C;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82F63C78();
L_82F88F70:
    if (((r10) != (r11))) goto L_82F88FBC;
    if (((r7) != (0))) goto L_82F88FBC;
    r4 = 22;
    r3 = r14 + (4);
    r3 = (unsigned int)fn_82F664B0(r3, r4, r5);
    if (((r3) != (0))) goto L_82F88FA4;
L_82F88F9C:
    r11 = 5;
    goto L_82F88FDC;
L_82F88FA4:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82F63C78();
L_82F88FBC:
    r4 = 22;
    r3 = r14 + (4);
    r3 = (unsigned int)fn_82F664B0(r3, r4, r5);
    if (((r3) != (0))) goto L_82F88FEC;
L_82F88FD8:
    r11 = 6;
L_82F88FDC:
    r10 = 0;
    *(unsigned char *)(((char *)(r14) + (3))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    goto L_82F89998;
L_82F88FEC:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82F63C78();
L_82F89004:
    r9 = (((r10 << 9) | (r10 >> 23)) & 0x000001FEu);
    *(unsigned int *)((stack + (90))) = (unsigned int)(r10);
    r10 = (r11 >> 8);
    *(unsigned int *)((stack + (94))) = (unsigned int)(r7);
    r11 = (unsigned int)((int)r11 * (19728));
    *(unsigned short *)((stack + (88))) = (unsigned short)(r8);
    r10 = r9 + r10;
    r9 = (unsigned int)&lbl_831BC2E0;
    r10 = (unsigned int)((int)r10 * (77));
    r11 = r10 + r11;
    r22 = 0;
    r10 = 0x00000000u;
    *(unsigned short *)((stack + (98))) = (unsigned short)(r22);
    r11 = r11 + (-4852);
    r7 = 0x00000000u;
    r11 = (unsigned int)((int)r11 >> 16);
    r6 = 0x00010000u;
    r19 = (unsigned int)(short)r11;
    r5 = 0x00000000u;
    r4 = 0x7FFF0000u;
    r11 = (unsigned int)&lbl_831BC2E0;
    r24 = r19;
    r31 = r8;
    r25 = (unsigned int)(-(int)r19);
    r20 = r10 | 0xC002u;
    r21 = r7 | 0xFFFFu;
    r17 = r6 | 0x8000u;
    r18 = r5 | 0x8000u;
    r15 = -32768;
    r16 = r4 | 0x8000u;
    r23 = r11 + (-96);
    if (((r25) == (0))) goto L_82F8940C;
    if (((int)(r25) >= (int)(0))) goto L_82F890A4;
    r11 = (unsigned int)&lbl_831BC440;
    r25 = (unsigned int)(-(int)r25);
    r11 = (unsigned int)&lbl_831BC440;
    r23 = r11 + (-96);
L_82F890A4:
    if (((r25) == (0))) goto L_82F8940C;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82F890B0:
    r11 = (r25 & 0x7u);
    r23 = r23 + (84);
    r25 = (unsigned int)((int)r25 >> 3);
    if (((r11) == (0))) goto L_82F893FC;
    r11 = (unsigned int)((int)r11 * (12));
    r4 = r11 + r23;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (10))));
    if (((r11) < (32768))) goto L_82F890F0;
    r3 = ((unsigned int)stack) + (152);
    r5 = 12;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (158))));
    r4 = ((unsigned int)stack) + (152);
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (158))) = (unsigned int)(r11);
L_82F890F0:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r22);
    r11 = (r31 & 0x7FFFu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    r9 = (r31 & 0xFFFFu);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
    r29 = r22;
    r8 = (unsigned int)(*(const unsigned short *)((r4)));
    r10 = (r8 & 0x7FFFu);
    r8 = (r9 ^ r8);
    r7 = r11 + r10;
    r9 = r11;
    r26 = (r8 & 0x00008000u);
    r30 = (r7 & 0xFFFFu);
    if (((r11) >= (32767))) goto L_82F893DC;
    if (((r10) >= (32767))) goto L_82F893DC;
    r11 = (r30 & 0xFFFFu);
    if (((r11) > (49149))) goto L_82F893DC;
    if (((r11) > (16319))) goto L_82F89150;
L_82F89148:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    goto L_82F893EC;
L_82F89150:
    if (((r9) != (0))) goto L_82F89184;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r11 + (1);
    r9 = (r9 & 0x7FFFFFFFu);
    r30 = (r11 & 0xFFFFu);
    if (((r9) != (0))) goto L_82F89184;
    if (((r28) != (0))) goto L_82F89184;
    if (((r27) != (0))) goto L_82F89184;
    *(unsigned short *)((stack + (88))) = (unsigned short)(r22);
    goto L_82F893FC;
L_82F89184:
    if (((r10) != (0))) goto L_82F891BC;
    r11 = (r30 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r11 + (1);
    r10 = (r10 & 0x7FFFFFFFu);
    r30 = (r11 & 0xFFFFu);
    if (((r10) != (0))) goto L_82F891BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) != (0))) goto L_82F891BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    if (((r11) == (0))) goto L_82F89148;
L_82F891BC:
    r31 = r22;
    r8 = ((unsigned int)stack) + (110);
    r3 = 5;
L_82F891C8:
    r11 = (r31 << 1);
    if (((int)(r3) <= (int)(0))) goto L_82F89234;
    r10 = ((unsigned int)stack) + (98);
    ctr = r3;
    r5 = r4 + (2);
    r6 = r10 - r11;
L_82F891E4:
    r10 = (unsigned int)(*(const unsigned short *)((r6)));
    r7 = r22;
    r9 = (unsigned int)(*(const unsigned short *)((r5)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2))));
    r9 = (unsigned int)((int)r9 * (int)r10);
    r10 = r11 + r9;
    if (((r10) < (r11))) goto L_82F8920C;
    if (((r10) >= (r9))) goto L_82F89210;
L_82F8920C:
    r7 = 1;
L_82F89210:
    *(unsigned int *)(((char *)(r8) + (2))) = (unsigned int)(r10);
    if (((r7) == (0))) goto L_82F89228;
    r11 = (unsigned int)(*(const unsigned short *)((r8)));
    r11 = r11 + (1);
    *(unsigned short *)((r8)) = (unsigned short)(r11);
L_82F89228:
    r6 = r6 + (-2);
    r5 = r5 + (2);
    if (--ctr != 0) goto L_82F891E4;
L_82F89234:
    r3 = r3 + (-1);
    r8 = r8 + (-2);
    r31 = r31 + (1);
    if (((int)(r3) > (int)(0))) goto L_82F891C8;
    r11 = (r30 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = r11 + r20;
L_82F89250:
    r11 = (r11 & 0xFFFFu);
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) <= (int)(0))) goto L_82F892A0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = (r8 & 0x80000000u);
    if (((r7) != (0))) goto L_82F892A0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r7 = (r10 >> 31);
    r8 = (r8 << 1);
    r6 = (r9 >> 31);
    r5 = (r9 << 1);
    r11 = (r11 & 0xFFFFu);
    r10 = (r10 << 1);
    r7 = (r5 | r7);
    r8 = (r8 | r6);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r11 = r11 + r21;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    goto L_82F89250;
L_82F892A0:
    if (((int)(r9) > (int)(0))) goto L_82F89328;
    r11 = (r11 & 0xFFFFu);
    r11 = r11 + r21;
    r11 = (r11 & 0xFFFFu);
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) >= (int)(0))) goto L_82F89328;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_82F892C4:
    r7 = (unsigned int)(*(const unsigned short *)((stack + (114))));
    r7 = (r7 & 0x1u);
    if (((r7) == (0))) goto L_82F892D4;
    r29 = r29 + (1);
L_82F892D4:
    r11 = (r11 & 0xFFFFu);
    r7 = (r9 << 31);
    r11 = r11 + (1);
    r10 = (r10 >> 1);
    r6 = (r8 << 31);
    r11 = (r11 & 0xFFFFu);
    r9 = (r9 >> 1);
    r10 = (r10 | r7);
    r5 = (unsigned int)(short)r11;
    r8 = (r8 >> 1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r9 = (r9 | r6);
    if (((int)(r5) < (int)(0))) goto L_82F892C4;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    if (((r29) == (0))) goto L_82F89328;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (114))));
    r10 = r10 | 0x1u;
    *(unsigned short *)((stack + (114))) = (unsigned short)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_82F89328:
    r9 = (unsigned int)(*(const unsigned short *)((stack + (114))));
    if (((r9) > (32768))) goto L_82F89340;
    r10 = (r10 & 0x1FFFFu);
    if (((r10) != (r17))) goto L_82F893A0;
L_82F89340:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (110))));
    if (((r10) != (-1))) goto L_82F89398;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (106))));
    *(unsigned int *)((stack + (110))) = (unsigned int)(r22);
    if (((r10) != (-1))) goto L_82F8938C;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (104))));
    *(unsigned int *)((stack + (106))) = (unsigned int)(r22);
    if (((r10) != (65535))) goto L_82F89380;
    r11 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (104))) = (unsigned short)(r18);
    r11 = r11 + (1);
    r11 = (r11 & 0xFFFFu);
    goto L_82F893A0;
L_82F89380:
    r10 = r10 + (1);
    *(unsigned short *)((stack + (104))) = (unsigned short)(r10);
    goto L_82F893A0;
L_82F8938C:
    r10 = r10 + (1);
    *(unsigned int *)((stack + (106))) = (unsigned int)(r10);
    goto L_82F893A0;
L_82F89398:
    r10 = r10 + (1);
    *(unsigned int *)((stack + (110))) = (unsigned int)(r10);
L_82F893A0:
    r11 = (r11 & 0xFFFFu);
    if (((r11) >= (32767))) goto L_82F893DC;
    r9 = (unsigned int)(*(const unsigned short *)((stack + (112))));
    r10 = (r26 & 0xFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (r10 | r11);
    *(unsigned short *)((stack + (88))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (98))) = (unsigned short)(r9);
    *(unsigned int *)((stack + (94))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (90))) = (unsigned int)(r7);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_82F893FC;
L_82F893DC:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r15);
    r11 = (r26 & 0xFFFFu);
    if (((r11) != (0))) goto L_82F893EC;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r16);
L_82F893EC:
    r28 = r22;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    r27 = r22;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
L_82F893FC:
    r31 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    if (((r25) != (0))) goto L_82F890B0;
    goto L_82F89414;
L_82F8940C:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82F89414:
    r9 = (r31 & 0xFFFFu);
    if (((r9) < (16383))) goto L_82F89724;
    r8 = (unsigned int)(*(const unsigned short *)((stack + (136))));
    r11 = (r9 & 0x7FFFu);
    r7 = r24 + (1);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r22);
    r10 = (r8 & 0x7FFFu);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r22);
    r9 = (r8 ^ r9);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r22);
    r6 = r11 + r10;
    r19 = (unsigned int)(short)r7;
    r30 = r22;
    r29 = (r9 & 0x00008000u);
    r31 = (r6 & 0xFFFFu);
    if (((r11) >= (32767))) goto L_82F8970C;
    if (((r10) >= (32767))) goto L_82F8970C;
    r9 = (r31 & 0xFFFFu);
    if (((r9) > (49149))) goto L_82F8970C;
    if (((r9) > (16319))) goto L_82F89480;
L_82F89478:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    goto L_82F8971C;
L_82F89480:
    if (((r11) != (0))) goto L_82F894B4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = r9 + (1);
    r11 = (r11 & 0x7FFFFFFFu);
    r31 = (r9 & 0xFFFFu);
    if (((r11) != (0))) goto L_82F894B4;
    if (((r28) != (0))) goto L_82F894B4;
    if (((r27) != (0))) goto L_82F894B4;
    *(unsigned short *)((stack + (88))) = (unsigned short)(r22);
    goto L_82F89724;
L_82F894B4:
    if (((r10) != (0))) goto L_82F894EC;
    r11 = (r31 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r11 = r11 + (1);
    r10 = (r10 & 0x7FFFFFFFu);
    r31 = (r11 & 0xFFFFu);
    if (((r10) != (0))) goto L_82F894EC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    if (((r11) != (0))) goto L_82F894EC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) == (0))) goto L_82F89478;
L_82F894EC:
    r3 = r22;
    r8 = ((unsigned int)stack) + (126);
    r4 = 5;
L_82F894F8:
    r11 = (r3 << 1);
    if (((int)(r4) <= (int)(0))) goto L_82F89564;
    r10 = ((unsigned int)stack) + (98);
    ctr = r4;
    r5 = ((unsigned int)stack) + (138);
    r6 = r10 - r11;
L_82F89514:
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r7 = r22;
    r9 = (unsigned int)(*(const unsigned short *)((r6)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (2))));
    r9 = (unsigned int)((int)r9 * (int)r10);
    r10 = r11 + r9;
    if (((r10) < (r11))) goto L_82F8953C;
    if (((r10) >= (r9))) goto L_82F89540;
L_82F8953C:
    r7 = 1;
L_82F89540:
    *(unsigned int *)(((char *)(r8) + (2))) = (unsigned int)(r10);
    if (((r7) == (0))) goto L_82F89558;
    r11 = (unsigned int)(*(const unsigned short *)((r8)));
    r11 = r11 + (1);
    *(unsigned short *)((r8)) = (unsigned short)(r11);
L_82F89558:
    r6 = r6 + (-2);
    r5 = r5 + (2);
    if (--ctr != 0) goto L_82F89514;
L_82F89564:
    r4 = r4 + (-1);
    r8 = r8 + (-2);
    r3 = r3 + (1);
    if (((int)(r4) > (int)(0))) goto L_82F894F8;
    r11 = (r31 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = r11 + r20;
L_82F89580:
    r11 = (r11 & 0xFFFFu);
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) <= (int)(0))) goto L_82F895D0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r7 = (r8 & 0x80000000u);
    if (((r7) != (0))) goto L_82F895D0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r7 = (r10 >> 31);
    r8 = (r8 << 1);
    r6 = (r9 >> 31);
    r5 = (r9 << 1);
    r11 = (r11 & 0xFFFFu);
    r10 = (r10 << 1);
    r7 = (r5 | r7);
    r8 = (r8 | r6);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r11 = r11 + r21;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
    goto L_82F89580;
L_82F895D0:
    if (((int)(r9) > (int)(0))) goto L_82F89658;
    r11 = (r11 & 0xFFFFu);
    r11 = r11 + r21;
    r11 = (r11 & 0xFFFFu);
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) >= (int)(0))) goto L_82F89658;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
L_82F895F4:
    r7 = (unsigned int)(*(const unsigned short *)((stack + (130))));
    r7 = (r7 & 0x1u);
    if (((r7) == (0))) goto L_82F89604;
    r30 = r30 + (1);
L_82F89604:
    r11 = (r11 & 0xFFFFu);
    r7 = (r9 << 31);
    r11 = r11 + (1);
    r10 = (r10 >> 1);
    r6 = (r8 << 31);
    r11 = (r11 & 0xFFFFu);
    r9 = (r9 >> 1);
    r10 = (r10 | r7);
    r5 = (unsigned int)(short)r11;
    r8 = (r8 >> 1);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r9 = (r9 | r6);
    if (((int)(r5) < (int)(0))) goto L_82F895F4;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
    if (((r30) == (0))) goto L_82F89658;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (130))));
    r10 = r10 | 0x1u;
    *(unsigned short *)((stack + (130))) = (unsigned short)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_82F89658:
    r9 = (unsigned int)(*(const unsigned short *)((stack + (130))));
    if (((r9) > (32768))) goto L_82F89670;
    r10 = (r10 & 0x1FFFFu);
    if (((r10) != (r17))) goto L_82F896D0;
L_82F89670:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (126))));
    if (((r10) != (-1))) goto L_82F896C8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (122))));
    *(unsigned int *)((stack + (126))) = (unsigned int)(r22);
    if (((r10) != (-1))) goto L_82F896BC;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (120))));
    *(unsigned int *)((stack + (122))) = (unsigned int)(r22);
    if (((r10) != (65535))) goto L_82F896B0;
    r11 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (120))) = (unsigned short)(r18);
    r11 = r11 + (1);
    r11 = (r11 & 0xFFFFu);
    goto L_82F896D0;
L_82F896B0:
    r10 = r10 + (1);
    *(unsigned short *)((stack + (120))) = (unsigned short)(r10);
    goto L_82F896D0;
L_82F896BC:
    r10 = r10 + (1);
    *(unsigned int *)((stack + (122))) = (unsigned int)(r10);
    goto L_82F896D0;
L_82F896C8:
    r10 = r10 + (1);
    *(unsigned int *)((stack + (126))) = (unsigned int)(r10);
L_82F896D0:
    r11 = (r11 & 0xFFFFu);
    if (((r11) >= (32767))) goto L_82F8970C;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (128))));
    r9 = (r29 & 0xFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (r9 | r11);
    *(unsigned short *)((stack + (88))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (98))) = (unsigned short)(r10);
    *(unsigned int *)((stack + (90))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (94))) = (unsigned int)(r8);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    goto L_82F89724;
L_82F8970C:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r15);
    r11 = (r29 & 0xFFFFu);
    if (((r11) != (0))) goto L_82F8971C;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r16);
L_82F8971C:
    r28 = r22;
    r27 = r22;
L_82F89724:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    *(unsigned short *)((r14)) = (unsigned short)(r19);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82F8977C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r11 = (unsigned int)(short)r19;
    r9 = r11 + r10;
    if (((int)(r9) > (int)(0))) goto L_82F89780;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned short *)((r14)) = (unsigned short)(r22);
    r11 = 45;
    if (((r11) == (32768))) goto L_82F8975C;
    r11 = 32;
L_82F8975C:
    r10 = 48;
    *(unsigned char *)(((char *)(r14) + (4))) = (unsigned char)(r10);
L_82F89764:
    r9 = 1;
    *(unsigned char *)(((char *)(r14) + (2))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r14) + (5))) = (unsigned char)(r22);
    r3 = 1;
    *(unsigned char *)(((char *)(r14) + (3))) = (unsigned char)(r9);
    goto L_82F8999C;
L_82F8977C:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (356))));
L_82F89780:
    if (((int)(r9) <= (int)(21))) goto L_82F8978C;
    r9 = 21;
L_82F8978C:
    r10 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    r11 = 8;
    *(unsigned short *)((stack + (88))) = (unsigned short)(r22);
    r10 = r10 + (-16382);
    ctr = r11;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82F897A4:
    r11 = (r27 >> 31);
    r8 = (r28 >> 31);
    r7 = (r28 << 1);
    r6 = (r30 << 1);
    r27 = (r27 << 1);
    r28 = (r7 | r11);
    r30 = (r6 | r8);
    if (--ctr != 0) goto L_82F897A4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    if (((int)(r10) >= (int)(0))) goto L_82F89814;
    r11 = (unsigned int)(-(int)r10);
    r11 = (r11 & 0xFFu);
    if (((int)(r11) <= (int)(0))) goto L_82F89814;
    ctr = r11;
L_82F897E8:
    r11 = (r30 << 31);
    r10 = (r28 << 31);
    r8 = (r28 >> 1);
    r7 = (r27 >> 1);
    r30 = (r30 >> 1);
    r28 = (r8 | r11);
    r27 = (r7 | r10);
    if (--ctr != 0) goto L_82F897E8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
L_82F89814:
    r26 = r14 + (4);
    r11 = r9 + (1);
    r31 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82F89924;
    r29 = r11;
    goto L_82F89830;
L_82F8982C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82F89830:
    r3 = ((unsigned int)stack) + (152);
    r4 = ((unsigned int)stack) + (88);
    r5 = 12;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = (r27 >> 31);
    r7 = (r28 << 1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r10 = (r27 << 1);
    r6 = (r30 << 1);
    r9 = (r28 >> 31);
    r7 = (r7 | r5);
    r9 = (r6 | r9);
    r11 = (r10 << 1);
    r5 = (r7 >> 31);
    r6 = (r10 >> 31);
    r7 = (r7 << 1);
    r4 = (r9 << 1);
    r10 = r8 + r11;
    r9 = (r7 | r6);
    r7 = (r4 | r5);
    if (((r10) < (r11))) goto L_82F89890;
    if (((r10) >= (r8))) goto L_82F898BC;
L_82F89890:
    r11 = r9 + (1);
    r8 = r22;
    if (((r11) < (r9))) goto L_82F898A8;
    if (((r11) >= (1))) goto L_82F898AC;
L_82F898A8:
    r8 = 1;
L_82F898AC:
    r9 = r11;
    if (((r8) == (0))) goto L_82F898BC;
    r7 = r7 + (1);
L_82F898BC:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r11 = r8 + r9;
    if (((r11) < (r9))) goto L_82F898D4;
    if (((r11) >= (r8))) goto L_82F898D8;
L_82F898D4:
    r7 = r7 + (1);
L_82F898D8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r8 = (r11 >> 31);
    r11 = (r11 << 1);
    r9 = r9 + r7;
    r7 = (r10 >> 31);
    r9 = (r9 << 1);
    r28 = (r11 | r7);
    r9 = (r9 | r8);
    r27 = (r10 << 1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r29 = r29 + (-1);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (88))));
    r11 = r11 + (48);
    *(unsigned char *)((r31)) = (unsigned char)(r11);
    r31 = r31 + (1);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned char *)((stack + (88))) = (unsigned char)(r22);
    if (((r29) != (0))) goto L_82F8982C;
L_82F89924:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (-1))));
    r31 = (unsigned int)(((char *)(r31) + (-1)));
    r10 = (unsigned int)(signed char)r10;
    r11 = r31 + (-1);
    if (((int)(r10) < (int)(53))) goto L_82F899B4;
    goto L_82F89954;
L_82F8993C:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (57))) goto L_82F8995C;
    r10 = 48;
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    r11 = r11 + (-1);
L_82F89954:
    if (((r11) >= (r26))) goto L_82F8993C;
L_82F8995C:
    if (((r11) >= (r26))) goto L_82F89974;
    r10 = (unsigned int)(*(const unsigned short *)((r14)));
    r11 = r11 + (1);
    r10 = r10 + (1);
    *(unsigned short *)((r14)) = (unsigned short)(r10);
L_82F89974:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = r10 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r10);
L_82F89980:
    r11 = r11 - r14;
    r11 = r11 + (-3);
    r10 = (unsigned int)(signed char)r11;
    r11 = r10 + r14;
    *(unsigned char *)(((char *)(r14) + (3))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r22);
L_82F89998:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82F8999C:
    return;
L_82F899A4:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (48))) goto L_82F899BC;
    r11 = r11 + (-1);
L_82F899B4:
    if (((r11) >= (r26))) goto L_82F899A4;
L_82F899BC:
    if (((r11) >= (r26))) goto L_82F89980;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned short *)((r14)) = (unsigned short)(r22);
    r11 = 45;
    if (((r11) == (32768))) goto L_82F899DC;
    r11 = 32;
L_82F899DC:
    r10 = 48;
    *(unsigned char *)((r26)) = (unsigned char)(r10);
    goto L_82F89764;
}
