#include "xdk/vectorintrinsics.h"

extern void fn_82AA6330();
extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82AA6868();
extern int fn_82ABDA10();
extern int fn_82ABDAA0();
extern int fn_82ABDB58();
extern unsigned int fn_82ABDBA0();
extern int fn_82ABDCB0();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82ABE9F0();
extern void fn_82AC6388();
extern int fn_82AC6468();
extern int fn_82AC64B8();
extern int fn_82AC65F0();
extern int fn_82AC6740();
extern void fn_82AC6808();
extern void fn_82AC68F0();
extern int fn_82AC8910();
extern void fn_82AC9EE0();
extern int fn_82AC9FE8();
extern int fn_82ACAFD8();
extern int fn_82ACB098();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD1B28();
extern void fn_82AD20C0();
extern void fn_82AD6090();
extern int fn_82ADD090();
extern int fn_82ADD0D8();
extern unsigned int fn_82ADD198();
extern void fn_82ADD330();
extern int fn_82ADD498();
extern void fn_82ADD4E0();
extern void fn_82ADD528();
extern int fn_82ADD5B8();
extern unsigned int fn_82ADD610();
extern unsigned int fn_82ADD880();
extern void fn_82ADD9F8();
extern int fn_82ADDA58();
extern int fn_82ADDC90();
extern void fn_82ADDE40();
extern int fn_82ADDEB8();
extern int fn_82ADE018();
extern void fn_82ADE298();
extern int fn_82ADE7E8();
extern int fn_82ADE8E8();
extern void fn_82ADEE50();
extern int fn_82ADF478();
extern int fn_82ADF598();
extern int fn_82ADF780();
extern int fn_82ADFFA8();
extern int fn_82AE0148();
extern int fn_82AE03A0();
extern void fn_82AE5AC8();
extern int fn_82AF8140();
extern void fn_82B0FD38();
extern void fn_82B102D8();
extern int fn_82B10EA8();
extern int fn_82B41D68();
extern void fn_82B44B88();
extern unsigned int fn_82B841E8();
extern int fn_82B84290();
extern int fn_82B894C8();
extern int fn_82B8A4C0();
extern int fn_82B8A718();
extern void fn_82B8F130();
extern void fn_82B8F328();
extern int fn_82F65FE0();
extern int memcpy();
extern int memset();
extern unsigned int fn_82ADD210[];
extern unsigned int fn_82ADD220[];

void fn_82AE0470(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[352];
    unsigned int r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r17 = 1;
    *(unsigned int *)((stack + (388))) = (unsigned int)(r5);
    r11 = 0;
    *(unsigned int *)((stack + (396))) = (unsigned int)(r6);
    r30 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r17);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r11);
    if (((r6) < (1))) goto L_82AE45DC;
    r14 = (r4 & 0xFFu);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r14);
    goto L_82AE04B4;
L_82AE04AC:
    r14 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r17 = 1;
L_82AE04B4:
    r21 = 0;
    if (((r14) != (0))) goto L_82AE07D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82AE064C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE064C;
    r28 = r11;
    if (((r11) == (0))) goto L_82AE064C;
L_82AE04E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0630;
    r29 = r11;
    if (((r11) == (0))) goto L_82AE0630;
L_82AE04FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (13312))) goto L_82AE0614;
    r5 = ((r11 >> 1) & 0x0000000Fu);
    if (((r5) == (0))) goto L_82AE0614;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r10) != (0))) goto L_82AE0530;
    r11 = ((r11) & 0xFFFFFFE1u);
    r11 = ((r11) & 0xFFFE3FFFu);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    goto L_82AE0614;
L_82AE0530:
    r11 = r5 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r10 = 3;
    r11 = (r5 & ~r11);
    r7 = r17;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = 2;
    r4 = (unsigned int)(31 - (int)r8);
    ctr = r10;
    r8 = ((r9 >> 5) & 0x000000FFu);
    r10 = (r4 << 1);
    r10 = (r8 >> (r10 & 31));
    r10 = (r10 & 0x3u);
    r10 = r10 | 0xE4u;
L_82AE056C:
    r4 = (r17 << (r7 & 31));
    r4 = (r4 & r5);
    if (((r4) == (0))) goto L_82AE0580;
    r4 = (r8 >> (r11 & 31));
    goto L_82AE0588;
L_82AE0580:
    r4 = r11 + (-2);
    r4 = (r10 >> (r4 & 31));
L_82AE0588:
    r3 = 3;
    r4 = (r4 & 0x3u);
    r3 = (r3 << (r11 & 31));
    r4 = (r4 << (r11 & 31));
    r10 = (r10 & ~r3);
    r7 = r7 + (1);
    r10 = (r10 | r4);
    r11 = r11 + (2);
    if (--ctr != 0) goto L_82AE056C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    if (((r8) == (r10))) goto L_82AE05F0;
    r9 = (r9 & 0xFFFFE01Fu) | ((((r10 << 5) | (r10 >> 27))) & 0x00001FE0u);
    *(unsigned int *)((r6)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AE05DC;
    r11 = r17;
    if (((r11) <= (102))) goto L_82AE05E0;
L_82AE05DC:
    r11 = r21;
L_82AE05E0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE05F0;
    r3 = r31;
    fn_82AD1B28(r3);
L_82AE05F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AE0608;
    r4 = r31;
    r3 = r30;
    fn_82B102D8(r3, r4);
L_82AE0608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r11 | 0x100000u;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
L_82AE0614:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0630;
    r29 = r11;
    if (((r11) != (0))) goto L_82AE04FC;
L_82AE0630:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE064C;
    r28 = r11;
    if (((r11) != (0))) goto L_82AE04E4;
L_82AE064C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r10 = ((r11) & 0x00000010u);
    if (((r10) == (0))) goto L_82AE0664;
    r11 = ((r11) & 0x00000020u);
    r11 = r17;
    if (((r11) == (0))) goto L_82AE0668;
L_82AE0664:
    r11 = r21;
L_82AE0668:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE07D8;
    r3 = r30;
    r3 = (unsigned int)fn_82AC9FE8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE07D8;
    r27 = r11;
    if (((r11) == (0))) goto L_82AE07D8;
L_82AE0690:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE06C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE06B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r11 = r27 + (32);
    goto L_82AE06C8;
L_82AE06B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = r27 + (24);
    goto L_82AE06C8;
L_82AE06C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = r27 + (16);
L_82AE06C8:
    r9 = (r10 & 0x1u);
    r28 = r11;
    r11 = r9 + (-1);
    r31 = (r11 & r10);
    goto L_82AE07B4;
L_82AE06E0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r29 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE075C;
    r3 = r31;
    r3 = (unsigned int)fn_82AC6740(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE0750;
    r11 = ((r29) & 0x0000001Eu);
    if (((r11) == (0))) goto L_82AE0750;
    r11 = ((r29 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AE0750;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82AE0710:
    if (((r11) == (0))) goto L_82AE0738;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AE072C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AE0710;
L_82AE072C:
    r11 = ((r10 >> 30) & 0x00000001u);
    r11 = r17;
    if (((r11) != (0))) goto L_82AE073C;
L_82AE0738:
    r11 = r21;
L_82AE073C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AE0750;
    r4 = r31;
    r3 = r30;
    fn_82B102D8(r3, r4);
L_82AE0750:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82AE075C:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE0774;
    if (((r31) != (0))) goto L_82AE06E0;
L_82AE0774:
    r10 = r27 + (32);
    if (((r28) == (r10))) goto L_82AE07BC;
    r11 = r27 + (24);
    if (((r28) == (r11))) goto L_82AE07A4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82AE07A4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r28 = r11;
    goto L_82AE07AC;
L_82AE07A4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r28 = r10;
L_82AE07AC:
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE07BC;
L_82AE07B4:
    if (((r31) != (0))) goto L_82AE06E0;
L_82AE07BC:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE07D8;
    r27 = r11;
    if (((r11) != (0))) goto L_82AE0690;
L_82AE07D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    r5 = 0;
    r3 = r30;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (668))) = (unsigned int)(r11);
    r4 = (r11 << 2);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r30) + (708))) = (unsigned int)(r3);
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0930;
    r4 = r11;
    if (((r11) == (0))) goto L_82AE0930;
L_82AE0810:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE0840;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE0834;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r11 = r4 + (32);
    goto L_82AE0848;
L_82AE0834:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r11 = r4 + (24);
    goto L_82AE0848;
L_82AE0840:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r11 = r4 + (16);
L_82AE0848:
    r9 = (r10 & 0x1u);
    r5 = r11;
    r11 = r9 + (-1);
    r10 = (r11 & r10);
    goto L_82AE090C;
L_82AE0860:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r11 >> 23) & 0x00000001u);
    if (((r9) == (0))) goto L_82AE08B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r6 = ((r11 >> 1) & 0x0000000Fu);
    r8 = r17;
    r11 = (r9 & 0xFFFFu);
    r9 = ((r9 >> 16) & 0x00000007u);
    r9 = r9 + r11;
    if (((r11) >= (r9))) goto L_82AE08B4;
    r7 = (r11 << 2);
L_82AE0890:
    r3 = (r8 & r6);
    if (((r3) == (0))) goto L_82AE08A0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (708))));
    *(unsigned int *)(((const char *)(r3) + (int)(r7))) = (unsigned int)(r10);
L_82AE08A0:
    r11 = r11 + (1);
    r7 = r7 + (4);
    r8 = (r8 << 1);
    if (((r11) < (r9))) goto L_82AE0890;
L_82AE08B4:
    r11 = (r10 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82AE08CC;
    if (((r10) != (0))) goto L_82AE0860;
L_82AE08CC:
    r9 = r4 + (32);
    if (((r5) == (r9))) goto L_82AE0914;
    r11 = r4 + (24);
    if (((r5) == (r11))) goto L_82AE08FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82AE08FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = r11;
    goto L_82AE0904;
L_82AE08FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r5 = r9;
L_82AE0904:
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82AE0914;
L_82AE090C:
    if (((r10) != (0))) goto L_82AE0860;
L_82AE0914:
    r11 = (r4 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0930;
    r4 = r11;
    if (((r11) != (0))) goto L_82AE0810;
L_82AE0930:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r4 = (r11 << 2);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (708))));
    r15 = r3;
    r5 = (r11 << 2);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r3);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r10 = (unsigned int)&fn_82ADD220;
    r19 = r15 + (4);
    r5 = 4;
    r6 = (unsigned int)&fn_82ADD220;
    r3 = r19;
    r4 = r11 + (-1);
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r4 = (unsigned int)((int)r11 * (40));
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    *(unsigned int *)(((char *)(r30) + (676))) = (unsigned int)(r3);
    r29 = r17;
    if (((r11) <= (1))) goto L_82AE09FC;
    r31 = 40;
L_82AE09A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r3 = r11 + r31;
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r30);
    *(unsigned __int64 *)(((char *)(r3) + (8))) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r3) + (16))) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r3) + (24))) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r3) + (32))) = (unsigned __int64)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (792))));
    if (((r11) != (0))) goto L_82AE09D4;
    r11 = 32;
L_82AE09D4:
    if (((r11) >= (64))) goto L_82AE09E8;
    r5 = (unsigned int)(64 - (int)r11);
    r4 = r11;
    fn_82AE5AC8(r3, r4, r5);
L_82AE09E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r29 = r29 + (1);
    r31 = r31 + (40);
    if (((r29) < (r11))) goto L_82AE09A8;
L_82AE09FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r11) == (r10))) goto L_82AE0B74;
    r4 = r21;
    r31 = r21;
    r29 = r21;
    if (((r10) != (0))) goto L_82AE0C78;
    r7 = r11;
    if (((r11) == (0))) goto L_82AE0C78;
L_82AE0A48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14464))) goto L_82AE0B18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (536))));
    r11 = r21;
    if (((r10) <= (0))) goto L_82AE0B18;
    r10 = r30 + (352);
L_82AE0A6C:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r7) == (r9))) goto L_82AE0A90;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (536))));
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (r9))) goto L_82AE0A6C;
    goto L_82AE0B18;
L_82AE0A90:
    r11 = r11 + (29);
    r11 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (r11 & 0x1Fu);
    if (((r11) != (18))) goto L_82AE0AB0;
    r29 = r7;
    goto L_82AE0B18;
L_82AE0AB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (544))));
    r8 = r21;
    if (((r11) == (0))) goto L_82AE0AF8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (536))));
    r10 = r21;
    r11 = r30 + (348);
L_82AE0ACC:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r7) != (r6))) goto L_82AE0AE8;
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0x1Fu);
    r6 = (r17 << (r6 & 31));
    r8 = (r6 | r8);
L_82AE0AE8:
    r10 = r10 + (1);
    r11 = r11 + (12);
    if (((r10) < (r9))) goto L_82AE0ACC;
L_82AE0AF8:
    r11 = ((r8) & 0x00004000u);
    if (((r4) == (0))) goto L_82AE0B0C;
    if (((r11) == (0))) goto L_82AE0B14;
    r31 = r4;
