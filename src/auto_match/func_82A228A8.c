#include "xdk/vectorintrinsics.h"

extern void fn_82A1E228();
extern void fn_82A20618();
extern int fn_82A22760();
extern unsigned int lbl_8315D2F0[];
extern unsigned int lbl_83219B90[];

unsigned int fn_82A228A8(void)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r3 = ((unsigned int)stack) + (80);
    r26 = 0;
    r27 = 0;
    r30 = 0;
    r28 = 0;
    r29 = 0;
    fn_82A1E228();
    r11 = (unsigned int)&lbl_83219B90;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (unsigned int)&lbl_8315D2F0;
    r31 = (unsigned int)&lbl_83219B90;
    r11 = 0x00980000u;
    r9 = r11 | 0x9680u;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r6 + (44);
    r10 = (unsigned int)(*(const unsigned __int64 *)((&lbl_8315D2F0)));
    r8 = (r10 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r11 = (r9 & 0xFFFFFFFFu);
    r5 = r11 - r8;
    if (((r10) == (r11))) goto L_82A229EC;
    r3 = -1;
L_82A22914:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r9 = ((r11) & 0x00000080u);
    if (((r9) != (0))) goto L_82A229D4;
    r8 = ((r11) & 0x00000040u);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (26))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (r11 >> 8);
    r7 = (r9 >> 10);
    r11 = (r11 / r4);
    if (((r8) == (0))) goto L_82A229A0;
    r8 = r11 + r28;
    if (((r8) < (r28))) goto L_82A22958;
    r28 = r8;
    if (((r8) >= (r11))) goto L_82A2295C;
L_82A22958:
    r28 = r3;
L_82A2295C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (24))));
    if (((r11) < (20))) goto L_82A229C0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r25 = -1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r30 = r7 + r30;
    r9 = (r9 / r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r11 = r9 + r11;
    r11 = r11 + r8;
    if (((r8) == (0))) goto L_82A229C0;
    r27 = r7 + r27;
    goto L_82A229C0;
L_82A229A0:
    r9 = r11 + r29;
    if (((r9) < (r29))) goto L_82A229B8;
    r29 = r9;
    if (((r9) >= (r11))) goto L_82A229BC;
L_82A229B8:
    r29 = r3;
L_82A229BC:
    r26 = r7 + r26;
L_82A229C0:
    if (((r4) >= (255))) goto L_82A229D4;
    r11 = r4 + (1);
    *(unsigned char *)(((char *)(r10) + (26))) = (unsigned char)(r11);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82A229D4:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r6 + (44);
    if (((r10) != (r11))) goto L_82A22914;
    if (((r27) != (0))) goto L_82A229F4;
L_82A229EC:
    r11 = 1;
    goto L_82A229F8;
L_82A229F4:
    r11 = r27;
L_82A229F8:
    r10 = (r30 >> 2);
    if (((r27) < (r10))) goto L_82A22B14;
    r10 = (r26 << 8);
    r11 = (r10 / r11);
    r9 = (r28 >> 8);
    r11 = (r29 / r11);
    if (((r11) <= (r9))) goto L_82A22B14;
    r11 = 0;
    r10 = 3;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r7 = 0;
    r11 = (r27 / r10);
    r6 = 1;
    r3 = (r11 << 10);
    r5 = 20;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82A22760(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r3);
    r9 = 0;
    r8 = r10 + (44);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    if (((r11) == (r8))) goto L_82A22ACC;
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
L_82A22A70:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = ((r7) & 0x00000080u);
    if (((r8) != (0))) goto L_82A22ABC;
    r8 = ((r7) & 0x00000040u);
    if (((r8) != (0))) goto L_82A22ABC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) > (r8))) goto L_82A22ABC;
    r4 = ((r7) & 0x00000002u);
    if (((r4) != (0))) goto L_82A22ABC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r4) < (r5))) goto L_82A22ABC;
    r10 = r7 | 0x2u;
    r9 = r8 + r9;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    if (((r4) >= (r5))) goto L_82A22ACC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82A22ABC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r10 + (44);
    if (((r11) != (r8))) goto L_82A22A70;
L_82A22ACC:
    r3 = 2;
    fn_82A20618(r3);
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (304))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    goto L_82A22B08;
L_82A22AE8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = ((r10) & 0x00000080u);
    if (((r8) != (0))) goto L_82A22B04;
    r10 = (r10 & 0x800000FFu) | ((((r10 << 31) | (r10 >> 1))) & 0x7FFFFF00u);
    r10 = (r10 & 0x7FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82A22B04:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82A22B08:
    r10 = r9 + (44);
    if (((r11) != (r10))) goto L_82A22AE8;
L_82A22B14:
    return r3;
}
