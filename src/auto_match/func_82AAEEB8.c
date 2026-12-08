#include "xdk/vectorintrinsics.h"

extern void fn_82A29A38();
extern unsigned int fn_82AAC770();
extern unsigned int fn_82AAC8C0();
extern unsigned int fn_82AACDF0();
extern unsigned int lbl_83160500[];
extern unsigned int lbl_83160510[];
extern unsigned int lbl_83160520[];

void fn_82AAEEB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = 0xFFFF0000u;
    r16 = r3;
    r11 = r11 | 0x104u;
    r20 = r6;
    r15 = r7;
    if (((r4) == (r11))) goto L_82AAEEE4;
    fn_82A29A38();
L_82AAEEE4:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r30 = (unsigned int)(*(const unsigned int *)((r15)));
    r31 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 & 0x80000000u);
    if (((r11) != (0))) goto L_82AAEF00;
    fn_82A29A38();
L_82AAEF00:
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = ((unsigned int)stack) + (80);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r5 = r20;
    r11 = r29;
    r27 = (r29 & 0x7FFu);
    r11 = (r11 & 0xFFFFF8FFu) | ((((r29 << 12) | (r29 >> 20))) & 0x00000700u);
    r4 = r27;
    r3 = ((r11 >> 8) & 0x0000001Fu);
    r17 = r31 + (8);
    r3 = (unsigned int)fn_82AAC8C0(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 0x00400000u;
    r9 = (r3 & 0xFFFFu);
    r10 = (r10 & 0xFFC0FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0x003F0000u);
    r19 = 33;
    r22 = (r10 | r9);
    *(unsigned int *)((r30)) = (unsigned int)(r19);
    r11 = ((r29) & 0x00F00000u);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r8 = 0;
    r9 = r30 + (4);
    if (((r11) == (0))) goto L_82AAEF60;
    r8 = 256;
L_82AAEF60:
    r11 = ((r29 >> 24) & 0x0000000Fu);
    r10 = 0;
    if (((r11) == (0))) goto L_82AAEF9C;
    r10 = ((r11) & 0x00000008u);
    if (((r10) == (0))) goto L_82AAEF88;
    r11 = (~(r11 | r11));
    r10 = (unsigned int)&lbl_83160510;
    r11 = r11 + (1);
    r10 = (unsigned int)&lbl_83160510;
    goto L_82AAEF90;
L_82AAEF88:
    r10 = (unsigned int)&lbl_83160500;
L_82AAEF90:
    r11 = ((r11 << 2) & 0x0000000Cu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r11 << 9);
L_82AAEF9C:
    r11 = ((r29) & 0x00010000u);
    r18 = (r10 | r8);
    r31 = r9 + (4);
    if (((r11) == (0))) goto L_82AAEFB8;
    r11 = r18 | 0x1u;
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    goto L_82AAEFBC;
L_82AAEFB8:
    *(unsigned int *)((r9)) = (unsigned int)(r18);
L_82AAEFBC:
    r11 = ((r28) & 0x00FF0000u);
    r9 = 0x00E40000u;
    r10 = (unsigned int)&lbl_83160520;
    r30 = (unsigned int)&lbl_83160520;
    if (((r11) == (r9))) goto L_82AAF018;
    r10 = (r11 >> 18);
    r11 = ((((r11 << 18) | (r11 >> 14))) & 0x0000000Cu);
    r9 = (r10 >> 2);
    r10 = ((r10 << 2) & 0x0000000Cu);
    r8 = ((r9 << 2) & 0x0000000Cu);
    r9 = ((r9) & 0x0000000Cu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r30))));
    r10 = (r10 << 4);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r30))));
    r8 = (r8 << 8);
    r11 = (r10 | r11);
    r10 = (r9 << 12);
    r11 = (r8 | r11);
    r21 = (r10 | r11);
    goto L_82AAF01C;
L_82AAF018:
    r21 = 12816;