L_82AE0B0C:
    r4 = r7;
    goto L_82AE0B18;
L_82AE0B14:
    r31 = r7;
L_82AE0B18:
    r11 = (r7 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0B34;
    r7 = r11;
    if (((r11) != (0))) goto L_82AE0A48;
L_82AE0B34:
    if (((r4) == (0))) goto L_82AE0B60;
    r5 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82ADF478(r3, r4, r5);
    if (((r31) == (0))) goto L_82AE0B60;
    r5 = 1;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADF478(r3, r4, r5);
L_82AE0B60:
    if (((r29) == (0))) goto L_82AE0C78;
    r5 = 2;
    r4 = r29;
    goto L_82AE0C70;
L_82AE0B74:
    r29 = r21;
    r28 = r21;
    r27 = r21;
    if (((r10) != (0))) goto L_82AE0C78;
    r31 = r11;
    if (((r11) == (0))) goto L_82AE0C78;
L_82AE0B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14464))) goto L_82AE0C2C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (536))));
    r10 = r21;
    if (((r9) == (0))) goto L_82AE0C10;
    r11 = r30 + (352);
L_82AE0BB4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r8 = ((r8) & 0x00002000u);
    if (((r8) == (0))) goto L_82AE0BCC;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r8))) goto L_82AE0BE4;
L_82AE0BCC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (536))));
    r10 = r10 + (1);
    r11 = r11 + (12);
    if (((r10) < (r8))) goto L_82AE0BB4;
    goto L_82AE0C10;
L_82AE0BE4:
    r11 = r10 + (29);
    r11 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (r11 & 0x1Fu);
    if (((r11) != (17))) goto L_82AE0C04;
    r28 = r31;
    goto L_82AE0C10;
L_82AE0C04:
    if (((r11) != (18))) goto L_82AE0C10;
    r27 = r31;
L_82AE0C10:
    if (((r10) != (r9))) goto L_82AE0C2C;
    r5 = r29;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADF478(r3, r4, r5);
    r29 = r29 + (1);
L_82AE0C2C:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE0C48;
    r31 = r11;
    if (((r11) != (0))) goto L_82AE0B90;
L_82AE0C48:
    if (((r28) == (0))) goto L_82AE0C60;
    r5 = r29;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82ADF478(r3, r4, r5);
L_82AE0C60:
    if (((r27) == (0))) goto L_82AE0C78;
    r5 = r29 + (1);
    r4 = r27;
L_82AE0C70:
    r3 = r30;
    r3 = (unsigned int)fn_82ADF478(r3, r4, r5);
L_82AE0C78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r26 = r17;
    if (((r11) <= (1))) goto L_82AE0E38;
    r27 = r19;
L_82AE0C8C:
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r29) == (0))) goto L_82AE0E38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (19))) goto L_82AE0CB0;
    if (((r11) != (29))) goto L_82AE0D44;
L_82AE0CB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r21;
    r10 = r11 | 0x100000u;
    r11 = (r10 & 0xFFFFu);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r10);
    r10 = ((r10 >> 16) & 0x00000007u);
    r10 = r11 + r10;
    if (((r11) >= (r10))) goto L_82AE0D44;
    r7 = (unsigned int)((int)r11 * (40));
    r5 = r10 - r11;
L_82AE0CDC:
    r6 = r21;
    r9 = r21;
L_82AE0CE4:
    if (((r6) == (r4))) goto L_82AE0D24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r8 = 0x11110000u;
    r11 = 4;
    r8 = r8 | 0x1111u;
    r10 = r10 + r7;
    r10 = r10 + (8);
    ctr = r11;
    r8 = (unsigned int)((unsigned __int64)r8 << (r9 & 63));
    r11 = r10 + (-8);
L_82AE0D14:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r10 = (r10 | r8);
    if (--ctr != 0) goto L_82AE0D14;
L_82AE0D24:
    r6 = r6 + (1);
    r9 = r9 + (1);
    if (((r6) < (4))) goto L_82AE0CE4;
    r5 = r5 + (-1);
    r4 = r4 + (1);
    r7 = r7 + (40);
    if (((r5) != (0))) goto L_82AE0CDC;
L_82AE0D44:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_82AE0D48:
    if (((r28) == (0))) goto L_82AE0E24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    if (((r11) == (0))) goto L_82AE0E1C;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = ((r10) & 0x0E000000u);
    if (((r9) == (0))) goto L_82AE0E1C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = ((r9 >> 7) & 0x0000007Fu);
    if (((int)(r9) < (int)(74))) goto L_82AE0E1C;
    if (((int)(r9) > (int)(79))) goto L_82AE0E1C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r28) != (r9))) goto L_82AE0E1C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r9 = ((r10 >> 5) & 0x00000003u);
    r11 = 4;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (18))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r6 = 0x11110000u;
    r10 = r9 + r10;
    r9 = r6 | 0x1111u;
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
    ctr = r11;
    r11 = (unsigned int)((int)r10 * (40));
    r10 = r8 + r11;
    r8 = (unsigned int)(((unsigned __int64)r7 >> 5));
    r10 = r10 + (8);
    r9 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r10 = r10 + (-8);
L_82AE0DD0:
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r8 = (r8 | r9);
    if (--ctr != 0) goto L_82AE0DD0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r3 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (792))));
    r31 = r11;
    if (((r11) != (0))) goto L_82AE0E00;
    r31 = 32;
L_82AE0E00:
    r3 = (unsigned int)fn_82ADDA58(r3);
    r11 = (r31 << 2);
    if (((r3) >= (r11))) goto L_82AE4610;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = r11 | 0x100000u;
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r11);
L_82AE0E1C:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    goto L_82AE0D48;
L_82AE0E24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r26 = r26 + (1);
    r27 = r27 + (4);
    if (((r26) < (r11))) goto L_82AE0C8C;
L_82AE0E38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r10 = r11 + (63);
    r4 = (r11 << 2);
    r16 = ((((r10 << 29) | (r10 >> 3))) & 0x1FFFFFF8u);
    r11 = (r16 >> 3);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r30) + (672))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    *(unsigned int *)(((char *)(r30) + (680))) = (unsigned int)(r3);
    r23 = r17;
    if (((r11) <= (1))) goto L_82AE11B4;
    r22 = r19;
L_82AE0E78:
    r31 = (unsigned int)(*(const unsigned int *)((r22)));
    if (((r31) == (0))) goto L_82AE11B4;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE11A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 & 0x80000000u);
    if (((r11) != (0))) goto L_82AE11A0;
    r5 = 38;
    r4 = 8;
    r3 = r30;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r24 = r3 + (4);
    r10 = r3 | 0x1u;
    r11 = r24 | 0x1u;
    r25 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r9 = (r10 & 0x1u);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r9) != (0))) goto L_82AE0EF0;
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82AE0EF0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82AE0EFC;
L_82AE0EF0:
    r4 = 1;
    r3 = r25;
    fn_82AD6090(r3, r4);
L_82AE0EFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82AE0F14:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1190;
    if (((r11) == (0))) goto L_82AE1190;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82AE0F88;
    r11 = (r4 & 0xFFFFFFFEu);
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82AE0F88:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r29) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE1140;
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (0))) goto L_82AE0F14;
L_82AE0FA8:
    r11 = ((r29) & 0x0000001Eu);
    if (((r11) == (0))) goto L_82AE0F14;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE10C0;
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (18))));
    r3 = r30;
    r4 = r28;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (18))));
    r29 = r3;
    r10 = ((r10 >> 5) & 0x00000003u);
    r3 = r30;
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r31 = r3;
    if (((r3) == (r29))) goto L_82AE10C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r11 = r21;
    r9 = (unsigned int)((int)r3 * (5));
    r8 = (unsigned int)((int)r29 * (5));
L_82AE1008:
    r7 = r8 + r11;
    r6 = r9 + r11;
    r7 = r7 + (1);
    r6 = r6 + (1);
    r7 = (r7 << 3);
    r6 = (r6 << 3);
    r7 = (~(r7 | r6));
    if (((r3) != (r29))) goto L_82AE1188;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(4))) goto L_82AE1008;
    r11 = r21;
L_82AE1044:
    r11 = (r11 & 0xFFu);
    r3 = r30;
    if (((r11) == (0))) goto L_82AE4628;
    r5 = r31;
    r4 = r28;
    fn_82ADE298(r3, r4, r5);
    r5 = r31;
    r4 = r29;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE109C;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82AE109C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82AE10A8;
L_82AE109C:
    r4 = 1;
    r3 = r25;
    fn_82AD6090(r3, r4);
L_82AE10A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r27);
L_82AE10C0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_82AE10C4:
    if (((r29) == (0))) goto L_82AE0F14;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r31) == (0))) goto L_82AE1138;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AE1138;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE1114;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82AE1114;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82AE1120;
L_82AE1114:
    r4 = 1;
    r3 = r25;
    fn_82AD6090(r3, r4);
L_82AE1120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82AE1138:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82AE10C4;
L_82AE1140:
    r3 = r26;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE0F14;
    r11 = (r29 & 0x80000000u);
    if (((r11) != (0))) goto L_82AE0F14;
    r11 = ((r29) & 0x00380000u);
    if (((r11) == (0))) goto L_82AE1168;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    goto L_82AE0FA8;
L_82AE1168:
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
L_82AE116C:
    if (((r31) == (0))) goto L_82AE461C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AE0FA8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AE116C;
L_82AE1188:
    r11 = r17;
    goto L_82AE1044;
L_82AE1190:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (976))));
    r11 = r30 + (972);
    *(unsigned int *)((r25)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (976))) = (unsigned int)(r25);
L_82AE11A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r23 = r23 + (1);
    r22 = r22 + (4);
    if (((r23) < (r11))) goto L_82AE0E78;
L_82AE11B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r26 = r17;
    if (((r11) <= (1))) goto L_82AE12E8;
    r27 = r19;
L_82AE11C8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_82AE12E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) != (14336))) goto L_82AE12D4;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (0))) goto L_82AE1200;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r17;
    if (((r10) != (0))) goto L_82AE1204;
L_82AE1200:
    r10 = r21;
L_82AE1204:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82AE12D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r9 = ((r10 >> 21) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE12D4;
    r10 = ((r10 >> 20) & 0x00000001u);
    if (((r10) != (0))) goto L_82AE12D4;
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (18))));
    r3 = r30;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = r28;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (18))));
    r29 = r3;
    r10 = ((r10 >> 5) & 0x00000003u);
    r3 = r30;
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r31 = r3;
    if (((r3) == (r29))) goto L_82AE12D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r11 = r21;
    r9 = (unsigned int)((int)r3 * (5));
    r8 = (unsigned int)((int)r29 * (5));
L_82AE1270:
    r7 = r8 + r11;
    r6 = r9 + r11;
    r7 = r7 + (1);
    r6 = r6 + (1);
    r7 = (r7 << 3);
    r6 = (r6 << 3);
    r7 = (~(r7 | r6));
    if (((r3) != (r29))) goto L_82AE1444;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(4))) goto L_82AE1270;
    r11 = r21;
L_82AE12AC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE12D4;
    r5 = r31;
    r4 = r28;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    r5 = r31;
    r4 = r29;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
L_82AE12D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r26 = r26 + (1);
    r27 = r27 + (4);
    if (((r26) < (r11))) goto L_82AE11C8;
L_82AE12E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r18 = r17;
    if (((r11) <= (1))) goto L_82AE15EC;
L_82AE12F8:
    r20 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r20) == (0))) goto L_82AE15EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE15D4;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    if (((r11) == (0))) goto L_82AE1330;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r17;
    if (((r11) != (0))) goto L_82AE1334;
L_82AE1330:
    r11 = r21;
L_82AE1334:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE15D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r25 = r21;
    r26 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE15D4;
    r22 = r11;
    if (((r11) == (0))) goto L_82AE15D4;
L_82AE1360:
    if (((r20) == (r22))) goto L_82AE159C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE159C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    if (((r11) == (0))) goto L_82AE1394;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r17;
    if (((r11) != (0))) goto L_82AE1398;
L_82AE1394:
    r11 = 0;
L_82AE1398:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE159C;
    r21 = (unsigned int)(*(const unsigned short *)(((char *)(r20) + (18))));
    r3 = r30;
    r4 = r21;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r23 = r3;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (18))));
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r24 = r3;
    if (((r23) == (r3))) goto L_82AE159C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r11 = 0;
    r9 = (unsigned int)((int)r3 * (5));
    r8 = (unsigned int)((int)r23 * (5));
L_82AE13DC:
    r7 = r8 + r11;
    r6 = r9 + r11;
    r7 = r7 + (1);
    r6 = r6 + (1);
    r7 = (r7 << 3);
    r6 = (r6 << 3);
    r7 = (~(r7 | r6));
    if (((r23) != (r3))) goto L_82AE144C;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(4))) goto L_82AE13DC;
    r11 = 0;
L_82AE1418:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE159C;
    if (((r26) != (0))) goto L_82AE1458;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r10 = 0;
L_82AE1430:
    if (((r11) == (0))) goto L_82AE1454;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    goto L_82AE1430;
