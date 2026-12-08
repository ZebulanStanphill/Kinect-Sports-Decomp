#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABE190();
extern void fn_82AC8ED0();
extern void fn_82AC8F30();
extern int fn_82ACB0F8();
extern int fn_82ACFEF0();
extern int fn_82AD00E0();
extern void fn_82AE5AC8();

void fn_82AD0248(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[496];
    unsigned int r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r18 = r3;
    r29 = r4;
    r23 = r5;
    r24 = r6;
    r17 = r7;
    r30 = ((unsigned int)stack) + (208);
    r28 = 4;
    r22 = 0;
L_82AD0274:
    *(unsigned int *)((r30)) = (unsigned int)(r18);
    r31 = r30 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (792))));
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r30) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r30) + (32))) = (unsigned __int64)(r22);
    if (((r11) != (0))) goto L_82AD029C;
    r11 = 32;
L_82AD029C:
    if (((r11) >= (64))) goto L_82AD02B4;
    r5 = (unsigned int)(64 - (int)r11);
    r4 = r11;
    r3 = r30;
    fn_82AE5AC8(r3, r4, r5);
L_82AD02B4:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (8))));
    r28 = r28 + (-1);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (16))));
    r30 = r30 + (40);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (24))));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (32))));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r11);
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r8);
    if (((r28) != (0))) goto L_82AD0274;
    r25 = r22;
    r26 = r22;
    r27 = ((unsigned int)stack) + (208);
    r20 = 1;
    r19 = 2;
    r21 = -1;
L_82AD02F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r29 = (r20 << (r25 & 31));
    r11 = ((r11) & 0x0000001Eu);
    r11 = ((r11 >> 5) & 0x00000001u);
    r11 = (r11 & r29);
    if (((r11) != (0))) goto L_82AD0644;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r28 = r22;
L_82AD031C:
    if (((r30) == (0))) goto L_82AD03AC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AD03A4;
    r7 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = ((r7 >> 25) & 0x00000007u);
    if (((r8) == (0))) goto L_82AD03A4;
    r9 = r22;
    r11 = r22;
    if (((r8) == (0))) goto L_82AD0374;
    r10 = r22;
L_82AD0350:
    r6 = ((r7 >> 5) & 0x000000FFu);
    r11 = r11 + (1);
    r6 = (r6 >> (r10 & 31));
    r6 = (r6 & 0x3u);
    r10 = r10 + (2);
    r6 = (r20 << (r6 & 31));
    r9 = (r6 | r9);
    if (((r11) < (r8))) goto L_82AD0350;
L_82AD0374:
    r11 = (r9 & r29);
    if (((r11) == (0))) goto L_82AD03A4;
    if (((r28) == (0))) goto L_82AD03A0;
    if (((r28) == (r31))) goto L_82AD03A4;
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_82ACB0F8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AD03A4;
L_82AD03A0:
    r28 = r31;
L_82AD03A4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AD031C;
L_82AD03AC:
    if (((r28) == (0))) goto L_82AD0644;
    r29 = r23;
L_82AD03B8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r8 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AD04EC;
    r11 = ((r8) & 0x00003F80u);
    if (((r11) == (14080))) goto L_82AD04EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r10;
L_82AD03D8:
    if (((r11) == (0))) goto L_82AD04EC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) == (0))) goto L_82AD03F8;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = ((r9) & 0x0E000000u);
    if (((r7) != (0))) goto L_82AD0400;
L_82AD03F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AD03D8;
L_82AD0400:
    r11 = ((r9 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82AD0414;
    r8 = (r8 & 0xFFFFE01Fu) | ((((r9 << 20) | (r9 >> 12))) & 0x00001FE0u);
    r4 = ((r8 >> 1) & 0x00000FFFu);
    goto L_82AD04E4;
L_82AD0414:
    r11 = r10;
L_82AD0418:
    if (((r11) == (0))) goto L_82AD0450;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r6) == (0))) goto L_82AD0448;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AD0448;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AD0454;
L_82AD0448:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AD0418;
L_82AD0450:
    r6 = r22;
