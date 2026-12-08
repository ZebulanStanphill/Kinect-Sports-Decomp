#include "xdk/vectorintrinsics.h"

extern int _errno();
extern int _invalid_parameter_noinfo();
extern int fn_82A1E658();
extern int fn_82A1F470();
extern void fn_82F63C78();
extern int fn_82F68278();
extern void fn_82F682B0();
extern int fn_82F7BCA0();
extern int fn_82F7C4A8();
extern int fn_82F82758();
extern int fn_82F85C50();
extern int fn_82F85CD8();
extern int fn_82F85F60();
extern int fn_82F883F0();
extern int fn_82F88618();
extern void fn_82F89A88();
extern unsigned int lbl_832633A8[];
extern unsigned int lbl_8329F620[];

void fn_82F87D20(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r23 = 0;
    r28 = r3;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r3 = ((unsigned int)stack) + (84);
    r29 = r4;
    r22 = r5;
    r21 = r6;
    r31 = r7;
    r30 = r8;
    r27 = r23;
    r3 = (unsigned int)fn_82F88618(r3);
    if (((r3) != (0))) goto L_82F88224;
    r11 = (r21 & 0x00008000u);
    if (((r11) != (0))) goto L_82F87D6C;
    r27 = -128;
L_82F87D6C:
    r11 = (r21 & 0x3u);
    r20 = 0xC0000000u;
    if (((r11) < (1))) goto L_82F87DC4;
    if (((r11) == (1))) goto L_82F87DBC;
    if (((r11) < (3))) goto L_82F87DB4;
L_82F87D88:
    r3 = (unsigned int)fn_82F68278(r3);
    r11 = -1;
    *(unsigned int *)((r3)) = (unsigned int)(r23);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r3 = (unsigned int)_errno(r3);
    r11 = 22;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = (unsigned int)_invalid_parameter_noinfo(r3);
    r3 = 22;
L_82F87DAC:
    return;
L_82F87DB4:
    r25 = r20;
    goto L_82F87DC8;
L_82F87DBC:
    r25 = 0x40000000u;
    goto L_82F87DC8;
L_82F87DC4:
    r25 = 0x80000000u;
L_82F87DC8:
    if (((r31) == (16))) goto L_82F87E1C;
    if (((r31) == (32))) goto L_82F87E14;
    if (((r31) == (48))) goto L_82F87E0C;
    if (((r31) == (64))) goto L_82F87E04;
    if (((r31) != (128))) goto L_82F87D88;
    r11 = 0x80000000u;
    r11 = r11 - r25;
    goto L_82F87E20;
L_82F87E04:
    r24 = 3;
    goto L_82F87E20;
L_82F87E0C:
    r24 = 2;
    goto L_82F87E20;
L_82F87E14:
    r24 = 1;
    goto L_82F87E20;
L_82F87E1C:
    r24 = r23;
L_82F87E20:
    r11 = (r21 & 0x00000700u);
    if (((int)(r11) > (int)(1024))) goto L_82F87E68;
    if (((r11) == (1024))) goto L_82F87E60;
    if (((r11) == (0))) goto L_82F87E60;
    if (((r11) == (256))) goto L_82F87E58;
    if (((r11) == (512))) goto L_82F87ED8;
    if (((r11) != (768))) goto L_82F87D88;
    r31 = 2;
    goto L_82F87E84;
L_82F87E58:
    r31 = 4;
    goto L_82F87E84;
L_82F87E60:
    r31 = 3;
    goto L_82F87E84;
L_82F87E68:
    if (((r11) == (1280))) goto L_82F87E80;
    if (((r11) == (1536))) goto L_82F87ED8;
    if (((r11) != (1792))) goto L_82F87D88;
L_82F87E80:
    r31 = 1;
L_82F87E84:
    r11 = (r21 & 0x00000100u);
    r26 = 128;
    if (((r11) == (0))) goto L_82F87EA8;
    r11 = (unsigned int)&lbl_832633A8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832633A8)));
    r11 = (r30 & ~r11);
    r11 = (r11 & 0x00000080u);
    if (((r11) != (0))) goto L_82F87EA8;
    r26 = 1;
L_82F87EA8:
    r11 = (r21 & 0x00000040u);
    if (((r11) == (0))) goto L_82F87EBC;
    r26 = r26 | 0x4000000u;
    r25 = r25 | 0x10000u;
    r24 = r24 | 0x4u;
L_82F87EBC:
    r11 = (r21 & 0x00001000u);
    if (((r11) == (0))) goto L_82F87EC8;
    r26 = r26 | 0x100u;
L_82F87EC8:
    r11 = (r21 & 0x00000020u);
    if (((r11) == (0))) goto L_82F87EE0;
    r26 = r26 | 0x8000000u;
    goto L_82F87EEC;
L_82F87ED8:
    r31 = 5;
    goto L_82F87E84;
L_82F87EE0:
    r11 = (r21 & 0x00000010u);
    if (((r11) == (0))) goto L_82F87EEC;
    r26 = r26 | 0x10000000u;
L_82F87EEC:
    r3 = (unsigned int)fn_82F85F60();
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    if (((r3) != (-1))) goto L_82F87F24;
    r3 = (unsigned int)fn_82F68278(r3);
    r11 = -1;
    *(unsigned int *)((r3)) = (unsigned int)(r23);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r3 = (unsigned int)_errno(r3);
    r11 = 24;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = (unsigned int)_errno(r3);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82F87DAC;
