#include "xdk/vectorintrinsics.h"

extern int fn_8263C6F0();
extern int fn_82837DF0();
extern void fn_8284C428();
extern unsigned int fn_8284C528();
extern void fn_8284C5C8();
extern int fn_8284C628();
extern int fn_8284C6E0();
extern int fn_82A94798();
extern int fn_82A947A0();
extern int fn_82A94AA8();
extern unsigned int fn_82A94F60();
extern void fn_82A98CB8();
extern void fn_82A98F18();

void fn_8284D120(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r14 = 0;
    r24 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
    r16 = r14;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r14);
    r18 = r14;
    r17 = r14;
    r15 = r14;
    r3 = (unsigned int)fn_8263C6F0(r3);
    if (((r31) != (1))) goto L_8284D168;
    r18 = 1;
    goto L_8284D180;
L_8284D168:
    if (((r31) != (2))) goto L_8284D180;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r18 = r11 + (1);
L_8284D180:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (38))));
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (36))));
    r3 = (unsigned int)fn_82A94AA8(r3, r4, r5);
    r5 = ((unsigned int)stack) + (112);
    r4 = 0;
    r19 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r3 = (unsigned int)fn_82A94798(r3, r4, r5);
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r3 = (unsigned int)fn_82A947A0(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    fn_8284C5C8(r3, r4);
    if (((r31) != (1))) goto L_8284D1CC;
    r18 = 1;
    goto L_8284D1E4;
L_8284D1CC:
    if (((r31) != (2))) goto L_8284D1E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r18 = r11 + (1);
L_8284D1E4:
    r23 = r14;
    if (((int)(r18) <= (int)(0))) goto L_8284D3F4;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_8284D1F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (56))));
    r22 = r14;
    if (((int)(r11) <= (int)(0))) goto L_8284D3A8;
    r11 = r25 + (-1);
    r21 = (~(r11 | r11));
L_8284D210:
    r7 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r6 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r5 = r23;
    fn_8284C428(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (r11 & 0x000003C0u);
    if (((r11) == (0))) goto L_8284D260;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r9 = 0;
    r6 = r23;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (38))));
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (36))));
    r7 = (r11 & 0x3Fu);
    r5 = 1;
    r3 = (unsigned int)fn_82A94F60(r3, r4, r5, r6, r7, r8, r9);
    r16 = r3;
L_8284D260:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r5 = ((unsigned int)stack) + (96);
    if (((int)(r23) < (int)(r19))) goto L_8284D2BC;
    r6 = r19;
    r3 = (unsigned int)fn_8284C6E0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r20 + (-1);
    r11 = r20 + r11;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r10 = r25 + r10;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r11 = r11 + (-1);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r10 = r10 + (-1);
    r11 = (r11 & ~r9);
    r10 = (r10 & r21);
    r30 = (unsigned int)((int)r3 * (int)r22);
    r29 = (r11 / r20);
    r27 = (r10 / r25);
    goto L_8284D308;
L_8284D2BC:
    r6 = r23;
    r3 = (unsigned int)fn_8284C6E0(r3, r4, r5);
    r5 = r23;
    r4 = ((unsigned int)stack) + (96);
    r30 = (unsigned int)((int)r3 * (int)r22);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = (unsigned int)fn_8284C528(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r11 = r25 + r11;
    r31 = r3;
    r9 = r11 + (-1);
    r11 = (r3 / r10);
    r10 = (r9 & r21);
    r29 = r11;
    r10 = (r10 / r25);
    r28 = r11;
    r27 = r10;
    r26 = r10;
L_8284D308:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r10 = (r10 & 0x00000100u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r11 = (r11 & 0xFFFFF000u);
    r11 = r11 + r15;
    r30 = r11 + r30;
    if (((r10) == (0))) goto L_8284D34C;
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r8 = r26;
    r7 = r28;
    r6 = r30;
    r5 = 0;
    r4 = r31;
    r3 = r30;
    fn_82A98F18();
L_8284D34C:
    r8 = r17;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r7 = r31;
    r6 = r27;
    r5 = r29;
    r3 = r30 + r16;
    r3 = (unsigned int)fn_82837DF0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r11 = (r11 & 0x00000100u);
    if (((r11) == (0))) goto L_8284D398;
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r8 = r31;
    r7 = r30;
    r6 = 0;
    r5 = r26;
    r4 = r28;
    r3 = r30;
    fn_82A98CB8();
L_8284D398:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (56))));
    r22 = r22 + (1);
    if (((int)(r22) < (int)(r11))) goto L_8284D210;
L_8284D3A8:
    if (((int)(r23) >= (int)(r19))) goto L_8284D3CC;
    r6 = r23 + (1);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = (unsigned int)fn_8284C628(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (56))));
    r15 = (unsigned int)((int)r3 * (int)r11);
L_8284D3CC:
    r11 = r17 + (1);
    r10 = 8;
    r9 = r11 ^ 0x80000000u;
    r10 = r10 - r11;
    r23 = r23 + (1);
    r17 = (r10 & r11);
    if (((int)(r23) < (int)(r18))) goto L_8284D1F8;
L_8284D3F4:
    return;
}