L_82AE1444:
    r11 = r17;
    goto L_82AE12AC;
L_82AE144C:
    r11 = r17;
    goto L_82AE1418;
L_82AE1454:
    r26 = r10;
L_82AE1458:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = 0;
L_82AE1460:
    if (((r11) == (0))) goto L_82AE1474;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    goto L_82AE1460;
L_82AE1474:
    if (((r10) != (r26))) goto L_82AE159C;
    if (((r25) != (0))) goto L_82AE14E8;
    r5 = 0;
    r4 = (r26 << 3);
    r3 = r30;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((r20)));
    r25 = r3;
    r29 = r3 + (-4);
L_82AE14A0:
    if (((r31) == (0))) goto L_82AE14D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r10 >> 5) & 0x00000003u);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AE14A0;
L_82AE14D0:
    r11 = (unsigned int)&fn_82ADD210;
    r5 = 4;
    r6 = (unsigned int)&fn_82ADD210;
    r4 = r26;
    r3 = r25;
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
L_82AE14E8:
    r28 = (r26 << 2);
    r31 = (unsigned int)(*(const unsigned int *)((r22)));
    r29 = r28 + r25;
    r27 = r29 + (-4);
L_82AE14F8:
    if (((r31) == (0))) goto L_82AE1528;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r10 >> 5) & 0x00000003u);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r3);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AE14F8;
L_82AE1528:
    r11 = (unsigned int)&fn_82ADD210;
    r5 = 4;
    r6 = (unsigned int)&fn_82ADD210;
    r4 = r26;
    r3 = r29;
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
    r11 = r25;
    r10 = 0;
    if (((r28) == (0))) goto L_82AE1574;
    r9 = r25 + r28;
L_82AE1554:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r29)));
    r10 = r10 - r8;
    if (((r10) != (0))) goto L_82AE1574;
    r11 = r11 + (1);
    r29 = r29 + (1);
    if (((r11) != (r9))) goto L_82AE1554;
L_82AE1574:
    if (((r10) != (0))) goto L_82AE159C;
    r5 = r24;
    r4 = r21;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    r5 = r24;
    r4 = r23;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
L_82AE159C:
    r11 = (r22 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE15B8;
    r22 = r11;
    if (((r11) != (0))) goto L_82AE1360;
L_82AE15B8:
    if (((r25) == (0))) goto L_82AE15D4;
    r6 = 0;
    r5 = (r26 << 3);
    r4 = r25;
    r3 = r30;
    fn_82AC6808(r3, r4, r5);
L_82AE15D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r18 = r18 + (1);
    r19 = r19 + (4);
    r21 = 0;
    if (((r18) < (r11))) goto L_82AE12F8;
L_82AE15EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r22 = r21;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE17E8;
    r25 = r11;
    if (((r11) == (0))) goto L_82AE17E8;
L_82AE1608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r5 = 0;
    r3 = r30;
    r4 = (r11 << 3);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r23 = r3;
    r5 = 0;
    r4 = (r11 << 3);
    r3 = r30;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r25) + (88))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE16BC;
    r28 = r11;
    if (((r11) == (0))) goto L_82AE16BC;
L_82AE1650:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE16A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r31 = (r11 & 0xFFFFu);
    r11 = ((r11 >> 16) & 0x00000007u);
    r29 = r11 + r31;
    goto L_82AE1698;
L_82AE1670:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r31 = r31 + (1);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 | r9);
L_82AE1698:
    if (((r31) < (r29))) goto L_82AE1670;
L_82AE16A0:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE16BC;
    r28 = r11;
    if (((r11) != (0))) goto L_82AE1650;
L_82AE16BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE16D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r11 = r25 + (32);
    goto L_82AE16DC;
L_82AE16D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r11 = r25 + (24);
L_82AE16DC:
    r9 = (r10 & 0x1u);
    r24 = r11;
    r11 = r9 + (-1);
    r29 = (r11 & r10);
    if (((r29) == (0))) goto L_82AE17A0;
L_82AE16F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE1764;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r26 = ((r11 >> 1) & 0x0000000Fu);
    r27 = r17;
    r11 = (r10 & 0xFFFFu);
    r10 = ((r10 >> 16) & 0x00000007u);
    r31 = r11;
    r28 = r10 + r11;
    if (((r11) >= (r28))) goto L_82AE1764;
L_82AE1728:
    r11 = (r27 & r26);
    if (((r11) == (0))) goto L_82AE1754;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 | r9);
L_82AE1754:
    r31 = r31 + (1);
    r27 = (r27 << 1);
    if (((r31) < (r28))) goto L_82AE1728;
L_82AE1764:
    r11 = (r29 & 0xFFFFFFFEu);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r29 & 0x1u);
    if (((r11) != (0))) goto L_82AE177C;
    if (((r29) != (0))) goto L_82AE16F8;
L_82AE177C:
    r11 = r25 + (32);
    if (((r24) == (r11))) goto L_82AE17A0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r24 = r11;
    r11 = (r29 & 0x1u);
    if (((r11) != (0))) goto L_82AE17A0;
    if (((r29) != (0))) goto L_82AE16F8;
L_82AE17A0:
    *(unsigned int *)(((char *)(r25) + (84))) = (unsigned int)(r23);
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (r11 << 3);
    r3 = r30;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r11 = (r25 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r25) + (80))) = (unsigned int)(r3);
    r10 = ((r10 >> 19) & 0x00000001u);
    r9 = (r22 & 0xFFu);
    r22 = (r10 | r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE17E8;
    r25 = r11;
    if (((r11) != (0))) goto L_82AE1608;
L_82AE17E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r5 = 0;
    r3 = r30;
    r4 = (r11 << 3);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r26 = r3;
L_82AE1800:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r25 = r21;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1AAC;
    r28 = r11;
    if (((r11) == (0))) goto L_82AE1AAC;
L_82AE181C:
    r5 = r16;
    r4 = 0;
    r3 = r26;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) != (0))) goto L_82AE18F8;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
L_82AE183C:
    if (((r29) == (0))) goto L_82AE1A0C;
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_82ADD4E0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE18F0;
    r31 = r11;
    if (((r11) == (0))) goto L_82AE18F0;
L_82AE1870:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE18D4;
    r7 = 1;
    r6 = 0;
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    r11 = r3;
    if (((r11) == (0))) goto L_82AE18D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 | r9);
L_82AE18D4:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE18F0;
    r31 = r11;
    if (((r11) != (0))) goto L_82AE1870;
L_82AE18F0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82AE183C;
L_82AE18F8:
    r3 = r28;
    r3 = (unsigned int)fn_82ADD0D8(r3, r4, r5);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r29 = r3;
L_82AE1908:
    if (((r27) == (0))) goto L_82AE1A0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_82AE1918:
    if (((r10) == (0))) goto L_82AE1938;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = ((r9 >> 21) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE193C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AE1918;
L_82AE1938:
    r11 = r21;
L_82AE193C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1A04;
    r31 = r11;
    if (((r11) == (0))) goto L_82AE1A04;
L_82AE1954:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE19E8;
    r7 = 1;
    r6 = 0;
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r3) == (0))) goto L_82AE19E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r10 + (1);
    r9 = (r17 << (r9 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r10 = (r10 & r9);
    if (((r10) == (0))) goto L_82AE19E8;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (18))));
    r11 = ((r9 >> 5) & 0x00000003u);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 | r9);
L_82AE19E8:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1A04;
    r31 = r11;
    if (((r11) != (0))) goto L_82AE1954;
L_82AE1A04:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    goto L_82AE1908;
L_82AE1A0C:
    r5 = r16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    r4 = r26;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    fn_82ADD528(r3, r4, r5);
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    fn_82ADD4E0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    r10 = r26;
    r9 = r21;
    r11 = r3;
    if (((r16) == (0))) goto L_82AE1A78;
    r8 = r3 + r16;
L_82AE1A58:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82AE1A78;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82AE1A58;
L_82AE1A78:
    if (((r9) == (0))) goto L_82AE1A90;
    r5 = r16;
    r4 = r26;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r25 = r17;
L_82AE1A90:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1AAC;
    r28 = r11;
    if (((r11) != (0))) goto L_82AE181C;
L_82AE1AAC:
    r11 = (r25 & 0xFFu);
    if (((r11) != (0))) goto L_82AE1800;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) == (0))) goto L_82AE1C2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1C2C;
    r27 = r11;
    if (((r11) == (0))) goto L_82AE1C2C;
L_82AE1AD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE1C10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1C10;
    r29 = r11;
    if (((r11) == (0))) goto L_82AE1C10;
L_82AE1B00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE1BF4;
    r3 = r29;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE1BF4;
    r31 = (r27 & 0xFFFFFFFEu);
    r28 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1BF4;
    r9 = r11;
    if (((r11) == (0))) goto L_82AE1BF4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_82AE1B40:
    r10 = r8;
L_82AE1B44:
    if (((r10) == (0))) goto L_82AE1B70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AE1B64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (r9))) goto L_82AE1B6C;
L_82AE1B64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AE1B44;
L_82AE1B6C:
    r28 = r9;
L_82AE1B70:
    r11 = (r9 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1B8C;
    r9 = r11;
    if (((r11) != (0))) goto L_82AE1B40;
L_82AE1B8C:
    if (((r28) == (0))) goto L_82AE1BF4;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (18))));
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AE1BE4;
L_82AE1BA8:
    if (((r11) == (r28))) goto L_82AE1BF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r9 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r8 = (r3 & 0x0000003Fu);
    r7 = (r11 & 0xFFFFFFFEu);
    r8 = (unsigned int)((unsigned __int64)r17 << (r8 & 63));
    r6 = (r8 | r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r10 = (r8 | r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
L_82AE1BE4:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1BF4;
    if (((r11) != (0))) goto L_82AE1BA8;
L_82AE1BF4:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1C10;
    r29 = r11;
    if (((r11) != (0))) goto L_82AE1B00;
L_82AE1C10:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1C2C;
    r27 = r11;
    if (((r11) != (0))) goto L_82AE1AD8;
L_82AE1C2C:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82AE1E48;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE1C70;
    if (((r31) == (0))) goto L_82AE1C70;
L_82AE1C48:
    r5 = r16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE1C70;
    if (((r31) != (0))) goto L_82AE1C48;
L_82AE1C70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1E48;
    r28 = r11;
    if (((r11) == (0))) goto L_82AE1E48;
L_82AE1C88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r11 = r10;
L_82AE1C90:
    if (((r11) == (0))) goto L_82AE1E2C;
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r9 = ((r9 >> 19) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE1CB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AE1C90;
L_82AE1CB0:
    r11 = r10;
L_82AE1CB4:
    if (((r11) == (0))) goto L_82AE1CD4;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = ((r10 >> 21) & 0x00000001u);
    if (((r10) != (0))) goto L_82AE1CD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AE1CB4;
L_82AE1CD4:
    r31 = r21;
L_82AE1CD8:
    r5 = r16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r3 = r26;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1D80;
    r31 = r11;
    if (((r11) == (0))) goto L_82AE1D80;
L_82AE1D00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE1D64;
    r7 = 1;
    r6 = 0;
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    r11 = r3;
    if (((r11) == (0))) goto L_82AE1D64;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 | r9);
L_82AE1D64:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1D80;
    r31 = r11;
    if (((r11) != (0))) goto L_82AE1D00;
L_82AE1D80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (116))));
    r31 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_82AE1DCC;
L_82AE1D94:
    if (((r31) == (0))) goto L_82AE1DCC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = ((r10 >> 22) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE1DC4;
    r10 = ((r10 >> 20) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE1DC4;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    fn_82ADD528(r3, r4, r5);
L_82AE1DC4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82AE1D94;
L_82AE1DCC:
    r31 = r29;
L_82AE1DD0:
    r4 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_82ADD4E0(r3, r4, r5);
    r4 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    fn_82ADD4E0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) != (0))) goto L_82AE1E20;
    if (((r31) == (r29))) goto L_82AE1E2C;
L_82AE1E04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) != (0))) goto L_82AE1E20;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r31) != (r29))) goto L_82AE1E04;
    goto L_82AE1E24;
L_82AE1E20:
    r31 = r11;
L_82AE1E24:
    if (((r31) != (r29))) goto L_82AE1DD0;
L_82AE1E2C:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE1E48;
    r28 = r11;
    if (((r11) != (0))) goto L_82AE1C88;
L_82AE1E48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r4 = (unsigned int)((int)r11 * (int)r16);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (684))) = (unsigned int)(r3);
    r3 = r30;
    if (((r14) == (0))) goto L_82AE1E78;
    r4 = r22;
    r3 = (unsigned int)fn_82AF8140(r3, r4, r5);
    goto L_82AE1E88;
L_82AE1E78:
    r6 = r22;
    r5 = r16;
    r4 = r26;
    r3 = (unsigned int)fn_82ADE8E8(r3, r4, r5);
