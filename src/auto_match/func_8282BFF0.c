#include "xdk/vectorintrinsics.h"

extern void fn_82820EF8();
extern void fn_828252D0();
extern void fn_828252D8();
extern int fn_82827770();
extern int memcpy();
extern int strncpy();
extern unsigned int lbl_8201ED38[];

void fn_8282BFF0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r5, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_8201ED38;
    r31 = r3;
    r30 = (unsigned int)&lbl_8201ED38;
    r29 = r4;
    r3 = ((unsigned int)stack) + (88);
    r5 = 14;
    r4 = r30 + (-16);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8282C040;
L_8282C038:
    r3 = 3;
    goto L_8282C274;
L_8282C040:
    r3 = 128;
    fn_828252D0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r27 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = 128;
    r5 = r27;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_8282C038;
    r5 = 4;
    r4 = r27;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)strncpy(r3, r4, r5);
    r28 = 0;
    r10 = r30;
    *(unsigned char *)((stack + (84))) = (unsigned char)(r28);
    r11 = ((unsigned int)stack) + (80);
L_8282C08C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8282C0B0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8282C08C;
L_8282C0B0:
    if (((r9) == (0))) goto L_8282C0DC;
    r31 = 1;
L_8282C0BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r27;
    fn_828252D8(r3);
    r3 = r31;
    goto L_8282C274;
L_8282C0DC:
    r5 = 16;
    r4 = r27 + (4);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)strncpy(r3, r4, r5);
    r10 = ((unsigned int)stack) + (88);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r28);
    r11 = ((unsigned int)stack) + (112);
L_8282C0F8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8282C11C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8282C0F8;
L_8282C11C:
    if (((r9) == (0))) goto L_8282C12C;
    r31 = 2;
    goto L_8282C0BC;
L_8282C12C:
    r5 = 128;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82827770(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8282C238;
    r4 = 4;
    r3 = r31 + (28);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (36);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (44);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (48);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (60);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (64);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (52);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (56);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (68);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (72);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (84);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (40);
    fn_82820EF8(r3, r4);
    r4 = 1;
    r3 = r31 + (82);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r31 + (76);
    fn_82820EF8(r3, r4);
    r4 = 1;
    r3 = r31 + (83);
    fn_82820EF8(r3, r4);
    r30 = r31 + (104);
    r29 = 2;
L_8282C208:
    r4 = 4;
    r3 = r30 + (-16);
    fn_82820EF8(r3, r4);
    r4 = 4;
    r3 = r30;
    fn_82820EF8(r3, r4);
    r29 = r29 + (-1);
    r30 = r30 + (20);
    if (((r29) != (0))) goto L_8282C208;
    r4 = 4;
    r3 = r31 + (20);
    fn_82820EF8(r3, r4);
L_8282C238:
    r10 = 2;
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r28);
    r11 = r31 + (68);
    ctr = r10;
L_8282C248:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(((char *)(r11) + (20)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r10);
    if (--ctr != 0) goto L_8282C248;
    r3 = r27;
    fn_828252D8(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (308))));
    r3 = 0;
    r11 = r11 | 0x40u;
    *(unsigned char *)(((char *)(r31) + (308))) = (unsigned char)(r11);
L_8282C274:
    return;
}
