#include "xdk/vectorintrinsics.h"

extern unsigned int fn_823AA458();
extern unsigned int fn_823AAD80();
extern int fn_82635978();
extern int fn_826360E8();
extern void fn_82636148();
extern void fn_826361D8();
extern int fn_826362C0();
extern void fn_8265C940();
extern void fn_8265C990();
extern void fn_82A29A38();
extern int fn_82AA0330();
extern void fn_82AA0840();
extern int fn_82AA18C8();
extern void fn_82AA2778();
extern int fn_82AB4508();
extern unsigned int fn_82AB45F0();
extern int fn_82AB48D8();
extern int fn_82AB4970();
extern int fn_82AB63F8();
extern unsigned int fn_82AB66F8();
extern unsigned int fn_82AB67A8();
extern unsigned int fn_82AB7358();
extern int fn_82AB87B8();
extern int fn_82AB8D90();
extern int fn_82AB8F70();
extern int fn_82AB92B8();
extern unsigned int fn_82AB9738();
extern unsigned int fn_82AB9898();
extern int fn_82ABA0F8();
extern int fn_82ABAA50();
extern int fn_82ABC108();
extern unsigned int fn_82CE4720();
extern int memset();
extern unsigned int fn_8287C760[];
extern unsigned int fn_82A9F980[];
extern unsigned int fn_82A9F988[];
extern unsigned int fn_82A9F9B0[];
extern unsigned int fn_82A9F9D8[];
extern unsigned int fn_82A9FA30[];
extern unsigned int fn_82BA02A8[];
extern unsigned int fn_82D7E470[];
extern unsigned int fn_82D7EA10[];
extern unsigned int lbl_83223520[];

void fn_82AA2B30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[2832];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83223520;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r21 = r3;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r20 = r4;
    r19 = r5;
    r18 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83223520)));
    r17 = r7;
    r22 = 0;
    r29 = 1;
    if (((r11) == (0))) goto L_82AA2B7C;
    r11 = ((r8) & 0x00000008u);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    if (((r11) != (0))) goto L_82AA2B80;
L_82AA2B7C:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
L_82AA2B80:
    r5 = 1860;
    r4 = 0;
    r3 = ((unsigned int)stack) + (304);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = 0x00000000u;
    r4 = 0x24870000u;
    r3 = r3 | 0x8100u;
    fn_8265C940(r3, r4);
    r11 = 8;
    r10 = ((unsigned int)stack) + (232);
    *(unsigned int *)((stack + (332))) = (unsigned int)(r3);
    r16 = r3;
    r9 = r22;
    ctr = r11;
L_82AA2BB8:
    if (--ctr != 0) goto L_82AA2BB8;
    r5 = 260;
    *(unsigned int *)((stack + (328))) = (unsigned int)(r21);
    r4 = 0;
    r3 = ((unsigned int)stack) + (2176);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r21) + (2))));
    r10 = ((unsigned int)stack) + (2176);
    r9 = 0x40080000u;
    *(unsigned int *)((stack + (1884))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (308))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (320))) = (unsigned int)(r11);
    if (((r11) < (1024))) goto L_82AA2BF8;
    fn_82A29A38();
L_82AA2BF8:
    *(unsigned int *)((stack + (612))) = (unsigned int)(r22);
    r30 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r11 = r21 + (4);
    goto L_82AA2CD4;
L_82AA2C0C:
    r9 = (r10 & 0xFFFFu);
    r31 = r11 + (4);
    if (((r9) == (31))) goto L_82AA2C50;
    if (((r9) == (47))) goto L_82AA2CCC;
    if (((r9) == (48))) goto L_82AA2C48;
    if (((r9) == (81))) goto L_82AA2C48;
    if (((r9) != (65534))) goto L_82AA2CDC;
    r11 = ((((r10 << 18) | (r10 >> 14))) & 0x0001FFFCu);
    r11 = r11 + r31;
    goto L_82AA2CD0;
L_82AA2C48:
    r11 = r31 + (20);
    goto L_82AA2CD0;
L_82AA2C50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r11;
    r10 = (r10 & 0xFFFFF8FFu) | ((((r11 << 12) | (r11 >> 20))) & 0x00000700u);
    r11 = ((r10) & 0x00001F00u);
    if (((r11) != (256))) goto L_82AA2CCC;
    r11 = r30 + (1);
    *(unsigned int *)((stack + (612))) = (unsigned int)(r11);
    if (((r30) < (64))) goto L_82AA2C7C;
    fn_82A29A38();
L_82AA2C7C:
    r10 = (r30 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((unsigned int)stack) + (356);
    r9 = (r9 & 0xFu);
    r11 = r10 + r11;
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r10 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (r10 & 0xFu);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r10);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (7))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0xFFFF00FFu);
    r10 = (r9 | r10);
    r9 = r10;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r9 & 0xFFFFFF0Fu) | ((((r10 << 20) | (r10 >> 12))) & 0x000000F0u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (612))));
