#include "xdk/vectorintrinsics.h"

extern int IoCheckShareAccess();
extern int IoCompleteRequest();
extern int IoRemoveShareAccess();
extern int IoSetShareAccess();
extern int ObIsTitleObject();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A2C278();
extern void fn_82A2C4A8();
extern int fn_82A2C520();
extern int fn_82A2C660();
extern int fn_82A2C7D8();
extern void fn_82A2D2B8();
extern int fn_82A2E390();
extern int fn_82A2E9B0();
extern int fn_82A30E88();
extern void fn_82A30FF8();

void fn_82A31070(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    r23 = r3;
    r18 = r4;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r26;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r20 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r22 = (r19 >> 24);
    r3 = (unsigned int)ObIsTitleObject(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r27 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r3 = r23;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (136))));
    if (((r31) != (0))) goto L_82A3129C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (206))));
    if (((r11) != (0))) goto L_82A31104;
    if (((r22) == (2))) goto L_82A310F8;
    if (((r22) == (0))) goto L_82A310F8;
    if (((r22) == (4))) goto L_82A310F8;
    if (((r22) != (5))) goto L_82A31104;
L_82A310F8:
    r31 = 0xC0000000u;
    r31 = r31 | 0x22u;
    goto L_82A3129C;
L_82A31104:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (40))));
    if (((r11) == (0))) goto L_82A3111C;
L_82A31110:
    r31 = 0xC0000000u;
    r31 = r31 | 0xDu;
    goto L_82A3129C;
L_82A3111C:
    if (((r30) == (0))) goto L_82A3119C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (53))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82A31110;
    r4 = r27;
    r3 = (unsigned int)fn_82A2C520(r3, r4);
    if (((r3) != (0))) goto L_82A31150;
    r31 = 0xC0000000u;
    r31 = r31 | 0x9Au;
    goto L_82A3129C;
L_82A31150:
    r31 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    r25 = r3;
    if (((r31) != (0))) goto L_82A31180;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82A31178;
L_82A3116C:
    r31 = 0xC0000000u;
    r31 = r31 | 0x22u;
    goto L_82A3128C;
L_82A31178:
    r31 = 0;
    goto L_82A314D8;
L_82A31180:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (92))) goto L_82A311E8;
L_82A31190:
    r31 = 0xC0000000u;
    r31 = r31 | 0x33u;
    goto L_82A3128C;
L_82A3119C:
    r31 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    if (((r31) == (0))) goto L_82A310F8;
    r25 = r23 + (56);
    r4 = r27;
    r3 = r25;
    r3 = (unsigned int)fn_82A2C520(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (92))) goto L_82A31190;
    if (((r31) != (1))) goto L_82A311E8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82A31178;
    r31 = 0xC0000000u;
    r31 = r31 | 0xDu;
    goto L_82A3128C;
L_82A311E8:
    r11 = r31 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    if (((r11) != (92))) goto L_82A3120C;
    r11 = r31 + (65536);
    r24 = 1;
    r11 = r11 + (-1);
    *(unsigned short *)((stack + (88))) = (unsigned short)(r11);
    goto L_82A31210;
L_82A3120C:
    r24 = 0;
L_82A31210:
    r5 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r4 = ((unsigned int)stack) + (96);
    fn_82A2D2B8(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    if (((r28) == (0))) goto L_82A3123C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) == (92))) goto L_82A31190;
L_82A3123C:
    r4 = ((unsigned int)stack) + (96);
    r3 = r25;
    r3 = (unsigned int)fn_82A2C660(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A31350;
    r4 = r27;
    r3 = (unsigned int)fn_82A2C520(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82A31434;
    r3 = r25;
    fn_82A2C4A8(r3);
    r25 = r30;
    if (((r28) == (0))) goto L_82A31440;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (53))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_82A31210;
L_82A31284:
    r31 = 0xC0000000u;
    r31 = r31 | 0x3Au;
L_82A3128C:
    if (((r25) == (0))) goto L_82A3129C;
    r3 = r25;
    fn_82A2C4A8(r3);
L_82A3129C:
    r3 = r23;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    *(unsigned int *)(((char *)(r18) + (16))) = (unsigned int)(r31);
    r4 = 1;
    r3 = r18;
    r3 = (unsigned int)IoCompleteRequest(r3, r4, r5);
    return;
L_82A312BC:
    r7 = ((unsigned int)stack) + (112);
    r6 = 0;
    r5 = ((unsigned int)stack) + (96);
    r4 = r25;
    r3 = r23;
    r3 = (unsigned int)fn_82A2E9B0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82A31364;
    if (((r28) == (0))) goto L_82A312F0;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (152))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_82A31284;
L_82A312F0:
    r6 = ((unsigned int)stack) + (112);
    r5 = r27;
    r4 = r25;
    r3 = r23;
    r3 = (unsigned int)fn_82A2C278(r3, r4, r5);
    r30 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82A31434;
    r3 = r25;
    fn_82A2C4A8(r3);
    r25 = r30;
    if (((r28) == (0))) goto L_82A31424;
    r5 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r4 = ((unsigned int)stack) + (96);
    fn_82A2D2B8(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    if (((r28) == (0))) goto L_82A31350;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) == (92))) goto L_82A31190;
L_82A31350:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82A2C7D8(r3);
    if (((r3) != (0))) goto L_82A312BC;
    goto L_82A31190;
L_82A31364:
    r11 = 0xC0000000u;
    r11 = r11 | 0x34u;
    if (((r31) != (r11))) goto L_82A3128C;
    if (((r28) != (0))) goto L_82A31284;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (53))));
    r11 = (r11 & 0x00000008u);
    if (((r11) != (0))) goto L_82A314BC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82A313A0;
    r6 = 5;
    r5 = r25;
    goto L_82A314A8;
