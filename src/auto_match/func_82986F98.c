#include "xdk/vectorintrinsics.h"

extern int fn_8297F4D8();
extern int fn_8297FF30();
extern int fn_82980C18();
extern int fn_82980C90();
extern int fn_82986948();
extern unsigned int lbl_8204E4C4[];

void fn_82986F98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r26 = r3;
    r23 = r4;
    r25 = r6;
    r29 = r7;
    r28 = r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r24 = r9;
    r30 = r10;
    if (((r5) == (r11))) goto L_82987018;
    r10 = r10 & 0x5u;
    if (((r10) == (0))) goto L_8298700C;
    r10 = (unsigned int)&lbl_8204E4C4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = (r5 << 2);
    r10 = (unsigned int)&lbl_8204E4C4;
    r11 = (r11 << 2);
    r5 = 3005;
    r4 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_82980C18(r4, r5);
L_8298700C:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    goto L_829871A4;
L_82987018:
    r11 = ((r30) & 0x00000004u);
    r31 = 0;
    if (((r11) == (0))) goto L_82987040;
    r7 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r6 = r28;
    r5 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_82986948(r3, r4, r5);
    r31 = r3;
L_82987040:
    r11 = ((r30) & 0x00000008u);
    if (((r11) == (0))) goto L_82987064;
    r7 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r6 = r28;
    r5 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_8297FF30(r3, r4, r5);
    r31 = r3 + r31;
L_82987064:
    if (((r31) == (-1))) goto L_829871A0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r31) >= (r10))) goto L_8298708C;
    r10 = 0;
    *(unsigned int *)((r9)) = (unsigned int)(r31);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_8298708C:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r31) != (r10))) goto L_829870BC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) >= (64))) goto L_829870BC;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (1);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_829870BC:
    if (((r24) == (0))) goto L_829871A0;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) != (0))) goto L_829871A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    if (((r11) == (0))) goto L_829871A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    if (((r11) != (0))) goto L_829871A0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r30 = 1;
    if (((r5) == (0))) goto L_8298715C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    if (((r11) != (4))) goto L_8298715C;
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_8297F4D8(r3, r4, r5);
    if (((r3) == (0))) goto L_8298715C;
L_82987120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r11) == (0))) goto L_82987140;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    if (((r3) != (0))) goto L_82987120;
    goto L_8298715C;
L_82987140:
    r6 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r5 = 3078;
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_82980C90(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (44))) = (unsigned int)(r30);
L_8298715C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    goto L_82987178;
L_82987164:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    if (((r10) == (0))) goto L_82987184;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_82987178:
    if (((r11) != (0))) goto L_82987164;
    goto L_829871A0;
L_82987184:
    r6 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r5 = 3078;
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_82980C90(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (44))) = (unsigned int)(r30);
L_829871A0:
    r3 = 0;
L_829871A4:
    return;
}
