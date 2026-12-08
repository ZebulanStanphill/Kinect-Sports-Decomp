#include "xdk/vectorintrinsics.h"

extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern void fn_82AD6090();
extern unsigned int fn_82ADD120();
extern int fn_82AF4AE0();
extern int fn_82AF56B0();
extern int fn_82AF8FA0();
extern int fn_82AFA378();
extern void fn_82B0FC78();
extern unsigned int fn_82B84350();
extern int fn_82B8AC10();
extern int fn_82B8BCB0();
extern void fn_82B8D3D0();
extern void fn_82B8D488();
extern unsigned int fn_82B8D528();
extern int memmove();
extern int memset();

void fn_82AFA520(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[352];
    unsigned int r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = ((unsigned int)stack) + (116);
    *(unsigned int *)((stack + (380))) = (unsigned int)(r4);
    r22 = 0;
    *(unsigned int *)((stack + (388))) = (unsigned int)(r5);
    r14 = r3;
    *(unsigned char *)((stack + (415))) = (unsigned char)(r8);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    r20 = r4;
    r23 = r5;
    *(unsigned int *)((r11)) = (unsigned int)(r22);
    r5 = 64;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    r4 = 0;
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r22);
    r15 = r6;
    r31 = r7;
    r30 = r9;
    r3 = (unsigned int)memset(r3, r4, r5);
    r16 = (r30 & 0xFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    r24 = r22;
    if (((r16) != (0))) goto L_82AFA5D0;
    r6 = 0;
    r5 = r20;
    r4 = ((unsigned int)stack) + (112);
    r3 = r14;
    r3 = (unsigned int)fn_82AF56B0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AFA5AC;
L_82AFA5A4:
    r3 = -1;
    goto L_82AFB314;
L_82AFA5AC:
    r6 = r31;
    r5 = r23;
    r4 = ((unsigned int)stack) + (112);
    r3 = r14;
    r3 = (unsigned int)fn_82AF56B0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    r24 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82AFA5D0:
    r10 = (unsigned int)((int)r24 * (20));
    r11 = ((unsigned int)stack) + (112);
    r21 = r23 + (44);
    r17 = r22;
    r26 = r22;
    r25 = r10 + r11;
    r27 = r21;
    r18 = r20 - r23;
L_82AFA5F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r26) >= (r11))) goto L_82AFA78C;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r18) + (int)(r27))));
    r5 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) == (125))) goto L_82AFA62C;
    r11 = r22;
    if (((r10) != (124))) goto L_82AFA630;
L_82AFA62C:
    r11 = 1;
L_82AFA630:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AFA780;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r9 = ((r11 >> 7) & 0x0000007Fu);
    if (((r9) == (125))) goto L_82AFA654;
    r11 = r22;
    if (((r9) != (124))) goto L_82AFA658;
L_82AFA654:
    r11 = 1;
