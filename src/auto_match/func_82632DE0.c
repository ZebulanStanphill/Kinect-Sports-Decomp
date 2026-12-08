#include "xdk/vectorintrinsics.h"

extern int fn_82631D78();
extern int fn_826344A8();
extern int fn_82634898();
extern int memcpy();
extern int memset();
extern unsigned int fn_82633BE8[];
extern unsigned int fn_82633D40[];
extern unsigned int fn_82633D70[];
extern unsigned int fn_82633F30[];
extern unsigned int fn_82634000[];
extern unsigned int fn_826340D8[];
extern unsigned int fn_826341A0[];

void fn_82632DE0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1312];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r30 = r3;
    r25 = r4;
    r31 = r4 + (20);
    if (((r9) != (0))) goto L_82632E60;
    r5 = r4;
    r4 = 0;
    r3 = (unsigned int)fn_826344A8(r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    if (0) goto L_82632E34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r11 = r11 + (8);
    goto L_82632E54;
L_82632E34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (316))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (284))));
    r11 = r11 + r9;
    r11 = r11 + r10;
    r11 = r11 + (9);
L_82632E54:
    r5 = (r11 << 2);
    goto L_82633764;
L_82632E60:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    if (0) goto L_82633250;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r8 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (268))));
    r28 = r30 + (268);
    r7 = (r11 << 2);
    r11 = r9;
    r10 = 0;
    r9 = r7 + r9;
    goto L_82632EE0;
L_82632E94:
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r8 << 2);
    r5 = (unsigned int)(*(const unsigned char *)((r11)));
    r4 = ((unsigned int)stack) + (180);
    r5 = (r5 | r8);
    r29 = ((((r7 << 28) | (r7 >> 4))) & 0x0000F000u);
    r3 = (r3 & 0x00000001u) | ((((r5 << 1) | (r5 >> 31))) & 0xFFFFFFFEu);
    r10 = r8 + r10;
    r5 = (r3 << 10);
    r7 = ((r7) & 0x00F00000u);
    r8 = (r5 | r29);
    r11 = r11 + (4);
    r8 = (r8 | r7);
    *(unsigned int *)(((const char *)(r6) + (int)(r4))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r8 = r8 + (1);
L_82632EE0:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r8);
    if (((r11) < (r9))) goto L_82632E94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r26 = 1;
    if (((r10) != (r11))) goto L_82632F04;
    r11 = 0;
    goto L_82632F18;
L_82632F04:
    if (((r10) != (0))) goto L_82632F14;
    *(unsigned int *)(((char *)(r30) + (336))) = (unsigned int)(r26);
    goto L_82632F1C;
L_82632F14:
    r11 = 2;
L_82632F18:
    *(unsigned int *)(((char *)(r30) + (336))) = (unsigned int)(r11);
L_82632F1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r10 + (32);
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r8))) goto L_82632F40;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82632F40:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r25;
    r3 = r30;
    r11 = r11 - r8;
    r29 = (r11 & r10);
    r4 = r29;
    r3 = (unsigned int)fn_826344A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r3 = (unsigned int)fn_82631D78(r3, r4, r5);
    if (((r3) != (0))) goto L_82632F90;
    r11 = 0x88760000u;
    r11 = r11 | 0xB81u;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r11);
    goto L_82633764;
L_82632F90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + r10;
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r8))) goto L_82632FBC;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82632FBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r5 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r4 = 0;
    r8 = 0;
    r11 = r11 - r31;
    r9 = (r11 & r10);
    if (((r7) <= (0))) goto L_82633074;
    r7 = ((unsigned int)stack) + (180);
L_82632FFC:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r10;
    r3 = r10;
    r11 = (r11 & 0xFFFF0000u) | ((((r10 << 16) | (r10 >> 16))) & 0x0000FFFFu);
    r3 = (r3 & 0xFFFFF000u) | ((((r11 << 24) | (r11 >> 8))) & 0x00000FFFu);
    r3 = (r3 & 0xFFFFu);
    *(unsigned int *)((r9)) = (unsigned int)(r3);
    if (((r11) <= (r4))) goto L_82633028;
    r4 = r11;