L_82AE1E88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r6 = 0;
    r4 = r26;
    r5 = (r11 << 3);
    r3 = r30;
    fn_82AC6808(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2034;
    r22 = r11;
    if (((r11) == (0))) goto L_82AE2034;
L_82AE1ECC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14464))) goto L_82AE2018;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r23 = (r11 & 0xFFFFu);
    r11 = ((r11 >> 16) & 0x00000007u);
    r31 = r23;
    r25 = r23 + r11;
    if (((r23) >= (r25))) goto L_82AE1F4C;
L_82AE1EF8:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r29 = r31 + (1);
    r28 = r3;
    r31 = r29;
    if (((r29) >= (r25))) goto L_82AE1F40;
L_82AE1F18:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r5 = r3;
    r4 = r28;
    r3 = r30;
    fn_82ADD9F8(r3, r4, r5);
    r31 = r31 + (1);
    if (((r31) < (r25))) goto L_82AE1F18;
L_82AE1F40:
    r31 = r29;
    if (((r29) < (r25))) goto L_82AE1EF8;
L_82AE1F4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2018;
    r24 = r11;
    if (((r11) == (0))) goto L_82AE2018;
L_82AE1F78:
    if (((r24) == (r22))) goto L_82AE1FFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14464))) goto L_82AE1FFC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r28 = r23;
    r11 = ((r10 >> 16) & 0x00000007u);
    r29 = (r10 & 0xFFFFu);
    if (((r23) >= (r25))) goto L_82AE1FFC;
    r27 = r29 + r11;
L_82AE1FAC:
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r26 = r3;
    r31 = r29;
    if (((r29) >= (r27))) goto L_82AE1FF0;
L_82AE1FC8:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r5 = r3;
    r4 = r26;
    r3 = r30;
    fn_82ADD9F8(r3, r4, r5);
    r31 = r31 + (1);
    if (((r31) < (r27))) goto L_82AE1FC8;
L_82AE1FF0:
    r28 = r28 + (1);
    if (((r28) < (r25))) goto L_82AE1FAC;
L_82AE1FFC:
    r11 = (r24 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2018;
    r24 = r11;
    if (((r11) != (0))) goto L_82AE1F78;
L_82AE2018:
    r11 = (r22 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2034;
    r22 = r11;
    if (((r11) != (0))) goto L_82AE1ECC;
L_82AE2034:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r21);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r17);
    if (((r10) <= (1))) goto L_82AE2FC0;
L_82AE2054:
    r10 = (r11 << 2);
    r16 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r15))));
    if (((r16) == (0))) goto L_82AE2FC0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) != (14336))) goto L_82AE2FAC;
    r15 = (unsigned int)(*(const unsigned short *)(((char *)(r16) + (18))));
    r3 = r30;
    r4 = r15;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
    r20 = r3;
    r11 = r21;
L_82AE2090:
    if (((r10) == (0))) goto L_82AE20A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 + (1);
    goto L_82AE2090;
L_82AE20A4:
    r31 = (r11 << 3);
    r5 = 0;
    r4 = r31 + (8);
    r3 = r30;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r4);
    r21 = r11;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = 0x0FFF0000u;
    r10 = 0x0FFF0000u;
    r14 = r3;
    r23 = r31 + r3;
    r18 = r11 | 0xFFFEu;
    r19 = r10 | 0xFFFFu;
L_82AE20D8:
    *(unsigned int *)((r23)) = (unsigned int)(r21);
    r22 = 0;
    r28 = (unsigned int)(*(const unsigned int *)((r16)));
    r25 = r14;
L_82AE20E8:
    if (((r28) == (0))) goto L_82AE2430;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    *(unsigned int *)((r25)) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE23C4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (18))));
    r11 = ((r11 >> 5) & 0x00000003u);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE217C;
    r31 = r11;
    if (((r11) == (0))) goto L_82AE217C;
L_82AE213C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE2164;
    if (((r31) == (r16))) goto L_82AE2164;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (18))));
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    if (((r26) == (r3))) goto L_82AE23FC;
L_82AE2164:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE217C;
    if (((r31) != (0))) goto L_82AE213C;
L_82AE217C:
    r5 = r20;
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_82ADDC90(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE222C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (680))));
    r10 = (r26 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (80))));
    if (((r3) == (0))) goto L_82AE21C0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)fn_82ADD498(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    goto L_82AE21E8;
L_82AE21C0:
    r11 = ((((r26 << 29) | (r26 >> 3))) & 0x1FFFFFF8u);
    r10 = (r26 & 0x0000003Fu);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r11 = (r10 & r11);
    r11 = r17;
    if (((r3) != (0))) goto L_82AE21E4;
    r11 = 0;
L_82AE21E4:
    r11 = (r11 & 0xFFu);
L_82AE21E8:
    if (((r11) != (0))) goto L_82AE2418;
    r8 = ((unsigned int)stack) + (132);
    r7 = r23 + (4);
    r6 = r28;
    r5 = r28;
    r4 = r16;
    r3 = r30;
    fn_82ADD330(r3, r4, r5, r6, r7, r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    r10 = (r10 & 0xFFFFFFFu);
    r11 = r10 + r11;
    if (((r11) <= (r19))) goto L_82AE2228;
    r11 = r19;
L_82AE2228:
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
L_82AE222C:
    r29 = (unsigned int)(*(const unsigned int *)((r16)));
    r27 = r14 + (4);
L_82AE2234:
    if (((r29) == (0))) goto L_82AE23C4;
    if (((r29) == (r28))) goto L_82AE23C4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE23B8;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (18))));
    r11 = ((r11 >> 5) & 0x00000003u);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r5 = r3;
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_82ADDC90(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE23B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) == (116))) goto L_82AE22A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14848))) goto L_82AE2324;
L_82AE22A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14848))) goto L_82AE22E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r8 = (r11 & 0x7FFFFu);
    r11 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r11 = r11 + (1);
    r8 = (r17 << (r8 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 & r8);
    if (((r11) != (0))) goto L_82AE23D4;
L_82AE22E8:
    if (((r10) != (116))) goto L_82AE2324;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r8 = (r11 & 0x7FFFFu);
    r11 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r11 = r11 + (1);
    r8 = (r17 << (r8 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 & r8);
    if (((r11) != (0))) goto L_82AE23D4;
L_82AE2324:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r10 = ((((r5 << 29) | (r5 >> 3))) & 0x1FFFFFF8u);
    r9 = (r5 & 0x0000003Fu);
    r9 = (unsigned int)((unsigned __int64)r17 << (r9 & 63));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r11 = (r11 & r9);
    r11 = r17;
    if (((r10) != (116))) goto L_82AE2350;
    r11 = 0;
L_82AE2350:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2360;
    *(unsigned int *)((r27)) = (unsigned int)(r18);
    goto L_82AE23B8;
L_82AE2360:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = ((((r26 << 29) | (r26 >> 3))) & 0x1FFFFFF8u);
    r9 = (r26 & 0x0000003Fu);
    r9 = (unsigned int)((unsigned __int64)r17 << (r9 & 63));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r11 = (r11 & r9);
    r11 = r17;
    if (((r10) != (116))) goto L_82AE238C;
    r11 = 0;
L_82AE238C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE239C;
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r18);
    goto L_82AE23B8;
L_82AE239C:
    r8 = r27;
    r7 = r25 + (4);
    r6 = r29;
    r5 = r28;
    r4 = r16;
    r3 = r30;
    fn_82ADD330(r3, r4, r5, r6, r7, r8);
L_82AE23B8:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r27 + (8);
    goto L_82AE2234;
L_82AE23C4:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r22 = r22 + (1);
    r25 = r25 + (8);
    goto L_82AE20E8;
L_82AE23D4:
    r5 = r30;
    r3 = r16;
    r4 = r28;
    if (((r10) == (116))) goto L_82AE23EC;
    r4 = r29;
L_82AE23EC:
    fn_82AD20C0(r3, r4, r5);
    r21 = r21 + (-1);
    r23 = r23 + (-8);
    goto L_82AE20D8;
L_82AE23FC:
    if (((r21) == (0))) goto L_82AE2430;
    r11 = r14 + (-4);
    ctr = r21;
L_82AE240C:
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82AE240C;
    goto L_82AE2430;
L_82AE2418:
    if (((r21) == (0))) goto L_82AE2430;
    r11 = r14 + (-4);
    ctr = r21;
L_82AE2428:
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82AE2428;
L_82AE2430:
    r8 = r21 + (1);
    r6 = -1;
    r10 = r19;
    r7 = 0;
    if (((r8) == (0))) goto L_82AE4630;
    r11 = r14 + (4);
L_82AE2448:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) >= (r10))) goto L_82AE245C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r10 = r9;
L_82AE245C:
    r7 = r7 + (1);
    r11 = r11 + (8);
    if (((r7) < (r8))) goto L_82AE2448;
    if (((r10) == (r19))) goto L_82AE4630;
    if (((r6) == (r21))) goto L_82AE24C0;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = 0;
L_82AE2484:
    if (((r11) == (0))) goto L_82AE24A0;
    if (((r10) == (r6))) goto L_82AE24A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    goto L_82AE2484;
L_82AE24A0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r11 >> 5) & 0x00000003u);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r20 = r3;
L_82AE24C0:
    r17 = 0;
    r27 = 1;
L_82AE24C8:
    r19 = (unsigned int)(*(const unsigned int *)((r16)));
L_82AE24CC:
    if (((r19) == (0))) goto L_82AE2E20;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE2550;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r23) + (18))));
    r11 = ((r11 >> 5) & 0x00000003u);
    r29 = r10 + r11;
    r4 = r29;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r18 = (r17 & 0xFFu);
    r31 = r3;
    if (((r18) != (0))) goto L_82AE2514;
    if (((r3) == (r20))) goto L_82AE2550;
L_82AE2514:
    if (((r18) != (0))) goto L_82AE2558;
    r5 = r20;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADDC90(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AE2558;
    r4 = r29;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    r5 = r20;
    r4 = r31;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
L_82AE2550:
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82AE24CC;
L_82AE2558:
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r5 = 0;
    r3 = ((unsigned int)stack) + (160);
    r4 = r21;
    r22 = 0;
    r3 = (unsigned int)fn_82AC6468(r3, r4, r5);
    goto L_82AE2DE8;
L_82AE2574:
    r7 = 1;
    r6 = r19;
    r5 = r25;
    r4 = r16;
    r3 = r30;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r19) != (r3))) goto L_82AE2DE8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    if (((r11) == (0))) goto L_82AE25D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r9 = (r27 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) != (0))) goto L_82AE2BE4;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    goto L_82AE2BE4;
L_82AE25D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r10 = ((r11 >> 19) & 0x00000001u);
    if (((r10) != (0))) goto L_82AE2BE4;
    r11 = ((r11 >> 21) & 0x00000001u);
    if (((r11) != (0))) goto L_82AE2BE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    if (((r11) == (0))) goto L_82AE2608;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r27;
    if (((r11) != (0))) goto L_82AE260C;
L_82AE2608:
    r11 = 0;
