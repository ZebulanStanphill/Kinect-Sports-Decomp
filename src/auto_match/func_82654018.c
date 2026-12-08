#include "xdk/vectorintrinsics.h"

extern int fn_82653BC0();
extern void fn_82653BD0();
extern void fn_82653BE8();
extern int fn_82653C68();
extern int fn_82653ED0();
extern unsigned int __imp_XboxKrnlVersion[];

void fn_82654018(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r3;
    r11 = (unsigned int)&fn_82653BC0;
    r9 = (unsigned int)&fn_82653BD0;
    r3 = 1488;
    r8 = r4;
    r10 = (unsigned int)&fn_82653BC0;
    r9 = (unsigned int)&fn_82653BD0;
    r3 = (unsigned int)fn_82653BC0(r3);
    r27 = r3;
    r3 = 3878;
    r3 = (unsigned int)fn_82653BC0(r3);
    r3 = 448;
    r3 = (unsigned int)fn_82653BC0(r3);
    r29 = r3;
    r3 = 1403;
    r3 = (unsigned int)fn_82653BC0(r3);
    r23 = r3;
    r3 = 1404;
    r3 = (unsigned int)fn_82653BC0(r3);
    r30 = r3;
    r3 = 1405;
    r3 = (unsigned int)fn_82653BC0(r3);
    r28 = r3;
    r3 = 1402;
    r3 = (unsigned int)fn_82653BC0(r3);
    r26 = r3;
    r4 = 12;
    r3 = 3200;
    fn_82653BD0(r3, r4);
    r3 = 3201;
    r3 = (unsigned int)fn_82653BC0(r3);
    r24 = r3;
    r3 = 3201;
    r3 = (unsigned int)fn_82653BC0(r3);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r3);
    r3 = 3201;
    r3 = (unsigned int)fn_82653BC0(r3);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r3);
    r3 = 3201;
    r3 = (unsigned int)fn_82653BC0(r3);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r3);
    r3 = 3201;
    r3 = (unsigned int)fn_82653BC0(r3);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r3);
    r25 = 0;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r9);
    if (((r31) == (0))) goto L_82654164;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r11 = (unsigned int)&__imp_XboxKrnlVersion;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16776))));
    r6 = 3;
    r5 = 11775;
    r3 = ((unsigned int)stack) + (144);
    r11 = (unsigned int)(*(const unsigned int *)((&__imp_XboxKrnlVersion)));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    fn_82653BE8(r3, r4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10900))));
    r5 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10896))));
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10908))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10896))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82653BE8(r3, r4);
L_82654164:
    r11 = 0x80050000u;
    r11 = r11 | 0x110u;
    if (((r27) != (r11))) goto L_826541A8;
    r11 = 0x0BAD0000u;
    r11 = r11 | 0xF00Du;
    if (((r30) == (r11))) goto L_826541A8;
    if (((r29) == (0))) goto L_826541A8;
    r6 = r28;
    r5 = r30;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    goto L_826543A8;
L_826541A8:
    r11 = (r26 & 0xF8000000u);
    r10 = 0x08000000u;
    if (((r11) != (r10))) goto L_826541F8;
    if (((r31) == (0))) goto L_826541EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24216))));
    if (((r11) == (0))) goto L_826541EC;
    r10 = ((r26 << 4) & 0x000003F0u);
    r11 = r10 + r11;
    r3 = ((unsigned int)stack) + (144);
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    fn_82653BE8(r3, r4);
    goto L_826543A8;
L_826541EC:
    goto L_826543A0;
L_826541F8:
    r10 = 0x10000000u;
    if (((r11) != (r10))) goto L_82654218;
    if (((r31) == (0))) goto L_826543A8;
    goto L_82654234;
L_82654218:
    r10 = 0x18000000u;
    if (((r11) != (r10))) goto L_82654250;
    if (((r31) == (0))) goto L_826543A8;
L_82654234:
    r11 = 0x00000000u;
    r5 = r26;
    r11 = r11 | 0xD123u;
    r3 = ((unsigned int)stack) + (144);
    r5 = (r5 & 0x0000003Fu) | ((((r11 << 16) | (r11 >> 16))) & 0xFFFFFFC0u);
    fn_82653BE8(r3, r4);
    goto L_826543A8;
L_82654250:
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82653C68(r3, r4, r5);
    r12 = 0x7FFB0000u;
    r11 = 0x04010000u;
    r12 = r12 | 0xF0E0u;
    r31 = (r27 & r12);
    if (((r31) != (r11))) goto L_82654294;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r25 = 1;
L_82654294:
    r11 = ((r24) & 0x00000020u);
    if (((r11) == (0))) goto L_826542E4;
    r11 = ((r24) & 0x000007C0u);
    if (((r11) != (0))) goto L_826542E4;
    r11 = ((((r24 << 21) | (r24 >> 11))) & 0x0000000Cu);
    r10 = ((unsigned int)stack) + (160);
    r9 = 0x00200000u;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = ((r11) & 0x07F00000u);
    if (((r11) != (r9))) goto L_826542E4;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r25 = 1;
L_826542E4:
    if (((r31) != (0))) goto L_82654320;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r25 = 1;
L_82654320:
    r11 = 0x00400000u;
    r10 = ((r31) & 0x007FFFE0u);
    r11 = r11 | 0x20u;
    r10 = ((r10) & 0xFFC0003Fu);
    if (((r10) != (r11))) goto L_8265436C;
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
    r25 = 1;
L_8265436C:
    if (((r23) == (0))) goto L_82654384;
    r5 = 0;
    r4 = r23;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82653ED0(r3, r4, r5);
L_82654384:
    if (((r25) == (0))) goto L_82654398;
    goto L_826543A0;
L_82654398:
L_826543A0:
    r3 = ((unsigned int)stack) + (144);
    fn_82653BE8(r3, r4);
L_826543A8:
    return;
}
