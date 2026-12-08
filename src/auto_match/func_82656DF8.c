#include "xdk/vectorintrinsics.h"

extern int ObCreateSymbolicLink();
extern int RtlInitAnsiString();
extern int VdGetCurrentDisplayInformation();
extern int fn_82656570();
extern int fn_82657168();
extern void fn_82A1E650();
extern int fn_82A1E6A0();
extern int fn_82A29B68();
extern int fn_82A29CD8();
extern int fn_82A29DE8();
extern int fn_82A29FE0();
extern int fn_82A2A958();
extern int memset();
extern int strncpy();
extern int xboxkrnl_sprintf();
extern unsigned int lbl_831BE888[];
extern unsigned int lbl_83275F98[];

void fn_82656DF8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[816];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (24188))));
    r24 = r3;
    r29 = r4;
    r30 = r3 + (23580);
    r11 = ((r11) & 0x00000010u);
    if (((r11) == (0))) goto L_82656E2C;
L_82656E1C:
    r3 = r24;
    r3 = (unsigned int)fn_82657168(r3);
    r3 = 0;
    goto L_8265715C;
L_82656E2C:
    r11 = (unsigned int)&lbl_83275F98;
    r5 = 260;
    r25 = (unsigned int)&lbl_83275F98;
    r3 = ((unsigned int)stack) + (112);
    r4 = r25;
    r3 = (unsigned int)strncpy(r3, r4, r5);
    r26 = 0;
    r11 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (371))) = (unsigned char)(r26);
    r10 = r11;
L_82656E54:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82656E54;
    r11 = r11 - r10;
    r10 = ((unsigned int)stack) + (112);
    r11 = r11 + (-1);
    r9 = ((unsigned int)stack) + (112);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = r11 + r10;
    r31 = r11 + (-1);
    if (((r31) < (r9))) goto L_82656EA4;
L_82656E88:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    if (((r11) == (92))) goto L_82656EA4;
    r31 = r31 + (-1);
    r11 = ((unsigned int)stack) + (112);
    if (((r31) >= (r11))) goto L_82656E88;
L_82656EA4:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    if (((r11) != (92))) goto L_82656E1C;
    *(unsigned char *)((r31)) = (unsigned char)(r26);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)RtlInitAnsiString(r3, r4, r5);
    r11 = (unsigned int)&lbl_831BE888;
    r4 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)&lbl_831BE888;
    r3 = (unsigned int)ObCreateSymbolicLink(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82656E1C;
    r6 = r31 + (1);
    r3 = ((unsigned int)stack) + (480);
    r3 = (unsigned int)xboxkrnl_sprintf(r3, r4, r5);
    r5 = ((unsigned int)stack) + (480);
    r4 = r29;
    r3 = r24;
    r3 = (unsigned int)fn_82656570(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82656E1C;
    r5 = 260;
    r4 = ((unsigned int)stack) + (480);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)strncpy(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (371))) = (unsigned char)(r26);
    r10 = r11;
L_82656F28:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82656F28;
    r11 = r11 - r10;
    r10 = ((unsigned int)stack) + (112);
    r11 = r11 + (-1);
    r9 = ((unsigned int)stack) + (112);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = r11 + r10;
    r11 = r11 + (-1);
    r29 = r11;
    if (((r11) < (r9))) goto L_82656F88;
L_82656F60:
    r10 = (unsigned int)(*(const unsigned char *)((r29)));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (46))) goto L_82656F88;
    if (((r10) == (92))) goto L_82656F88;
    r29 = r29 + (-1);
    r10 = ((unsigned int)stack) + (112);
    if (((r29) >= (r10))) goto L_82656F60;
L_82656F88:
    r10 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r10) == (46))) goto L_82656F98;
    r29 = r11;
L_82656F98:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (596))));
    r31 = r26;
    r10 = ((r10) & 0x000FC000u);
    if (((r10) == (0))) goto L_82657078;
    r28 = r30 + (16);
L_82656FB4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (-516))));
    if (((r11) != (0))) goto L_82656E1C;
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (480);
    r11 = r29 - r11;
    r4 = r27;
    r6 = r11 + r10;
    r5 = r31;
    r3 = r29;
    r3 = (unsigned int)xboxkrnl_sprintf(r3, r4, r5);
    r9 = 0;
    r8 = 0x68000000u;
    r7 = 2;
    r6 = 0;
    r5 = 0;
    r4 = 0x40000000u;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82A29DE8(r3, r4, r5);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_82656E1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (596))));
    r11 = ((r11 >> 14) & 0x0000003Fu);
    r11 = r11 + (-1);
    if (((r31) != (r11))) goto L_82657040;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (384))));
    if (((r11) == (0))) goto L_82657034;
    r11 = (r11 & 0xFFFFFFFFu);
    goto L_82657048;
L_82657034:
    r11 = 1;
    r11 = (unsigned int)((unsigned __int64)r11 << 32);
    goto L_82657048;
L_82657040:
    r11 = 0;
    r11 = r11 | 0xFFF00000u;
L_82657048:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r6 = 0;
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)fn_82A29B68(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r28 = (unsigned int)(((char *)(r28) + (4)));
    r3 = (unsigned int)fn_82A29CD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (596))));
    r31 = r31 + (1);
    r11 = ((r11 >> 14) & 0x0000003Fu);
    if (((r31) < (r11))) goto L_82656FB4;
L_82657078:
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (480);
    r11 = r29 - r11;
    r28 = r11 + r10;
L_82657088:
    r4 = r27;
    r6 = r28;
    r5 = r31;
    r3 = r29;
    r3 = (unsigned int)xboxkrnl_sprintf(r3, r4, r5);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 + (1);
    r3 = (unsigned int)fn_82A2A958(r3);
    if (((r3) != (0))) goto L_82657088;
    *(unsigned int *)(((char *)(r30) + (348))) = (unsigned int)(r26);
    r6 = 0;
    *(unsigned int *)(((char *)(r30) + (352))) = (unsigned int)(r26);
    r5 = 0;
    *(unsigned int *)(((char *)(r30) + (356))) = (unsigned int)(r26);
    r4 = 0;
    *(unsigned int *)(((char *)(r30) + (360))) = (unsigned int)(r26);
    r31 = r30 + (348);
    *(unsigned int *)(((char *)(r30) + (364))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_82A1E6A0(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (364))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82656E1C;
    r5 = 2048;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 0;
    *(unsigned int *)(((char *)(r30) + (356))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r30) + (360))) = (unsigned int)(r26);
    r3 = (unsigned int)memset(r3, r4, r5);
    r7 = r31;
    r6 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = 2048;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r3 = (unsigned int)fn_82A29FE0(r3, r4, r5, r6, r7);
    r4 = -1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
    fn_82A1E650(r3, r4);
    r3 = ((unsigned int)stack) + (384);
    r3 = (unsigned int)VdGetCurrentDisplayInformation(r3, r4, r5);
    r11 = 2048;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (600))));
    r3 = 1;
    *(unsigned int *)(((char *)(r30) + (380))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (596))));
    *(unsigned int *)(((char *)(r30) + (584))) = (unsigned int)(r26);
    r9 = ((r9) & 0xFC0FFFFFu);
    *(unsigned int *)(((char *)(r30) + (596))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (389))));
    r11 = r11 + (-1);
    r10 = (r10 & 0xFFFFFF7Fu) | ((((r11 << 2) | (r11 >> 30))) & 0x00000080u);
    *(unsigned char *)(((char *)(r30) + (600))) = (unsigned char)(r10);
L_8265715C:
    return;
}
