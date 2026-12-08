#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82C7D7D8();
extern int fn_82C93630();
extern int fn_82C94F68();
extern int fn_82C94FF8();
extern int fn_82CA6780();
extern void fn_82CBC490();
extern int fn_82CBCA98();
extern unsigned int lbl_820FDEF0[];

void fn_82CA6910(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (252))));
    r31 = r3;
    r10 = (r10 << 1);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (356))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r15 = r4;
    r11 = r10 + r11;
    *(unsigned int *)((stack + (292))) = (unsigned int)(r5);
    r20 = r5;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r6);
    r9 = r11 + (255);
    r14 = r6;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    r11 = (r9 & 0xFFu);
    r17 = r29;
    r27 = r29;
    *(unsigned char *)(((char *)(r4) + (4))) = (unsigned char)(r11);
    r26 = r29;
    if (((r11) < (1))) goto L_82CA6E74;
    if (((r11) > (62))) goto L_82CA6E74;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = ((r11) & 0xFF3FFFFFu);
    r10 = ((r10) & 0xEFFFFFFFu);
    r9 = r10 | 0x20000u;
    *(unsigned int *)((r4)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (352))));
    if (((r8) != (0))) goto L_82CA69D8;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA69C4;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82CA69C4:
    r11 = r30 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r10 & 0xFFFFF8FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x00000700u);
    *(unsigned int *)((r15)) = (unsigned int)(r10);
L_82CA69D8:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r19);
    if (((r10) != (0))) goto L_82CA6A24;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6A18;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82CA6A18:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r11 = (r11 & 0x7FFFFFFFu) | ((((r30 << 31) | (r30 >> 1))) & 0x80000000u);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
L_82CA6A24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22340))));
    r18 = 5;
    r28 = 3;
    if (((r11) == (0))) goto L_82CA6AC8;
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = ((r11) & 0x00000700u);
    if (((r10) != (256))) goto L_82CA6AC8;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6A70;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82CA6A70:
    if (((r30) != (0))) goto L_82CA6ABC;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6AA0;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82CA6AA0:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    if (((r30) == (0))) goto L_82CA6AB4;
    r11 = (r11 & 0xFFFFF8FFu) | ((((r18 << 8) | (r18 >> 24))) & 0x00000700u);
    goto L_82CA6AB8;
L_82CA6AB4:
    r11 = (r11 & 0xFFFFF8FFu) | ((((r28 << 9) | (r28 >> 23))) & 0x00000700u);
L_82CA6AB8:
    *(unsigned int *)((r15)) = (unsigned int)(r11);
L_82CA6ABC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
L_82CA6AC8:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r11 & 0x80000000u);
    if (((r10) == (0))) goto L_82CA6E40;
    *(unsigned short *)(((char *)(r15) + (14))) = (unsigned short)(r29);
    *(unsigned short *)(((char *)(r15) + (16))) = (unsigned short)(r29);
    *(unsigned short *)(((char *)(r15) + (18))) = (unsigned short)(r29);
    if (((r19) != (0))) goto L_82CA6B64;
    *(unsigned int *)((r22)) = (unsigned int)(r29);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 1;
    r5 = (r14 << 1);
    r4 = (r20 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA6B54;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6B3C;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6B3C:
    r11 = (unsigned int)(signed char)r30;
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = r11 + (1);
    r9 = (r9 & 0x00000003u) | ((r10) & 0xFFFFFFFCu);
    *(unsigned int *)((r22)) = (unsigned int)(r9);
    goto L_82CA7B48;
L_82CA6B54:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)((r22)) = (unsigned int)(r10);
    goto L_82CA7B48;
L_82CA6B64:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r24 = (r20 << 1);
    r30 = r29;
    if (((r11) != (5))) goto L_82CA6C6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r23 = (r14 << 1);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
L_82CA6B94:
    r11 = (unsigned int)((int)r29 >> 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r10 = (r29 & 0x1u);
    r28 = r11 + r23;
    r27 = r10 + r24;
    r8 = (unsigned int)((int)r9 * (int)r28);
    r11 = (r8 << 1);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r28;
    r4 = r27;
    r3 = r31;
    r26 = r11 + r27;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA6C18;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6C00;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6C00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(signed char)r25;
    r9 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (r9 & 0x00000003u) | ((r8) & 0xFFFFFFFCu);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r9);
