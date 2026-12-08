#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern unsigned int lbl_83212A1C[];

unsigned int fn_82886800(void)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83212A1C;
    r31 = 1;
    r30 = (unsigned int)&lbl_83212A1C;
    r10 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r31);
    r3 = (r11 << 2);
    if (((int)(r11) <= (int)(0))) goto L_82886860;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    ctr = r11;
L_82886838:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((int)(r11) <= (int)(0))) goto L_82886858;
    r11 = (r31 << (r11 & 31));
    r11 = r11 + (7);
    r11 = (r11 >> 3);
    r11 = r11 + r3;
    r3 = r11 + (28);
L_82886858:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82886838;
L_82886860:
    fn_8265C9E0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (r10 << 2);
    r11 = r11 + r3;
    if (((int)(r10) <= (int)(0))) goto L_82886974;
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = r10;
    r6 = 0;
    r30 = r3 - r8;
    r4 = -1;
    r29 = 255;
L_82886890:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((int)(r10) <= (int)(0))) goto L_82886964;
    *(unsigned int *)(((const char *)(r30) + (int)(r8))) = (unsigned int)(r11);
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (r31 << (r10 & 31));
    r9 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (r31 << (r7 & 31));
    r5 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r5);
    r7 = (r5 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (r31 << (r10 & 31));
    r9 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r4);
    r10 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r9);
    r5 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (r31 << (r5 & 31));
    r9 = (r10 >> 2);
    r5 = r10 + (7);
    r9 = r9 + r7;
    r7 = r11 + (28);
    r5 = (r5 >> 3);
    if (((r9) < (r10))) goto L_82886910;
    r9 = r9 - r10;
L_82886910:
    r11 = (r9 & 0xFFFFFFF8u);
    r10 = (r9 >> 3);
    r9 = r9 - r11;
    r11 = r6;
    if (((int)(r5) <= (int)(0))) goto L_8288695C;
    ctr = r5;
L_8288692C:
    if (((int)(r11) >= (int)(r10))) goto L_8288693C;
    *(unsigned char *)(((const char *)(r11) + (int)(r7))) = (unsigned char)(r6);
    goto L_82886954;
L_8288693C:
    if (((r11) != (r10))) goto L_82886950;
    r27 = r9 + (1);
    r27 = (r29 << (r27 & 31));
    *(unsigned char *)(((const char *)(r11) + (int)(r7))) = (unsigned char)(r27);
    goto L_82886954;
L_82886950:
    *(unsigned char *)(((const char *)(r11) + (int)(r7))) = (unsigned char)(r29);
L_82886954:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_8288692C;
L_8288695C:
    r11 = r5 + r7;
    goto L_82886968;
L_82886964:
    *(unsigned int *)(((const char *)(r30) + (int)(r8))) = (unsigned int)(r6);
L_82886968:
    r28 = r28 + (-1);
    r8 = r8 + (4);
    if (((r28) != (0))) goto L_82886890;
L_82886974:
    return r3;
}