L_82AA2CCC:
    r11 = r31 + (8);
L_82AA2CD0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_82AA2CD4:
    if (((r10) != (65535))) goto L_82AA2C0C;
L_82AA2CDC:
    r4 = ((unsigned int)stack) + (304);
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82ABAA50(r3, r4, r5);
    *(unsigned int *)((stack + (336))) = (unsigned int)(r3);
    r10 = 8192;
    r9 = ((unsigned int)stack) + (1136);
    r8 = ((unsigned int)stack) + (336);
    r7 = ((unsigned int)stack) + (304);
    r6 = 256;
    r5 = r20;
    r4 = r21;
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82ABC108(r3, r4, r5);
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82AA3138;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (336))));
    if (((r11) <= (8192))) goto L_82AA2D28;
    fn_82A29A38();
L_82AA2D28:
    r11 = 9;
    r10 = ((unsigned int)stack) + (136);
    r9 = r22;
    ctr = r11;
L_82AA2D38:
    if (--ctr != 0) goto L_82AA2D38;
    r10 = (unsigned int)&fn_82A9F980;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r29);
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&fn_82A9F980;
    r7 = (unsigned int)&fn_82A9F9D8;
    r9 = (unsigned int)&fn_8287C760;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r10);
    r10 = (unsigned int)&fn_82A9F9D8;
    r9 = (unsigned int)&fn_8287C760;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r22);
    r6 = (unsigned int)&fn_82BA02A8;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r22);
    r4 = (unsigned int)&fn_82D7E470;
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r22);
    r8 = (unsigned int)&fn_82A9F988;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r10);
    r10 = (unsigned int)&fn_82D7E470;
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r22);
    r8 = (unsigned int)&fn_82A9F988;
    r9 = (unsigned int)&fn_82BA02A8;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
    r5 = (unsigned int)&fn_82A9F9B0;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r8);
    r3 = (unsigned int)&fn_82A9FA30;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r9);
    r11 = (unsigned int)&fn_82D7E470;
    r9 = (unsigned int)&fn_82A9FA30;
    r8 = (unsigned int)&fn_82A9F9B0;
    r11 = (unsigned int)&fn_82D7E470;
    *(unsigned int *)((stack + (212))) = (unsigned int)(r9);
    r10 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r8);
    r31 = (unsigned int)&fn_82D7EA10;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r30 = (unsigned int)&fn_82D7EA10;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r29 = (unsigned int)&fn_82BA02A8;
    r8 = ((unsigned int)stack) + (88);
    r9 = (unsigned int)&fn_82D7EA10;
    r10 = (unsigned int)&fn_82D7EA10;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r8);
    r11 = (unsigned int)&fn_82BA02A8;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r9);
    r28 = 50;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r11);
    r4 = 13;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82AB87B8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (336))));
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r6 = 1;
    r5 = (r11 << 2);
    r25 = r3;
    r3 = (unsigned int)fn_82AB4508(r3, r4, r5);
    r26 = r3;
    if (((r26) == (0))) goto L_82AA3104;
    r4 = ((unsigned int)stack) + (112);
    r3 = r25;
    r3 = (unsigned int)fn_82AB8F70(r3, r4, r5);
    r4 = 0;
    r23 = r3;
    r3 = (unsigned int)fn_82AB48D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (612))));
    r24 = r3;
    r31 = r22;
    if (((r11) == (0))) goto L_82AA2E80;
L_82AA2E5C:
    r6 = r31;
    r5 = r31;
    r4 = 40;
    r3 = r24;
    fn_82AA0840(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (612))));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_82AA2E5C;
L_82AA2E80:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    if (((r11) == (0))) goto L_82AA2ED0;
    r3 = r25;
    r3 = (unsigned int)fn_82CE4720(r3);
    r31 = r3;
    r3 = r25;
    r3 = (unsigned int)fn_823AAD80(r3);
    r4 = r26;
    r3 = (unsigned int)fn_82AB9738(r3, r4);
    r8 = r3;
    r7 = ((unsigned int)stack) + (80);
    r6 = 0;
    r5 = r26;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_82ABA0F8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    goto L_82AA2F04;
