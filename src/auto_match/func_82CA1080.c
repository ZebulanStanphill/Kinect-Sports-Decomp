#include "xdk/vectorintrinsics.h"

extern int memcpy();
extern unsigned int lbl_83232478[];

void fn_82CA1080(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83232478;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (212))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (216))));
    r31 = r3;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (21916))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    r26 = (unsigned int)(*(const unsigned int *)((&lbl_83232478)));
    r9 = (unsigned int)((int)r10 * (int)r6);
    r25 = (unsigned int)((int)r8 * (int)r5);
    if (((r7) == (0))) goto L_82CA111C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (15628))));
    if (((r11) != (0))) goto L_82CA10D0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3776))));
    goto L_82CA10D4;
L_82CA10D0:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
L_82CA10D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21924))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r8 = r10 + (8);
    if (((int)(r9) <= (int)(0))) goto L_82CA1160;
    ctr = r9;
    r9 = r7 - r11;
L_82CA10F0:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r10 = r10 + (-128);
    r10 = (unsigned int)((int)r10 * (int)r8);
    r7 = r10 + (4);
    r10 = (unsigned int)((int)r7 >> 3);
    r6 = r10 + r26;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (128))));
    *(unsigned char *)((r11)) = (unsigned char)(r5);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA10F0;
    goto L_82CA1160;
L_82CA111C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3776))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r29 = r9 + r11;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r30 = r10 + r11;
    if (((int)(r27) <= (int)(0))) goto L_82CA1160;
L_82CA1140:
    r5 = r28;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r27 = r27 + (-1);
    r30 = r28 + r30;
    r29 = r28 + r29;
    if (((r27) != (0))) goto L_82CA1140;
L_82CA1160:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21920))));
    if (((r11) == (0))) goto L_82CA1214;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15628))));
    if (((r11) != (0))) goto L_82CA1184;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3780))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3784))));
    goto L_82CA118C;
L_82CA1184:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
L_82CA118C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21928))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r9 = r10 + (8);
    if (((int)(r25) <= (int)(0))) goto L_82CA11D0;
    ctr = r25;
    r8 = r8 - r11;
L_82CA11A8:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r10 = r10 + (-128);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r6 = r10 + (4);
    r10 = (unsigned int)((int)r6 >> 3);
    r5 = r10 + r26;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (128))));
    *(unsigned char *)((r11)) = (unsigned char)(r4);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA11A8;
L_82CA11D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    if (((int)(r25) <= (int)(0))) goto L_82CA129C;
    ctr = r25;
    r8 = r7 - r11;
L_82CA11E4:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r10 = r10 + (-128);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r7 = r10 + (4);
    r10 = (unsigned int)((int)r7 >> 3);
    r6 = r10 + r26;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (128))));
    *(unsigned char *)((r11)) = (unsigned char)(r5);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA11E4;
    return;
L_82CA1214:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3780))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r29 = r9 + r11;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r30 = r10 + r11;
    if (((int)(r27) <= (int)(0))) goto L_82CA1258;
L_82CA1238:
    r5 = r28;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r27 = r27 + (-1);
    r30 = r28 + r30;
    r29 = r28 + r29;
    if (((r27) != (0))) goto L_82CA1238;
L_82CA1258:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3784))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    r30 = r9 + r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r31 = r10 + r11;
    if (((int)(r28) <= (int)(0))) goto L_82CA129C;
L_82CA127C:
    r5 = r29;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r28 = r28 + (-1);
    r31 = r29 + r31;
    r30 = r29 + r30;
    if (((r28) != (0))) goto L_82CA127C;
L_82CA129C:
    return;
}
