#include "xdk/vectorintrinsics.h"

extern void fn_82634B70();
extern void fn_82634C38();
extern void fn_82637168();
extern int memcpy();
extern int memset();
extern unsigned int lbl_821CC058[];

void fn_82634DF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r30 = r4;
    r17 = r5;
    r26 = r6;
    r19 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r11 = (~(r11 | r11));
    r11 = ((r11 >> 4) & 0x00000001u);
    if (((r11) == (0))) goto L_826355DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r22 = 0;
    r18 = 1;
    if (((r11) == (0))) goto L_82634E70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r9 = (r11 << 3);
    r10 = r9 + r10;
    r10 = r10 + (-8);
    if (((r10) == (0))) goto L_82634E70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10 >> 12) & 0x0000000Fu);
    r10 = (r18 << (r10 & 31));
    r10 = r10 & 0x607Eu;
    r10 = r18;
    if (((r10) != (0))) goto L_82634E74;
L_82634E70:
    r10 = r22;
L_82634E74:
    r10 = (r10 & 0xFFu);
    r25 = r31 + (108);
    if (((r10) != (0))) goto L_82634E9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r10 = 4096;
    r5 = r31 + (80);
    r11 = (r11 & 0xFFFu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    goto L_82634F5C;
L_82634E9C:
    r10 = (r11 << 3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = r10 + r11;
    r10 = r11 + (-8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    r11 = ((r11) & 0x00007000u);
    if (((r11) >= (24576))) goto L_82634EC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    if (((r11) == (0))) goto L_82634F68;
L_82634EC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = r31 + (80);
    if (((int)(r11) < (int)(0))) goto L_826355DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r9 = ((r11 >> 12) & 0x0000000Fu);
    r8 = r9;
    if (((r8) != (0))) goto L_82634F04;
    r7 = (unsigned int)&lbl_821CC058;
    r9 = (r9 & 0xFFu);
    r7 = (unsigned int)&lbl_821CC058;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r7))));
    goto L_82634F14;
L_82634F04:
    r8 = (unsigned int)&lbl_821CC058;
    r7 = (r9 & 0xFFu);
    r8 = (unsigned int)&lbl_821CC058;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
L_82634F14:
    r9 = (r9 & 0xFFu);
    r8 = (r8 & 0xFFu);
    r11 = (r11 & 0xFFFF0FFFu) | ((((r9 << 12) | (r9 >> 20))) & 0x0000F000u);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 & 0x00000FFFu) | ((r9) & 0xFFFFF000u);
    r11 = (r11 & 0xFFFF0FFFu) | ((((r8 << 12) | (r8 >> 20))) & 0x0000F000u);
    r10 = ((r10) & 0xFFFF8FFFu);
    r11 = ((r11) & 0xFFFFF7FFu);
    r10 = ((r10) & 0xF000FFFFu);
    r11 = (r11 & 0xFFFFFFFCu);
    r10 = (r10 & 0xFFFFFFFu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
L_82634F5C:
    r4 = ((unsigned int)stack) + (80);
    r3 = r25;
    fn_82637168(r3, r4, r5);
L_82634F68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r22);
    if (((int)(r11) < (int)(0))) goto L_826355DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r21 = (r30 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r10 << 3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r23 = r10 + r11;
    r27 = r9 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-8))));
    r11 = (r10 & 0xFFFFF000u);
    r9 = r10;
    r11 = r11 + (4096);
    r20 = ((r10 >> 12) & 0x00000007u);
    r11 = (r11 & 0x00007000u) | ((r10) & 0xFFFF8FFFu);
    *(unsigned int *)(((char *)(r23) + (-8))) = (unsigned int)(r11);
    if (((r21) == (0))) goto L_82634FCC;
    r10 = (r20 << 1);
    r10 = (r18 << (r10 & 31));
    r10 = (r10 << 16);
    r10 = (r10 | r11);
    r10 = (r10 & 0x0FFF0000u) | ((r11) & 0xF000FFFFu);
    *(unsigned int *)(((char *)(r23) + (-8))) = (unsigned int)(r10);
L_82634FCC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (19892))));
    r11 = (~(r11 | r11));
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82635598;
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = ((unsigned int)stack) + (128);
    r24 = r22;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r22);
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (24))) = (unsigned __int64)(r22);
    if (((r10) == (0))) goto L_8263508C;
    if (((r21) == (0))) goto L_82635038;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (r11 & 0x1Fu);
    if (((r11) != (0))) goto L_82635038;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) != (0))) goto L_8263508C;
