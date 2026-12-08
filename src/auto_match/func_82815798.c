#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_82814B70();
extern void fn_82814BF0();
extern void fn_82814C50();
extern unsigned int fn_82815268();
extern int fn_82815630();
extern void fn_82817160();
extern int fn_8281FDF0();
extern void fn_828201D0();
extern int fn_82820880();
extern int fn_82821728();
extern void fn_82822210();
extern unsigned int lbl_8320A5D4[];
extern unsigned int lbl_8320A5D8[];

void fn_82815798(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r29 = r3;
    r31 = r4;
    if (((r5) == (0))) goto L_828157C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 | 0x200u;
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r11);
L_828157C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82815954;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_828157F0;
L_828157DC:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r29;
    r3 = (unsigned int)fn_82815268(r3, r4, r5);
    goto L_82815958;
L_828157F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = r11 | 0x400u;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82815810;
    r3 = r31;
    r3 = (unsigned int)fn_82820880(r3);
L_82815810:
    r3 = r31;
    fn_82814B70(r3);
    r5 = 1;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82821728(r3, r4, r5);
    r3 = r31;
    fn_82814C50(r3);
    r3 = r31;
    fn_82822210(r3);
    r3 = r31;
    r4 = r30 + (-12);
    r3 = (unsigned int)fn_8281FDF0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8281585C;
    r3 = r31;
    fn_82814BF0(r3);
L_8281585C:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8281FDF0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82815894;
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8281588C;
    r4 = r31;
    r3 = (unsigned int)fn_82815630(r3, r4, r5);
    goto L_82815890;
L_8281588C:
    r3 = 0;
L_82815890:
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r3);
L_82815894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_828158C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r11) == (0))) goto L_828158B8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_828158B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r11);
    goto L_8281590C;
L_828158C8:
    r11 = (unsigned int)&lbl_8320A5D4;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_8320A5D4)));
    if (((r10) == (0))) goto L_828158FC;
    r11 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_828158FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 | 0x400u;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_828158FC:
    r10 = (unsigned int)&lbl_8320A5D8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8320A5D8)));
    r11 = r11 + (-1);
    *(unsigned int *)((&lbl_8320A5D8)) = (unsigned int)(r11);
L_8281590C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) != (0))) goto L_828157DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31;
    r11 = r11 | 0x801u;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    fn_82817160(r3);
    r3 = r31;
    fn_828201D0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_82815954;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82815954:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
L_82815958:
    return;
}
