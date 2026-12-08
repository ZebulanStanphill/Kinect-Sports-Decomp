#include "xdk/vectorintrinsics.h"

extern int fn_82427540();
extern unsigned int fn_824276D0();
extern int fn_824277D8();
extern int fn_82508078();
extern int fn_82526C70();
extern void fn_82536690();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28[];

void fn_824278A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[736];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = 428;
    r25 = r3;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r8 = r10 - r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)((int)r7 * (428));
    r9 = (unsigned int)((int)r8 / (int)r9);
    r24 = r10 + r11;
    if (((r9) != (1))) goto L_824278FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r11 = 1;
    if (((r11) != (0))) goto L_82427900;
L_824278FC:
    r11 = r29;
L_82427900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (64))));
    r22 = 1;
    r23 = r11 + (-1);
    if (((r11) != (0))) goto L_82427C5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8242792C:
    if (((r31) == (r30))) goto L_82427970;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r4 = r31 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (r11))) goto L_82427968;
    r3 = ((unsigned int)stack) + (112);
    fn_82536690(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (64))));
    r11 = r10 - r11;
    r11 = r11 + (-1);
    r22 = (r11 & r22);
L_82427968:
    r31 = r31 + (428);
    goto L_8242792C;
L_82427970:
    if (((r23) < (6))) goto L_82427A50;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + (1);
    r31 = r11 + (-1);
    r4 = r31;
    r3 = (unsigned int)fn_82427540(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r27 = r3;
    r28 = r29;
L_824279A0:
    if (((r30) == (r26))) goto L_824279D4;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82427540(r3, r4);
    if (((r3) <= (r27))) goto L_824279CC;
    r28 = r28 + (1);
    if (((r3) <= (r29))) goto L_824279CC;
    r29 = r3;
L_824279CC:
    r30 = r30 + (4);
    goto L_824279A0;
L_824279D4:
    if (((r28) != (1))) goto L_82427A0C;
    if (((r27) <= (r29))) goto L_82427A0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427A0C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2892))));
    r3 = (unsigned int)fn_824276D0(r3, r4, r5);
    if (((r3) == (0))) goto L_82427A50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427A50;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427A50:
    if (((r23) < (3))) goto L_82427BD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r11) == (0))) goto L_82427AA8;
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824277D8(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_82427AA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427AA8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427AA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r11) == (0))) goto L_82427AF0;
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824277D8(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_82427AF0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427BD0;
    goto L_82427BC4;
L_82427AF0:
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824277D8(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_82427B5C;
    if (((r23) < (6))) goto L_82427B3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427B3C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427B3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427BD0;
    goto L_82427BC4;
L_82427B5C:
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = 0;
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824277D8(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_82427BD0;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = r11 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    if (((int)(r11) <= (int)(0))) goto L_82427BA8;
    goto L_82427BB0;
L_82427BA8:
L_82427BB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427BD0;
L_82427BC4:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427BD0:
    if (((r22) == (0))) goto L_82427C24;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (64))));
    if (((r6) == (0))) goto L_82427C24;
    if (((r6) > (10))) goto L_82427C24;
    r4 = 256;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427C24;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427C24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11040))));
    if (((r10) != (r9))) goto L_82427C4C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82427C4C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82427C5C;
    fn_8265CA20(r3);
L_82427C5C:
    return;
}