L_82633028:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) <= (r3))) goto L_8263303C;
    r3 = r11;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_8263303C:
    r31 = (~(r10 | r10));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (272))));
    r10 = (~(r10 | r10));
    r31 = (r31 << (r11 & 31));
    r11 = (r10 << (r11 & 31));
    r8 = r8 + (1);
    r6 = (r31 | r6);
    r5 = (r11 | r5);
    r7 = r7 + (4);
    r9 = r9 + (4);
    if (((r8) < (r27))) goto L_82632FFC;
L_82633074:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r11 = r10 + r11;
    r11 = r11 + r4;
    if (((r11) <= (15))) goto L_82633094;
    r11 = 15;
L_82633094:
    if (((r11) <= (r3))) goto L_826330A0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_826330A0:
    r11 = 64;
    *(unsigned short *)(((char *)(r29) + (24))) = (unsigned short)(r6);
    r10 = ((unsigned int)stack) + (476);
    *(unsigned short *)(((char *)(r29) + (26))) = (unsigned short)(r5);
    r9 = 0;
    ctr = r11;
L_826330B8:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r9 = r9 + (1);
    if (--ctr != 0) goto L_826330B8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r10 = ((unsigned int)stack) + (180);
    if (((r11) == (0))) goto L_826330F4;
    ctr = r11;
    r11 = r10 + (-4);
L_826330DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = ((unsigned int)stack) + (480);
    r8 = ((((r10 << 14) | (r10 >> 18))) & 0x0000003Cu);
    *(unsigned int *)(((const char *)(r8) + (int)(r9))) = (unsigned int)(r10);
    if (--ctr != 0) goto L_826330DC;
L_826330F4:
    r11 = (unsigned int)&fn_82633BE8;
    r7 = ((unsigned int)stack) + (480);
    r6 = (unsigned int)&fn_82633BE8;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19896))));
    if (((r3) == (0))) goto L_82633134;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = ((unsigned int)stack) + (480);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82633134:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    if (((r3) == (0))) goto L_82633148;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    goto L_82633164;
L_82633148:
    r11 = (unsigned int)&fn_82633D70;
    r7 = ((unsigned int)stack) + (84);
    r6 = (unsigned int)&fn_82633D70;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
L_82633164:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)&fn_826341A0;
    r7 = ((unsigned int)stack) + (80);
    r11 = (r11 & 0xFFFFC0FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x00003F00u);
    r6 = (unsigned int)&fn_826341A0;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r5 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r26;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = ((r10) & 0x00000008u);
    if (((r9) == (0))) goto L_826331B8;
    r11 = 4;
    goto L_826331D4;
L_826331B8:
    r9 = ((r10) & 0x00000004u);
    if (((r9) == (0))) goto L_826331C8;
    r11 = 3;
    goto L_826331D4;
L_826331C8:
    r10 = ((r10) & 0x00000002u);
    if (((r10) == (0))) goto L_826331D4;
    r11 = 2;
L_826331D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = (r10 & 0x8FFFFFFFu) | ((((r11 << 28) | (r11 >> 4))) & 0x70000000u);
    r11 = r10;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (r11 & 0xF7FFFFFFu) | ((((r10 << 23) | (r10 >> 9))) & 0x08000000u);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19896))));
    if (((r11) == (0))) goto L_82633748;
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    goto L_82633234;
L_82633208:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned char *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19896))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r31 + (4);
L_82633234:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    if (((r31) < (r11))) goto L_82633208;
    goto L_82633748;