L_82635038:
    r9 = 8;
    r11 = r31 + (128);
    r10 = r31 + (12);
    r11 = r11 + (-4);
    ctr = r9;
L_8263504C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r9 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8263504C;
    r9 = 8;
    r11 = r31 + (192);
    r10 = r31 + (44);
    r11 = r11 + (-4);
    ctr = r9;
L_82635074:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r9 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82635074;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
L_8263508C:
    if (((r21) == (0))) goto L_826353E4;
    r29 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r29) & 0x00040000u);
    r28 = (r29 & 0x1Fu);
    if (((r11) == (0))) goto L_826350C8;
    r30 = r22;
L_826350A8:
    r5 = r19;
    r4 = r30;
    r3 = ((unsigned int)stack) + (128);
    fn_82634B70(r3, r4, r5);
    r30 = r30 + (1);
    if (((r30) < (64))) goto L_826350A8;
    goto L_826350D8;
L_826350C8:
    r5 = r19;
    r4 = ((r29 >> 12) & 0x0000003Fu);
    r3 = ((unsigned int)stack) + (128);
    fn_82634B70(r3, r4, r5);
L_826350D8:
    if (((r28) != (0))) goto L_826350EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) != (0))) goto L_82635134;
L_826350EC:
    r11 = ((r29) & 0x00000800u);
    if (((r11) == (0))) goto L_82635120;
    r30 = r22;
    r29 = (r17 & 0xFFu);
L_826350FC:
    r6 = r19;
    r5 = r29;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    fn_82634C38(r3, r4, r5, r6);
    r30 = r30 + (1);
    if (((r30) < (64))) goto L_826350FC;
    goto L_82635134;
L_82635120:
    r6 = r19;
    r5 = (r17 & 0xFFu);
    r4 = ((r29 >> 5) & 0x0000003Fu);
    r3 = ((unsigned int)stack) + (96);
    fn_82634C38(r3, r4, r5, r6);
L_82635134:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (124))));
    if (((r11) == (0))) goto L_82635218;
    if (((r28) < (24))) goto L_82635158;
    if (((r28) > (26))) goto L_82635158;
    r24 = r18;
    goto L_82635218;
L_82635158:
    if (((r28) != (0))) goto L_82635218;
    r11 = (r17 & 0xFFu);
    if (((r11) == (0))) goto L_82635218;
    r11 = (r26 & 0xFFu);
    if (((r11) != (0))) goto L_82635218;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) != (0))) goto L_826351A0;
    r3 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r20);
    r5 = 32;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r18);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r31 + (48);
    goto L_8263520C;
L_826351A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82635218;
    r10 = 8;
    r11 = ((unsigned int)stack) + (92);
    r3 = r31 + (16);
    r9 = r3 + (-4);
    ctr = r10;
L_826351C0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_826351C0;
    r10 = 8;
    r11 = ((unsigned int)stack) + (124);
    r30 = r31 + (48);
    r9 = r30 + (-4);
    ctr = r10;
L_826351E8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_826351E8;
    r4 = ((unsigned int)stack) + (96);
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r30;
L_8263520C:
    r5 = 32;
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82635218:
    r30 = r31 + (192);
    r3 = ((unsigned int)stack) + (160);
    r5 = 32;
    r4 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = 8;
    r11 = ((unsigned int)stack) + (156);
    r29 = r31 + (224);
    r9 = r29 + (-4);
    ctr = r10;
L_82635240:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82635240;
    r10 = 8;
    r11 = r22;
    ctr = r10;
L_82635260:
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (96);
    r10 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r9 & r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82635260;
    r11 = r22;
    r10 = ((unsigned int)stack) + (160);
L_8263528C:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) != (0))) goto L_826352A8;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (7))) goto L_8263528C;
L_826352A8:
    r11 = (r11 << 5);
    if (((r11) >= (256))) goto L_826352E4;
L_826352B4:
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r9 = ((unsigned int)stack) + (160);
    r8 = (r11 & 0x1Fu);
    r8 = (r18 << (r8 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r8 & r10);
    if (((r10) != (0))) goto L_826352DC;
    r11 = r11 + (1);
    if (((r11) < (256))) goto L_826352B4;
L_826352DC:
    if (((r11) < (256))) goto L_826353F0;
L_826352E4:
    r11 = (r17 & 0xFFu);
    r3 = ((unsigned int)stack) + (160);
    r5 = 32;
    if (((r11) == (0))) goto L_82635324;
    r4 = r31 + (160);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = 8;
    r11 = ((unsigned int)stack) + (156);
    r9 = r29 + (-4);
    ctr = r10;
L_8263530C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8263530C;
    goto L_82635350;
L_82635324:
    r4 = r31 + (128);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = 8;
    r11 = ((unsigned int)stack) + (156);
    r9 = r30 + (-4);
    ctr = r10;
L_8263533C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8263533C;
L_82635350:
    r10 = 8;
    r11 = r22;
    ctr = r10;
L_8263535C:
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (128);
    r10 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r9 & r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    if (--ctr != 0) goto L_8263535C;
    r11 = r22;
    r10 = ((unsigned int)stack) + (160);
L_82635388:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) != (0))) goto L_826353A4;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (7))) goto L_82635388;
L_826353A4:
    r11 = (r11 << 5);
    if (((r11) >= (256))) goto L_826353F4;