L_82AE260C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2BE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE2640;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r11 = (r11 & 0xFFFFFFFEu);
    r24 = r11 + (-40);
    if (((r24) == (0))) goto L_82AE2640;
    r3 = r24;
    r3 = (unsigned int)fn_82ABDB58(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AE266C;
L_82AE2640:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE4654;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r24 = r11 + (-40);
    if (((r24) == (0))) goto L_82AE4654;
    r3 = r24;
    r3 = (unsigned int)fn_82ABDB58(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE4654;
L_82AE266C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (85))) goto L_82AE2BDC;
    if (((r11) == (84))) goto L_82AE2BDC;
    r3 = r30;
    fn_82AC68F0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 & 0x0FFFFFFFu) | ((r10) & 0xF0000000u);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r10 = ((r11 >> 26) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE2A88;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r3 = r30;
    r6 = ((r29 >> 14) & 0x00000007u);
    r5 = ((r29 >> 19) & 0x00000007u);
    r4 = ((r29 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r24 + (-16);
    r26 = ((r29 >> 18) & 0x00000001u);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    if (((r28) == (r21))) goto L_82AE26E8;
    r11 = (r26 & 0xFFu);
    r26 = ((r11 >> 5) & 0x00000001u);
L_82AE26E8:
    r11 = ((r29 >> 17) & 0x00000001u);
    r27 = r25;
    if (((r11) == (0))) goto L_82AE295C;
    r3 = r24;
    r3 = (unsigned int)fn_82AC65F0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (21))) goto L_82AE271C;
    r11 = 1;
    if (((r11) <= (24))) goto L_82AE2720;
L_82AE271C:
    r11 = 0;
L_82AE2720:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE28FC;
    if (((r21) != (r28))) goto L_82AE28FC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r26 = 1;
    r11 = 0;
    r9 = 0;
L_82AE2740:
    if (((r7) == (0))) goto L_82AE27AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    if (((r10) == (0))) goto L_82AE27A4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = ((r8) & 0x00003F80u);
    if (((r8) != (14336))) goto L_82AE27A4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
L_82AE2768:
    if (((r8) == (0))) goto L_82AE279C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    if (((r10) == (0))) goto L_82AE2790;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r10;
    r10 = ((r6) & 0x00003F80u);
    if (((r10) == (8192))) goto L_82AE2798;
L_82AE2790:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    goto L_82AE2768;
L_82AE2798:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
L_82AE279C:
    if (((r9) != (0))) goto L_82AE27B4;
L_82AE27A4:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    goto L_82AE2740;
L_82AE27AC:
    if (((r9) == (0))) goto L_82AE463C;
L_82AE27B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = 63;
    r4 = r31;
    r10 = (r10 & 0xFFFFC07Fu) | ((((r8 << 7) | (r8 >> 25))) & 0x00003F80u);
    r3 = r30;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r27 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82B84290(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r29 = r3;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r8 = 1;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r9 = (r9 & 0xFFF8FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0x00070000u);
    r7 = 1;
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r9);
    r6 = 64;
    r5 = 0;
    r4 = r31;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (18))));
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r10);
    *(unsigned short *)(((char *)(r29) + (18))) = (unsigned short)(r11);
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r28 = r3;
    r4 = r29;
    r3 = r30;
    fn_82AD17B0(r3, r4);
    r5 = r3;
    r4 = 0;
    r3 = r28;
    fn_82AC9EE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = r11 | 0x40u;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = ((r11) & 0x00080000u);
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r8 = r11 + (-36);
    if (((r11) == (0))) goto L_82AE289C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = r31 + (24);
    r10 = r10 + (-36);
    r7 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)((r9)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    goto L_82AE28C8;
L_82AE289C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = r31 + (32);
    r10 = r10 + (-36);
    r7 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)((r9)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
L_82AE28C8:
    r6 = r30;
    r5 = r28;
    r4 = 1;
    r3 = r31;
    fn_82AC6388(r3, r4, r5);
    r3 = r29;
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
L_82AE28FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (r26 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 & 0xFF7FFFFFu) | ((((r10 << 23) | (r10 >> 9))) & 0x00800000u);
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r25);
    r10 = r9 | 0x800000u;
    r11 = r11 | 0x400000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (76))));
    r10 = ((r11 >> 24) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE2A28;
    r3 = r25;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (72))));
    r28 = ((r11 >> 25) & 0x00000001u);
    r3 = (unsigned int)fn_82ADD090(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 & 0xFDFFFFFFu) | ((((r28 << 25) | (r28 >> 7))) & 0x02000000u);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r29);
    r10 = r10 | 0x1800000u;
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r3);
    r11 = r11 | 0x1000000u;
    goto L_82AE2A20;
L_82AE295C:
    r8 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r7 = 0;
    r6 = 117;
    r5 = 0;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r9 = (r3 & 0xFFFFFFFEu);
    r11 = r31 + (24);
    r4 = r29;
    r10 = r11 + (4);
    r11 = r9 + (36);
    *(unsigned int *)(((char *)(r9) + (40))) = (unsigned int)(r8);
    r7 = r10 | 0x1u;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r8 = (r8 & 0xFFFFFFFEu);
    r10 = r11 + (4);
    r11 = r11 + (-36);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 | 0x3000000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (r26 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r25);
    r11 = (r11 & 0xFDFFFFFFu) | ((((r10 << 25) | (r10 >> 7))) & 0x02000000u);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r3);
    r10 = r9 | 0x1800000u;
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (76))));
    r10 = ((r11 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE2A28;
    r3 = r25;
    r29 = ((r11 >> 23) & 0x00000001u);
    r3 = (unsigned int)fn_82ABDCB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 & 0xFF7FFFFFu) | ((((r29 << 23) | (r29 >> 9))) & 0x00800000u);
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r3);
    r10 = r10 | 0x800000u;
    r11 = r11 | 0x400000u;
L_82AE2A20:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
L_82AE2A28:
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (r31 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r11 = ((r11 >> 27) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE2A6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 | 0x8000000u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82AE2A6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r11 = r11 | 0x8000000u;
    *(unsigned int *)(((char *)(r27) + (48))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (r10 & 0xFDFFFFFFu) | ((r11) & 0x02000000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    goto L_82AE2ADC;
L_82AE2A88:
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AE4648;
    r11 = (r21 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AE2AA8;
    r27 = 0;
    goto L_82AE2AB0;
L_82AE2AA8:
    r11 = (r11 & 0xFFFFFFFEu);
    r27 = r11 + (-4);
L_82AE2AB0:
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (r31 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82AE2ADC:
    r5 = r30;
    r4 = r31;
    r3 = r25;
    fn_82B8F328(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r10 = r3;
    r5 = r31;
    r3 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    fn_82B8F130(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r3 = r30;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r24 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r21))) goto L_82AE2BB8;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    if (((r27) != (r25))) goto L_82AE2BB8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = ((r8) & 0x00003F80u);
    if (((r10) != (11520))) goto L_82AE2BB8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0x3u);
    if (((r9) != (0))) goto L_82AE2B74;
    r10 = ((r10 >> 2) & 0x0000000Fu);
    if (((r10) == (9))) goto L_82AE2BB8;
    if (((r10) == (8))) goto L_82AE2BB8;
L_82AE2B74:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
L_82AE2B78:
    if (((r9) == (0))) goto L_82AE2B94;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) != (r31))) goto L_82AE2B98;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    goto L_82AE2B78;
L_82AE2B94:
    r10 = 0;
L_82AE2B98:
    r9 = (~(r8 | r8));
    r9 = (r9 & 0x00040000u) | ((r8) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (~(r10 | r10));
    r9 = (r9 & 0x00000002u) | ((r10) & 0xFFFFFFFDu);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r9);
L_82AE2BB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (88))));
    r3 = r30;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (84))));
    r25 = r31;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    fn_82B44B88(r3);
    r27 = 1;
    goto L_82AE2BE4;
L_82AE2BDC:
    if (((r18) == (0))) goto L_82AE2E18;
L_82AE2BE4:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2C1C;
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
L_82AE2BF0:
    if (((r10) == (0))) goto L_82AE2C1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = ((r9 >> 23) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE2C14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (r25))) goto L_82AE2DE8;
L_82AE2C14:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82AE2BF0;
L_82AE2C1C:
    r4 = r19;
    r3 = r16;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r29 = r3;
    if (((r11) != (r25))) goto L_82AE2CF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (32))) goto L_82AE2C54;
    r11 = r27;
    if (((r11) <= (82))) goto L_82AE2C58;
L_82AE2C54:
    r11 = 0;
L_82AE2C58:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2CF8;
    r5 = r20;
    r4 = r23;
    r3 = r30;
    r3 = (unsigned int)fn_82ADDEB8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2CF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r11 = ((r11 >> 1) & 0x0000000Fu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (708))));
    r10 = (r10 & 0xFFFFu);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r27);
    r11 = (~(r11 | r11));
    r8 = r11 + (-1);
    r11 = (r11 & ~r8);
    r8 = r11 + (-1);
    r7 = ((r11 << 1) & 0x0000001Eu);
    r11 = (r11 & ~r8);
    r11 = (unsigned int)(31 - (int)r11);
    r10 = r10 + r11;
    r11 = ((r11 << 5) & 0x000003E0u);
    r10 = (r10 << 2);
    r11 = ((r11) & 0xFFFFFF7Fu);
    r8 = r11 | 0x1C80u;
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (r7 | r11);
    r11 = (r10 & 0xFFFFC000u);
    r11 = r11 + (16384);
    r11 = (r11 & 0x0001C000u) | ((r10) & 0xFFFE3FFFu);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = ((r11) & 0xFFFFFF9Fu);
    r11 = ((r11) & 0xFFFFFCFFu);
    r11 = (r8 | r11);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    goto L_82AE2DE4;
L_82AE2CF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r28 = r25 + (24);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE2D58;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    goto L_82AE2D4C;
L_82AE2D10:
    r3 = r31;
    r3 = (unsigned int)fn_82ACAFD8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2D3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AE2E0C;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDA10(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE2E0C;
L_82AE2D3C:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2D58;
L_82AE2D4C:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AE2D10;
L_82AE2D58:
    r11 = (r28 & 0xFFFFFFFEu);
    r5 = r11 | 0x2u;
L_82AE2D60:
    r6 = r29;
    r4 = r25;
    r3 = r30;
    r3 = (unsigned int)fn_82B894C8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r11) == (r25))) goto L_82AE2DC8;
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r30;
    r3 = (unsigned int)fn_82B10EA8(r3, r4, r5);
    r29 = r3;
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r30;
    r3 = (unsigned int)fn_82B10EA8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (r11 & 0xFFFFu);
    if (((r10) != (0))) goto L_82AE2DC8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r11 & 0xFFF8FFFFu) | ((((r27 << 16) | (r27 >> 16))) & 0x00070000u);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r29) + (18))) = (unsigned short)(r20);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r10);
L_82AE2DC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0xFFF8FFFFu) | ((((r27 << 16) | (r27 >> 16))) & 0x00070000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r20);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r9);
L_82AE2DE4:
    r22 = r27;
L_82AE2DE8:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    r25 = r3;
    if (((r25) != (0))) goto L_82AE2574;
    r5 = r30;
    r4 = r19;
    r3 = r16;
    fn_82AD20C0(r3, r4, r5);
    goto L_82AE24C8;
L_82AE2E0C:
    r31 = (r31 & 0xFFFFFFFCu) | ((r27) & 0x00000003u);
    r5 = r31;
    goto L_82AE2D60;
L_82AE2E18:
    r17 = r27;
    goto L_82AE24C8;
L_82AE2E20:
    r4 = r15;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (r17 & 0xFFu);
    r29 = r3;
    if (((r11) != (0))) goto L_82AE2E40;
    if (((r3) == (r20))) goto L_82AE2F88;
L_82AE2E40:
    if (((r11) != (0))) goto L_82AE2E80;
    r5 = r20;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82ADDC90(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AE2E80;
    r4 = r15;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    r5 = r20;
    r4 = r29;
    r3 = r30;
    fn_82ADE298(r3, r4, r5);
    goto L_82AE2F88;
L_82AE2E80:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r6 = r16;
    r3 = r30;
    r11 = r31 + (24);
    r4 = r31;
    r11 = (r11 & 0xFFFFFFFEu);
    r5 = r11 | 0x2u;
    r3 = (unsigned int)fn_82B8A4C0(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r9 = (r15 << 2);
    r7 = (r7 & 0xFFF8FFFFu) | ((((r27 << 16) | (r27 >> 16))) & 0x00070000u);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = r6 | 0x800000u;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r7);
    r11 = (r11 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r6);
    *(unsigned short *)(((char *)(r3) + (18))) = (unsigned short)(r15);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (708))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r3);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (684))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r9 = (unsigned int)((int)r29 * (int)r9);
    r9 = (r9 << 3);
    r8 = (r11 & 0x1u);
    r9 = r9 + r10;
    if (((r8) != (0))) goto L_82AE2F7C;
    r7 = r11;
    if (((r11) == (0))) goto L_82AE2F7C;
L_82AE2F04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AE2F60;
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
L_82AE2F18:
    if (((r8) == (0))) goto L_82AE2F60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = ((r10 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE2F58;
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (18))));
    r10 = ((r10 >> 5) & 0x00000003u);
    r11 = r10 + r11;
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFF8u);
    r11 = (r11 & 0x0000003Fu);
    r11 = (unsigned int)((unsigned __int64)r27 << (r11 & 63));
    r11 = (r11 | r6);
L_82AE2F58:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    goto L_82AE2F18;
L_82AE2F60:
    r11 = (r7 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE2F7C;
    r7 = r11;
    if (((r11) != (0))) goto L_82AE2F04;
L_82AE2F7C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
L_82AE2F88:
    r6 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r4 = r14;
    r3 = r30;
    fn_82AC6808(r3, r4, r5);
    r15 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r17 = 1;
    r21 = 0;
L_82AE2FAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r11) < (r10))) goto L_82AE2054;
L_82AE2FC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r11 = (r11 << 1);
    r11 = r11 + (63);
    r4 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFF8u);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (692))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r5 = 0;
    r3 = r30;
    r4 = (r11 << 2);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    *(unsigned int *)(((char *)(r30) + (688))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r17);
    if (((r11) <= (1))) goto L_82AE4198;
L_82AE300C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (r11 << 2);
    r16 = r11 + r10;
    r15 = (unsigned int)(*(const unsigned int *)((r16)));
    if (((r15) == (0))) goto L_82AE4198;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (14336))) goto L_82AE3088;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r15) + (18))));
    r3 = r30;
    r4 = r31;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r29 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) != (0))) goto L_82AE4180;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE7E8(r3, r4, r5);
    r4 = r3;
    r8 = 0;
    r7 = 0;
    r6 = r29;
    r5 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE018(r3, r4, r5);
    goto L_82AE4180;
L_82AE3088:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (16))));
    r20 = ((r11 >> 1) & 0x0000000Fu);
    r18 = 0;
    r19 = ((r10 >> 16) & 0x00000007u);
    r14 = (r10 & 0xFFFFu);
    r17 = r14 + r19;
