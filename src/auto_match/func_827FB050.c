#include "xdk/vectorintrinsics.h"

extern void fn_827F6960();
extern void fn_827F6990();
extern int fn_827F7210();
extern void fn_827FAF20();
extern void fn_828114A8();
extern void fn_82811500();
extern int fn_828116B8();

void fn_827FB050(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r6, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r24 = r3;
    r20 = r4;
    r19 = r5;
    r3 = (unsigned int)fn_827F7210(r3);
    r11 = (r3 & 0xFFFFu);
    r4 = ((unsigned int)stack) + (84);
    r11 = r11 + (7);
    r3 = r24;
    r31 = (unsigned int)((int)r11 >> 3);
    fn_827F6960(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r20;
    fn_827F6960(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r19;
    fn_827F6960(r3, r4);
    r11 = 0;
    if (((r31) == (0))) goto L_827FB0D0;
    ctr = r31;
L_827FB0AC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r10 = (r10 | r9);
    *(unsigned char *)(((const char *)(r11) + (int)(r8))) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_827FB0AC;
L_827FB0D0:
    r4 = ((unsigned int)stack) + (84);
    r3 = r24;
    r26 = 0;
    r22 = 0;
    r25 = 0;
    fn_827F6990(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r20;
    fn_827F6990(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r19;
    fn_827F6990(r3, r4);
    r29 = 0;
L_827FB104:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r6 = ((unsigned int)stack) + (96);
    r5 = r19;
    r4 = r20;
    r3 = r24;
    fn_827FAF20(r3, r4, r5, r6);
    r28 = 0;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r18 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r17 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r21) == (0))) goto L_827FB1C0;
    r31 = r26;
    r23 = r22 - r25;
    r27 = r25 - r26;
L_827FB140:
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_82811500(r3, r4);
    if (((r28) < (r17))) goto L_827FB164;
    if (((r28) >= (r18))) goto L_827FB1B0;
    r4 = r27 + r31;
    goto L_827FB194;
L_827FB164:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r28) < (r18))) goto L_827FB17C;
    r11 = r27 + r23;
    r4 = r11 + r31;
    goto L_827FB198;
L_827FB17C:
    r30 = r27 + r31;
    r4 = r30 + r23;
    r3 = (unsigned int)fn_828116B8(r3, r4, r5);
    if (((r3) != (0))) goto L_827FB1A4;
    r4 = r30;
L_827FB194:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_827FB198:
    r3 = (unsigned int)fn_828116B8(r3, r4, r5);
    if (((r3) == (0))) goto L_827FB1B0;
L_827FB1A4:
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_828114A8(r3, r4);
L_827FB1B0:
    r28 = r28 + (1);
    r31 = r31 + (1);
    if (((r28) < (r21))) goto L_827FB140;
L_827FB1C0:
    r29 = r29 + (1);
    r26 = r21 + r26;
    r22 = r17 + r22;
    r25 = r18 + r25;
    if (((r29) < (2))) goto L_827FB104;
    return;
}