L_82AFA658:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AFA780;
    if (((r10) == (120))) goto L_82AFA780;
    if (((r9) == (120))) goto L_82AFA780;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r24 = r24 + (1);
    r31 = r25;
    r11 = ((r11) & 0x0000001Eu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r25 = r25 + (20);
    if (((r11) != (0))) goto L_82AFA734;
    r11 = ((unsigned int)stack) + (92);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (88);
    r4 = r30;
    *(unsigned int *)((r11)) = (unsigned int)(r22);
    r3 = r14;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    r3 = (unsigned int)fn_82AF8FA0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r3 = r14;
    if (((r11) == (0))) goto L_82AFA708;
    r5 = r30;
L_82AFA6C4:
    r6 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82AF56B0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = ((r8 >> 21) & 0x00000003u);
    r9 = ((r11 >> 3) & 0x00000007u);
    r10 = r9 + r10;
    if (((r10) > (4))) goto L_82AFA5A4;
    r10 = ((((r8 << 14) | (r8 >> 18))) & 0x00000018u);
    r10 = r10 + r11;
    r10 = (r10 & 0x00000038u) | ((r11) & 0xFFFFFFC7u);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    goto L_82AFA780;
L_82AFA708:
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (88);
    r5 = r29;
    r4 = r28;
    r3 = (unsigned int)fn_82AF8FA0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA734;
    r5 = r28;
    r3 = r14;
    goto L_82AFA6C4;
L_82AFA734:
    r6 = 0;
    r5 = r30;
    r4 = r31;
    r3 = r14;
    r3 = (unsigned int)fn_82AF56B0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    if (((r30) == (r28))) goto L_82AFA780;
    r6 = 0;
    r5 = r28;
    r4 = r31;
    r3 = r14;
    r3 = (unsigned int)fn_82AF56B0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    r11 = 1;
    r11 = (r11 << (r26 & 31));
    r17 = (r11 | r17);
L_82AFA780:
    r26 = r26 + (1);
    r27 = r27 + (4);
    goto L_82AFA5F0;
L_82AFA78C:
    r11 = r22;
    if (((r24) == (0))) goto L_82AFA8C0;
    r28 = ((unsigned int)stack) + (112);
L_82AFA79C:
    r26 = r11 + (1);
L_82AFA7A0:
    r10 = (unsigned int)((int)r26 * (20));
    r11 = ((unsigned int)stack) + (112);
    r27 = r26;
    r29 = r10 + r11;
L_82AFA7B0:
    if (((r27) >= (r24))) goto L_82AFA8B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r6 = r22;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AFA81C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r9 = r28;
    r8 = (r11 & 0x7u);
L_82AFA7D4:
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r22;
    if (((r8) == (0))) goto L_82AFA804;
    r10 = r29;
L_82AFA7E8:
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r7) == (r5))) goto L_82AFA828;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (r8))) goto L_82AFA7E8;
L_82AFA804:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r6 = r6 + (1);
    r9 = r9 + (4);
    r11 = (r11 & 0x7u);
    if (((r6) < (r11))) goto L_82AFA7D4;
L_82AFA81C:
    r27 = r27 + (1);
    r29 = r29 + (20);
    goto L_82AFA7B0;
L_82AFA828:
    r30 = r22;
    r31 = r29;
L_82AFA830:
    r6 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r28;
    r3 = r14;
    r3 = (unsigned int)fn_82AF4AE0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r30 = r30 + (1);
    r31 = r31 + (4);
    r11 = (r10 & 0x7u);
    if (((r30) < (r11))) goto L_82AFA830;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r9 = ((r10 >> 3) & 0x00000007u);
    r8 = ((r11 >> 3) & 0x00000007u);
    r9 = r8 + r9;
    if (((r9) > (4))) goto L_82AFA5A4;
    r10 = (r10 & 0xFFFFFFF8u);
    r9 = r24 - r27;
    r8 = r10 + r11;
    r10 = (unsigned int)((int)r9 * (20));
    r8 = (r8 & 0x00000038u) | ((r11) & 0xFFFFFFC7u);
    r5 = r10 + (-20);
    *(unsigned int *)(((char *)(r28) + (16))) = (unsigned int)(r8);
    r4 = r29 + (20);
    r3 = r29;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r24 = r24 + (-1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    goto L_82AFA7A0;
L_82AFA8B0:
    r11 = r26;
    r28 = r28 + (20);
    if (((r26) < (r24))) goto L_82AFA79C;
L_82AFA8C0:
    r19 = r22;
L_82AFA8C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r19) >= (r11))) goto L_82AFAAA4;
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r18) + (int)(r21))));
    r10 = (r10 << (r19 & 31));
    r10 = (r10 & r17);
    if (((r10) == (0))) goto L_82AFAA88;
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r16) != (0))) goto L_82AFA934;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = 0;
    r8 = (r11 & 0x7u);
    if (((r8) == (0))) goto L_82AFA934;
    r11 = ((unsigned int)stack) + (112);