L_82AE30A0:
    r11 = ((unsigned int)stack) + (100);
    r10 = 0;
    r21 = 1;
    r26 = r14;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    if (((r14) >= (r17))) goto L_82AE3208;
    r22 = 0;
    r23 = 0;
L_82AE30C4:
    r11 = (r21 & r20);
    if (((r11) == (0))) goto L_82AE31F0;
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r25 = r3;
    r24 = 1;
    r31 = r14;
    r27 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r29 = 0;
L_82AE30F8:
    r11 = (r24 & r20);
    if (((r11) == (0))) goto L_82AE31D8;
    if (((r26) == (r31))) goto L_82AE31D8;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r9 = (r3 << 2);
    r6 = r3;
    r11 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r28) == (0))) goto L_82AE3160;
    if (((r4) == (0))) goto L_82AE3154;
    if (((r28) == (r4))) goto L_82AE318C;
    r5 = r4;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82AE03A0(r3, r4, r5);
    goto L_82AE3178;
L_82AE3154:
    r5 = r31;
    r4 = r28;
    goto L_82AE3170;
L_82AE3160:
    if (((r4) == (0))) goto L_82AE3188;
    r6 = r25;
    r5 = r26;
L_82AE3170:
    r3 = r30;
    r3 = (unsigned int)fn_82ADF780(r3, r4, r5);
L_82AE3178:
    r11 = (r3 & 0xFFu);
    r11 = ((r11 >> 5) & 0x00000001u);
    goto L_82AE318C;
L_82AE3188:
    r11 = 0;
L_82AE318C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE31D8;
    r11 = ((unsigned int)stack) + (100);
    r10 = ((((r23 << 29) | (r23 >> 3))) & 0x1FFFFFFCu);
    r8 = 1;
    r9 = (r23 & 0x1Fu);
    r7 = (r8 << (r27 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = (r7 << (r9 & 31));
    r7 = (r9 | r6);
    r9 = ((((r29 << 29) | (r29 >> 3))) & 0x1FFFFFFCu);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
    r11 = ((unsigned int)stack) + (100);
    r8 = (r8 << (r22 & 31));
    r10 = (r29 & 0x1Fu);
    r10 = (r8 << (r10 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r10 | r8);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r10);
L_82AE31D8:
    r31 = r31 + (1);
    r29 = r29 + (4);
    r27 = r27 + (1);
    r24 = (r24 << 1);
    if (((r31) < (r17))) goto L_82AE30F8;
L_82AE31F0:
    r26 = r26 + (1);
    r22 = r22 + (1);
    r23 = r23 + (4);
    r21 = (r21 << 1);
    if (((r26) < (r17))) goto L_82AE30C4;
L_82AE3208:
    r6 = -1;
    r7 = 1;
    r9 = r6;
    r29 = r6;
    r8 = 0;
    if (((r19) == (0))) goto L_82AE32B0;
    r11 = 0;
    ctr = r19;
L_82AE322C:
    r10 = (r7 & r20);
    if (((r10) == (0))) goto L_82AE32A0;
    r10 = r11 + (3);
    r4 = ((unsigned int)stack) + (100);
    r10 = (r10 & 0x1Fu);
    r3 = 2;
    r5 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r10 = (r3 << (r10 & 31));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r4))));
    r10 = r10 + (-1);
    r31 = (r11 & 0x1Fu);
    r10 = (r10 & r5);
    r4 = (r6 << (r31 & 31));
    r10 = (r10 & r4);
    r5 = 0x91690000u;
    r3 = 0x00000000u;
    r5 = r5 | 0x1448u;
    r10 = (r10 >> (r31 & 31));
    r4 = r3 | 0x8DA6u;
    r10 = (r10 & 0xFFFFFFFFu);
    r5 = (unsigned int)((unsigned __int64)r5 >> (r10 & 63));
    r5 = (unsigned int)((unsigned __int64)r5 >> (r10 & 63));
    r10 = (unsigned int)((unsigned __int64)r5 >> (r10 & 63));
    r10 = (r10 & 0x7u);
    if (((r10) >= (r9))) goto L_82AE32A0;
    r9 = r10;
    r29 = r8;
L_82AE32A0:
    r8 = r8 + (1);
    r11 = r11 + (4);
    r7 = (r7 << 1);
    if (--ctr != 0) goto L_82AE322C;
L_82AE32B0:
    r28 = r29 + r14;
    r3 = r30;
    r4 = r28;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r31) != (0))) goto L_82AE3308;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE7E8(r3, r4, r5);
    r31 = r3;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r6 = r3;
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r7 = 0;
    r8 = 0;
    r3 = (unsigned int)fn_82ADE018(r3, r4, r5);
L_82AE3308:
    r11 = (r29 << 2);
    r9 = ((unsigned int)stack) + (100);
    r11 = r11 + (3);
    r10 = ((((r29 << 31) | (r29 >> 1))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r8 = 2;
    r7 = ((r29 << 2) & 0x0000001Cu);
    r11 = (r8 << (r11 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = r11 + (-1);
    r9 = -1;
    r11 = (r11 & r10);
    r10 = (r9 << (r7 & 31));
    r11 = (r11 & r10);
    r11 = (r11 >> (r7 & 31));
    r27 = (r20 & ~r11);
    if (((r27) == (0))) goto L_82AE3414;
L_82AE334C:
    r11 = r27 + (-1);
    r3 = r30;
    r29 = (r27 & ~r11);
    r27 = r27 - r29;
    r11 = r14 - r11;
    r26 = r11 + (31);
    r4 = r26;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r25 = r3;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r28) == (r31))) goto L_82AE3408;
    r4 = r31;
    r3 = r30;
    if (((r28) == (0))) goto L_82AE33DC;
    r5 = r28;
    r3 = (unsigned int)fn_82AE03A0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE340C;
    r11 = ((unsigned int)stack) + (124);
    r7 = 0;
    r10 = 0;
    r9 = 0;
    r8 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r7);
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r3 = (unsigned int)fn_82AE0148(r3, r4, r5);
    r31 = r3;
    goto L_82AE3408;
L_82AE33DC:
    r6 = r25;
    r5 = r26;
    r3 = (unsigned int)fn_82ADF780(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE340C;
    r7 = 0;
    r6 = r25;
    r5 = r26;
    r4 = r31;
    r3 = r30;
    fn_82ADEE50(r3, r4, r5, r6, r7);
L_82AE3408:
    r20 = r20 - r29;
L_82AE340C:
    if (((r27) != (0))) goto L_82AE334C;
L_82AE3414:
    r18 = r18 + (1);
    if (((r20) != (0))) goto L_82AE30A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    if (((r18) <= (1))) goto L_82AE36A8;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = ((r11 >> 1) & 0x0000000Fu);
    r23 = 1;
L_82AE3438:
    r27 = 0;
    r28 = 0;
    r31 = r23;
    r29 = r14;
    if (((r14) >= (r17))) goto L_82AE3498;
L_82AE3450:
    r11 = (r31 & r24);
    if (((r11) == (0))) goto L_82AE3488;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r28) == (0))) goto L_82AE3480;
    if (((r11) != (r28))) goto L_82AE3488;
L_82AE3480:
    r28 = r11;
    r27 = (r31 | r27);
L_82AE3488:
    r29 = r29 + (1);
    r31 = (r31 << 1);
    if (((r29) < (r17))) goto L_82AE3450;
L_82AE3498:
    r24 = r24 - r27;
    if (((r27) == (0))) goto L_82AE367C;
    r25 = r15 + (4);
L_82AE34A8:
    r11 = r27 + (-1);
    r31 = (unsigned int)(*(const unsigned int *)((r25)));
    r26 = (r27 & ~r11);
    r29 = (unsigned int)(31 - (int)r11);
L_82AE34BC:
    if (((r31) == (0))) goto L_82AE3674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82AE34F8;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AE34F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = ((r11) & 0x00080000u);
    if (((r11) != (0))) goto L_82AE34F8;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDBA0(r3);
    if (((r3) == (r26))) goto L_82AE3500;
L_82AE34F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AE34BC;
L_82AE3500:
    r3 = r15;
    r3 = (unsigned int)fn_82ACB098(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE351C;
    r5 = r15;
    r5 = (r5 & 0xFFFFFFFCu) | ((r23) & 0x00000003u);
    goto L_82AE352C;
L_82AE351C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (28))));
    r11 = r11 + (24);
    r11 = (r11 & 0xFFFFFFFEu);
    r5 = r11 | 0x2u;
L_82AE352C:
    r7 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (28))));
    r6 = r15;
    r3 = r30;
    r3 = (unsigned int)fn_82B8A718(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (16))));
    r31 = r3;
    r11 = ((r11) & 0x00100000u);
    if (((r11) == (0))) goto L_82AE355C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    goto L_82AE3564;
L_82AE355C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
L_82AE3564:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    r11 = r29 + r14;
    r10 = (r10 & 0xFFF8FFFFu) | ((((r23 << 16) | (r23 >> 16))) & 0x00070000u);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    r10 = r9 | 0x800000u;
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r11);
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r11 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r10 | 0x80000u;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (708))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    if (((r22) >= (r10))) goto L_82AE35D4;
    r10 = r16 + (-4);
L_82AE35B4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) != (r15))) goto L_82AE35D4;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    if (((r11) < (r9))) goto L_82AE35B4;
L_82AE35D4:
    r28 = r25;
L_82AE35D8:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r29) == (0))) goto L_82AE3674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r11) == (0))) goto L_82AE3660;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AE3660;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = ((r11) & 0x00080000u);
    if (((r11) != (0))) goto L_82AE3660;
    r3 = r29;
    r3 = (unsigned int)fn_82ABDBA0(r3);
    if (((r3) != (r26))) goto L_82AE3660;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AE3630;
L_82AE3628:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AE3630:
    if (((r10) != (r29))) goto L_82AE3628;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = ((r11) & 0xFFFFE01Fu);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_82AE3660:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r29))) goto L_82AE35D8;
    r28 = r29 + (8);
    goto L_82AE35D8;
L_82AE3674:
    r27 = r27 - r26;
    if (((r27) != (0))) goto L_82AE34A8;
L_82AE367C:
    if (((r24) != (0))) goto L_82AE3438;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (16))));
    r11 = ((r11) & 0x00100000u);
    if (((r11) != (0))) goto L_82AE4180;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = 0;
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned short *)(((char *)(r15) + (18))) = (unsigned short)(r10);
    *(unsigned int *)(((char *)(r15) + (8))) = (unsigned int)(r11);
    goto L_82AE4180;
L_82AE36A8:
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (14080))) goto L_82AE4180;
    r4 = r14;
    r3 = r30;
    r20 = ((r11 >> 1) & 0x0000000Fu);
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r18 = r15 + (44);
    r24 = 0;
    r22 = r18;
    r21 = 2;
    r19 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r17 = 1;
L_82AE36E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = ((r11 >> 19) & 0x00000007u);
    if (((r24) >= (r10))) goto L_82AE39A0;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r31 = (r17 << (r24 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9 >> 23) & 0x00000001u);
    if (((r9) != (0))) goto L_82AE3714;
L_82AE370C:
    r20 = r20 - r31;
    goto L_82AE397C;
L_82AE3714:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (18))));
    r11 = ((r11 >> 5) & 0x00000003u);
    r23 = r10 + r11;
    r4 = r23;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r28 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r27) == (r19))) goto L_82AE370C;
    r11 = (r15 & 0xFFFFFFFEu);
    goto L_82AE382C;
L_82AE3750:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82AE3828;
    r26 = 0;
    r31 = ((r11 >> 1) & 0x0000000Fu);
L_82AE3764:
    if (((r31) == (0))) goto L_82AE378C;
    r11 = r31 + (-1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (18))));
    r11 = (r31 & ~r11);
    r11 = r10 - r11;
    r4 = r11 + (31);
    r11 = r4;
    goto L_82AE3794;
L_82AE378C:
    r4 = 0;
    r11 = 0;
