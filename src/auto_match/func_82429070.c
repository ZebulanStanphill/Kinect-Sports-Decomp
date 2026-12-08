#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern unsigned int fn_823AB478();
extern void fn_824B7A00();
extern int fn_82512508();
extern int fn_828EA5F8();
extern int fn_828EA610();
extern unsigned int lbl_83265988[];

void fn_82429070(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r24 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r11) == (0))) goto L_8242909C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r11) == (1))) goto L_82429254;
L_8242909C:
    r11 = (unsigned int)&lbl_83265988;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r22 = (unsigned int)(*(const unsigned int *)((&lbl_83265988)));
    if (((r22) == (0))) goto L_82429254;
    r3 = r22;
    r3 = (unsigned int)fn_828EA610(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82429254;
    r3 = r22;
    r3 = (unsigned int)fn_828EA5F8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82429254;
    r3 = r22;
    r3 = (unsigned int)fn_82512508(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82429254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r25 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r10 - r11;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) == (0))) goto L_82429254;
    r30 = 1;
    r27 = 0;
    r28 = 0;
    r26 = 428;
L_82429114:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r31 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r10) <= (0))) goto L_8242922C;
L_82429128:
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    if (((r29) == (0))) goto L_8242915C;
    r3 = r29;
    r3 = (unsigned int)fn_823AB478(r3);
    r21 = r3;
    r3 = r22;
    r3 = (unsigned int)fn_823AB478(r3);
    if (((r21) == (r3))) goto L_82429178;
L_8242915C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r31 = r31 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r31) < (r10))) goto L_82429128;
    goto L_8242922C;
L_82429178:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r8 = r27 + r11;
    r10 = r10 - r11;
    r9 = (unsigned int)((int)r10 / (int)r26);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r10 = (r10 & r30);
    if (((r9) <= (1))) goto L_824291B8;
    r8 = (unsigned int)((int)r10 * (428));
    r8 = r8 + r11;
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    goto L_824291BC;
L_824291B8:
    r6 = 0;
L_824291BC:
    r10 = (r8 & r10);
    if (((r9) <= (2))) goto L_824291E4;
    r8 = (unsigned int)((int)r10 * (428));
    r8 = r8 + r11;
    r10 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    goto L_824291E8;
L_824291E4:
    r7 = 0;
L_824291E8:
    r10 = (r9 & r10);
    if (((r9) <= (3))) goto L_8242920C;
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_82429210;
L_8242920C:
    r8 = 0;
L_82429210:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r10 - r11;
    r4 = (unsigned int)((int)r11 / (int)r26);
    fn_824B7A00(r3, r4, r5, r6, r7, r8);
L_8242922C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r30 = r30 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r28 = r28 + (4);
    r9 = r30 + (-1);
    r10 = r10 - r11;
    r27 = r27 + (428);
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r9) < (r10))) goto L_82429114;
L_82429254:
    return;
}