L_82AFA910:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r22))) goto L_82AFA5A4;
    if (((r10) == (r20))) goto L_82AFA5A4;
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r8))) goto L_82AFA910;
L_82AFA934:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r23 = 1;
    if (((r11) <= (1))) goto L_82AFAA88;
    r24 = 5;
    r25 = ((unsigned int)stack) + (148);
L_82AFA94C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r27 = 0;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AFAA70;
L_82AFA95C:
    r11 = r27 + r24;
    r10 = ((unsigned int)stack) + (112);
    r11 = (r11 << 2);
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r26) == (r22))) goto L_82AFA97C;
    if (((r26) != (r20))) goto L_82AFA9CC;
L_82AFA97C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r27 = 0;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AFA9CC;
L_82AFA98C:
    r11 = r27 + r24;
    r10 = ((unsigned int)stack) + (112);
    r11 = (r11 << 2);
    r6 = 1;
    r5 = r15;
    r3 = r14;
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = r26;
    r3 = (unsigned int)fn_82B8BCB0(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AFA5A4;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r27 = r27 + (1);
    r11 = (r11 & 0x7u);
    if (((r27) < (r11))) goto L_82AFA98C;
L_82AFA9CC:
    r31 = 1;
    r28 = 5;
    r29 = ((unsigned int)stack) + (148);
L_82AFA9D8:
    if (((r31) == (r23))) goto L_82AFAA44;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = 0;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AFAA44;
L_82AFA9F0:
    r11 = r30 + r28;
    r10 = ((unsigned int)stack) + (112);
    r11 = (r11 << 2);
    r5 = r14;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_82B8D528(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AFAA2C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r30 + (1);
    r11 = (r11 & 0x7u);
    if (((r30) < (r11))) goto L_82AFA9F0;
    goto L_82AFAA44;
L_82AFAA2C:
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 << (r31 & 31));
    r11 = ((r11 << 6) & 0x000003C0u);
    r11 = (r11 | r10);
    *(unsigned int *)((r25)) = (unsigned int)(r11);
L_82AFAA44:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r31 + (1);
    r28 = r28 + (5);
    r29 = r29 + (20);
    if (((r31) < (r11))) goto L_82AFA9D8;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r27 = r27 + (1);
    r11 = (r11 & 0x7u);
    if (((r27) < (r11))) goto L_82AFA95C;
L_82AFAA70:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r23 = r23 + (1);
    r24 = r24 + (5);
    r25 = r25 + (20);
    if (((r23) < (r11))) goto L_82AFA94C;
L_82AFAA88:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r19 = r19 + (1);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r21 = r21 + (4);
    r23 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r22 = 0;
    goto L_82AFA8C4;
L_82AFAAA4:
    if (((r24) == (0))) goto L_82AFAC3C;
    r28 = ((unsigned int)stack) + (128);
L_82AFAAB0:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r24 = r28 + (-16);
    r23 = 0;
    r11 = (r10 & 0x7u);
    r10 = ((r10 >> 3) & 0x00000007u);
    r10 = r10 + r11;
    if (((r10) > (4))) goto L_82AFA5A4;
    r25 = 0;
    if (((r11) == (0))) goto L_82AFABC8;
    r26 = r24;
L_82AFAAE0:
    r27 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AFAAF4;
    r23 = r23 + (1);
L_82AFAAF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
L_82AFAAF8:
    if (((r11) == (0))) goto L_82AFAB38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AFAB28;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AFAB28;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AFAB30;
L_82AFAB28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AFAAF8;
L_82AFAB30:
    r29 = r10;
    goto L_82AFAB3C;
L_82AFAB38:
    r29 = 0;
L_82AFAB3C:
    if (((r29) == (0))) goto L_82AFABA0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = 0;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_82AFABA0;
    r31 = r24;
L_82AFAB58:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (r27))) goto L_82AFAB88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (14336))) goto L_82AFAB88;
    r5 = r14;
    r4 = r29;
    r3 = (unsigned int)fn_82B8D528(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AFA5A4;
L_82AFAB88:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = r30 + (1);
    r31 = r31 + (4);
    r11 = (r11 & 0x7u);
    if (((r30) < (r11))) goto L_82AFAB58;
L_82AFABA0:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r25 = r25 + (1);
    r26 = r26 + (4);
    r11 = (r11 & 0x7u);
    if (((r25) < (r11))) goto L_82AFAAE0;
    if (((r23) == (0))) goto L_82AFABC8;
    if (((r23) != (r11))) goto L_82AFA5A4;
L_82AFABC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r11 = ((r11 >> 6) & 0x0000000Fu);
L_82AFABD0:
    if (((r11) == (0))) goto L_82AFAC1C;
    r10 = r11 + (-1);
    r9 = ((unsigned int)stack) + (128);
    r10 = (r11 & ~r10);
    r8 = 1;
    r8 = (r8 << (r22 & 31));
    r10 = (unsigned int)(31 - (int)r10);
    r10 = (unsigned int)((int)r10 * (20));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r10 >> 6);
    r10 = (r10 & r8);
    r10 = (r10 & 0xFu);
    if (((r10) != (0))) goto L_82AFA5A4;
    r10 = r11 + (-1);
    r10 = (r11 & ~r10);
    r11 = r11 - r10;
    goto L_82AFABD0;