L_82AAF01C:
    r26 = ((r28) & 0x0F000000u);
    r3 = r26;
    r3 = (unsigned int)fn_82AAC770(r3);
    r23 = r3;
    r5 = ((unsigned int)stack) + (80);
    r4 = r20;
    r3 = r28;
    r3 = (unsigned int)fn_82AACDF0(r3, r4, r5);
    if (((r23) != (0))) goto L_82AAF068;
    if (((r21) != (12816))) goto L_82AAF068;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r25 = (r3 & 0xFFFFu);
    r10 = ((r11 << 16) & 0x003F0000u);
    r24 = (r11 & 0x3Fu);
    r11 = (r10 | r25);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_82AAF08C;
L_82AAF068:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 0x00400000u;
    r25 = (r3 & 0xFFFFu);
    r10 = (r10 & 0xFFC0FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0x003F0000u);
    r9 = (r23 | r21);
    r10 = (r10 | r25);
    r24 = (r11 & 0x3Fu);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    r31 = (unsigned int)(((char *)(r31) + (4)));
L_82AAF08C:
    r11 = ((r28 >> 18) & 0x0000003Fu);
    r10 = r27 + (8);
    r9 = (r11 >> 2);
    r27 = (r10 & 0xFFFFu);
    r31 = r31 + (4);
    r10 = ((r9 << 2) & 0x0000000Cu);
    r8 = ((((r28 << 18) | (r28 >> 14))) & 0x0000000Cu);
    r7 = r27 | 0x10000u;
    r9 = ((r9) & 0x0000000Cu);
    *(unsigned int *)((r31)) = (unsigned int)(r7);
    r11 = ((r11 << 2) & 0x0000000Cu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    r3 = r26;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r30))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (r11 << 4);
    r10 = (r10 << 8);
    r11 = (r11 | r8);
    r9 = (r9 << 12);
    r11 = (r10 | r11);
    r30 = (r9 | r11);
    r14 = (r30 & 0x7u);
    r3 = (unsigned int)fn_82AAC770(r3);
    r26 = r3;
    r5 = ((unsigned int)stack) + (80);
    r4 = r20;
    r3 = r28;
    r3 = (unsigned int)fn_82AACDF0(r3, r4, r5);
    r11 = ((r30 << 4) & 0x00000070u);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = 0x00400000u;
    r11 = (r11 | r14);
    r9 = (r9 & 0xFFC0FFFFu) | ((((r10 << 16) | (r10 >> 16))) & 0x003F0000u);
    r11 = (r11 << 4);
    r10 = (r3 & 0xFFFFu);
    r11 = (r11 | r14);
    r10 = (r9 | r10);
    r11 = (r11 << 4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r9 = ((r29) & 0x00020000u);
    r11 = (r11 | r26);
    r11 = (r11 | r14);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r19);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r11 = r31 + (4);
    if (((r9) == (0))) goto L_82AAF158;
    r9 = r18 | 0x4u;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    goto L_82AAF15C;
L_82AAF158:
    *(unsigned int *)((r11)) = (unsigned int)(r18);
L_82AAF15C:
    r11 = r11 + (4);
    if (((r23) != (0))) goto L_82AAF180;
    if (((r21) != (12816))) goto L_82AAF180;
    r9 = (r24 << 16);
    r9 = (r9 | r25);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    goto L_82AAF198;
L_82AAF180:
    r9 = (r24 << 16);
    r8 = (r23 | r21);
    r9 = r9 | 0x400000u;
    r9 = (r9 | r25);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82AAF198:
    r9 = ((r30 >> 4) & 0x00000007u);
    r8 = ((r30) & 0x00000070u);
    r11 = r11 + (4);
    r8 = (r8 | r9);
    r7 = r27 | 0x410000u;
    r6 = 50;
    r8 = (r8 << 4);
    *(unsigned int *)((r11)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r8 = (r8 | r9);
    r8 = (r8 << 4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (r8 | r9);
    r10 = (r10 | r26);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r11 = r11 + (4);
    *(unsigned int *)((r15)) = (unsigned int)(r11);
    *(unsigned int *)((r16)) = (unsigned int)(r17);
    return;
}