L_82AD0454:
    if (((r10) == (0))) goto L_82AD04EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AD0474;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = ((r11) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AD047C;
L_82AD0474:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AD0454;
L_82AD047C:
    r10 = ((r11 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82AD04EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = ((unsigned int)stack) + (216);
    r8 = ((unsigned int)stack) + (96);
    r10 = (r10 & 0xFFFFE01Fu) | ((((r11 << 20) | (r11 >> 12))) & 0x00001FE0u);
    r7 = r29;
    r4 = ((r10 >> 1) & 0x00000FFFu);
    r11 = ((((r4 << 30) | (r4 >> 2))) & 0x3FFFFFFCu);
    r10 = (r4 >> 8);
    r5 = r11 + (3);
    r10 = r10 + r26;
    r5 = (r5 & 0x0000003Fu);
    r3 = (r10 << 3);
    r10 = (unsigned int)((unsigned __int64)r19 << (r5 & 63));
    r11 = (r11 & 0x0000003Fu);
    r10 = r10 + (-1);
    r5 = (unsigned int)((unsigned __int64)r21 << (r11 & 63));
    r10 = (r10 & r9);
    r3 = r18;
    r10 = (r10 & r5);
    r11 = (unsigned int)((unsigned __int64)r10 >> (r11 & 63));
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82ACFEF0(r3, r4, r5);
    r4 = r3;
L_82AD04E4:
    r3 = r27;
    fn_82AC8F30(r3, r4);
L_82AD04EC:
    if (((r29) == (r28))) goto L_82AD0578;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (14080))) goto L_82AD0554;
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
L_82AD0508:
    if (((r31) == (0))) goto L_82AD0554;
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r30) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AD054C;
    r11 = ((r30 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82AD054C;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE190(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AD054C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r30 << 20) | (r30 >> 12))) & 0x00001FE0u);
    r4 = ((r11 >> 1) & 0x00000FFFu);
    fn_82AC8ED0(r3, r4);
L_82AD054C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AD0508;
L_82AD0554:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AD056C;
    r29 = r22;
    goto L_82AD03B8;
L_82AD056C:
    r11 = (r11 & 0xFFFFFFFEu);
    r29 = r11 + (-40);
    goto L_82AD03B8;
L_82AD0578:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
L_82AD057C:
    if (((r31) == (0))) goto L_82AD05C8;
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r30) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AD05C0;
    r11 = ((r30 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82AD05C0;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE190(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AD05C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r30 << 20) | (r30 >> 12))) & 0x00001FE0u);
    r4 = ((r11 >> 1) & 0x00000FFFu);
    fn_82AC8ED0(r3, r4);
L_82AD05C0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AD057C;
L_82AD05C8:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AD05E0;
    r29 = r22;
    goto L_82AD05E8;
L_82AD05E0:
    r11 = (r11 & 0xFFFFFFFEu);
    r29 = r11 + (-40);
L_82AD05E8:
    if (((r29) == (r24))) goto L_82AD0644;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r9 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82AD0578;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_82AD0600:
    if (((r11) == (0))) goto L_82AD0578;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AD0620;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = ((r10) & 0x0E000000u);
    if (((r8) != (0))) goto L_82AD0628;
L_82AD0620:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AD0600;
L_82AD0628:
    r11 = ((r10 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82AD0578;
    r9 = (r9 & 0xFFFFE01Fu) | ((((r10 << 20) | (r10 >> 12))) & 0x00001FE0u);
    r3 = r27;
    r4 = ((r9 >> 1) & 0x00000FFFu);
    fn_82AC8ED0(r3, r4);
    goto L_82AD0578;
L_82AD0644:
    r26 = r26 + (5);
    r25 = r25 + (1);
    r27 = r27 + (40);
    if (((r26) < (20))) goto L_82AD02F8;
    r10 = ((unsigned int)stack) + (152);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r18);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (792))));
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r22);
    if (((r11) != (0))) goto L_82AD0680;
    r11 = 32;
L_82AD0680:
    if (((r11) >= (64))) goto L_82AD0698;
    r5 = (unsigned int)(64 - (int)r11);
    r4 = r11;
    r3 = ((unsigned int)stack) + (144);
    fn_82AE5AC8(r3, r4, r5);
L_82AD0698:
    r11 = ((unsigned int)stack) + (152);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r7 = r22;
    r26 = (r6 >> 1);
    r8 = r22;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r21);
L_82AD06BC:
    r11 = (r20 << (r7 & 31));
    r11 = (r11 & r26);
    r11 = (r11 & 0xFu);
    if (((r11) == (0))) goto L_82AD0700;
    r9 = 4;
    r11 = r22;
    r10 = ((unsigned int)stack) + (144);
    ctr = r9;
L_82AD06DC:
    r9 = r11 + r8;
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r4 = ((unsigned int)stack) + (216);
    r9 = (r9 << 3);
    r11 = r11 + (1);
    r9 = (r9 & r5);
    if (--ctr != 0) goto L_82AD06DC;
L_82AD0700:
    r8 = r8 + (5);
    r7 = r7 + (1);
    if (((r8) < (20))) goto L_82AD06BC;
    r25 = ((r6 >> 14) & 0x00000007u);
    r6 = 4;
    r5 = r25;
    r4 = 0;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82AD00E0(r3, r4, r5);
    if (((r3) == (-1))) goto L_82AD09A4;
    r27 = (r26 & 0xFu);
L_82AD0734:
    r9 = 4;
    r28 = (r3 >> 4);
    r10 = r22;
    r6 = r22;
    r8 = r22;
    r11 = r22;
    ctr = r9;
