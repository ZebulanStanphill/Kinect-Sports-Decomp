#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82CEE128();
extern int fn_82CEE578();
extern unsigned int lbl_8323B464[];

void fn_82E15258(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[928];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3;
    r26 = r4;
    r3 = r4;
    if (((r4) == (0))) goto L_82E15298;
L_82E15278:
    if (((r3) == (r27))) goto L_82E153E4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_82E15278;
L_82E15298:
    r3 = r27;
    fn_82CE4040(r3);
    if (((r27) == (0))) goto L_82E152B0;
    r3 = r27;
    fn_82CE4040(r3);
L_82E152B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((int)(r10) <= (int)(0))) goto L_82E152E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
L_82E152C8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r27))) goto L_82E152E8;
    r28 = r28 + (1);
    r11 = r11 + (4);
    if (((int)(r28) < (int)(r10))) goto L_82E152C8;
L_82E152E4:
    r28 = -1;
L_82E152E8:
    r3 = r27;
    fn_82CE4118(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r30 = (r28 << 2);
    r31 = r11 + (28);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r30))));
    if (((r3) == (0))) goto L_82E15310;
    fn_82CE4118(r3);
L_82E15310:
    r11 = 0;
    *(unsigned int *)(((const char *)(r29) + (int)(r30))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r11 + (-1);
    r8 = r10 - r28;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r11 = r9 + r30;
    r10 = (r8 << 2);
    r9 = r11 + (4);
    if (((int)(r10) <= (int)(0))) goto L_82E15364;
    r10 = r10 + (-1);
    r9 = r9 - r11;
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82E15354:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82E15354;
L_82E15364:
    r3 = r27;
    fn_82CE4040(r3);
    r31 = r26 + (28);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82E15398;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82E15398:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 2);
    r30 = r10 + r11;
    if (((r30) == (0))) goto L_82E153B8;
    r3 = r27;
    fn_82CE4040(r3);
    *(unsigned int *)((r30)) = (unsigned int)(r27);
L_82E153B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r27;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    fn_82CE4118(r3);
    *(unsigned int *)(((char *)(r27) + (12))) = (unsigned int)(r26);
    r3 = r27;
    fn_82CE4118(r3);
    r3 = 0;
    return;
L_82E153E4:
    r5 = 512;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    r4 = r27 + (8);
    r3 = (unsigned int)fn_82CEE128(r3, r4, r5);
    r4 = r26 + (8);
    r3 = (unsigned int)fn_82CEE128(r3, r4, r5);
    r6 = (unsigned int)&lbl_8323B464;
    r5 = 0xABBA0000u;
    r8 = 409;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (96);
    r5 = r5 | 0x4554u;
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (80);
    r3 = 1;
    return;
}