L_82AE3794:
    if (((r11) == (0))) goto L_82AE3820;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    if (((r27) == (0))) goto L_82AE3988;
    r10 = (r28 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r8 = ((r28 << 1) & 0xFFFFFFC0u);
    r11 = r10 - r10;
    r7 = ((((r28 << 30) | (r28 >> 2))) & 0x1FFFFFF8u);
    r11 = r11 + (1);
    r10 = r10 - r8;
    r11 = (r11 & 0xFFFFFFFFu);
    r10 = (r10 & 0xFFFFFFFFu);
    r11 = (r21 << (r11 & 31));
    r10 = (unsigned int)((unsigned __int64)r9 >> (r10 & 63));
    r11 = r11 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r11 = (r10 & r11);
    r10 = (r3 & 0x0000003Fu);
    r11 = (r11 << 2);
    r10 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (r11 & r10);
    r11 = r17;
    if (((r27) != (0))) goto L_82AE3814;
    r11 = 0;
L_82AE3814:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE3990;
L_82AE381C:
    r26 = r17;
L_82AE3820:
    r11 = (r26 & 0xFFu);
    if (((r11) != (0))) goto L_82AE397C;
L_82AE3828:
    r11 = (r29 & 0xFFFFFFFEu);
L_82AE382C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE3844;
    r29 = r11;
    if (((r11) != (0))) goto L_82AE3750;
L_82AE3844:
    r4 = r24 + r14;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r7 = (r3 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r10 = (unsigned int)((int)r11 * (int)r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (684))));
    r10 = (r10 << 3);
    r6 = ((r3 << 1) & 0xFFFFFFC0u);
    r5 = ((((r3 << 30) | (r3 >> 2))) & 0x1FFFFFF8u);
    r9 = r7 - r7;
    r11 = r10 + r11;
    r10 = r7 - r6;
    r29 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r9 = r9 + (1);
    r7 = (r3 & 0x0000003Fu);
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (r9 & 0xFFFFFFFFu);
    r7 = (unsigned int)((unsigned __int64)r17 << (r7 & 63));
    r8 = (unsigned int)((unsigned __int64)r8 >> (r10 & 63));
    r10 = (r21 << (r9 & 31));
    r26 = (~(r7 | r7));
    r9 = (r8 & 0xFFFFFFFFu);
    r10 = r10 + (-1);
    r8 = (r26 & r6);
    r31 = r3;
    r25 = (r9 & r10);
    if (((r27) != (0))) goto L_82AE38F0;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE7E8(r3, r4, r5);
    r27 = r3;
    r4 = r3;
    r8 = 0;
    r7 = 0;
    r6 = r28;
    r5 = r23;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE018(r3, r4, r5);
L_82AE38F0:
    r9 = (r28 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r7 = ((r28 << 1) & 0xFFFFFFC0u);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r11 = r9 - r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (684))));
    r6 = ((((r28 << 30) | (r28 >> 2))) & 0x1FFFFFF8u);
    r9 = r9 - r7;
    r11 = r11 + (1);
    r9 = (r9 & 0xFFFFFFFFu);
    r11 = (r11 & 0xFFFFFFFFu);
    r7 = (unsigned int)((int)r5 * (int)r31);
    r11 = (r21 << (r11 & 31));
    r9 = (unsigned int)((unsigned __int64)r8 >> (r9 & 63));
    r8 = r11 + (-1);
    r9 = (r9 & 0xFFFFFFFFu);
    r11 = (r7 << 3);
    r28 = (r9 & r8);
    r3 = r11 + r10;
    r31 = (r28 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r27))));
    fn_82ADD528(r3, r4, r5);
    r11 = r25 + (4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r27))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    fn_82ADD528(r3, r4, r5);
    r11 = r28 + (4);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r10 = (r10 & r26);
L_82AE397C:
    r24 = r24 + (1);
    r22 = r22 + (4);
    goto L_82AE36E4;
L_82AE3988:
    if (((r3) == (r28))) goto L_82AE381C;
L_82AE3990:
    r11 = r31 + (-1);
    r11 = (r31 & ~r11);
    r31 = r31 - r11;
    goto L_82AE3764;
L_82AE39A0:
    r11 = ((r11 >> 1) & 0x0000000Fu);
    r16 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = 1;
    r22 = r11 - r20;
L_82AE39B0:
    r24 = 0;
L_82AE39B4:
    r3 = r30;
    r3 = (unsigned int)fn_82ADE7E8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (104);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r21 = r3;
    r4 = r3;
    r10 = 1;
    r9 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r24);
    r8 = 0;
    r7 = ((r7 >> 19) & 0x00000007u);
    r5 = r19;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = r11 | 0x100u;
    r11 = r11 | 0x1000u;
    r11 = r11 | 0x20000u;
    r11 = r11 | 0x200000u;
    r11 = r11 | 0x3000000u;
    r6 = r11 | 0x30000000u;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r6);
    r3 = (unsigned int)fn_82AE0148(r3, r4, r5);
    r27 = r20;
    if (((r20) == (0))) goto L_82AE3C64;
L_82AE3A18:
    r11 = r27 + (-1);
    r3 = r30;
    r11 = (r27 & ~r11);
    r27 = r27 - r11;
    r26 = (unsigned int)(31 - (int)r10);
    r11 = r26 + (11);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r23) + (18))));
    r29 = r10 + r11;
    r4 = r29;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r31 = r3;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r28) != (0))) goto L_82AE3A98;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE7E8(r3, r4, r5);
    r28 = r3;
    r4 = r3;
    r8 = 0;
    r7 = 0;
    r6 = r31;
    r5 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE018(r3, r4, r5);
L_82AE3A98:
    r10 = (r31 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r8 = ((r31 << 1) & 0xFFFFFFC0u);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r11 = r10 - r10;
    r7 = ((((r31 << 30) | (r31 >> 2))) & 0x1FFFFFF8u);
    r11 = r11 + (1);
    r10 = r10 - r8;
    r11 = (r11 & 0xFFFFFFFFu);
    r10 = (r10 & 0xFFFFFFFFu);
    r8 = 2;
    r4 = 0;
    r11 = (r8 << (r11 & 31));
    r10 = (unsigned int)((unsigned __int64)r9 >> (r10 & 63));
    r11 = r11 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    r11 = (r10 & r11);
    r25 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r28))));
    r3 = (unsigned int)fn_82AC8910(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r31 = r3;
    r11 = r11 + (-1);
    if (((r3) > (r11))) goto L_82AE3C5C;
    r24 = (r26 << 2);
L_82AE3B04:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r21))));
    r8 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r10 = (r3 & 0x0000003Fu);
    r29 = r3;
    r7 = (unsigned int)((unsigned __int64)r17 << (r10 & 63));
    r10 = (r10 & r7);
    r10 = r17;
    if (((r3) != (r11))) goto L_82AE3B3C;
    r10 = 0;
L_82AE3B3C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82AE3B80;
    r10 = ((((r31 << 29) | (r31 >> 3))) & 0x1FFFFFF8u);
    r9 = (r31 & 0x0000003Fu);
    r9 = (unsigned int)((unsigned __int64)r17 << (r9 & 63));
    r8 = (r8 & r9);
    r8 = r17;
    if (((r3) != (r11))) goto L_82AE3B68;
    r8 = 0;
L_82AE3B68:
    r8 = (r8 & 0xFFu);
    if (((r8) != (0))) goto L_82AE3C1C;
    r9 = (r9 | r8);
    goto L_82AE3C1C;
L_82AE3B80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = 0;
    r6 = ((r10 >> 19) & 0x00000007u);
    if (((r6) == (0))) goto L_82AE3BD8;
    r9 = r21;
L_82AE3B94:
    if (((r11) == (r26))) goto L_82AE3BC0;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (r10 & r7);
    r10 = r17;
    if (((r11) != (r26))) goto L_82AE3BB8;
    r10 = 0;
L_82AE3BB8:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82AE3BD8;
L_82AE3BC0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = r11 + (1);
    r9 = r9 + (4);
    r10 = ((r10 >> 19) & 0x00000007u);
    if (((r11) < (r10))) goto L_82AE3B94;
L_82AE3BD8:
    if (((r11) != (r6))) goto L_82AE3E08;
    r7 = r26;
    r6 = r29;
    r5 = r31;
    r4 = r21;
    r3 = r30;
    r3 = (unsigned int)fn_82ADF598(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE3E08;
    r8 = 1;
    r7 = r26;
    r6 = r29;
    r5 = r31;
    r4 = r21;
    r3 = r30;
    r3 = (unsigned int)fn_82ADE018(r3, r4, r5);
L_82AE3C1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (-1);
    if (((r31) != (r11))) goto L_82AE3C34;
    r31 = -1;
    goto L_82AE3C48;
L_82AE3C34:
    r4 = r31 + (1);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r28))));
    r3 = (unsigned int)fn_82AC8910(r3, r4, r5);
    r31 = r3;
L_82AE3C48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (-1);
    if (((r31) <= (r11))) goto L_82AE3B04;
    r24 = 0;
L_82AE3C5C:
    if (((r27) != (0))) goto L_82AE3A18;
L_82AE3C64:
    r10 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r24);
    r11 = ((unsigned int)stack) + (148);
    *(unsigned int *)((r10)) = (unsigned int)(r24);
    *(unsigned int *)((r11)) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r24);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_82AE3C84:
    if (((r20) == (0))) goto L_82AE3F4C;
    r29 = r24;
    r26 = r24;
    r31 = r20;
L_82AE3C98:
    r11 = r31 + (-1);
    r3 = r30;
    r28 = (r31 & ~r11);
    r31 = r31 - r28;
    r27 = (unsigned int)(31 - (int)r11);
    r11 = r27 + (11);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (688))));
    r10 = (r3 << 2);
    r9 = (r27 << 2);
    r8 = ((unsigned int)stack) + (144);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r11);
    if (((r26) == (0))) goto L_82AE3CFC;
    if (((r26) != (r11))) goto L_82AE3D04;
L_82AE3CFC:
    r29 = (r28 | r29);
    r26 = r11;
L_82AE3D04:
    if (((r31) != (0))) goto L_82AE3C98;
    r20 = r20 - r29;
    r28 = r24;
    r27 = r24;
    r31 = r29;
L_82AE3D1C:
    r11 = r31 + (-1);
    r3 = r30;
    r11 = (r31 & ~r11);
    r31 = r31 - r11;
    r11 = (unsigned int)(42 - (int)r10);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r11 >> 5) & 0x00000003u);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (18))));
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r8 = (r3 << 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r7 = ((r3 << 1) & 0xFFFFFFC0u);
    r11 = r8 - r8;
    r6 = ((((r3 << 30) | (r3 >> 2))) & 0x1FFFFFF8u);
    r11 = r11 + (1);
    r8 = r8 - r7;
    r11 = (r11 & 0xFFFFFFFFu);
    r9 = 2;
    r8 = (r8 & 0xFFFFFFFFu);
    r11 = (r9 << (r11 & 31));
    r10 = (unsigned int)((unsigned __int64)r10 >> (r8 & 63));
    r11 = r11 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    r28 = r28 + (1);
    r11 = (r10 & r11);
    r11 = (r17 << (r11 & 31));
    r27 = (r11 | r27);
    if (((r31) != (0))) goto L_82AE3D1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (192))));
    r11 = (r11 & 0x7u);
    if (((r28) >= (r11))) goto L_82AE3C84;
    r9 = r28;
    r8 = r27;
    r7 = 0;
    r6 = r25;
    r5 = r26;
    r4 = r21;
    r3 = r30;
    r3 = (unsigned int)fn_82ADFFA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE3E98;
    r10 = 1;
    r9 = r28;
    r8 = r27;
    r7 = 0;
    r6 = r25;
    r5 = r26;
    r4 = r21;
    r3 = r30;
    r3 = (unsigned int)fn_82AE0148(r3, r4, r5);
    goto L_82AE3C84;
L_82AE3E08:
    r29 = 0;
    r28 = r18;
L_82AE3E10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r29) >= (r11))) goto L_82AE3E84;
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r23) != (r11))) goto L_82AE3E78;
    r5 = (r15 & 0xFFFFFFFCu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (28))));
    r6 = r31;
    r3 = r30;
    r27 = (r17 << (r29 & 31));
    r3 = (unsigned int)fn_82B894C8(r3, r4, r5);
    r4 = r29 + r14;
    r3 = r30;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 & 0xFFF8FFFFu) | ((((r17 << 16) | (r17 >> 16))) & 0x00070000u);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r16);
    r16 = r31;
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r3);
    r22 = (r27 | r22);
    r20 = r20 - r27;
L_82AE3E78:
    r29 = r29 + (1);
    r28 = r28 + (4);
    goto L_82AE3E10;
L_82AE3E84:
    r4 = r21;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r16);
    r3 = r30;
    fn_82ADDE40(r3, r4);
    goto L_82AE39B0;
L_82AE3E98:
    if (((r29) == (0))) goto L_82AE3F0C;
    r28 = (r15 & 0xFFFFFFFCu);
L_82AE3EA4:
    r11 = r29 + (-1);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (28))));
    r5 = r28;
    r27 = (r29 & ~r11);
    r3 = r30;
    r31 = (unsigned int)(31 - (int)r11);
    r11 = r31 + (11);
    r11 = (r11 << 2);
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r6 = r26;
    r3 = (unsigned int)fn_82B894C8(r3, r4, r5);
    r4 = r31 + r14;
    r3 = r30;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 & 0xFFF8FFFFu) | ((((r17 << 16) | (r17 >> 16))) & 0x00070000u);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r16);
    r29 = r29 - r27;
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r3);
    r16 = r31;
    r22 = (r27 | r22);
    if (((r29) != (0))) goto L_82AE3EA4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
L_82AE3F0C:
    r4 = r21;
    r3 = r30;
    fn_82ADDE40(r3, r4);
    goto L_82AE39B4;
L_82AE3F1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r5 = 0;
    r3 = r30;
    r4 = (r11 << 3);
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (192))));
    r11 = ((r11 << 2) & 0x0000001Cu);
    *(unsigned int *)(((const char *)(r11) + (int)(r19))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (192))));
    r10 = r11 + (1);
    r10 = (r10 & 0x00000007u) | ((r11) & 0xFFFFFFF8u);
    *(unsigned int *)(((char *)(r19) + (192))) = (unsigned int)(r10);
