#include "xdk/vectorintrinsics.h"

extern void fn_8265CA60();
extern void fn_8265CAA0();
extern int fn_82849BD0();
extern void fn_8284D860();
extern unsigned int fn_8284E5C0();
extern int fn_8284E638();

void fn_825B09A8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r31 = r3;
    r29 = r3 + (8);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = ((unsigned int)stack) + (80);
    r5 = r29;
    r30 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_8284D860(r3, r4, r5, r6);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_825B0B60;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (300))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (80))));
    r3 = (unsigned int)fn_8284E5C0(r3, r4, r5);
    r11 = (unsigned int)((int)r3 >> 4);
    r11 = r11;
    r11 = (r11 << 4);
    r11 = r3 - r11;
    if (((int)(r11) <= (int)(0))) goto L_825B0A14;
    r11 = r3 - r11;
    r3 = r11 + (16);
    goto L_825B0A20;
L_825B0A14:
    if (((int)(r11) >= (int)(0))) goto L_825B0A20;
    r3 = r3 - r11;
L_825B0A20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r9 = 0x3FFF0000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r8 = r11 + r3;
    r10 = r3 + r10;
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r8);
    r9 = r9 | 0xFFFFu;
    *(unsigned int *)(((char *)(r30) + (44))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (300))));
    r3 = (r11 << 2);
    if (((r11) <= (r9))) goto L_825B0A5C;
    r3 = -1;
L_825B0A5C:
    fn_8265CA60(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = r3;
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (300))));
    if (((r11) <= (0))) goto L_825B0AAC;
    r11 = 0;
    r9 = r3 + (-4);
L_825B0A80:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (76))));
    r8 = r8 + r11;
    r11 = r11 + (16);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (300))));
    if (((r10) < (r8))) goto L_825B0A80;
L_825B0AAC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (300))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (80))));
    r3 = (unsigned int)fn_8284E638(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r27 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (300))));
    if (((r11) <= (0))) goto L_825B0B58;
    r28 = 0;
    r29 = 0;
    r30 = 0;
L_825B0AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r11 = r11 + r28;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_825B0B38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    if (((r9) == (0))) goto L_825B0B38;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (296))));
    r11 = r11 + r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82849BD0(r3, r4, r5);
L_825B0B38:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r27 = r27 + (1);
    r30 = r30 + (4);
    r29 = r29 + (32);
    r28 = r28 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (300))));
    if (((r27) < (r11))) goto L_825B0AF0;
L_825B0B58:
    r3 = r26;
    fn_8265CAA0(r3);
L_825B0B60:
    return;
}