L_82633250:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r10 + (36);
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r7))) goto L_82633274;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82633274:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = r25;
    r3 = r30;
    r11 = r11 - r8;
    r27 = (r11 & r10);
    r4 = r27;
    r3 = (unsigned int)fn_826344A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (284))));
    *(unsigned int *)(((char *)(r27) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    *(unsigned int *)(((char *)(r27) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (316))));
    *(unsigned int *)(((char *)(r27) + (32))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (284))));
    r5 = (r11 << 2);
    r11 = r10 + r5;
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r8))) goto L_826332DC;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_826332DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (280))));
    r11 = r11 - r8;
    r3 = (r11 & r10);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r7 = r9 + r10;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) <= (r9))) goto L_82633328;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82633328:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 12;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r30 + (292);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (292))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (260))));
    r9 = (r9 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (256))));
    r10 = r8;
    r4 = r6 - r28;
    r3 = r3 - r29;
    r9 = r9 + r8;
    r6 = (unsigned int)((int)r3 / (int)r5);
    r7 = (r4 & r7);
    if (((r10) >= (r9))) goto L_826333A4;
    r8 = r7 + (-4);
L_82633378:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r10 + (4);
    r7 = r9 + r6;
    r7 = (r7 & 0x00000FFFu) | ((r9) & 0xFFFFF000u);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r7);
    r8 = (unsigned int)(((char *)(r8) + (4)));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r9 << 2);
    r9 = r9 + r7;
    if (((r10) < (r9))) goto L_82633378;
L_826333A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r9 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (304))));
    r10 = (r11 << 2);
    r11 = r8;
    r10 = r10 + r8;
    goto L_826333F0;
L_826333C0:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r9 << 2);
    r7 = ((unsigned int)stack) + (100);
    r6 = r8;
    r5 = ((r8) & 0x0000F000u);
    r6 = (r6 & 0x00000FFFu) | ((((r8 << 12) | (r8 >> 20))) & 0xFFFFF000u);
    r11 = r11 + (4);
    r8 = (r8 | r5);
    *(unsigned int *)(((const char *)(r9) + (int)(r7))) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = r9 + (1);
L_826333F0:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    if (((r11) < (r10))) goto L_826333C0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r3 = (unsigned int)fn_82631D78(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + r10;
    r9 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r8))) goto L_8263343C;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_8263343C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r11 = r11 - r7;
    r28 = (r11 & r9);
    if (((r7) <= (0))) goto L_82633498;
    r9 = ((unsigned int)stack) + (96);
    r8 = r28 + (-4);