L_82CA6C18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r7 = 0;
    r5 = r28;
    r6 = r30 + r11;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r10 = (r26 << 1);
    r30 = r30 + (8);
    r11 = r10 + r11;
    r29 = r29 + (2);
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1780))));
    r11 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r8);
    if (((int)(r30) < (int)(16))) goto L_82CA6B94;
    goto L_82CA7B40;
L_82CA6C6C:
    if (((r11) != (6))) goto L_82CA6D7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r23 = (r14 << 1);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
L_82CA6C8C:
    r11 = (unsigned int)((int)r29 >> 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r10 = (r29 & 0x1u);
    r28 = r11 + r23;
    r27 = r10 + r24;
    r8 = (unsigned int)((int)r9 * (int)r28);
    r11 = (r8 << 1);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r28;
    r4 = r27;
    r3 = r31;
    r26 = r11 + r27;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA6D10;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6CF8;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6CF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(signed char)r25;
    r9 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (r9 & 0x00000003u) | ((r8) & 0xFFFFFFFCu);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r9);
L_82CA6D10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r7 = 0;
    r5 = r28;
    r6 = r30 + r11;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r10 = (r26 << 1);
    r11 = (r9 << 1);
    r30 = r30 + (4);
    r7 = r11 + r26;
    r29 = r29 + (1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r10))));
    r5 = (r7 << 1);
    *(unsigned short *)(((const char *)(r5) + (int)(r8))) = (unsigned short)(r6);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1780))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r11 = (r3 << 1);
    r11 = r11 + r26;
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r4) + (int)(r10))));
    r9 = (r11 << 1);
    *(unsigned short *)(((const char *)(r9) + (int)(r4))) = (unsigned short)(r10);
    if (((int)(r30) < (int)(8))) goto L_82CA6C8C;
    goto L_82CA7B40;
L_82CA6D7C:
    *(unsigned int *)((r22)) = (unsigned int)(r29);
    r25 = (r14 << 1);
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r22) + (12))) = (unsigned int)(r29);
    r29 = r22;
L_82CA6D94:
    r11 = (unsigned int)((int)r30 >> 1);
    r10 = (r30 & 0x1u);
    r28 = r11 + r25;
    r27 = r10 + r24;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r28;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA6E08;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6DF0;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6DF0:
    r11 = (unsigned int)(signed char)r26;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = r11 + (1);
    r9 = (r9 & 0x00000003u) | ((r10) & 0xFFFFFFFCu);
    *(unsigned int *)((r29)) = (unsigned int)(r9);
    goto L_82CA6E14;
L_82CA6E08:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
L_82CA6E14:
    r7 = 0;
    r6 = r29;
    r5 = r28;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r30) < (int)(4))) goto L_82CA6D94;
    goto L_82CA7B40;
L_82CA6E40:
    r16 = 1;
    if (((r19) != (0))) goto L_82CA7008;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22304))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2380))));
    if (((r11) == (0))) goto L_82CA6E80;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r3 = (unsigned int)fn_82C7D7D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) == (0))) goto L_82CA6E8C;
L_82CA6E74:
    r3 = 1;
    return;
L_82CA6E80:
    r6 = r22;
    r5 = 8;
    fn_82CBC490(r3, r4, r5, r6);
L_82CA6E8C:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r10 = (r11 & 0xFFFFFFFCu);
    r6 = 1;
    *(unsigned int *)((r22)) = (unsigned int)(r10);
    r5 = (r14 << 1);
    r4 = (r20 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA6F08;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r11) & 0x00000004u);
    if (((r10) != (0))) goto L_82CA6F08;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6EF4;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6EF4:
    r11 = (unsigned int)(signed char)r30;
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = r11 + (1);
    r9 = (r9 & 0x00000003u) | ((r10) & 0xFFFFFFFCu);
    *(unsigned int *)((r22)) = (unsigned int)(r9);
L_82CA6F08:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r11) & 0x00000008u);
    if (((r10) != (0))) goto L_82CA6FA0;
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = r11 | 0x40000000u;
    *(unsigned int *)((r15)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    if (((r9) == (0))) goto L_82CA6F54;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r11) & 0x00000004u);
    if (((r10) == (0))) goto L_82CA6F54;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82CA6780(r3, r4, r5);
    if (((r3) != (0))) goto L_82CA6E74;