L_82AD0750:
    r9 = (r20 << (r6 & 31));
    r9 = (r9 & r26);
    r9 = (r9 & 0xFu);
    if (((r9) == (0))) goto L_82AD07E4;
    r9 = (r28 << 2);
    r7 = ((r28 >> 4) & 0x03FFFFFFu);
    r5 = r9 + (3);
    r7 = r7 + r8;
    r5 = (r5 & 0x0000003Fu);
    r4 = (r7 << 3);
    r3 = ((unsigned int)stack) + (216);
    r7 = (unsigned int)((unsigned __int64)r19 << (r5 & 63));
    r9 = (r9 & 0x0000003Fu);
    r7 = r7 + (-1);
    r4 = (unsigned int)((unsigned __int64)r21 << (r9 & 63));
    r7 = (r7 & r5);
    r5 = 0x91690000u;
    r7 = (r7 & r4);
    r4 = 0x00000000u;
    r9 = (unsigned int)((unsigned __int64)r7 >> (r9 & 63));
    r5 = r5 | 0x1448u;
    r4 = r4 | 0x8DA6u;
    r9 = (~(r9 | r9));
    r7 = ((unsigned int)stack) + (192);
    r9 = (r9 & 0xFu);
    r4 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)((unsigned __int64)r5 >> (r9 & 63));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r10);
    r7 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)((unsigned __int64)r5 >> (r9 & 63));
    r5 = (unsigned int)((unsigned __int64)r5 >> (r9 & 63));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r9);
    r9 = (r5 & 0x7u);
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r4))) = (unsigned int)(r9);
L_82AD07E4:
    r6 = r6 + (1);
    r8 = r8 + (5);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AD0750;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    r6 = r22;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    r7 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
L_82AD080C:
    r11 = (r20 << (r6 & 31));
    r11 = (r11 & r26);
    r11 = (r11 & 0xFu);
    if (((r11) == (0))) goto L_82AD0854;
    r10 = 4;
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = r22;
    r11 = ((unsigned int)stack) + (80);
    ctr = r10;
L_82AD0830:
    r10 = (r20 << (r9 & 31));
    r10 = (r10 & r8);
    if (((r10) == (0))) goto L_82AD0848;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (1);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AD0848:
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AD0830;
L_82AD0854:
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (4))) goto L_82AD080C;
    r30 = r22;
    r3 = r22;
    r29 = r27;
L_82AD0870:
    r10 = 4;
    r31 = r22;
    r9 = 5;
    r11 = r22;
    r8 = ((unsigned int)stack) + (128);
    ctr = r10;
L_82AD0888:
    r10 = (r20 << (r11 & 31));
    r10 = (r10 & r29);
    if (((r10) == (0))) goto L_82AD08A8;
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) >= (r9))) goto L_82AD08A8;
    r9 = r10;
    r31 = r11;
L_82AD08A8:
    r11 = r11 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82AD0888;
    if (((r9) == (0))) goto L_82AD09AC;
    r6 = ((unsigned int)stack) + (112);
    r9 = (r31 << 2);
    r11 = 4;
    r7 = 5;
    r10 = r22;
    r8 = r22;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r6 = ((unsigned int)stack) + (80);
    ctr = r11;
L_82AD08E0:
    r5 = (r20 << (r8 & 31));
    r11 = (r4 & r5);
    if (((r11) == (0))) goto L_82AD0900;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r11) >= (r7))) goto L_82AD0900;
    r7 = r11;
    r10 = r5;
L_82AD0900:
    r8 = r8 + (1);
    r6 = r6 + (4);
    if (--ctr != 0) goto L_82AD08E0;
    if (((r10) == (0))) goto L_82AD09CC;
    if (((r7) == (0))) goto L_82AD09CC;
    r8 = ((unsigned int)stack) + (192);
    r7 = 3;
    r11 = (unsigned int)(31 - (int)r11);
    r6 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r5 = (r11 << 2);
    r9 = 4;
    r8 = (r8 << 1);
    r3 = (r10 | r3);
    r7 = (r7 << (r8 & 31));
    r8 = (r11 << (r8 & 31));
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r22);
    r7 = (r30 & ~r7);
    ctr = r9;
    r11 = r22;
    r30 = (r7 | r8);
L_82AD0960:
    r7 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r9 = (r10 & r8);
    if (((r9) == (0))) goto L_82AD0988;
    r9 = ((unsigned int)stack) + (128);
    r8 = r8 - r10;
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = r8 + (-1);
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r8);
L_82AD0988:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AD0960;
    r11 = (r20 << (r31 & 31));
    r29 = r29 - r11;
    if (((r29) != (0))) goto L_82AD0870;
    *(unsigned int *)((r17)) = (unsigned int)(r30);
    r3 = (r3 & 0x0000000Fu) | ((((r28 << 4) | (r28 >> 28))) & 0xFFFFFFF0u);
L_82AD09A4:
    return;
L_82AD09AC:
    r6 = 4;
    r5 = r25;
    r4 = r28 + (1);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82AD00E0(r3, r4, r5);
    if (((r3) != (-1))) goto L_82AD0734;
    goto L_82AD09A4;
L_82AD09CC:
    r4 = 4800;
    r3 = r18;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
