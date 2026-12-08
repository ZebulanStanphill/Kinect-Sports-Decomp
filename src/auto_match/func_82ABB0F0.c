#include "xdk/vectorintrinsics.h"

extern int fn_82ABA770();
extern unsigned int fn_82ABAB58();

void fn_82ABB0F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r10, r11, r29, r30, r31;

    r11 = 12;
    r10 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r31 = r6;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r30 = r7;
    r7 = r9;
    r6 = ((unsigned int)stack) + (80);
    r3 = r3 + (4);
    r29 = r8;
    r3 = (unsigned int)fn_82ABA770(r3);
    r10 = 0x0D000000u;
    r11 = ((r31) & 0x0F000000u);
    r5 = 0x00E40000u;
    r11 = r10 - r11;
    r10 = 0x00010000u;
    r11 = r11 + (-1);
    r9 = ((r31) & 0x00FF0000u);
    r7 = r3;
    r6 = (r11 & r10);
    r11 = 0x00440000u;
    r11 = r11 | 0x20u;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r9) != (r5))) goto L_82ABB170;
    r9 = r6 | 0x3210u;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r9);
    r7 = (unsigned int)(((char *)(r7) + (4)));
    goto L_82ABB180;
L_82ABB170:
    r3 = r31;
    r3 = (unsigned int)fn_82ABAB58(r3);
    r11 = (r3 | r6);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r11);
    r7 = (unsigned int)(((char *)(r7) + (4)));
L_82ABB180:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = r7 + (4);
    r6 = r10 + (2);
    if (((r30) != (r5))) goto L_82ABB1A8;
    r10 = 0x00040000u;
    r11 = r6 + (1);
    r10 = r10 | 0x21u;
    *(unsigned int *)((r7)) = (unsigned int)(r10);
    goto L_82ABB1C4;
L_82ABB1A8:
    r11 = 0x00440000u;
    r3 = r30;
    r11 = r11 | 0x21u;
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ABAB58(r3);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r3);
    r7 = (unsigned int)(((char *)(r7) + (4)));
    r11 = r6 + (2);
L_82ABB1C4:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r7 + (4);
    r11 = r10 + r11;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    return;
}
