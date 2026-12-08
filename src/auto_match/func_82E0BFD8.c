#include "xdk/vectorintrinsics.h"

extern void fn_82CE4118();
extern int fn_82CE52E0();
extern void fn_82CE5410();
extern void fn_82E0DF70();
extern void fn_82E162A8();
extern void fn_82E16858();
extern void fn_82E168C0();
extern void fn_82E17CD8();
extern void fn_82E17DD0();

void fn_82E0BFD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    r30 = r4;
    r24 = r5;
    r28 = r6;
    if (((r3) == (0))) goto L_82E0C004;
    fn_82CE4118(r3);
L_82E0C004:
    r26 = 0;
    r4 = 0;
    *(unsigned int *)(((char *)(r29) + (124))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    fn_82E162A8(r3, r4);
    r11 = (r24 << 1);
    r10 = r24 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r10 = (r10 << 4);
    r27 = r10 + r11;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    if (((r28) != (0))) goto L_82E0C058;
    fn_82CE5410();
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = (unsigned int)fn_82CE52E0(r3, r4);
    r28 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r4 = r28;
    fn_82E0DF70(r3, r4);
L_82E0C058:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r31;
    r4 = r28;
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (r31))) goto L_82E0C27C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r8 = r26;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = r10 + r28;
    r7 = r9 - r10;
    r6 = (unsigned int)((int)r7 >> 2);
    r5 = r6;
    if (((int)(r5) <= (int)(0))) goto L_82E0C0D8;
L_82E0C09C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (-1))) goto L_82E0C0B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + r28;
    *(unsigned int *)(((const char *)(r10) + (int)(r28))) = (unsigned int)(r9);
L_82E0C0B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r8 = r8 + (2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r11 = r11 + (8);
    r7 = r10 - r9;
    r6 = (unsigned int)((int)r7 >> 2);
    r5 = r6;
    if (((int)(r8) < (int)(r5))) goto L_82E0C09C;
L_82E0C0D8:
    r25 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r4 = r28;
    r3 = r27;
    fn_82E17CD8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82E0C138;
    r31 = r26;
L_82E0C10C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r10 = r31 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    fn_82E16858(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = r30 + (1);
    r31 = r31 + (8);
    if (((int)(r30) < (int)(r11))) goto L_82E0C10C;
L_82E0C138:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    if (((r10) != (0))) goto L_82E0C170;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E0C170:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r4 = r28;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r3 = r27;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    fn_82E17DD0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r30 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82E0C1D4;
    r31 = r26;
L_82E0C1A8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r10 = r31 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    fn_82E168C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r30 = r30 + (1);
    r31 = r31 + (8);
    if (((int)(r30) < (int)(r11))) goto L_82E0C1A8;
L_82E0C1D4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    if (((r10) != (0))) goto L_82E0C20C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E0C20C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r10 = (r24 << 2);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r28);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (36))));
    if (((r24) != (r4))) goto L_82E0C270;
    if (((int)(r5) < (int)(0))) goto L_82E0C270;
    r11 = (r9 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((int)(r10) >= (int)(3))) goto L_82E0C270;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r8 = r3 - r28;
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r8);
L_82E0C270:
    r3 = 0;
    return;
L_82E0C27C:
    r3 = 1;
    return;
}
