#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_8259A168();
extern int fn_82A265A8();
extern unsigned int lbl_8218E064[];
extern unsigned int lbl_82196582[];
extern unsigned int lbl_8326B7D0[];

void fn_825228E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = r3;
    r3 = (unsigned int)fn_8259A168();
    r11 = (unsigned int)&lbl_8218E064;
    r23 = 1;
    r27 = (unsigned int)&lbl_8218E064;
    r11 = (unsigned int)&lbl_82196582;
    r25 = 0;
    r24 = (unsigned int)&lbl_82196582;
L_8252290C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r29) == (0))) goto L_825229A4;
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 52;
    r4 = 0;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = (unsigned int)((int)r28 * (56));
    r30 = r11 + r26;
    r31 = r30 + (24);
    r3 = r31;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r22;
    r4 = r29;
    r3 = 0;
    r3 = (unsigned int)fn_82A265A8(r3, r4, r5);
    r10 = r31 + (32);
    *(unsigned int *)(((char *)(r30) + (60))) = (unsigned int)(r3);
    r11 = r31;
    r9 = r24 - r31;
L_8252295C:
    if (((r11) >= (r10))) goto L_8252297C;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_8252295C;
L_8252297C:
    if (((r11) != (r10))) goto L_82522984;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r25);
L_82522984:
    *(unsigned int *)((r10)) = (unsigned int)(r28);
    r11 = 4;
    r10 = 8;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (76))) = (unsigned int)(r23);
L_825229A4:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r23 = r23 + (1);
    if (((r11) == (0))) goto L_825229BC;
    r27 = r27 + (12);
    if (((r27) != (0))) goto L_8252290C;
L_825229BC:
    r10 = (unsigned int)&lbl_8326B7D0;
    r11 = 32;
    r10 = (unsigned int)&lbl_8326B7D0;
    r9 = 1;
    r10 = r10 + (-4);
    ctr = r11;
L_825229D4:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_825229D4;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r25);
    r11 = 1;
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r26) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r26) + (20))) = (unsigned int)(r25);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    return;
}