L_82F87F24:
    r11 = 1;
    r9 = 0;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r8 = r26;
    r7 = r31;
    r6 = 0;
    r5 = r24;
    r4 = r25;
    r3 = r22;
    fn_82F89A88(r3, r4, r5, r6, r7, r8, r9);
    r28 = r3;
    if (((r3) != (-1))) goto L_82F87FE4;
    r11 = (r25 & 0xC0000000u);
    if (((r11) != (r20))) goto L_82F87F9C;
    r11 = (r21 & 0x1u);
    if (((r11) == (0))) goto L_82F87F9C;
    r25 = (r25 & 0x7FFFFFFFu);
    r9 = 0;
    r8 = r26;
    r7 = r31;
    r6 = 0;
    r5 = r24;
    r4 = r25;
    r3 = r22;
    fn_82F89A88(r3, r4, r5, r6, r7, r8, r9);
    r28 = r3;
    if (((r3) != (-1))) goto L_82F87FE4;
L_82F87F9C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)&lbl_8329F620;
    r9 = (unsigned int)((int)r11 >> 5);
    r10 = (unsigned int)&lbl_8329F620;
    r9 = (r9 << 2);
    r11 = (r11 & 0x1Fu);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(signed char)r10;
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
    r3 = (unsigned int)fn_82A1F470();
    fn_82F682B0(r3);
L_82F87FD8:
    r3 = (unsigned int)_errno(r3, r4, r5);
    r23 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82F8821C;
L_82F87FE4:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82F85C50(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)&lbl_8329F620;
    r9 = (unsigned int)((int)r10 >> 5);
    r31 = (unsigned int)&lbl_8329F620;
    r9 = (r9 << 2);
    r10 = (r10 & 0x1Fu);
    r11 = r27 | 0x1u;
    r10 = (unsigned int)((int)r10 * (72));
    r11 = (unsigned int)(signed char)r11;
    r30 = r11 & 0x48u;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    r10 = r9 + r10;
    *(unsigned char *)(((char *)(r10) + (4))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)((int)r10 >> 5);
    r9 = (r9 << 2);
    r10 = (r10 & 0x1Fu);
    r10 = (unsigned int)((int)r10 * (72));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    r10 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (40))));
    r9 = (r9 & 0x1u);
    *(unsigned char *)(((char *)(r10) + (40))) = (unsigned char)(r9);
    if (((r30) != (0))) goto L_82F880F0;
    r11 = (r11 & 0x00000080u);
    if (((r11) == (0))) goto L_82F880F0;
    r11 = (r21 & 0x00000002u);
    if (((r11) == (0))) goto L_82F880F0;
    r5 = 2;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = -1;
    r3 = (unsigned int)fn_82F82758(r3, r4, r5);
    r27 = r3;
    if (((r3) != (-1))) goto L_82F8809C;
    r3 = (unsigned int)fn_82F68278(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (131))) goto L_82F880F0;
L_82F88090:
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82F7C4A8(r3);
    goto L_82F87FD8;
L_82F8809C:
    *(unsigned short *)((stack + (80))) = (unsigned short)(r23);
    r5 = 1;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82F7BCA0(r3, r4, r5);
    if (((r3) != (0))) goto L_82F880D8;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    if (((r11) != (26))) goto L_82F880D8;
    r4 = r27;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82F883F0(r3, r4);
    if (((r3) == (-1))) goto L_82F88090;
L_82F880D8:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = 0;
    r3 = (unsigned int)fn_82F82758(r3, r4, r5);
    if (((r3) == (-1))) goto L_82F88090;
L_82F880F0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r11 >> 5);
    r11 = (r11 & 0x1Fu);
    r10 = (r10 << 2);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (40))));
    r10 = (r10 & 0x1u);
    *(unsigned char *)(((char *)(r11) + (40))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r11 >> 5);
    r10 = (r10 << 2);
    r11 = (r11 & 0x1Fu);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (40))));
    r10 = (unsigned int)(signed char)r10;
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r11) + (40))) = (unsigned char)(r10);
    if (((r30) != (0))) goto L_82F8817C;
    r11 = (r21 & 0x00000008u);
    if (((r11) == (0))) goto L_82F8817C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r11 >> 5);
    r11 = (r11 & 0x1Fu);
    r10 = (r10 << 2);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r10 | 0x20u;
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
L_82F8817C:
    r11 = (r25 & 0xC0000000u);
    if (((r11) != (r20))) goto L_82F8821C;
    r11 = (r21 & 0x1u);
    if (((r11) == (0))) goto L_82F8821C;
    r3 = r28;
    r3 = (unsigned int)fn_82A1E658();
    r9 = 0;
    r8 = r26;
    r7 = 3;
    r6 = 0;
    r5 = r24;
    r4 = (r25 & 0x7FFFFFFFu);
    r3 = r22;
    fn_82F89A88(r3, r4, r5, r6, r7, r8, r9);
    if (((r3) != (-1))) goto L_82F88200;
    r3 = (unsigned int)fn_82A1F470();
    fn_82F682B0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r11 >> 5);
    r11 = (r11 & 0x1Fu);
    r10 = (r10 << 2);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(signed char)r10;
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82F85CD8(r3);
    goto L_82F87FD8;
L_82F88200:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r11 >> 5);
    r11 = (r11 & 0x1Fu);
    r10 = (r10 << 2);
    r11 = (unsigned int)((int)r11 * (72));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r3);
L_82F8821C:
    r3 = r23;
    goto L_82F87DAC;
L_82F88224:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82F63C78();
}