L_82AA2ED0:
    r4 = r24;
    r3 = r26;
    r3 = (unsigned int)fn_82AA0330(r3, r4, r5);
    r31 = r3;
    if (((r31) != (0))) goto L_82AA2F0C;
    r3 = r23;
    r3 = (unsigned int)fn_823AA458(r3);
    r3 = (unsigned int)fn_823AAD80(r3);
    r4 = r26;
    r3 = (unsigned int)fn_82AB9898(r3, r4);
    r3 = (unsigned int)fn_82AB63F8(r3, r4, r5);
    r3 = (unsigned int)fn_82AB67A8(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
L_82AA2F04:
    if (((r31) == (0))) goto L_82AA2F14;
L_82AA2F0C:
    r27 = 0x80000000u;
    r27 = r27 | 0x4005u;
L_82AA2F14:
    if (((int)(r27) < (int)(0))) goto L_82AA30F0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = r22;
    if (((r11) != (0))) goto L_82AA2F6C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82AB7358(r3);
    r30 = r3;
    r3 = (unsigned int)fn_82AB63F8(r3, r4, r5);
    goto L_82AA2F64;
L_82AA2F40:
    r3 = r31;
    r3 = (unsigned int)fn_82AB67A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) != (0))) goto L_82AA2F58;
    r29 = r29 + (1);
L_82AA2F58:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82AB66F8(r3, r4);
L_82AA2F64:
    r31 = r3;
    if (((r31) != (0))) goto L_82AA2F40;
L_82AA2F6C:
    r11 = r29 + (1);
    r4 = 0x24870000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    r28 = r3;
    if (((r28) != (0))) goto L_82AA2F8C;
    r27 = 0x80070000u;
    r27 = r27 | 0xEu;
L_82AA2F8C:
    if (((int)(r27) < (int)(0))) goto L_82AA3014;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r28;
    if (((r11) != (0))) goto L_82AA3010;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82AB7358(r3);
    r29 = r3;
    r3 = (unsigned int)fn_82AB63F8(r3, r4, r5);
    goto L_82AA3008;
L_82AA2FB8:
    r3 = r31;
    r3 = (unsigned int)fn_82AB67A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) != (0))) goto L_82AA2FFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = ((unsigned int)stack) + (356);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = 12;
    r11 = (r11 << 2);
    r9 = (r9 / r8);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = (r9 & 0xFFFF0FFFu) | ((((r11 << 20) | (r11 >> 12))) & 0x0000F000u);
    r9 = (r9 & 0xFFF0FFFFu) | ((r11) & 0x000F0000u);
    r11 = (r9 & 0xFFFFFu);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r30 = r30 + (4);
L_82AA2FFC:
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82AB66F8(r3, r4);
L_82AA3008:
    r31 = r3;
    if (((r31) != (0))) goto L_82AA2FB8;
L_82AA3010:
    *(unsigned int *)((r30)) = (unsigned int)(r22);
L_82AA3014:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    if (((int)(r27) < (int)(0))) goto L_82AA30DC;
    r9 = r28;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (2668))));
    r8 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = ((unsigned int)stack) + (84);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (2660))));
    r4 = r20;
    r3 = r21;
    r3 = (unsigned int)fn_82AA18C8(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82AA30CC;
    *(unsigned int *)((stack + (232))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (224);
    fn_82AA2778(r3);
    r3 = r31;
    r3 = (unsigned int)fn_826360E8(r3);
    r29 = r3;
    r30 = r22;
    if (((r29) == (0))) goto L_82AA30AC;
L_82AA3070:
    r5 = ((unsigned int)stack) + (100);
    r4 = r30;
    r3 = r31;
    fn_82636148(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r11) == (0))) goto L_82AA30A0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (r11 & 0x1Fu);
    if (((r10) == (0))) goto L_82AA30A0;
    r11 = r11 | 0x80000u;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_82AA30A0:
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_82AA3070;
L_82AA30AC:
    r3 = r31;
    fn_826361D8(r3);
    r6 = r17;
    r5 = r18;
    r4 = r19;
    r3 = r31;
    r3 = (unsigned int)fn_826362C0(r3, r4, r5);
    r27 = r3;
L_82AA30CC:
    if (((r31) == (0))) goto L_82AA30DC;
    r3 = r31;
    r3 = (unsigned int)fn_82635978(r3);
L_82AA30DC:
    if (((r28) == (0))) goto L_82AA30F0;
    r4 = 0x24870000u;
    r3 = r28;
    fn_8265C990(r3, r4);
L_82AA30F0:
    r3 = r24;
    r3 = (unsigned int)fn_82AB4970(r3);
    r3 = r23;
    r3 = (unsigned int)fn_82AB92B8(r3);
    goto L_82AA3110;
L_82AA3104:
    r27 = 0x80000000u;
    *(unsigned int *)((stack + (332))) = (unsigned int)(r22);
    r27 = r27 | 0x4005u;
L_82AA3110:
    if (((r26) == (0))) goto L_82AA3124;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_82AB45F0(r3, r4);
L_82AA3124:
    r3 = r25;
    r3 = (unsigned int)fn_82AB8D90(r3);
    r4 = 0x24870000u;
    r3 = r16;
    fn_8265C990(r3, r4);
L_82AA3138:
    r3 = r27;
    return;
}
