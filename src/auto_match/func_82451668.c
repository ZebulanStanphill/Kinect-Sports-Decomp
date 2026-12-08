#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_8229CFB8();
extern void fn_82338F98();
extern int fn_8242C1B8();
extern int fn_82434960();
extern int fn_82522588();
extern void fn_82529320();

void fn_82451668(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r4, r5, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    __vector4 v77;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r31 = r3;
    fn_82338F98(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r11 = 2;
    r28 = 0;
    ctr = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_824516AC:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r10))) goto L_824516E8;
    r9 = 32;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r8 = -1;
    *(unsigned char *)(((char *)(r11) + (48))) = (unsigned char)(r28);
    r7 = 91;
    *(unsigned char *)(((char *)(r11) + (49))) = (unsigned char)(r28);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r7);
    *(__vector4 *)(((const char *)(r11) + (32))) = v77;
    *(unsigned char *)(((char *)(r11) + (50))) = (unsigned char)(r28);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r28);
L_824516E8:
    r11 = r11 + (64);
    if (--ctr != 0) goto L_824516AC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_82451728;
    r4 = 0;
    fn_82529320(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((r11)) = (unsigned int)(r28);
L_82451728:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    goto L_82451764;
L_82451738:
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (580))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82451760;
    fn_822315A0(r3);
L_82451760:
    r31 = r31 + (8);
L_82451764:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r31) != (r11))) goto L_82451738;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r5 = 0;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    fn_8229CFB8(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_82434960(r3, r4, r5);
    return;
}