L_82AFAC1C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r22 = r22 + (1);
    r28 = r28 + (20);
    if (((r22) < (r11))) goto L_82AFAAB0;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r24 = (r11 & 0xFFFFFFFFu);
    r22 = 0;
L_82AFAC3C:
    r19 = r22;
    r20 = r22;
    if (((r24) == (0))) goto L_82AFB2EC;
L_82AFAC4C:
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)((int)r20 * (20));
    r21 = r10 + r11;
    r3 = 1;
    r4 = r22;
    r5 = r22;
    r8 = r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r9 = r22;
    r6 = (r11 & 0x7u);
    if (((r6) == (0))) goto L_82AFB2E0;
    r31 = (unsigned int)(*(const unsigned int *)((r21)));
    r7 = r21;
L_82AFAC80:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (112))) goto L_82AFACB8;
    if (((r11) < (32))) goto L_82AFACA8;
    r11 = 1;
    if (((r11) <= (82))) goto L_82AFACAC;
L_82AFACA8:
    r11 = r22;
L_82AFACAC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AFACB8;
    r3 = 3;
L_82AFACB8:
    if (((r10) == (r31))) goto L_82AFACC4;
    r4 = r4 + (1);
L_82AFACC4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
L_82AFACC8:
    if (((r10) == (0))) goto L_82AFAD00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82AFACF8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r30 = ((r30) & 0x00003F80u);
    if (((r30) != (14080))) goto L_82AFACF8;
    r30 = (unsigned int)(*(const unsigned int *)((r10)));
    r30 = ((r30) & 0x0E000000u);
    if (((r30) != (0))) goto L_82AFAD04;
L_82AFACF8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AFACC8;
L_82AFAD00:
    r11 = r22;
L_82AFAD04:
    if (((r11) == (0))) goto L_82AFAD30;
    if (((r5) != (0))) goto L_82AFAD1C;
    r8 = r11;
    goto L_82AFAD2C;
L_82AFAD1C:
    r11 = r11 - r8;
    r11 = r11 + (-1);
    r8 = (r11 & r8);
L_82AFAD2C:
    r5 = r5 + (1);
L_82AFAD30:
    r9 = r9 + (1);
    r7 = r7 + (4);
    if (((r9) < (r6))) goto L_82AFAC80;
    if (((r4) == (0))) goto L_82AFB2E0;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (415))));
    if (((r11) == (0))) goto L_82AFAD6C;
    if (((r20) == (0))) goto L_82AFB2E0;
    if (((r5) != (0))) goto L_82AFB2E0;
    r19 = r3 + r19;
    goto L_82AFB2E0;
L_82AFAD6C:
    if (((r8) == (0))) goto L_82AFAD7C;
    if (((r5) == (r6))) goto L_82AFB2E0;
