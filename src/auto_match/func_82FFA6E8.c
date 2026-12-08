#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int SetEvent();
extern int fn_82FFE470();
extern int fn_8300ECF8();
extern void fn_8300EDB0();

void fn_82FFA6E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r11, r27, r28, r29, r30, r31;

    r27 = r3 + (52);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r4);
    r31 = r3;
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r5);
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r6);
    r3 = r27;
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)((stack + (192))) = (unsigned __int64)(r8);
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r29) == (0))) goto L_82FFA740;
    r4 = r28;
    r3 = r31 + (1188);
    r3 = (unsigned int)fn_8300ECF8(r3, r4);
    r30 = r3;
    if (((r3) != (1))) goto L_82FFA784;
L_82FFA740:
    r4 = ((unsigned int)stack) + (160);
    r3 = r31 + (108);
    r3 = (unsigned int)fn_82FFE470(r3, r4);
    r11 = ((r11 >> 5) & 0x00000001u);
    r30 = r11 + (1);
    if (((r29) == (0))) goto L_82FFA774;
    if (((r30) == (1))) goto L_82FFA77C;
    r4 = r28;
    r3 = r31 + (1188);
    fn_8300EDB0(r3, r4);
L_82FFA774:
    if (((r30) != (1))) goto L_82FFA784;
L_82FFA77C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = (unsigned int)SetEvent(r3, r4);
L_82FFA784:
    r3 = r27;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4);
    r3 = r30;
    return;
}