L_82CA6F54:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r11) & 0x00000004u);
    if (((r10) == (0))) goto L_82CA7AFC;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6F8C;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6F8C:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r30 & 0xFFu);
    r11 = (r11 & 0xFFFFFFE7u) | ((((r10 << 3) | (r10 >> 29))) & 0x00000018u);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
    goto L_82CA7AFC;
L_82CA6FA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    if (((r10) == (0))) goto L_82CA6FC0;
    r10 = ((r11) & 0x00000004u);
    r26 = r16;
    if (((r10) == (0))) goto L_82CA6FC4;
L_82CA6FC0:
    r26 = r29;
L_82CA6FC4:
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82CA7008;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA6FF8;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA6FF8:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r30 & 0xFFu);
    r11 = (r11 & 0xFFFFFFE7u) | ((((r10 << 3) | (r10 >> 29))) & 0x00000018u);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
L_82CA7008:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2144))));
    r10 = 0x00000000u;
    r14 = r10 | 0x8000u;
    if (((r11) != (0))) goto L_82CA7028;
    r17 = r29;
    *(unsigned int *)(((char *)(r21) + (20))) = (unsigned int)(r28);
    goto L_82CA7150;
L_82CA7028:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r28))));
    r30 = (unsigned int)(short)r5;
    if (((int)(r30) < (int)(0))) goto L_82CA7114;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r9 = (r30 & 0xFu);
    r7 = r11 - r9;
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_82CA710C;
L_82CA7074:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CA70A0;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CA7074;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CA714C;
L_82CA70A0:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    *(unsigned int *)(((char *)(r21) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r8 = (unsigned int)(-(int)r10);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r8 = r11 + r5;
    r7 = r11 + r4;
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r7);
L_82CA710C:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CA714C;
L_82CA7114:
    r3 = r21;
    fn_82C4E470(r3, r4);
L_82CA711C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r4 = 1;
    r3 = r21;
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r14;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CA711C;
L_82CA714C:
    r17 = r30;
L_82CA7150:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    if (((r11) == (0))) goto L_82CA7184;
    if (((r19) != (0))) goto L_82CA7184;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82CA6780(r3, r4, r5);
    if (((r3) != (0))) goto L_82CA6E74;
L_82CA7184:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r11 = ((r11) & 0xBFFFFFFFu);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
    if (((r19) != (1))) goto L_82CA74A0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r20 = ((r17) & 0x00000030u);
    r18 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r23 = r29;
    r22 = r29;
    r19 = r29;
    r28 = r29;
    r24 = r29;
L_82CA71B8:
    r11 = (r16 << (r28 & 31));
    r10 = (r11 & r17);
    if (((r10) == (0))) goto L_82CA7208;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22304))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2380))));
    if (((r11) == (0))) goto L_82CA71F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r5 = r24 + r11;
    r3 = (unsigned int)fn_82C7D7D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
    goto L_82CA720C;
L_82CA71F8:
    r6 = r30;
    r5 = 8;
    fn_82CBC490(r3, r4, r5, r6);
    goto L_82CA720C;
L_82CA7208:
    *(unsigned int *)((r30)) = (unsigned int)(r29);
L_82CA720C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r28 >> 1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r8 = (r28 & 0x1u);
    r7 = (r11 & 0xFFFFFFFCu);
    r11 = (r9 << 1);
    *(unsigned int *)((r30)) = (unsigned int)(r7);
    r9 = (r18 << 1);
    r27 = r10 + r11;
    r26 = r8 + r9;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r27;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA72A4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = ((r11) & 0x00000004u);
    if (((r10) != (0))) goto L_82CA72A4;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA7290;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA7290:
    r11 = (unsigned int)(signed char)r25;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = r11 + (1);
    r9 = (r9 & 0x00000003u) | ((r10) & 0xFFFFFFFCu);
    *(unsigned int *)((r30)) = (unsigned int)(r9);
L_82CA72A4:
    r7 = 0;
    r6 = r30;
    r5 = r27;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r25 = r3;
    if (((r3) == (0))) goto L_82CA72DC;
    r5 = r27;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82C94F68(r3, r4, r5);
    r19 = (r3 | r19);
L_82CA72DC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r25 << (r28 & 31));
    r24 = r24 + (4);
    r8 = (r9 << (r28 & 31));
    r22 = r25 + r22;
    r23 = (r10 | r23);
    r20 = (r8 | r20);
    r28 = r28 + (1);
    r30 = r30 + (4);
    if (((int)(r24) < (int)(16))) goto L_82CA71B8;
    r11 = 3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    r9 = 48;
    r8 = r11 ^ 0x80000000u;
    r7 = r22 - r11;
    r3 = (r4 & r9);
    r11 = (r3 | r23);
    if (((r10) == (0))) goto L_82CA7344;
    r27 = r16;
    if (((r20) != (0))) goto L_82CA7348;
