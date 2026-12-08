#include "xdk/vectorintrinsics.h"

extern int KeResetEvent();
extern int KeWaitForSingleObject();
extern int ObDereferenceObject();
extern int ObReferenceObjectByHandle();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlNtStatusToDosError();
extern unsigned int lbl_8315C408[];
extern unsigned int lbl_8315C428[];
extern unsigned int lbl_83215000[];

void fn_829CFFE0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = r4;
    r28 = r5;
    if (((r3) != (0))) goto L_829D000C;
L_829CFFFC:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    return;
L_829D000C:
    if (((r28) == (0))) goto L_829CFFFC;
    r29 = 0;
    r11 = (unsigned int)&lbl_8315C408;
    *(unsigned int *)((r28)) = (unsigned int)(r29);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r4 = (unsigned int)&lbl_8315C408;
    r3 = (unsigned int)ObReferenceObjectByHandle(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_829D0054;
    r3 = (unsigned int)RtlNtStatusToDosError(r3, r4, r5);
    if (((int)(r3) <= (int)(0))) goto L_829D02E8;
    r11 = (r3 & 0xFFFFu);
    r3 = r11 | 0x80070000u;
    return;
L_829D0054:
    r11 = (unsigned int)&lbl_83215000;
    r31 = (unsigned int)&lbl_83215000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r11) == (0))) goto L_829D02D4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 0x00010000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = (r10 & 0x00010000u);
    if (((r9) == (r11))) goto L_829D00B0;
    if (((r30) == (-1))) goto L_829D0090;
    if (((r30) <= (8000))) goto L_829D00B0;
L_829D0090:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0x08000000u);
    if (((r11) == (0))) goto L_829D00AC;
    r30 = 0x00000000u;
    r30 = r30 | 0xEA60u;
    goto L_829D00B0;
L_829D00AC:
    r30 = 8000;
L_829D00B0:
    r7 = r29;
    if (((r30) == (-1))) goto L_829D00CC;
    r7 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)((int)r11 * (-10000));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
L_829D00CC:
    r6 = 0;
    r5 = 0;
    r4 = 3;
    r3 = (unsigned int)KeWaitForSingleObject(r3, r4, r5);
    if (((r3) == (258))) goto L_829D02B8;
    r11 = (unsigned int)&lbl_8315C428;
    r30 = (unsigned int)&lbl_8315C428;
    r3 = r30;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    if (((r11) != (1))) goto L_829D0110;
    r29 = 0x83010000u;
    r29 = r29 | 0xBu;
    goto L_829D0280;
L_829D0110:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((r11) == (0))) goto L_829D0244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r9 = r11 + (-2);
    if (((r10) != (r9))) goto L_829D0154;
    r29 = 0x83010000u;
    r3 = r30;
    r29 = r29 | 0x4u;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)ObDereferenceObject(r3, r4, r5);
    r3 = r29;
    return;
L_829D0154:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r8 = 1;
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r29);
    r9 = r29;
    r10 = r31 + (8488);
    *(unsigned int *)(((char *)(r11) + (108))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_829D0170:
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r7) == (r8))) goto L_829D0190;
    r10 = r10 + (4);
    r7 = r31 + (8512);
    r9 = r9 + (1);
    if (((int)(r10) < (int)(r7))) goto L_829D0170;
L_829D0190:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r7 = (r10 & 0xFFFFFFFFu);
    r6 = 0x000F0000u;
    r5 = r7 - r8;
    r4 = r6 | 0x4240u;
    r3 = 0x02FA0000u;
    r8 = r3 | 0xF080u;
    r10 = (r6 & 0xFFFFFFFFu);
    if (((r9) > (4))) goto L_829D0204;
    ctr = r9;
    if (((r9) != (0))) goto L_829D01F0;
    *(unsigned int *)(((char *)(r31) + (8920))) = (unsigned int)(r10);
    goto L_829D0204;
L_829D01E8:
    *(unsigned int *)(((char *)(r31) + (8916))) = (unsigned int)(r10);
    goto L_829D0204;
L_829D01F0:
    *(unsigned int *)(((char *)(r31) + (8924))) = (unsigned int)(r10);
    goto L_829D0204;
L_829D01F8:
    *(unsigned int *)(((char *)(r31) + (8932))) = (unsigned int)(r10);
    goto L_829D0204;
L_829D0200:
    *(unsigned int *)(((char *)(r31) + (8928))) = (unsigned int)(r10);
L_829D0204:
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r29);
    r9 = r11 + (8);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r10 = r10 + (48);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r7 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r7);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((r28)) = (unsigned int)(r9);
    goto L_829D0280;
L_829D0244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r11) != (0))) goto L_829D025C;
    r29 = 0x80070000u;
    r29 = r29 | 0x48Fu;
    goto L_829D0280;
L_829D025C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (r11 & 0x00010000u);
    if (((r10) == (0))) goto L_829D0278;
    r29 = 0x80070000u;
    r29 = r29 | 0x48Fu;
    goto L_829D0280;
L_829D0278:
    r29 = 0x83010000u;
    r29 = r29 | 0x1u;
L_829D0280:
    r3 = (unsigned int)KeResetEvent(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_829D029C;
    r3 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)KeResetEvent(r3, r4, r5);
L_829D029C:
    r3 = r30;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)ObDereferenceObject(r3, r4, r5);
    r3 = r29;
    return;
L_829D02B8:
    r29 = 0x80000000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = r29 | 0xAu;
    r3 = (unsigned int)ObDereferenceObject(r3, r4, r5);
    r3 = r29;
    return;
L_829D02D4:
    r29 = 0x80070000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = r29 | 0x48Fu;
    r3 = (unsigned int)ObDereferenceObject(r3, r4, r5);
    r3 = r29;
L_829D02E8:
    return;
}
