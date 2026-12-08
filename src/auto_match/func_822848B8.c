#include "xdk/vectorintrinsics.h"

extern int fn_8227CB30();
extern int fn_82284738();
extern void fn_82284BA0();
extern void fn_82359C18();
extern void fn_82F4DCF8();

void fn_822848B8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)fn_82284738();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (332))));
    r28 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (328))));
    r29 = r3 + (328);
    if (((r11) == (r10))) goto L_82284A38;
L_822848E4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1072))));
    if (((r9) == (r31))) goto L_82284904;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (332))));
    r11 = r11 + (1088);
    if (((r11) != (r9))) goto L_822848E4;
    goto L_82284A38;
L_82284904:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-16))));
    r10 = r11 + (1088);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = r8 - r9;
    if (((r10) == (r30))) goto L_822849A8;
    r31 = r11 + (2136);
L_82284928:
    r11 = r31 + (-2136);
    r10 = 256;
    r9 = r31 - r11;
    r9 = r9 + (-1048);
    ctr = r10;
L_8228493C:
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r11))));
    *(unsigned short *)((r11)) = (unsigned short)(r10);
    r11 = r11 + (2);
    if (--ctr != 0) goto L_8228493C;
    r10 = 256;
    r11 = r31 + (-1624);
    ctr = r10;
L_82284958:
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r11))));
    *(unsigned short *)((r11)) = (unsigned short)(r10);
    r11 = r11 + (2);
    if (--ctr != 0) goto L_82284958;
    r4 = r31 + (-24);
    r3 = r31 + (-1112);
    r3 = (unsigned int)fn_8227CB30(r3, r4);
    r4 = r31;
    r3 = r31 + (-1088);
    r3 = (unsigned int)fn_8227CB30(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (-1064))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (-1060))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r31) + (-1056))) = (unsigned int)(r11);
    r31 = r31 + (1088);
    r11 = r31 + (-1048);
    if (((r11) != (r30))) goto L_82284928;
L_822849A8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r31 = r30 + (-1088);
    goto L_822849C8;
L_822849B4:
    r3 = r31 + (1048);
    fn_82359C18(r3);
    r3 = r31 + (1024);
    fn_82359C18(r3);
    r31 = r31 + (1088);
L_822849C8:
    if (((r31) != (r30))) goto L_822849B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (-1088);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_82284A38;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) == (r10))) goto L_82284A20;
    r10 = -1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (332))));
    r3 = -1;
    *(unsigned int *)(((char *)(r28) + (348))) = (unsigned int)(r10);
    r31 = r11 + (-1088);
    fn_82F4DCF8(r3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1080))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1076))));
    r5 = r31 + (512);
    r4 = r31;
    goto L_82284A30;
L_82284A20:
    r7 = 1;
    r6 = 1;
    r5 = 0;
    r4 = 0;
L_82284A30:
    r3 = r28;
    fn_82284BA0(r3, r4, r5, r6, r7);
L_82284A38:
    return;
}