L_82AFAD7C:
    if (((r20) != (0))) goto L_82AFADBC;
    r10 = r22;
    r11 = r21;
L_82AFAD8C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    if (((r9) == (r8))) goto L_82AFADA4;
    if (((r9) != (r23))) goto L_82AFADB4;
L_82AFADA4:
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (r6))) goto L_82AFAD8C;
L_82AFADB4:
    if (((r10) == (r6))) goto L_82AFB2E0;
L_82AFADBC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r5 = 0;
    r3 = r14;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82B84350(r3, r4, r5, r6);
    r11 = (r31 & 0xFFFFFFFEu);
    r10 = (r3 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r8 = r11 + (-36);
    r6 = r10 + (-36);
    r9 = r10 + (4);
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = r3;
    r24 = 0;
    r23 = 0;
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r10 = (r10 & 0x7u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_82AFB088;
    r22 = r21;
L_82AFAE24:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AFAE2C:
    if (((r11) == (0))) goto L_82AFAE6C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AFAE5C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AFAE5C;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AFAE64;
L_82AFAE5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AFAE2C;
L_82AFAE64:
    r25 = r10;
    goto L_82AFAE70;
L_82AFAE6C:
    r25 = 0;
L_82AFAE70:
    if (((r25) == (0))) goto L_82AFB070;
    if (((r25) == (r30))) goto L_82AFB070;
    r7 = 0;
    r6 = 1;
    r5 = r30;
    r4 = r25;
    r3 = r14;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
    r11 = r24 + (10);
    r26 = 0;
    r11 = (r11 << 2);
    r27 = 0;
    r31 = 0;
    r29 = r11 + r30;
    r28 = r25 + (44);
L_82AFAEB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r27) >= (r11))) goto L_82AFAF24;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r9 = ((r9 >> 5) & 0x00000003u);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (r11 << (r9 & 31));
    r10 = (r10 >> 1);
    r11 = (r11 & r10);
    r11 = (r11 & 0xFu);
    if (((r11) == (0))) goto L_82AFAF14;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = 3;
    r10 = (r24 << (r31 & 31));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r11 = (r11 << (r31 & 31));
    r11 = (r26 & ~r11);
    r24 = r24 + (1);
    r26 = (r11 | r10);
L_82AFAF14:
    r27 = r27 + (1);
    r28 = r28 + (4);
    r31 = r31 + (2);
    goto L_82AFAEB4;
L_82AFAF24:
    r8 = r25 + (4);
L_82AFAF28:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AFAFD8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AFAFC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AFAF58;
L_82AFAF50:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AFAF58:
    if (((r9) != (r11))) goto L_82AFAF50;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10) & 0x0E000000u);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
    if (((r9) == (0))) goto L_82AFAFC4;
    r9 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r7 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r9 = (r26 >> (r9 & 31));
    r7 = (r26 >> (r7 & 31));
    r7 = (r7 & 0xFFFFFFF3u) | ((((r9 << 2) | (r9 >> 30))) & 0x0000000Cu);
    r9 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r7 = (r7 & 0xFu);
    r9 = (r26 >> (r9 & 31));
    r6 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r9 = (r9 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r7 = (r26 >> (r6 & 31));
    r7 = (r7 & 0x00000003u) | ((((r9 << 2) | (r9 >> 30))) & 0xFFFFFFFCu);
    r10 = ((r10) & 0xFFFFE01Fu);
    r9 = (r7 << 5);
    r10 = (r9 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82AFAFC4:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AFAF28;
    r8 = r11 + (8);
    goto L_82AFAF28;
L_82AFAFD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AFB05C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) != (0))) goto L_82AFB05C;
    r11 = r11 | 0x800000u;
    r3 = r25;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD120(r3);
    *(unsigned short *)(((char *)(r30) + (18))) = (unsigned short)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (660))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AFB038;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82AFB038;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82AFB044;
L_82AFB038:
    r4 = 1;
    fn_82AD6090(r3, r4);
    r11 = r3;