L_82A313A0:
    if (((r22) == (1))) goto L_82A3128C;
    if (((r22) == (4))) goto L_82A3128C;
    if (((r24) == (0))) goto L_82A313C0;
    r11 = (r19 & 0x00000040u);
    if (((r11) != (0))) goto L_82A31190;
L_82A313C0:
    r10 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (44))));
    r9 = r27;
    r8 = ((unsigned int)stack) + (112);
    r6 = r19;
    r5 = ((unsigned int)stack) + (96);
    r4 = r25;
    r3 = r23;
    r3 = (unsigned int)fn_82A30E88(r3, r4, r5, r6, r7, r8, r9, r10);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82A3128C;
    r3 = r25;
    fn_82A2C4A8(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r26;
    r6 = r31 + (56);
    r4 = (r20 & 0xFFFFu);
    r3 = r21;
    r3 = (unsigned int)IoSetShareAccess(r3, r4, r5);
    r11 = 0;
    r10 = 2;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r18) + (20))) = (unsigned int)(r10);
    goto L_82A315F8;
L_82A31424:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82A314CC;
    goto L_82A314A0;
L_82A31434:
    r31 = 0xC0000000u;
    r31 = r31 | 0x9Au;
    goto L_82A3128C;
L_82A31440:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82A31494;
    r10 = (r19 & 0x00001000u);
    if (((r10) != (0))) goto L_82A314BC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (53))));
    r10 = (r10 & 0x00000008u);
    if (((r10) != (0))) goto L_82A314BC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (53))));
    r10 = (r10 & 0x00000002u);
    if (((r10) != (0))) goto L_82A31494;
    r12 = 0x00010000u;
    r12 = r12 | 0x106u;
    r10 = (r21 & r12);
    if (((r10) != (0))) goto L_82A3116C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (58))));
    if (((r10) != (0))) goto L_82A3116C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (59))));
    if (((r11) != (0))) goto L_82A3116C;
L_82A31494:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82A314C8;
L_82A314A0:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = 4;
L_82A314A8:
    r4 = r18;
    r3 = r23;
    r3 = (unsigned int)fn_82A2E390(r3, r4, r5, r6);
    r31 = r3;
    goto L_82A3128C;
L_82A314BC:
    r31 = 0xC0000000u;
    r31 = r31 | 0x56u;
    goto L_82A3128C;
L_82A314C8:
    r31 = 0;
L_82A314CC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (53))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82A31508;
L_82A314D8:
    if (((r22) == (1))) goto L_82A314F4;
    if (((r22) == (3))) goto L_82A314F4;
L_82A314E8:
    r31 = 0xC0000000u;
    r31 = r31 | 0x35u;
    goto L_82A3128C;
L_82A314F4:
    r11 = (r19 & 0x00000040u);
    if (((r11) == (0))) goto L_82A31528;
    r31 = 0xC0000000u;
    r31 = r31 | 0xBAu;
    goto L_82A31528;
L_82A31508:
    if (((r22) == (2))) goto L_82A314E8;
    if (((r24) != (0))) goto L_82A31520;
    r11 = (r19 & 0x1u);
    if (((r11) == (0))) goto L_82A31528;
L_82A31520:
    r31 = 0xC0000000u;
    r31 = r31 | 0x103u;
L_82A31528:
    if (((int)(r31) < (int)(0))) goto L_82A3128C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (56))));
    r30 = r25 + (56);
    r5 = r26;
    r6 = r30;
    r4 = (r20 & 0xFFFFu);
    r3 = r21;
    if (((r11) != (0))) goto L_82A31558;
    r3 = (unsigned int)IoSetShareAccess(r3, r4, r5);
    goto L_82A31564;
L_82A31558:
    r7 = 1;
    r3 = (unsigned int)IoCheckShareAccess(r3, r4, r5);
    r31 = r3;
L_82A31564:
    if (((int)(r31) < (int)(0))) goto L_82A3128C;
    if (((r22) == (0))) goto L_82A3158C;
    if (((r22) == (4))) goto L_82A3158C;
    if (((r22) == (5))) goto L_82A3158C;
    r11 = 1;
    goto L_82A315A8;
L_82A3158C:
    r4 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (44))));
    r3 = r23;
    fn_82A30FF8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82A315B0;
    r11 = 3;
L_82A315A8:
    *(unsigned int *)(((char *)(r18) + (20))) = (unsigned int)(r11);
    goto L_82A315BC;
L_82A315B0:
    r4 = r30;
    r3 = r26;
    r3 = (unsigned int)IoRemoveShareAccess(r3, r4, r5);
L_82A315BC:
    if (((int)(r31) < (int)(0))) goto L_82A3128C;
    r11 = 0;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (206))));
    if (((r11) == (0))) goto L_82A315F8;
    r11 = (r19 & 0x00001000u);
    if (((r11) == (0))) goto L_82A315F8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (53))));
    r10 = (r11 & 0x00000002u);
    if (((r10) != (0))) goto L_82A315F8;
    r11 = r11 | 0x8u;
    *(unsigned char *)(((char *)(r25) + (53))) = (unsigned char)(r11);
L_82A315F8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (128))));
    r10 = r23 + (128);
    r11 = r26 + (80);
    *(unsigned int *)(((char *)(r26) + (84))) = (unsigned int)(r10);
    r31 = 0;
    *(unsigned int *)(((char *)(r26) + (80))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r23) + (128))) = (unsigned int)(r11);
    goto L_82A3129C;
}
