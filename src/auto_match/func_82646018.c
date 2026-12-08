#include "xdk/vectorintrinsics.h"

extern int fn_82637398();
extern int fn_82637840();
extern void fn_82639DB0();
extern void fn_82639EA8();
extern void fn_8263DF30();
extern int fn_82643A48();
extern int fn_82643B08();
extern int fn_82645110();
extern void fn_82645D88();
extern void fn_8264EFE0();
extern int memcpy();
extern unsigned int lbl_821CC030[];
extern unsigned int lbl_821CC048[];

void fn_82646018(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r27 = 0;
    f31 = f1;
    r11 = r6;
    *(unsigned int *)(((char *)(r3) + (12924))) = (unsigned int)(r5);
    r31 = r3;
    r30 = r4;
    r28 = r7;
    r26 = r9;
    r6 = r27;
    r29 = r27;
    if (((r5) == (0))) goto L_826460C4;
    r8 = r3 + (13164);
    ctr = r5;
    r11 = r11 + (-12);
    r10 = r3 + (12924);
L_82646068:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r6) > (r9))) goto L_82646078;
    r6 = r9;
L_82646078:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r29) > (r9))) goto L_82646088;
    r29 = r9;
L_82646088:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (16)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (r9 & 0xFFFFFFE0u);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(((char *)(r11) + (16)));
    r9 = (r9 & 0xFFFFFFE0u);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r9);
    r8 = (unsigned int)(((char *)(r8) + (8)));
    if (--ctr != 0) goto L_82646068;
L_826460C4:
    r11 = ((r30) & 0x00000002u);
    if (((r11) == (0))) goto L_826460D8;
    r3 = r31;
    fn_82645D88(r3, r4, r5, r6);
L_826460D8:
    r11 = (unsigned int)&lbl_821CC030;
    *(unsigned int *)(((char *)(r31) + (13364))) = (unsigned int)(r30);
    r10 = (r30 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (13356))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (13360))) = (unsigned int)(r29);
    r30 = (unsigned int)&lbl_821CC030;
    if (((r10) != (0))) goto L_82646200;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) != (0))) goto L_82646200;
    r8 = r27;
    r6 = r27;
    if (((r5) == (0))) goto L_82646158;
    r10 = r31 + (12940);
    ctr = r5;
    r11 = r31 + (13172);
L_8264611C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r7 - r9;
    r7 = r4 - r5;
    if (((r8) > (r9))) goto L_82646140;
    r8 = r9;
L_82646140:
    if (((r6) > (r7))) goto L_8264614C;
    r6 = r7;
L_8264614C:
    r11 = r11 + (8);
    r10 = r10 + (16);
    if (--ctr != 0) goto L_8264611C;
L_82646158:
    r4 = r31 + (12824);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r6);
    r5 = 28;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12852))));
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12856))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12860))));
    r4 = r30;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12864))));
    r3 = r31;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r7);
    fn_82639EA8(r3, r4);
    r11 = (unsigned int)&lbl_821CC048;
    r3 = r31;
    r4 = (unsigned int)&lbl_821CC048;
    fn_82639DB0(r3, r4);
    r8 = r26;
    r6 = r28;
    f1 = f31;
    r5 = ((unsigned int)stack) + (80);
    r4 = 63;
    r3 = r31;
    fn_8263DF30(r3, r4, r5, r6, f1, r7);
    r3 = r31;
    f6 = (double)(*(const float *)((stack + (132))));
    f5 = (double)(*(const float *)((stack + (128))));
    f4 = (double)(*(const float *)((stack + (124))));
    f3 = (double)(*(const float *)((stack + (120))));
    f2 = (double)(*(const float *)((stack + (116))));
    f1 = (double)(*(const float *)((stack + (112))));
    r3 = (unsigned int)fn_82637840(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    fn_82639DB0(r3, r4);
L_82646200:
    if (((r28) == (0))) goto L_82646218;
    r11 = 13376;
    v0 = *(const __vector4 *)(r28);
    *(__vector4 *)(((const char *)(r31) + (13376))) = v0;
    goto L_82646220;
L_82646218:
    *(unsigned __int64 *)(((char *)(r31) + (13376))) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r31) + (13384))) = (unsigned __int64)(r27);
L_82646220:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12616))));
    *(float *)(((char *)(r31) + (13392))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (13396))) = (unsigned int)(r26);
    r10 = r11;
    if (((r11) != (0))) goto L_8264623C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
L_8264623C:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r8 = 2;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12620))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12624))));
    r9 = r9 | 0x20u;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12628))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
    r3 = ((r9) & 0x00000008u);
    *(unsigned int *)(((char *)(r31) + (12900))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (12904))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (12908))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (12912))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (12916))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (12920))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (12896))) = (unsigned int)(r8);
    *(unsigned char *)(((char *)(r31) + (10940))) = (unsigned char)(r9);
    *(unsigned int *)(((char *)(r31) + (12892))) = (unsigned int)(r27);
    if (((r3) != (0))) goto L_826462C4;
    r11 = (r9 & 0xFFu);
    r11 = ((r11) & 0x00000004u);
    if (((r11) != (0))) goto L_826462C4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (12363))));
    if (((r11) != (0))) goto L_826462C4;
    r11 = (r9 & 0xFFu);
    r11 = ((r11) & 0x00000010u);
    if (((r11) == (0))) goto L_826462B0;
    r11 = 1;
    goto L_826462B8;
L_826462B0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
L_826462B8:
    r11 = (r11 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_826462C8;
L_826462C4:
    r11 = r27;
L_826462C8:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r9 = -1;
    *(unsigned int *)(((char *)(r31) + (12888))) = (unsigned int)(r27);
    r3 = r31;
    r10 = (r10 & 0xFFFFFFFEu) | ((r11) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (12884))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (10932))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (10936))) = (unsigned int)(r27);
    *(unsigned char *)(((char *)(r31) + (10940))) = (unsigned char)(r10);
    fn_8264EFE0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13580))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13584))));
    r3 = r31 + (13568);
    r10 = r11 + (4);
    if (((r10) <= (r9))) goto L_82646310;
    r3 = (unsigned int)fn_82643B08(r3, r4, r5);
    r11 = r3;
L_82646310:
    r10 = 0x86000000u;
    r9 = r11 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    *(unsigned int *)(((char *)(r31) + (13580))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) <= (r10))) goto L_8264633C;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
    r11 = r3;
L_8264633C:
    r10 = 0xC0000000u;
    r9 = 25;
    r10 = r10 | 0x4600u;
    r4 = 70;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82643A48(r3, r4);
    if (((r3) == (0))) goto L_8264636C;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
L_8264636C:
    r4 = r30;
    r3 = r31;
    fn_82639EA8(r3, r4);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82637398(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