L_82AFB044:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r10 + (4);
    r8 = r10 + (1);
    r10 = (r9 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r30);
L_82AFB05C:
    r6 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (652))));
    r4 = r25;
    r3 = r14;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AFB070:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r23 = r23 + (1);
    r22 = r22 + (4);
    r10 = (r11 & 0x7u);
    if (((r23) < (r10))) goto L_82AFAE24;
L_82AFB088:
    if (((r24) >= (r10))) goto L_82AFB1F8;
    r26 = 0;
    if (((r10) == (0))) goto L_82AFB1F8;
    r27 = r21;
L_82AFB0A0:
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_82AFB0A8:
    if (((r11) == (0))) goto L_82AFB0E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AFB0D8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AFB0D8;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AFB0E4;
L_82AFB0D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AFB0A8;
L_82AFB0E0:
    r10 = 0;
L_82AFB0E4:
    if (((r10) != (0))) goto L_82AFB1E0;
    r6 = 0;
    r5 = r30;
    r4 = r28;
    r3 = r14;
    fn_82B8D488(r3, r4, r5, r6);
    r11 = r24 + (10);
    r11 = (r11 << 2);
    r29 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r31 = ((r11 >> 1) & 0x0000000Fu);
L_82AFB114:
    if (((r31) == (0))) goto L_82AFB15C;
    r11 = r31 + (-1);
    r4 = r28;
    r11 = (r31 & ~r11);
    r3 = r14;
    r5 = (unsigned int)(31 - (int)r11);
    fn_82AD18C0(r3, r4, r5);
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = r31 + (-1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r24 = r24 + (1);
    r11 = (r31 & ~r11);
    r31 = r31 - r11;
    goto L_82AFB114;
L_82AFB15C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AFB1E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) != (0))) goto L_82AFB1E0;
    r11 = r11 | 0x800000u;
    r3 = r28;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD120(r3);
    *(unsigned short *)(((char *)(r30) + (18))) = (unsigned short)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (660))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AFB1BC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82AFB1BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82AFB1C8;
L_82AFB1BC:
    r4 = 1;
    fn_82AD6090(r3, r4);
    r11 = r3;
L_82AFB1C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r10 + (4);
    r8 = r10 + (1);
    r10 = (r9 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r30);
L_82AFB1E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r26 = r26 + (1);
    r27 = r27 + (4);
    r11 = (r11 & 0x7u);
    if (((r26) < (r11))) goto L_82AFB0A0;
L_82AFB1F8:
    r4 = r30;
    r3 = r14;
    fn_82B0FC78(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x1000000u;
    r10 = ((r11 >> 23) & 0x00000001u);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82AFB2C8;
    r28 = 0;
    r29 = r30 + (44);
L_82AFB220:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r28) >= (r11))) goto L_82AFB2C8;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) != (0))) goto L_82AFB2BC;
    r11 = r11 | 0x800000u;
    r3 = r30;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD120(r3);
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = ((r11) & 0xFFF8FFFFu);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (660))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AFB298;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82AFB298;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82AFB2A4;
L_82AFB298:
    r4 = 1;
    fn_82AD6090(r3, r4);
    r11 = r3;
L_82AFB2A4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r10 + (4);
    r8 = r10 + (1);
    r10 = (r9 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
L_82AFB2BC:
    r28 = r28 + (1);
    r29 = r29 + (4);
    goto L_82AFB220;
L_82AFB2C8:
    r4 = r30;
    r3 = r14;
    r3 = (unsigned int)fn_82AFA378(r3, r4, r5);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r22 = 0;
L_82AFB2E0:
    r20 = r20 + (1);
    if (((r20) < (r24))) goto L_82AFAC4C;
L_82AFB2EC:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (415))));
    if (((r11) != (0))) goto L_82AFB310;
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r6 = 1;
    r5 = r23;
    r3 = r14;
    fn_82B8D3D0(r3, r4, r5, r6, r7);
L_82AFB310:
    r3 = r19;
L_82AFB314:
    return;
}
