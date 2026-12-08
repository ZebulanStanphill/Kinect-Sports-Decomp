#include "xdk/vectorintrinsics.h"

extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern int fn_82B10048();
extern int fn_82B84290();

void fn_82B10120(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r27 = r3;
    r29 = r5;
    r28 = r6;
    r30 = r7;
    r26 = (r8 & 0xFFu);
    if (((r26) == (0))) goto L_82B10234;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14080))) goto L_82B10234;
    r11 = r6 + (11);
    r11 = (r11 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r5))));
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = ((r7) & 0x00000018u);
    r11 = (r7 & 0x1Fu);
    if (((r10) == (0))) goto L_82B10180;
    r10 = ((r30) & 0x00000018u);
    if (((r10) == (0))) goto L_82B10180;
L_82B10178:
    r10 = 0;
    goto L_82B101A8;
L_82B10180:
    r10 = ((r11) & 0x00000002u);
    if (((r10) == (0))) goto L_82B10190;
    r10 = (r30 & 0x1u);
    if (((r10) != (0))) goto L_82B10178;
L_82B10190:
    r10 = ((r11) & 0x00000004u);
    if (((r10) == (0))) goto L_82B101A4;
    r10 = (r30 & 0x1u);
    r10 = 0;
    if (((r10) != (0))) goto L_82B101A8;
L_82B101A4:
    r10 = 1;
L_82B101A8:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82B10234;
    r9 = ((r11) & 0x00000004u);
    r10 = r30;
    if (((r9) == (0))) goto L_82B101C8;
    r9 = ((r30) & 0x00000002u);
    if (((r9) == (0))) goto L_82B101C8;
    r11 = r11 + (-4);
L_82B101C8:
    r9 = (r11 & r30);
    r9 = ((r9) & 0x00000004u);
    if (((r9) == (0))) goto L_82B101DC;
    r11 = r11 + (-4);
    r10 = r30 + (-4);
L_82B101DC:
    r9 = (r11 & 0x1u);
    if (((r9) == (0))) goto L_82B101F0;
    r9 = ((r10) & 0x00000002u);
    if (((r9) == (0))) goto L_82B101F0;
    r10 = r10 + (-2);
L_82B101F0:
    r9 = (r11 | r10);
    r11 = (r9 & 0xFFFFFFFEu);
    if (((r11) != (0))) goto L_82B10234;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (125))) goto L_82B1021C;
    r10 = 0;
    if (((r10) != (124))) goto L_82B10220;
L_82B1021C:
    r10 = 1;
L_82B10220:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82B10234;
    r29 = r11;
    r30 = r9;
L_82B10234:
    r7 = r30;
    r6 = r28;
    r5 = r29;
    r3 = r27;
    r3 = (unsigned int)fn_82B10048(r3, r5);
    if (((r3) != (0))) goto L_82B102C8;
    r3 = r27;
    r3 = (unsigned int)fn_82B84290(r3, r5);
    r31 = r3;
    if (((r26) == (0))) goto L_82B10278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = 513;
    r11 = (r11 & 0xFFFFFFE1u) | ((((r10 << 24) | (r10 >> 8))) & 0x0000001Eu);
    r11 = (r11 & 0xFEFFFFFFu) | ((((r10 << 24) | (r10 >> 8))) & 0x01000000u);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_82B10278:
    r4 = r29;
    r3 = r27;
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = r3;
    r10 = ((r28 << 5) & 0x000003E0u);
    r12 = 0xF3FF0000u;
    r10 = ((r10) & 0xFFFFFF7Fu);
    r12 = r12 | 0xFC80u;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 | 0x2000000u;
    r9 = (r30 & 0x1Fu);
    r10 = r10 | 0x1C80u;
    r8 = (r8 & r12);
    r3 = r31;
    r10 = (r10 | r8);
    r10 = (r10 | r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82B102C8:
    return;
}