L_82CA7344:
    r27 = r29;
L_82CA7348:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    if (((r10) == (0))) goto L_82CA7364;
    r11 = (r20 & ~r11);
    r26 = r16;
    if (((r11) != (0))) goto L_82CA7368;
L_82CA7364:
    r26 = r29;
L_82CA7368:
    if (((r20) != (0))) goto L_82CA737C;
    r30 = r29;
    if (((r22) == (0))) goto L_82CA7380;
L_82CA737C:
    r30 = r16;
L_82CA7380:
    if (((int)(r22) <= (int)(2))) goto L_82CA739C;
    r4 = r18;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r3 = r31;
    r3 = (unsigned int)fn_82C94FF8(r3, r4, r5);
    r19 = (r3 | r19);
L_82CA739C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r17 = r20;
    if (((r11) == (0))) goto L_82CA73C8;
    if (((r30) == (0))) goto L_82CA73C8;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82CA6780(r3, r4, r5);
    if (((r3) != (0))) goto L_82CA6E74;
L_82CA73C8:
    if (((r19) == (0))) goto L_82CA7408;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA73F8;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA73F8:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r30 & 0xFFu);
    r11 = (r11 & 0xFFFFFFE7u) | ((((r10 << 3) | (r10 >> 29))) & 0x00000018u);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
L_82CA7408:
    if (((r27) == (0))) goto L_82CA747C;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA7438;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA7438:
    r11 = r28;
    if (((r28) == (0))) goto L_82CA7470;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA746C;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA746C:
    r11 = r30 + r28;
L_82CA7470:
    r10 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r10 & 0xFF3FFFFFu) | ((((r11 << 22) | (r11 >> 10))) & 0x00C00000u);
    *(unsigned int *)((r15)) = (unsigned int)(r10);
L_82CA747C:
    if (((r26) == (0))) goto L_82CA7AEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2520))));
    if (((r11) != (0))) goto L_82CA795C;
    r11 = 3;
    r30 = r29;
    *(unsigned int *)(((char *)(r21) + (20))) = (unsigned int)(r11);
    goto L_82CA7A80;
L_82CA74A0:
    r10 = ((r11) & 0x00000700u);
    if (((r10) != (1280))) goto L_82CA7718;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r19 = ((r17) & 0x0000003Eu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r20 = r29;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r19 = ((r19) & 0xFFFFFFFBu);
    r28 = r29;
    r23 = (r10 << 1);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r22 = (r9 << 1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    r30 = r29;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    r18 = 3;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
L_82CA74E8:
    r11 = (unsigned int)((int)r28 >> 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r9 = (r16 << (r28 & 31));
    r27 = r11 + r22;
    r11 = (r28 & 0x1u);
    r8 = (unsigned int)((int)r27 * (int)r10);
    r26 = r11 + r23;
    r11 = (r8 << 1);
    r7 = (r9 & r17);
    r24 = r11 + r26;
    if (((r7) == (0))) goto L_82CA7554;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22304))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2380))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    if (((r11) == (0))) goto L_82CA753C;
    r5 = r30 + r11;
    r3 = (unsigned int)fn_82C7D7D8(r3, r4, r5);
    goto L_82CA7548;
L_82CA753C:
    r5 = 8;
    r6 = r30 + r11;
    fn_82CBC490(r3, r4, r5, r6);
L_82CA7548:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
L_82CA7554:
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r27;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA75CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = ((r10) & 0x00000004u);
    if (((r9) != (0))) goto L_82CA75CC;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA75B4;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA75B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(signed char)r25;
    r9 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (r9 & 0x00000003u) | ((r8) & 0xFFFFFFFCu);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r9);
L_82CA75CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r7 = 0;
    r5 = r27;
    r6 = r30 + r11;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r10 = (r24 << 1);
    r11 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1780))));
    r11 = r11 + r10;
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r8);
    if (((r3) == (0))) goto L_82CA7634;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (r18 << (r28 & 31));
    r11 = r30 + r11;
    r20 = (r10 | r20);
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r9 | 0x4u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
L_82CA7634:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r30 = r30 + (8);
    r8 = (r9 << (r28 & 31));
    r19 = (r8 | r19);
    r28 = r28 + (2);
    if (((int)(r30) < (int)(16))) goto L_82CA74E8;
    if (((r20) != (15))) goto L_82CA7664;
    r20 = 63;