L_826353B0:
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r9 = ((unsigned int)stack) + (160);
    r8 = (r11 & 0x1Fu);
    r8 = (r18 << (r8 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r8 & r10);
    if (((r10) != (0))) goto L_826353D8;
    r11 = r11 + (1);
    if (((r11) < (256))) goto L_826353B0;
L_826353D8:
    if (((r11) >= (256))) goto L_826353F4;
    goto L_826353F0;
L_826353E4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (124))));
    if (((r11) == (0))) goto L_826353F4;
L_826353F0:
    r24 = r18;
L_826353F4:
    r11 = (r24 & 0xFFu);
    if (((r11) == (0))) goto L_826354B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = 2;
    r3 = r31 + (128);
    r5 = 32;
    if (((r11) == (0))) goto L_82635460;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r31 + (16);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r10 << 3);
    r8 = (r8 << 1);
    r9 = (r9 << (r8 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = (r9 << 16);
    r9 = (r9 | r8);
    r9 = (r9 & 0x0FFF0000u) | ((r8) & 0xF000FFFFu);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r31 + (192);
    r4 = r31 + (48);
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_82635494;
L_82635460:
    r11 = (r20 << 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-8))));
    r4 = 0;
    r11 = (r9 << (r11 & 31));
    r11 = (r11 << 16);
    r11 = (r11 | r10);
    r11 = (r11 & 0x0FFF0000u) | ((r10) & 0xF000FFFFu);
    *(unsigned int *)(((char *)(r23) + (-8))) = (unsigned int)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = r31 + (192);
    r5 = 32;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82635494:
    r3 = r31 + (160);
    *(unsigned char *)(((char *)(r31) + (124))) = (unsigned char)(r22);
    r5 = 32;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = r31 + (224);
    r5 = 32;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_826354B8:
    if (((r21) == (0))) goto L_82635598;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (0))) goto L_82635598;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (r11 & 0x1Fu);
    if (((r11) < (24))) goto L_826354E4;
    if (((r11) <= (26))) goto L_826354E8;
L_826354E4:
    *(unsigned char *)(((char *)(r31) + (124))) = (unsigned char)(r18);
L_826354E8:
    r10 = 8;
    r11 = (r17 & 0xFFu);
    r9 = ((unsigned int)stack) + (96);
    ctr = r10;
    if (((r11) == (0))) goto L_8263554C;
    r11 = r31 + (128);
    r9 = r9 - r11;
L_82635504:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r8 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82635504;
    r10 = 8;
    r11 = r31 + (192);
    r9 = ((unsigned int)stack) + (128);
    r9 = r9 - r11;
    ctr = r10;
L_82635530:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r8 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82635530;
    goto L_82635598;
L_8263554C:
    r11 = r31 + (160);
    r9 = r9 - r11;
L_82635554:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r8 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82635554;
    r10 = 8;
    r11 = r31 + (224);
    r9 = ((unsigned int)stack) + (128);
    r9 = r9 - r11;
    ctr = r10;
L_82635580:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r8 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82635580;
L_82635598:
    r11 = (r17 & 0xFFu);
    if (((r11) == (0))) goto L_826355DC;
    if (((r20) >= (4))) goto L_826355C4;
    r11 = (r18 << (r20 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-8))));
    r11 = (r11 << 28);
    r11 = (r11 | r10);
    r11 = (r11 & 0xF0000000u) | ((r10) & 0x0FFFFFFFu);
    *(unsigned int *)(((char *)(r23) + (-8))) = (unsigned int)(r11);
    goto L_826355DC;
L_826355C4:
    r11 = r20 + (-4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-4))));
    r11 = (r18 << (r11 & 31));
    r11 = (r11 | r10);
    r11 = (r11 & 0x00000003u) | ((r10) & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r23) + (-4))) = (unsigned int)(r11);
L_826355DC:
    return;
}
