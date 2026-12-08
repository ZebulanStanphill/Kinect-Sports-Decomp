#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82ABE9F0();
extern void fn_82ACBB48();
extern void fn_82AD6090();
extern void fn_82AEFC28();
extern int fn_82B43B90();
extern int fn_82B44C38();
extern int memset();
extern unsigned int fn_82AF07E8[];

void fn_82B44EB0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r4, r5, r6, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = r3;
    r28 = 0;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B44EF4;
    if (((r11) == (0))) goto L_82B44EF4;
L_82B44ED8:
    r11 = (r11 & 0xFFFFFFFEu);
    r28 = r28 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B44EF4;
    if (((r11) != (0))) goto L_82B44ED8;
L_82B44EF4:
    r5 = 0;
    r4 = (r28 << 2);
    r3 = r27;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r23 = 1;
    *(unsigned int *)(((char *)(r27) + (96))) = (unsigned int)(r3);
    r11 = (r31 & 0x1u);
    r30 = r23;
    if (((r11) != (0))) goto L_82B44F80;
    if (((r31) == (0))) goto L_82B44F80;
    r29 = 4;
L_82B44F28:
    r11 = 0x001F0000u;
    r11 = r11 | 0xFFFCu;
    if (((r29) > (r11))) goto L_82B4503C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r31 + (84);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r23);
    r4 = r28 + (1);
    r11 = (r11 & 0xFFF80000u) | ((r30) & 0x0007FFFFu);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    fn_82ACBB48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (96))));
    r10 = (r31 & 0xFFFFFFFEu);
    r11 = r11 + r29;
    r30 = r30 + (1);
    r29 = r29 + (4);
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B44F80;
    if (((r31) != (0))) goto L_82B44F28;
L_82B44F80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    r4 = r28;
    *(unsigned int *)(((char *)(r27) + (92))) = (unsigned int)(r30);
    r3 = r27;
    r11 = r11 | 0x40000u;
    *(unsigned int *)(((char *)(r27) + (44))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82B43B90(r3, r4, r5);
    if (((r28) <= (1))) goto L_82B44FB0;
    r4 = r28;
    r3 = r27;
    r3 = (unsigned int)fn_82B44C38(r3, r4, r5);
L_82B44FB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    r11 = ((r11) & 0x00000400u);
    if (((r11) == (0))) goto L_82B45290;
    r11 = (unsigned int)&fn_82AF07E8;
    r6 = r27;
    r5 = (unsigned int)&fn_82AF07E8;
    r4 = r28 + (1);
    r3 = ((unsigned int)stack) + (80);
    fn_82AEFC28(r3, r4, r5, r6);
    r5 = 6;
    r4 = 8;
    r3 = r27;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r24 = r3 + (4);
    r11 = r3 | 0x1u;
    r10 = r24 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r26 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B45290;
    r25 = r11;
    if (((r11) == (0))) goto L_82B45290;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82B45018:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B45274;
    r11 = (~(r29 | r29));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B45048;
    r29 = r23;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    goto L_82B4505C;
L_82B4503C:
    r4 = 3529;
    r3 = r27;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B45048:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = 0;
    r3 = r29 + (4);
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82B4505C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (108))));
    r28 = r11 + (1);
    *(unsigned int *)(((char *)(r27) + (108))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r28);
L_82B4506C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B451D0;
    r30 = r11;
    if (((r11) == (0))) goto L_82B451D0;
L_82B45084:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r23 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_82B451B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B451B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B451B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B450E8;
    r11 = 0;
    if (((r11) != (87))) goto L_82B450EC;
L_82B450E8:
    r11 = r23;
L_82B450EC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B451B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r27;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-16);
    r10 = (~(r29 | r29));
    r9 = r29 + (4);
    r10 = (r10 & 0x1u);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 & 0x7FFFFu);
    if (((r10) != (0))) goto L_82B45130;
    r9 = ((unsigned int)stack) + (80);
L_82B45130:
    r11 = r11 + (1);
    r10 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r11 = (r23 << (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 | r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (r28))) goto L_82B451B0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B4518C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B4518C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B45198;
L_82B4518C:
    r4 = 1;
    r3 = r26;
    fn_82AD6090(r3, r4);
L_82B45198:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B451B0:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82B451B4:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B451D0;
    r30 = r11;
    if (((r11) != (0))) goto L_82B45084;
L_82B451D0:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B4523C;
    if (((r11) == (0))) goto L_82B4523C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B4506C;
    r11 = (r4 & 0xFFFFFFFEu);
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
    goto L_82B4506C;
L_82B4523C:
    r11 = (~(r29 | r29));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r9 = (r11 & 0x1u);
    r11 = (r10 & 0x7FFFFu);
    r10 = r29 + (4);
    if (((r9) != (0))) goto L_82B45258;
    r10 = ((unsigned int)stack) + (80);
L_82B45258:
    r11 = r11 + (1);
    r9 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = (r11 & 0x1Fu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (r10 >> (r11 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B45298;
L_82B45274:
    r11 = (r25 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B45290;
    r25 = r11;
    if (((r11) != (0))) goto L_82B45018;
L_82B45290:
    return;
L_82B45298:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (116))));
    if (((r11) == (0))) goto L_82B452DC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82B452DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r11) == (0))) goto L_82B452DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (3))) goto L_82B452DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (9))) goto L_82B452DC;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    goto L_82B452E0;
L_82B452DC:
    r5 = 0;
L_82B452E0:
    r4 = 3614;
    r3 = r27;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