L_82CA7664:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    if (((r11) == (0))) goto L_82CA7680;
    r11 = (r19 & ~r20);
    r26 = r16;
    if (((r11) != (0))) goto L_82CA7684;
L_82CA7680:
    r26 = r29;
L_82CA7684:
    if (((r19) != (0))) goto L_82CA7698;
    r11 = r29;
    if (((r20) == (0))) goto L_82CA769C;
L_82CA7698:
    r11 = r16;
L_82CA769C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r17 = r19;
    if (((r10) == (0))) goto L_82CA76D4;
    if (((r11) == (0))) goto L_82CA76D4;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82CA6780(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA76D4;
    r3 = -100;
    return;
L_82CA76D4:
    if (((r20) == (0))) goto L_82CA747C;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA7704;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA7704:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r10 = (r30 & 0xFFu);
    r11 = (r11 & 0xFFFFFFE7u) | ((((r10 << 3) | (r10 >> 29))) & 0x00000018u);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
    goto L_82CA747C;
L_82CA7718:
    r11 = ((r11) & 0x00000700u);
    if (((r11) != (1536))) goto L_82CA7408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r19 = ((r17) & 0x0000003Cu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r20 = r29;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r28 = r29;
    r23 = (r10 << 1);
    r22 = (r9 << 1);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r30 = r29;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
L_82CA7758:
    r11 = (unsigned int)((int)r28 >> 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r9 = (r16 << (r28 & 31));
    r27 = r11 + r22;
    r11 = (r28 & 0x1u);
    r8 = (unsigned int)((int)r27 * (int)r10);
    r26 = r11 + r23;
    r11 = (r8 << 1);
    r7 = (r9 & r17);
    r25 = r11 + r26;
    if (((r7) == (0))) goto L_82CA77C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22304))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2380))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    if (((r11) == (0))) goto L_82CA77AC;
    r5 = r30 + r11;
    r3 = (unsigned int)fn_82C7D7D8(r3, r4, r5);
    goto L_82CA77B8;
L_82CA77AC:
    r5 = 8;
    r6 = r30 + r11;
    fn_82CBC490(r3, r4, r5, r6);
L_82CA77B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
L_82CA77C4:
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (84);
    r6 = 0;
    r5 = r27;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82CBCA98(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA783C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = ((r10) & 0x00000004u);
    if (((r9) != (0))) goto L_82CA783C;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = r9 + (-1);
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA7824;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA7824:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(signed char)r24;
    r9 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (r9 & 0x00000003u) | ((r8) & 0xFFFFFFFCu);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r9);
L_82CA783C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r7 = 0;
    r5 = r27;
    r6 = r30 + r11;
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r9 = (r25 << 1);
    r11 = (r11 << 1);
    r8 = r11 + r25;
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r6 = (r8 << 1);
    *(unsigned short *)(((const char *)(r6) + (int)(r10))) = (unsigned short)(r7);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r11 = (r5 << 1);
    r3 = r11 + r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1780))));
    r11 = (r3 << 1);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r4) + (int)(r9))));
    *(unsigned short *)(((const char *)(r11) + (int)(r4))) = (unsigned short)(r10);
    if (((r3) == (0))) goto L_82CA78BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (r18 << (r28 & 31));
    r11 = r30 + r11;
    r20 = (r10 | r20);
    r10 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = r9 | 0x4u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
L_82CA78BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r30 = r30 + (4);
    r8 = (r9 << (r28 & 31));
    r19 = (r8 | r19);
    r28 = r28 + (1);
    if (((int)(r30) < (int)(8))) goto L_82CA7758;
    if (((r20) != (15))) goto L_82CA78EC;
    r20 = 63;
L_82CA78EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (332))));
    if (((r11) == (0))) goto L_82CA7908;
    r11 = (r19 & ~r20);
    r26 = r16;
    if (((r11) != (0))) goto L_82CA790C;
L_82CA7908:
    r26 = r29;
L_82CA790C:
    if (((r19) != (0))) goto L_82CA7920;
    r11 = r29;
    if (((r20) == (0))) goto L_82CA7924;
