#include "xdk/vectorintrinsics.h"

extern void fn_8269B3A0();
extern void fn_8269CFD8();
extern void fn_826A0A70();
extern void fn_826A0AE8();
extern int fn_826A0C18();
extern int fn_826A8E58();

void fn_826A1440(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r6, r10, r11, r28, r29, r30, r31;

    r31 = r3;
    r28 = r4;
    r30 = r5;
    fn_826A0A70(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = 0;
    if (((r11) == (0))) goto L_826A147C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r29;
    if (((r10) != (0))) goto L_826A1480;
L_826A147C:
    r10 = 1;
L_826A1480:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_826A1570;
    r10 = r29;
    if (((r11) == (0))) goto L_826A1498;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_826A1498:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r10 * (5));
    r5 = (r10 >> 2);
    if (((r11) != (0))) goto L_826A14B4;
    r11 = r29;
    goto L_826A14B8;
L_826A14B4:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_826A14B8:
    if (((r5) <= (r11))) goto L_826A14CC;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_826A0C18(r3, r4, r5);
L_826A14CC:
    r4 = r30;
    r3 = ((unsigned int)stack) + (104);
    fn_8269CFD8(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r11 = r3;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r4 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r3 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826A1570;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
L_826A1518:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)((int)r11 * (36));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r10;
    r5 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = ((r10) & 0x00020000u);
    if (((r11) == (0))) goto L_826A1548;
    r11 = (unsigned int)(*(const short *)(((char *)(r5) + (8))));
    r6 = (r11 ^ r6);
L_826A1548:
    r4 = r28;
    r3 = r31;
    fn_826A0AE8(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (88);
    fn_8269B3A0(r3);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826A1518;
L_826A1570:
    return;
}