L_8263346C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = r10 + (1);
    r7 = r11;
    r6 = r11;
    r7 = (r7 & 0xFFFF0000u) | ((((r11 << 16) | (r11 >> 16))) & 0x0000FFFFu);
    r6 = (r6 & 0xFFFFF000u) | ((((r7 << 24) | (r7 >> 8))) & 0x00000FFFu);
    r11 = (r6 & 0xFFFFu);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r11);
    r8 = (unsigned int)(((char *)(r8) + (4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    if (((r10) < (r11))) goto L_8263346C;
L_82633498:
    r10 = 64;
    r9 = ((unsigned int)stack) + (732);
    r11 = 0;
    ctr = r10;
L_826334A8:
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r11 = r11 + (1);
    if (--ctr != 0) goto L_826334A8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = ((unsigned int)stack) + (100);
    if (((r11) == (0))) goto L_826334E4;
    ctr = r11;
    r11 = r10 + (-4);
L_826334CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = ((unsigned int)stack) + (736);
    r8 = ((((r10 << 14) | (r10 >> 18))) & 0x0000003Cu);
    *(unsigned int *)(((const char *)(r8) + (int)(r9))) = (unsigned int)(r10);
    if (--ctr != 0) goto L_826334CC;
L_826334E4:
    r11 = (unsigned int)&fn_82633D40;
    r7 = ((unsigned int)stack) + (736);
    r6 = (unsigned int)&fn_82633D40;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    r5 = 104;
    r4 = 0;
    r3 = ((unsigned int)stack) + (368);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 64;
    r4 = 255;
    r3 = ((unsigned int)stack) + (376);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((stack + (372))) = (unsigned int)(r29);
    r26 = 1;
    *(unsigned int *)((stack + (368))) = (unsigned int)(r28);
    r9 = 0;
    if (((r29) == (0))) goto L_8263358C;
    r8 = r28;
L_82633540:
    r10 = 4;
    r6 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = 0;
    ctr = r10;
L_82633558:
    r10 = (r26 << (r11 & 31));
    r10 = (r10 & r6);
    if (((r10) == (0))) goto L_82633574;
    r10 = (r7 << 2);
    r5 = ((unsigned int)stack) + (376);
    r10 = r10 + r11;
    *(unsigned char *)(((const char *)(r10) + (int)(r5))) = (unsigned char)(r9);
L_82633574:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82633558;
    r9 = r9 + (1);
    r8 = r8 + (4);
    if (((r9) < (r29))) goto L_82633540;
L_8263358C:
    r11 = (unsigned int)&fn_826340D8;
    r7 = ((unsigned int)stack) + (368);
    r6 = (unsigned int)&fn_826340D8;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    r10 = 0;
    if (((r29) == (0))) goto L_826335D8;
    r9 = ((unsigned int)stack) + (438);
    ctr = r29;
    r11 = r28 + (-4);
L_826335C0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (r8 & 0xF000FFFFu) | ((((r10 << 16) | (r10 >> 16))) & 0x0FFF0000u);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r9 = (unsigned int)(((char *)(r9) + (2)));
    r10 = r8 + r10;
    if (--ctr != 0) goto L_826335C0;
L_826335D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (316))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + r10;
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) <= (r8))) goto L_82633604;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82633604:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 112;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 0;
    r3 = ((unsigned int)stack) + (256);
    r11 = r11 - r8;
    r29 = (r11 & r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 64;
    r4 = 255;
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)memset(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (316))));
    r9 = 0;
    *(unsigned int *)((stack + (256))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (264))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r11);
    if (((r31) == (0))) goto L_826336B0;
    r8 = r28;
L_82633664:
    r10 = 4;
    r6 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = 0;
    ctr = r10;
L_8263367C:
    r10 = (r26 << (r11 & 31));
    r10 = (r10 & r6);
    if (((r10) == (0))) goto L_82633698;
    r10 = (r7 << 2);
    r5 = ((unsigned int)stack) + (272);
    r10 = r10 + r11;
    *(unsigned char *)(((const char *)(r10) + (int)(r5))) = (unsigned char)(r9);
L_82633698:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_8263367C;
    r9 = r9 + (1);
    r8 = r8 + (4);
    if (((r9) < (r31))) goto L_82633664;
L_826336B0:
    r11 = (unsigned int)&fn_82634000;
    r7 = ((unsigned int)stack) + (256);
    r6 = (unsigned int)&fn_82634000;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    if (((r31) == (0))) goto L_8263370C;
    r9 = ((unsigned int)stack) + (334);
    ctr = r31;
    r10 = r28 + (-4);
L_826336E0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r9 = (unsigned int)(((char *)(r9) + (2)));
    r11 = (r11 & 0xFFFu);
    r11 = r11 + r8;
    r11 = (r11 << 2);
    r11 = r11 + r29;
    r8 = r11 + (-4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r8 = r8 | 0x1000u;
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r8);
    if (--ctr != 0) goto L_826336E0;
L_8263370C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r11 = (r11 & 0x3Fu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_8263373C;
    r11 = (unsigned int)&fn_82633D70;
    r7 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)&fn_82633D70;
    r5 = 1;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8263373C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (r10 & 0xFFFFFFC0u) | ((r11) & 0x0000003Fu);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r10);
L_82633748:
    r11 = (unsigned int)&fn_82633F30;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (256))));
    r5 = 0;
    r6 = (unsigned int)&fn_82633F30;
    r4 = 1;
    r3 = r30;
    r3 = (unsigned int)fn_82634898(r3, r4, r5);
L_82633764:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((int)(r3) < (int)(0))) goto L_82633780;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((int)(r3) < (int)(0))) goto L_82633780;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
L_82633780:
    return;
}
