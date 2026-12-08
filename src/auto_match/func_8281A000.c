#include "xdk/vectorintrinsics.h"

extern int fn_82819F70();
extern int fn_82822F60();
extern void fn_828233A0();
extern unsigned int fn_82819260[];
extern unsigned int fn_82819288[];

void fn_8281A000(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const short *)(((char *)(r3) + (130))));
    r31 = r3;
    r10 = (unsigned int)(*(const short *)(((char *)(r3) + (128))));
    r27 = r4;
    if (((int)(r11) >= (int)(r10))) goto L_8281A120;
    r4 = (unsigned int)(*(const unsigned short *)((r4)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    r11 = (unsigned int)(short)r4;
    r11 = (r11 << 6);
    r10 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r9 = r10 + r11;
    r10 = r9 - r11;
    if (((int)(r10) < (int)(32))) goto L_8281A120;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r10 = r10 + (-5);
    r10 = (r6 & 0xFFFFu);
    if (0) goto L_8281A128;
    r8 = r9 - r5;
    r10 = r10 + (-1);
    r10 = (r8 & ~r10);
    r5 = r10 - r7;
    if (((r5) < (r11))) goto L_8281A120;
    if (((r5) > (r9))) goto L_8281A120;
    r11 = r5 - r11;
L_8281A08C:
    if (((int)(r11) < (int)(32))) goto L_8281A120;
    r3 = r31;
    r3 = (unsigned int)fn_82819F70(r3, r4, r5);
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (132))));
    r29 = r3;
    if (((r11) == (-1))) goto L_8281A0B8;
    r11 = (r11 << 6);
    r11 = r11 + r30;
    *(unsigned short *)(((char *)(r11) + (50))) = (unsigned short)(r3);
L_8281A0B8:
    r11 = (unsigned int)(short)r29;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (132))));
    r9 = -1;
    r11 = (r11 << 6);
    r8 = (unsigned int)&fn_82819260;
    r30 = r11 + r30;
    r6 = 0;
    r5 = (unsigned int)&fn_82819260;
    r3 = r31 + (200);
    r4 = r30;
    *(unsigned short *)(((char *)(r30) + (48))) = (unsigned short)(r10);
    *(unsigned short *)(((char *)(r30) + (50))) = (unsigned short)(r9);
    *(unsigned short *)(((char *)(r31) + (132))) = (unsigned short)(r29);
    r3 = (unsigned int)fn_82822F60(r3, r4, r5);
    r11 = (unsigned int)&fn_82819288;
    r31 = r31 + (216);
    r6 = 0;
    r3 = r31;
    r5 = (unsigned int)&fn_82819288;
    r4 = r30 + (16);
    r3 = (unsigned int)fn_82822F60(r3, r4, r5);
    r3 = r31;
    fn_828233A0();
    if (((r28) == (0))) goto L_8281A120;
    *(unsigned short *)((r27)) = (unsigned short)(r29);
L_8281A120:
    return;
L_8281A128:
    r8 = r10 + r11;
    r6 = r10 + (-1);
    r10 = r8 + r7;
    r10 = r10 + (-1);
    r10 = (r10 & ~r6);
    r5 = r10 + r5;
    if (((r5) < (r11))) goto L_8281A120;
    if (((r5) > (r9))) goto L_8281A120;
    r11 = r9 - r5;
    goto L_8281A08C;
}