L_82AE3F4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (192))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (192))));
    r10 = (r10 & 0x7u);
    r11 = (r11 & 0x7u);
    if (((r10) < (r11))) goto L_82AE3F1C;
    r25 = r24;
    if (((r11) == (0))) goto L_82AE4140;
    r26 = r21;
    r27 = r19 + (40);
    r29 = r19 + (16);
L_82AE3F7C:
    r4 = 0;
    goto L_82AE4100;
L_82AE3F84:
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-16))));
    r11 = ((((r3 << 29) | (r3 >> 3))) & 0x1FFFFFF8u);
    r9 = (r3 & 0x0000003Fu);
    r31 = r3;
    r8 = (unsigned int)((unsigned __int64)r17 << (r9 & 63));
    r9 = (r9 & r8);
    r9 = r17;
    if (((r11) != (0))) goto L_82AE3FBC;
    r9 = r24;
L_82AE3FBC:
    r9 = (r9 & 0xFFu);
    if (((r9) != (0))) goto L_82AE40AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-16))));
    r9 = ((((r28 << 29) | (r28 >> 3))) & 0x1FFFFFF8u);
    r7 = (r28 & 0x0000003Fu);
    r7 = (unsigned int)((unsigned __int64)r17 << (r7 & 63));
    r7 = (r7 | r6);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-16))));
    r9 = (r8 | r9);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (684))));
    r10 = (unsigned int)((int)r31 * (int)r5);
    r10 = (r10 << 3);
    r4 = r10 + r11;
    fn_82ADD4E0(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-16))));
    fn_82ADD528(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r11 = r24;
    r9 = (unsigned int)((int)r31 * (5));
L_82AE4028:
    r8 = r9 + r11;
    r8 = r8 + (1);
    r8 = (r8 << 3);
    if (((r11) != (0))) goto L_82AE40A4;
    r11 = r11 + (1);
    if (((r11) < (4))) goto L_82AE4028;
    r11 = r24;
L_82AE4050:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE408C;
    r9 = 4;
    r11 = (unsigned int)((int)r31 * (40));
    ctr = r9;
    r10 = r11 + r10;
    r11 = r27 + (-8);
L_82AE406C:
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r9 = (r9 | r8);
    if (--ctr != 0) goto L_82AE406C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (192))));
    r11 = r11 | 0x40000000u;
    *(unsigned int *)(((char *)(r19) + (192))) = (unsigned int)(r11);
L_82AE408C:
    r6 = r25;
    r5 = r19;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD5B8(r3, r4, r5);
    goto L_82AE40E4;
L_82AE40A4:
    r11 = r17;
    goto L_82AE4050;
L_82AE40AC:
    r11 = ((((r28 << 29) | (r28 >> 3))) & 0x1FFFFFF8u);
    r9 = (r28 & 0x0000003Fu);
    r9 = (unsigned int)((unsigned __int64)r17 << (r9 & 63));
    r8 = (r8 & r9);
    r8 = r17;
    if (((r11) != (4))) goto L_82AE40D0;
    r8 = r24;
L_82AE40D0:
    r8 = (r8 & 0xFFu);
    if (((r8) != (0))) goto L_82AE40E4;
    r9 = (r9 | r8);
L_82AE40E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (-1);
    if (((r28) != (r11))) goto L_82AE40FC;
    r28 = -1;
    goto L_82AE4110;
L_82AE40FC:
    r4 = r28 + (1);
L_82AE4100:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (672))));
    r3 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (unsigned int)fn_82AC8910(r3, r4, r5);
    r28 = r3;
L_82AE4110:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (-1);
    if (((r28) <= (r11))) goto L_82AE3F84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (192))));
    r25 = r25 + (1);
    r26 = r26 + (4);
    r11 = (r11 & 0x7u);
    r29 = r29 + (4);
    r27 = r27 + (40);
    if (((r25) < (r11))) goto L_82AE3F7C;
L_82AE4140:
    r4 = r21;
    r3 = r30;
    fn_82ADDE40(r3, r4);
    r31 = ((unsigned int)stack) + (144);
    r29 = 4;
L_82AE4154:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r4) == (0))) goto L_82AE4174;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (192))));
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AE4174;
    r3 = r30;
    fn_82ADDE40(r3, r4);
L_82AE4174:
    r29 = r29 + (-1);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82AE4154;
L_82AE4180:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r11) < (r10))) goto L_82AE300C;
L_82AE4198:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r11) != (0))) goto L_82AE44C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82AE44C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE44C8;
    r21 = r11;
    if (((r11) == (0))) goto L_82AE44C8;
    r17 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r19 = 0;
    r20 = 2;
    r18 = -1;
L_82AE41D8:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r11 = (r24 & 0x1u);
    if (((r11) != (0))) goto L_82AE44A8;
    if (((r24) == (0))) goto L_82AE44A8;
L_82AE41EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (13312))) goto L_82AE4490;
    r11 = ((r11) & 0x0000001Eu);
    if (((r11) == (0))) goto L_82AE4490;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r3 = r30;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r4 = r25;
    r3 = (unsigned int)fn_82ADD610(r3, r4);
    r23 = r3;
    r4 = r24;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD610(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r22 = r3;
    r27 = r19;
    r29 = ((r10 >> 1) & 0x0000000Fu);
    r31 = r19;
    *(unsigned int *)((r11)) = (unsigned int)(r19);
L_82AE4244:
    if (((r29) == (0))) goto L_82AE426C;
    r11 = r29 + (-1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (18))));
    r11 = (r29 & ~r11);
    r11 = r10 - r11;
    r28 = r11 + (31);
    r11 = r28;
    goto L_82AE4274;
L_82AE426C:
    r28 = r19;
    r11 = r19;
L_82AE4274:
    if (((r11) == (0))) goto L_82AE4380;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (18))));
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r16 = r3;
    r9 = r28 - r11;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (18))));
    r10 = ((r10 >> 5) & 0x000000FFu);
    r9 = (r9 << 1);
    r3 = r30;
    r10 = (r10 >> (r9 & 31));
    r10 = (r10 & 0x3u);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r10 = (r16 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (692))));
    r9 = ((r16 << 1) & 0xFFFFFFC0u);
    r11 = r10 - r10;
    r7 = ((((r16 << 30) | (r16 >> 2))) & 0x1FFFFFF8u);
    r10 = r10 - r9;
    r11 = r11 + (1);
    r10 = (r10 & 0xFFFFFFFFu);
    r11 = (r11 & 0xFFFFFFFFu);
    r6 = (r31 & 0x1Fu);
    r9 = (r20 << (r11 & 31));
    r7 = (unsigned int)((unsigned __int64)r7 >> (r10 & 63));
    r7 = (r7 & 0xFFFFFFFFu);
    r9 = r9 + (-1);
    r10 = ((((r31 << 29) | (r31 >> 3))) & 0x1FFFFFFCu);
    r11 = ((unsigned int)stack) + (96);
    r9 = (r7 & r9);
    r27 = r27 + (1);
    r9 = (r9 << (r6 & 31));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r6 = r29 + (-1);
    r9 = (r9 | r7);
    r7 = (r3 << 1);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r10 = ((r3 << 1) & 0xFFFFFFC0u);
    r11 = r7 - r7;
    r9 = ((((r3 << 30) | (r3 >> 2))) & 0x1FFFFFF8u);
    r11 = r11 + (1);
    r10 = r7 - r10;
    r7 = (r11 & 0xFFFFFFFFu);
    r10 = (r10 & 0xFFFFFFFFu);
    r8 = (r20 << (r7 & 31));
    r11 = r31 + (4);
    r7 = (unsigned int)((unsigned __int64)r9 >> (r10 & 63));
    r9 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r10 = ((unsigned int)stack) + (96);
    r7 = (r7 & 0xFFFFFFFFu);
    r8 = r8 + (-1);
    r11 = (r11 & 0x1Fu);
    r8 = (r7 & r8);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r31 = r31 + (8);
    r11 = (r8 << (r11 & 31));
    r11 = (r11 | r7);
    r8 = (r29 & ~r6);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r11);
    r29 = r29 - r8;
    goto L_82AE4244;
L_82AE4380:
    r29 = r19;
    if (((r23) != (r22))) goto L_82AE441C;
    r7 = r19;
    if (((r27) == (0))) goto L_82AE4474;
    r11 = 4;
L_82AE439C:
    r10 = r11 + (-4);
    r9 = r11 + (3);
    r8 = r11 + (-1);
    r5 = ((unsigned int)stack) + (96);
    r6 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r9 = (r9 & 0x1Fu);
    r8 = (r8 & 0x1Fu);
    r4 = ((((r10 << 29) | (r10 >> 3))) & 0x1FFFFFFCu);
    r3 = ((unsigned int)stack) + (96);
    r9 = (r20 << (r9 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r5))));
    r8 = (r20 << (r8 & 31));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r3))));
    r9 = r9 + (-1);
    r8 = r8 + (-1);
    r10 = (r10 & 0x1Fu);
    r4 = (r11 & 0x1Fu);
    r9 = (r9 & r6);
    r8 = (r8 & r5);
    r5 = (r18 << (r10 & 31));
    r6 = (r18 << (r4 & 31));
    r9 = (r9 & r6);
    r8 = (r8 & r5);
    r9 = (r9 >> (r4 & 31));
    r10 = (r8 >> (r10 & 31));
    if (((r10) != (r9))) goto L_82AE4470;
    r7 = r7 + (1);
    r11 = r11 + (8);
    if (((r7) < (r27))) goto L_82AE439C;
    goto L_82AE4474;
L_82AE441C:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = 0;
    r8 = 0;
    r7 = r27;
    r6 = r31;
    r5 = r23;
    r4 = r22;
    r3 = r30;
    r3 = (unsigned int)fn_82ADFFA8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE4470;
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r7 = r27;
    r6 = r31;
    r5 = r23;
    r4 = r22;
    r3 = r30;
    r3 = (unsigned int)fn_82AE0148(r3, r4, r5);
    goto L_82AE4474;
L_82AE4470:
    r29 = 1;
L_82AE4474:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_82AE4490;
    r4 = r24;
    r3 = r30;
    r3 = (unsigned int)fn_82ADD880(r3, r4);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r17);
    r17 = r3;
L_82AE4490:
    r11 = (r24 & 0xFFFFFFFEu);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r24 & 0x1u);
    if (((r11) != (0))) goto L_82AE44A8;
    if (((r24) != (0))) goto L_82AE41EC;
L_82AE44A8:
    r11 = (r21 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE44D0;
    r21 = r11;
    if (((r11) != (0))) goto L_82AE41D8;
    goto L_82AE44D0;
L_82AE44C8:
    r17 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r19 = 0;
L_82AE44D0:
    if (((r17) != (0))) goto L_82AE4550;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (0))) goto L_82AE4550;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r31) != (0))) goto L_82AE4554;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) != (0))) goto L_82AE4554;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r6 = 0;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (676))));
    r5 = (unsigned int)((int)r11 * (40));
    fn_82AC6808(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (676))) = (unsigned int)(r19);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (668))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (684))));
    r6 = 0;
    r3 = r30;
    r5 = (unsigned int)((int)r10 * (int)r11);
    fn_82AC6808(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    *(unsigned int *)(((char *)(r30) + (684))) = (unsigned int)(r19);
    r3 = (unsigned int)(*(const unsigned char *)((stack + (81))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    return;
L_82AE4550:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82AE4554:
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (680))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r30) + (684))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r30) + (696))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r30) + (700))) = (unsigned int)(r19);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r30) + (704))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r30) + (708))) = (unsigned int)(r19);
    goto L_82AE4594;
L_82AE4578:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (16))));
    r4 = r17;
    r3 = r30;
    r11 = r11 | 0x80000u;
    *(unsigned int *)(((char *)(r17) + (16))) = (unsigned int)(r11);
    fn_82B0FD38(r3, r4);
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (32))));
L_82AE4594:
    if (((r17) != (0))) goto L_82AE4578;
    goto L_82AE45B4;
L_82AE45A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (116))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
L_82AE45B4:
    if (((r31) != (0))) goto L_82AE45A0;
    r3 = r30 + (972);
    r3 = (unsigned int)fn_82AA6868(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    if (((r11) <= (r10))) goto L_82AE04AC;
L_82AE45DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = ((r11) & 0x00000400u);
    if (((r11) == (0))) goto L_82AE4604;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r10 = ((r11) & 0x00000100u);
    if (((r10) != (0))) goto L_82AE4604;
    r11 = r11 | 0x100u;
    r3 = r30;
    *(unsigned int *)(((char *)(r30) + (52))) = (unsigned int)(r11);
    fn_82AA6330(r3);
L_82AE4604:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE4610:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE461C:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE4628:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE4630:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE463C:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE4648:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE4654:
    r4 = 4800;
    r3 = r30;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
