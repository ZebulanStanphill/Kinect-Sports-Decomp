#include "xdk/vectorintrinsics.h"

extern int fn_825A1198();
extern int fn_8262E510();
extern int fn_82818440();
extern int fn_82F64988();
extern void fn_82F66F28();

void fn_825A1048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r29 = 0;
    r3 = r4;
    r30 = r4;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r28 = r5;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r27 = r6;
    r26 = r7;
    r11 = r10 + r11;
    r10 = r11 + (8);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (1);
    r11 = (unsigned int)((int)r11 * (6));
    r11 = r11 + r10;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82818440(r3);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    r5 = r29;
    if (((int)(r7) <= (int)(0))) goto L_825A1130;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (r3 & 0xFFFFu);
    r6 = r4;
L_825A10C4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    if (((r31) != (r11))) goto L_825A1110;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r8 = r30;
    r10 = (unsigned int)(*(const unsigned char *)((r30)));
    r11 = (unsigned int)(*(const unsigned char *)((r9)));
    if (((r10) != (r11))) goto L_825A1108;
    r9 = r9 - r30;
L_825A10EC:
    r8 = r8 + (1);
    if (((r10) == (0))) goto L_825A1124;
    r10 = (unsigned int)(*(const unsigned char *)((r8)));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    if (((r10) == (r11))) goto L_825A10EC;
L_825A1108:
    r11 = r10 - r11;
    if (((r11) == (0))) goto L_825A1124;
L_825A1110:
    r5 = r5 + (1);
    r6 = r6 + (8);
    if (((int)(r5) < (int)(r7))) goto L_825A10C4;
    goto L_825A1130;
L_825A1124:
    r11 = (r5 << 3);
    r11 = r11 + r4;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
L_825A1130:
    r4 = (r3 & 0xFFFFu);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8262E510(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    r5 = r3;
    if (((r11) == (0))) goto L_825A1154;
    if (((r4) != (-1))) goto L_825A1160;
L_825A1154:
    r3 = 0;
    *(unsigned short *)((r28)) = (unsigned short)(r29);
    goto L_825A1190;
L_825A1160:
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82F64988(r3, r4, r5);
    if (((r26) == (0))) goto L_825A118C;
    r3 = (unsigned int)fn_825A1198();
    if (((r3) == (0))) goto L_825A118C;
    r4 = r27;
    r3 = r28;
    fn_82F66F28(r3, r4);
L_825A118C:
    r3 = 1;
L_825A1190:
    return;
}
