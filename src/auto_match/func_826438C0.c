#include "xdk/vectorintrinsics.h"

extern int fn_82642048();
extern int fn_826427F8();
extern int fn_82642938();
extern void fn_82642A60();
extern int memcpy();
extern unsigned int lbl_832978A4[];

void fn_826438C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (28))));
    r31 = r3;
    r27 = r5;
    r11 = 0;
    r10 = r6 + (-4);
L_826438E0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r6 = ((unsigned int)stack) + (80);
    r8 = ((r8 >> 2) & 0x000000FFu);
    *(unsigned char *)(((const char *)(r11) + (int)(r6))) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r11) <= (r9))) goto L_826438E0;
    if (((r7) == (0))) goto L_82643970;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (896))));
    r10 = r10 + r7;
    r11 = r11 + r31;
    r29 = r10 + (40);
    r30 = r11 + (872);
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82642938(r3, r4);
    if (((r3) == (0))) goto L_82643970;
    if (((r3) != (1))) goto L_82643970;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    r5 = r30 + (8);
    r11 = (r11 & 0x7u);
    if (((r11) == (7))) goto L_82643964;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r6 = r29;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r4 = r11 + r10;
    r3 = (unsigned int)fn_826427F8(r3, r4, r5);
L_82643964:
    r4 = r29;
    r3 = r30;
    fn_82642A60(r3, r4);
L_82643970:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (872))));
    r29 = 0;
    r11 = ((r11) & 0x00000020u);
    r11 = ((r11 >> 5) & 0x00000001u);
    r11 = r11 ^ 0x1u;
    r26 = r11 + (1);
    if (((r26) == (0))) goto L_82643A30;
    r11 = (unsigned int)&lbl_832978A4;
    r30 = r31 + (40);
    r28 = r31 + (896);
    r25 = (unsigned int)&lbl_832978A4;
L_826439A0:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r7 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r6 = ((unsigned int)stack) + (80);
    r11 = r11 + r31;
    r5 = r27;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (872))));
    r4 = r11 + r10;
    r3 = (unsigned int)fn_82642048(r3, r4, r5);
    r3 = r30 + (8);
    r4 = ((unsigned int)stack) + (80);
    r5 = 16;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    if (((r11) != (0))) goto L_82643A14;
L_826439E4:
    r9 = r25;
L_826439E8:
    r11 = r11 + (1);
    if (((r26) != (0))) goto L_826439E8;
    r10 = r11 + (1);
    if (((r10) < (2))) goto L_826439E4;
    *(unsigned int *)(((char *)(r27) + (48))) = (unsigned int)(r11);
L_82643A14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r29 = r29 + (1);
    r28 = r28 + (8);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r30 = r30 + (416);
    if (((r29) < (r26))) goto L_826439A0;
L_82643A30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (872))));
    r11 = r11 | 0x40u;
    *(unsigned int *)(((char *)(r31) + (872))) = (unsigned int)(r11);
    return;
}
