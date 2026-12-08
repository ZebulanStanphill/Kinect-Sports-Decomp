#include "xdk/vectorintrinsics.h"

extern void fn_82631400();
extern int fn_82637088();
extern int fn_82ABC838();
extern int fn_82ABC940();
extern void fn_82ABD6A8();
extern int fn_82ABD710();
extern unsigned int fn_82ABCEC8[];
extern unsigned int fn_82ABCF88[];

void fn_82ABD8D8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[1328];
    unsigned int r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;

    r30 = r4;
    r4 = ((unsigned int)stack) + (112);
    r31 = r3;
    r27 = r5;
    fn_82631400(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = 0;
    r29 = 0;
    r4 = (r11 & 0x1u);
    r11 = r30 + (3);
    r3 = 0;
    r11 = (r11 << 3);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r4) == (0))) goto L_82ABD938;
    r11 = r11 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r10 + (9);
    r10 = (r10 << 2);
    r28 = r10 + r11;
    goto L_82ABD940;
L_82ABD938:
    r3 = r11 + r31;
    r11 = r3;
L_82ABD940:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = r10 + r9;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r4) != (0))) goto L_82ABD9A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = ((r5 >> 20) & 0x0000000Fu);
    r3 = r3 + (32);
    r11 = ((r11 >> 5) & 0x0000001Fu);
    r10 = 0;
    if (((r11) == (0))) goto L_82ABD99C;
L_82ABD978:
    r30 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = ((r30 >> 8) & 0x0000000Fu);
    if (((r9) > (r30))) goto L_82ABD98C;
    r9 = r30;
L_82ABD98C:
    r10 = r10 + (1);
    r3 = r3 + (4);
    if (((r10) < (r11))) goto L_82ABD978;
L_82ABD99C:
    r5 = (r5 & 0xFF0FFFFFu) | ((((r9 << 20) | (r9 >> 12))) & 0x00F00000u);
L_82ABD9A0:
    r11 = 0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r10 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    r9 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82ABC838(r3, r4, r5);
    r11 = (unsigned int)&fn_82ABCEC8;
    r4 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)&fn_82ABCEC8;
    r3 = r31;
    r3 = (unsigned int)fn_82637088(r3, r4, r5);
    r11 = (unsigned int)&fn_82ABCF88;
    r5 = 17;
    r6 = (unsigned int)&fn_82ABCF88;
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    r3 = (unsigned int)fn_82ABD710(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    fn_82ABD6A8(r3);
    r4 = r27;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82ABC940(r3, r4, r5);
    r3 = 0;
    return;
}
