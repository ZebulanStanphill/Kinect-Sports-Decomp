#include "xdk/vectorintrinsics.h"

extern int fn_82C1E828();

void fn_82C225E8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r26 = 0;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r28 = r3;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r26);
    r29 = r4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82C22988;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r25 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r26);
    if (((r29) < (1))) goto L_82C22800;
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r30 = r25;
    r3 = (unsigned int)fn_82C1E828(r3, r4, r5, r6, r7);
    if (((int)(r3) < (int)(0))) goto L_82C22988;
    r10 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    r9 = (r10 >> 7);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r26);
    r11 = r10;
    *(unsigned char *)(((char *)(r31) + (16))) = (unsigned char)(r26);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    if (((r9) == (0))) goto L_82C22740;
    r10 = ((r10) & 0x00000010u);
    if (((r10) == (0))) goto L_82C226AC;
    r3 = 0;
    *(unsigned int *)((r31)) = (unsigned int)(r25);
    return;
L_82C226AC:
    r10 = ((r11) & 0x00000060u);
    if (((r10) != (0))) goto L_82C22800;
    r30 = (r11 & 0xFu);
    *(unsigned char *)(((char *)(r31) + (16))) = (unsigned char)(r30);
    if (((r30) != (2))) goto L_82C22800;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = r30;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82C22988;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r27) + (8))));
    r9 = (r30 & 0xFFFFFFFFu);
    r11 = r30 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r10 = r9 + r10;
    r11 = r11 + (1);
    *(unsigned __int64 *)(((char *)(r27) + (8))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (16))));
    r9 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r9);
    if (((r11) > (r29))) goto L_82C22800;
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r30 = r11;
    r3 = (unsigned int)fn_82C1E828(r3, r4, r5, r6, r7);
    if (((int)(r3) < (int)(0))) goto L_82C22988;
    r10 = (unsigned int)(*(const unsigned char *)((stack + (80))));
L_82C22740:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = ((r10 >> 5) & 0x00000003u);
    r10 = (r10 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (17))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r9);
    if (((r11) == (0))) goto L_82C22764;
    if (((r11) != (2))) goto L_82C22800;
L_82C22764:
    r11 = ((r10 >> 3) & 0x00000003u);
    *(unsigned char *)(((char *)(r31) + (18))) = (unsigned char)(r11);
    if (((r11) == (3))) goto L_82C22800;
    r11 = ((r10 >> 1) & 0x00000003u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r10 = (r10 & 0x1u);
    r9 = r9 + (1);
    *(unsigned char *)(((char *)(r31) + (19))) = (unsigned char)(r11);
    r8 = r30 + (1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r9);
    if (((r8) > (r29))) goto L_82C22800;
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r3 = (unsigned int)fn_82C1E828(r3, r4, r5, r6, r7);
    if (((int)(r3) < (int)(0))) goto L_82C22988;
    r10 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r9 = 4;
    r8 = 3;
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r31) + (25))) = (unsigned char)(r8);
    if (((r10) == (93))) goto L_82C22828;
    r11 = ((r10) & 0x000000C0u);
    if (((r11) != (64))) goto L_82C22800;
    r11 = ((r10) & 0x00000030u);
    if (((r11) != (16))) goto L_82C22800;
    r11 = ((r10 >> 2) & 0x00000003u);
    *(unsigned char *)(((char *)(r31) + (25))) = (unsigned char)(r11);
    if (((r11) != (0))) goto L_82C22810;
L_82C22800:
    r3 = 0x80500000u;
    r3 = r3 | 0x17u;
    return;
L_82C22810:
    if (((r11) >= (3))) goto L_82C2281C;
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r11);
L_82C2281C:
    r11 = (r10 & 0x3u);
    if (((r11) != (1))) goto L_82C22800;
L_82C22828:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (17))));
    r10 = r10 + (1);
    r9 = r9 + (3);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r9);
    if (((r11) == (1))) goto L_82C22878;
    if (((r11) == (2))) goto L_82C2286C;
    if (((r11) != (3))) goto L_82C22884;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (4);
    goto L_82C22880;
L_82C2286C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (2);
    goto L_82C22880;
L_82C22878:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (1);
L_82C22880:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82C22884:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (19))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    if (((r11) == (1))) goto L_82C228BC;
    if (((r11) == (2))) goto L_82C228B0;
    if (((r11) != (3))) goto L_82C228C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (4);
    goto L_82C228C4;
L_82C228B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (2);
    goto L_82C228C4;
L_82C228BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (1);
L_82C228C4:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82C228C8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (18))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    if (((r11) == (1))) goto L_82C22900;
    if (((r11) == (2))) goto L_82C228F4;
    if (((r11) != (3))) goto L_82C2290C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (4);
    goto L_82C22908;
L_82C228F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (2);
    goto L_82C22908;
L_82C22900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (1);
L_82C22908:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82C2290C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (25))));
    if (((r11) == (1))) goto L_82C22938;
    if (((r11) == (2))) goto L_82C22930;
    if (((r11) != (3))) goto L_82C22940;
    r11 = r9 + (4);
    goto L_82C2293C;
L_82C22930:
    r11 = r9 + (2);
    goto L_82C2293C;
L_82C22938:
    r11 = r9 + (1);
L_82C2293C:
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
L_82C22940:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (6);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82C22964;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r10) != (0))) goto L_82C22800;
L_82C22964:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r26);
    *(unsigned char *)(((char *)(r31) + (26))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r31) + (27))) = (unsigned char)(r26);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r25);
    if (((r10) == (0))) goto L_82C22988;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82C22988:
    r11 = 0x80500000u;
    r10 = r11 | 0x1u;
    if (((r3) != (r10))) goto L_82C229B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = 5;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r27) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r27) + (80))) = (unsigned int)(r9);
    r8 = r11 + r10;
    *(unsigned __int64 *)(((char *)(r27) + (32))) = (unsigned __int64)(r8);
L_82C229B4:
    return;
}
