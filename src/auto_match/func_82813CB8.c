#include "xdk/vectorintrinsics.h"

extern int fn_82813428();
extern int fn_82813858();

void fn_82813CB8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r30, r31;

    r30 = r3;
    if (((r4) > (16))) goto L_82813D60;
L_82813CD8:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    if (((r31) != (0))) goto L_82813D04;
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_82813858(r3, r4);
    goto L_82813CD8;
L_82813D04:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r11 = 1;
    if (((r31) == (0))) goto L_82813D18;
    r11 = 0;
L_82813D18:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82813CD8;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (16))));
    r11 = 1;
    if (((r31) == (0))) goto L_82813D34;
    r11 = 0;
L_82813D34:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82813D40;
L_82813D40:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82813428(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82813CD8;
    r3 = r31;
    goto L_82813D64;
L_82813D60:
    r3 = 0;
L_82813D64:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
