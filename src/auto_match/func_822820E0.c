#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();

void fn_822820E0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r29 = r5 + (12);
    r22 = r3;
    r24 = r4;
    r23 = r5;
    if (((r29) == (r25))) goto L_8228216C;
    r31 = r29 + (-4);
L_8228210C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r27 = 0;
    r28 = 0;
    *(unsigned int *)(((char *)(r31) + (-8))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r30) == (0))) goto L_82282144;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82282144;
    r28 = r30;
    r27 = r26;
L_82282144:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r31)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r27);
    if (((r3) == (0))) goto L_8228215C;
    fn_822315A0(r3);
L_8228215C:
    r29 = r29 + (12);
    r31 = r31 + (12);
    if (((r29) != (r25))) goto L_8228210C;
L_8228216C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r31 = r29 + (-12);
    if (((r31) == (r29))) goto L_822821A0;
    r30 = r31 + (8);
L_82282180:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_82282190;
    fn_822315A0(r3);
L_82282190:
    r31 = r31 + (12);
    r30 = r30 + (12);
    if (((r31) != (r29))) goto L_82282180;
L_822821A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r3 = r22;
    *(unsigned int *)((r22)) = (unsigned int)(r23);
    r11 = r11 + (-12);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r11);
    return;
}
