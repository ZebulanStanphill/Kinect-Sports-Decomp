#include "xdk/vectorintrinsics.h"

extern int memcpy();
extern unsigned int lbl_8208E050[];
extern unsigned int lbl_8214C42C[];
extern unsigned int lbl_8214C43C[];
extern unsigned int lbl_82153478[];
extern unsigned int lbl_82153488[];
extern unsigned int lbl_82153498[];
extern unsigned int lbl_821534D8[];
extern unsigned int lbl_821534E8[];
extern unsigned int lbl_821534F8[];
extern unsigned int lbl_82153508[];
extern unsigned int lbl_82153518[];
extern unsigned int lbl_82153528[];
extern unsigned int lbl_82153538[];
extern unsigned int lbl_82153548[];
extern unsigned int lbl_82153568[];
extern unsigned int lbl_821536D8[];
extern unsigned int lbl_821537A8[];

void fn_82E275D0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (16))));
    r31 = r3;
    r29 = r4;
    r10 = r11 + (18);
    r27 = 0;
    if (((r10) < (r11))) goto L_82E27600;
    r3 = 0;
    goto L_82E2760C;
L_82E27600:
    r3 = 0x80070000u;
    r10 = -1;
    r3 = r3 | 0x216u;
L_82E2760C:
    if (((int)(r3) < (int)(0))) goto L_82E27994;
    if (((r10) > (r5))) goto L_82E2767C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_821537A8;
    r9 = (unsigned int)&lbl_82153478;
    r5 = (unsigned int)&lbl_821537A8;
    r4 = (unsigned int)&lbl_82153478;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    if (((r11) != (65534))) goto L_82E276A8;
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (16))));
    if (((r30) >= (22))) goto L_82E27688;
L_82E2767C:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82E27994;
L_82E27688:
    r4 = r29 + (24);
    r3 = ((unsigned int)stack) + (80);
    r5 = 16;
    r27 = r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r30 = r30 + (-22);
    r28 = r29 + (40);
    goto L_82E27730;
L_82E276A8:
    r10 = (unsigned int)&lbl_8208E050;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = ((unsigned int)stack) + (96);
    r7 = (unsigned int)&lbl_8208E050;
    r6 = ((unsigned int)stack) + (96);
    r30 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_8208E050)));
    r4 = (unsigned int)&lbl_82153568;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    r5 = 1;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r4 = (unsigned int)&lbl_82153568;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    *(unsigned int *)((r8)) = (unsigned int)(r10);
    ctr = r9;
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    *(unsigned int *)((r30)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r9);
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (16))));
    r28 = r29 + (18);
L_82E27730:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_82153488;
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)&lbl_82153488;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (2))));
    if (((r5) == (0))) goto L_82E27788;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_821534D8;
    r3 = r31;
    r4 = (unsigned int)&lbl_821534D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E27788:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r5) == (0))) goto L_82E277B8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_821534E8;
    r3 = r31;
    r4 = (unsigned int)&lbl_821534E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E277B8:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    if (((r5) == (0))) goto L_82E277E8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_82153508;
    r3 = r31;
    r4 = (unsigned int)&lbl_82153508;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E277E8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r5) == (0))) goto L_82E27818;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_821534F8;
    r3 = r31;
    r4 = (unsigned int)&lbl_821534F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E27818:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    if (((r5) == (0))) goto L_82E27848;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_82153518;
    r3 = r31;
    r4 = (unsigned int)&lbl_82153518;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E27848:
    r10 = (unsigned int)&lbl_8214C43C;
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_8214C43C;
    r8 = r11 + (16);
L_82E27858:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E27878;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E27858;
L_82E27878:
    if (((r9) == (0))) goto L_82E278B8;
    r10 = (unsigned int)&lbl_8214C42C;
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_8214C42C;
    r8 = r11 + (16);
L_82E27890:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E278B0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E27890;
L_82E278B0:
    if (((r9) != (0))) goto L_82E278E0;
L_82E278B8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_82153498;
    r5 = 1;
    r4 = (unsigned int)&lbl_82153498;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E278E0:
    if (((r30) == (0))) goto L_82E27914;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_821536D8;
    r6 = r30;
    r4 = (unsigned int)&lbl_821536D8;
    r5 = r28;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E27914:
    if (((r27) == (0))) goto L_82E27994;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (18))));
    if (((r5) == (0))) goto L_82E2796C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    if (((r11) == (0))) goto L_82E27948;
    if (((r5) == (r11))) goto L_82E2796C;
    r10 = (unsigned int)&lbl_82153528;
    r4 = (unsigned int)&lbl_82153528;
    goto L_82E27950;
L_82E27948:
    r10 = (unsigned int)&lbl_82153538;
    r4 = (unsigned int)&lbl_82153538;
L_82E27950:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E27994;
L_82E2796C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    if (((r5) == (0))) goto L_82E27994;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&lbl_82153548;
    r3 = r31;
    r4 = (unsigned int)&lbl_82153548;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E27994:
    return;
}
