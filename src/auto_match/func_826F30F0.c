#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82687270();
extern int fn_82687F98();
extern int fn_826F3080();

void fn_826F30F0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r27 = r3 + (12);
    r31 = r3;
    r3 = r27;
    r28 = r4;
    r30 = r5;
    r29 = 0;
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r30) >= (r11))) goto L_826F3148;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r30 << 3);
    r3 = ((unsigned int)stack) + (88);
    r4 = r11 + r10;
    r31 = 1;
    r3 = (unsigned int)fn_826F3080(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r3;
    goto L_826F315C;
L_826F3148:
    r30 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r31 = 2;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (80);
L_826F315C:
    r3 = r28;
    r3 = (unsigned int)fn_82687F98(r3, r4);
    r11 = (r31 & 0x00000002u);
    if (((r11) == (0))) goto L_826F3180;
    r31 = (r31 & 0xFFFFFFFDu);
    if (((r30) == (0))) goto L_826F3180;
    r3 = r30;
    fn_82687270(r3);
L_826F3180:
    r11 = (r31 & 0x1u);
    if (((r11) == (0))) goto L_826F3198;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) == (0))) goto L_826F3198;
    fn_82687270(r3);
L_826F3198:
    r3 = r27;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4);
    return;
}