L_82CA7920:
    r11 = r16;
L_82CA7924:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r17 = r19;
    if (((r10) == (0))) goto L_82CA76D4;
    if (((r11) == (0))) goto L_82CA76D4;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82CA6780(r3, r4, r5);
    if (((r3) == (0))) goto L_82CA76D4;
    r3 = -100;
    return;
L_82CA795C:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r9 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r29))));
    r30 = (unsigned int)(short)r5;
    if (((int)(r30) < (int)(0))) goto L_82CA7A48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r9 = (r30 & 0xFu);
    r7 = r11 - r9;
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_82CA7A40;
L_82CA79A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CA79D4;
    r3 = r21;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CA79A8;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CA7A80;
L_82CA79D4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r10 + r9;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    *(unsigned int *)(((char *)(r21) + (12))) = (unsigned int)(r3);
    r5 = r5 + r4;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r4 = (unsigned int)(-(int)r10);
    r3 = r4;
    r11 = r11 + r6;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r10);
    r7 = r11 + r7;
    r6 = r11 + r8;
    r5 = r11 + r9;
    *(unsigned __int64 *)((r21)) = (unsigned __int64)(r5);
L_82CA7A40:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82CA7A80;
L_82CA7A48:
    r3 = r21;
    fn_82C4E470(r3, r4);
L_82CA7A50:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    r4 = 1;
    r3 = r21;
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r14;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82CA7A50;
L_82CA7A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) != (0))) goto L_82CA6E74;
    if (((r30) > (15))) goto L_82CA6E74;
    r11 = 8;
    r10 = (unsigned int)(*(const unsigned int *)((r15)));
    r9 = (unsigned int)&lbl_820FDEF0;
    r11 = (unsigned int)&lbl_820FDEF0;
    r6 = (r7 >> 31);
    r5 = (r30 << 2);
    r3 = r11 + (64);
    r9 = (r4 & 0x1u);
    r10 = (r10 & 0xEFFFFFFFu) | ((((r9 << 28) | (r9 >> 4))) & 0x10000000u);
    r8 = r10;
    *(unsigned int *)((r15)) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r11))));
    r8 = (r8 & 0xF8FFFFFFu) | ((((r7 << 24) | (r7 >> 8))) & 0x07000000u);
    *(unsigned int *)((r15)) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r3))));
    r5 = (r8 & 0xFFFFFFFFu);
    r5 = (r5 & 0xFFCFFFFFu) | ((((r6 << 20) | (r6 >> 12))) & 0x00300000u);
    r4 = ((r5) & 0xF7FFFFFFu);
    *(unsigned int *)((r15)) = (unsigned int)(r4);
L_82CA7AEC:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r14 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r19 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82CA7AFC:
    r11 = (unsigned int)((int)r17 >> 1);
    r10 = (r17 & 0x1u);
    r9 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r15) + (14))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r15) + (15))) = (unsigned char)(r9);
    r8 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r15) + (16))) = (unsigned char)(r8);
    r7 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r15) + (17))) = (unsigned char)(r7);
    r6 = (unsigned int)((int)r11 >> 1);
    r5 = (r11 & 0x1u);
    r4 = (r6 & 0x1u);
    *(unsigned char *)(((char *)(r15) + (18))) = (unsigned char)(r5);
    *(unsigned char *)(((char *)(r15) + (19))) = (unsigned char)(r4);
L_82CA7B40:
    if (((r19) != (0))) goto L_82CA7BA8;
L_82CA7B48:
    r7 = 1;
    r6 = r22;
    r5 = (r14 << 1);
    r4 = (r20 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82C93630(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1780))));
    r10 = (unsigned int)((int)r9 * (int)r14);
    r7 = r10 + r20;
    r9 = (r9 << 1);
    r10 = (r7 << 2);
    r11 = r11 + r10;
    r10 = r8 + r10;
    r5 = (unsigned int)(*(const unsigned short *)((r11)));
    r4 = (unsigned int)(*(const unsigned short *)((r10)));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r5);
    r11 = (unsigned int)(((char *)(r11) + (2)));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r4);
    r10 = (unsigned int)(((char *)(r10) + (2)));
    *(unsigned short *)(((char *)(r11) + (-2))) = (unsigned short)(r5);
    *(unsigned short *)(((char *)(r10) + (-2))) = (unsigned short)(r4);
L_82CA7BA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r10 = r11 + (-1);
    return;
}
