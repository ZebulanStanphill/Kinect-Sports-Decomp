#include "xdk/vectorintrinsics.h"

extern int KeSetEvent();
extern int KeWaitForMultipleObjects();
extern int KeWaitForSingleObject();
extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern int NtWaitForSingleObjectEx();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82645740();
extern void fn_82657F68();
extern void fn_82657F78();
extern void fn_829C5910();
extern void fn_829C92A0();
extern void fn_829C9680();
extern int fn_829C9C30();
extern int fn_829C9D18();
extern int fn_829C9EF8();
extern int fn_829C9FE0();
extern void fn_829CB450();
extern int fn_829CB7D8();
extern int fn_829CBC38();
extern int fn_829CCD78();
extern int fn_829CD010();
extern void fn_829CDB48();
extern void fn_829CE110();
extern int fn_829CE958();
extern void fn_829CFB48();
extern void fn_829CFCC0();
extern void fn_829CFD70();
extern void fn_829D2868();
extern void fn_829D2900();
extern void fn_829D4BE0();
extern void fn_829F4D98();
extern void fn_829F5120();
extern int fn_82A2ABE0();
extern unsigned int fn_829CE950[];
extern unsigned int lbl_8315C428[];
extern unsigned int lbl_83215000[];

unsigned int fn_829CEB10(void)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83215000;
    r25 = 1;
    r31 = (unsigned int)&lbl_83215000;
    r11 = r25;
    r27 = 0;
    r11 = (unsigned int)&lbl_8315C428;
    r10 = 0xFFFB0000u;
    r9 = 0x4E550000u;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (9016))) = (unsigned int)(r27);
    r19 = r10 | 0x6C20u;
    r23 = -1;
    r20 = 304;
    r22 = r9 | 0x4920u;
    r21 = (unsigned int)&lbl_8315C428;
L_829CEB58:
    r30 = r27;
L_829CEB5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) != (0))) goto L_829CEBC0;
L_829CEB68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (0))) goto L_829CEBC0;
    r3 = 1;
    r3 = (unsigned int)fn_829CCD78(r3);
    if (((r3) != (0))) goto L_829CEBAC;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r19);
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = 1;
    r3 = (unsigned int)NtWaitForSingleObjectEx(r3, r4, r5);
    if (((r3) != (258))) goto L_829CEBAC;
    fn_829D2900();
    fn_829CFD70();
L_829CEBAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r25;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r25);
    if (((r10) == (0))) goto L_829CEB68;
L_829CEBC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (0))) goto L_829CF188;
    if (((r30) != (0))) goto L_829CEBE4;
    r3 = (unsigned int)fn_829C9D18(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_829CEB5C;
    r30 = r25;
L_829CEBE4:
    r3 = (unsigned int)fn_829C9FE0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_829CEB5C;
    r10 = 10;
    r9 = r27;
    r11 = r31 + (10416);
    ctr = r10;
L_829CEC00:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_829CEC00;
    *(unsigned int *)(((char *)(r31) + (9012))) = (unsigned int)(r27);
    r11 = r27;
    *(unsigned int *)(((char *)(r31) + (2656))) = (unsigned int)(r27);
    r11 = r31 + (8940);
    *(unsigned int *)(((char *)(r31) + (8940))) = (unsigned int)(r27);
    r10 = r27;
    *(unsigned int *)(((char *)(r31) + (8944))) = (unsigned int)(r27);
    r9 = r23;
    *(unsigned int *)(((char *)(r31) + (8948))) = (unsigned int)(r27);
    r8 = r23;
    *(unsigned int *)(((char *)(r31) + (8952))) = (unsigned int)(r27);
    r11 = r31 + (8960);
    *(unsigned int *)(((char *)(r31) + (8956))) = (unsigned int)(r27);
    *(unsigned __int64 *)(((char *)(r31) + (8960))) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r31) + (8968))) = (unsigned __int64)(r27);
    *(unsigned int *)(((char *)(r31) + (8976))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (8980))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (9016))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (8984))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (8956))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8976))) = (unsigned int)(r23);
    r11 = (unsigned int)&fn_829CE950;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = (unsigned int)&fn_829CE950;
    fn_82657F68(r3, r4);
    r3 = 0;
    fn_829D2868(r3);
    fn_829CFCC0();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8520))));
    r10 = r31 + (52);
    r9 = r31 + (36);
    r8 = r31 + (68);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_829CECA4;
    fn_829D4BE0();
L_829CECA4:
    r24 = r27;
L_829CECA8:
    r10 = ((unsigned int)stack) + (112);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = 3;
    r5 = 1;
    r4 = ((unsigned int)stack) + (88);
    r3 = 3;
    r3 = (unsigned int)KeWaitForMultipleObjects(r3, r4, r5);
    r11 = (r3 << 2);
    r10 = ((unsigned int)stack) + (88);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r9) != (0))) goto L_829CECF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) != (1))) goto L_829CECF8;
    r26 = r25;
    goto L_829CED1C;
L_829CECF8:
    r26 = r27;
    *(unsigned int *)(((char *)(r31) + (9016))) = (unsigned int)(r27);
    r3 = 1;
    r3 = (unsigned int)fn_829CB7D8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    fn_82657F78(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    fn_82645740(r3);
L_829CED1C:
    r11 = r31 + (36);
    if (((r30) != (r11))) goto L_829CEDB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8984))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8984))) = (unsigned int)(r11);
    if (((r26) == (0))) goto L_829CEF14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9008))));
    r30 = r27;
    if (((r11) != (0))) goto L_829CED5C;
    r3 = (unsigned int)fn_829CE958(r3, r4, r5);
    r11 = r27;
    r30 = r3;
    goto L_829CED60;
L_829CED5C:
    r11 = r25;
L_829CED60:
    *(unsigned int *)(((char *)(r31) + (8992))) = (unsigned int)(r11);
    fn_829CDB48();
    if (((r30) == (0))) goto L_829CEF14;
    r9 = r31 + (8988);
L_829CED74:
    if (0) goto L_829CED74;
    r3 = r11;
    if (((r11) == (0))) goto L_829CEF14;
    fn_829CE110(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8980))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8980))) = (unsigned int)(r11);
    goto L_829CEF14;
L_829CEDB0:
    r11 = r31 + (52);
    if (((r30) != (r11))) goto L_829CEEFC;
    r3 = r21;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9020))));
    r10 = r31 + (8996);
    r9 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r30) == (0))) goto L_829CEE88;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    if (((r3) == (0))) goto L_829CEE88;
    r29 = r27;
    if (((r3) == (1))) goto L_829CEE18;
    r4 = r30;
    r3 = (unsigned int)fn_829CBC38(r3, r4, r5);
    r29 = r25;
    *(unsigned int *)(((char *)(r31) + (9008))) = (unsigned int)(r27);
    r3 = r30;
    fn_829C92A0(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    fn_829CE110(r3);
L_829CEE18:
    r3 = r30;
    fn_829C9680(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8512))));
    if (((r3) == (0))) goto L_829CEE4C;
    if (((r29) != (0))) goto L_829CEE40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8516))));
    if (((r11) != (0))) goto L_829CEE4C;
L_829CEE40:
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)KeSetEvent(r3, r4, r5);
L_829CEE4C:
    r3 = r31 + (9004);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9020))));
    r10 = r31 + (8996);
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9020))));
    r8 = r11 + (-1);
    r11 = (r8 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (9020))) = (unsigned int)(r11);
    r4 = r3;
    r3 = r31 + (9004);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    goto L_829CEE94;
L_829CEE88:
    r3 = 0;
    fn_829D2868(r3);
    fn_829CFCC0();
L_829CEE94:
    r3 = r21;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8992))));
    if (((r11) == (0))) goto L_829CEF14;
    r3 = (unsigned int)fn_829CE958(r3, r4, r5);
    if (((r3) == (0))) goto L_829CEEF0;
    r9 = r31 + (8988);
L_829CEEB8:
    if (0) goto L_829CEEB8;
    r3 = r11;
    if (((r11) == (0))) goto L_829CEEF0;
    fn_829CE110(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8980))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8980))) = (unsigned int)(r11);
L_829CEEF0:
    r11 = r27;
    *(unsigned int *)(((char *)(r31) + (8992))) = (unsigned int)(r27);
    goto L_829CEF14;
L_829CEEFC:
    r11 = r31 + (68);
    if (((r30) != (r11))) goto L_829CEF14;
    r3 = 0;
    fn_829D2868(r3);
    fn_829CFCC0();
L_829CEF14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9016))));
    if (((r11) == (0))) goto L_829CEF2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9012))));
    if (((r11) == (0))) goto L_829CF020;
L_829CEF2C:
    r9 = r31 + (8988);
L_829CEF30:
    if (0) goto L_829CEF30;
    r30 = r11;
    if (((r11) == (0))) goto L_829CF020;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (272))));
    if (((r29) == (0))) goto L_829CEF9C;
    r3 = r31 + (108);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = r3;
    r10 = (r11 & 0xFFFFFFFDu);
    r9 = (r10 & 0x00000004u);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    if (((r9) != (0))) goto L_829CEF8C;
    r3 = r29;
    r3 = (unsigned int)fn_829C9C30(r3);
L_829CEF8C:
    r4 = r28;
    r3 = r31 + (108);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (272))) = (unsigned int)(r27);
L_829CEF9C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (276))));
    if (((r29) == (0))) goto L_829CEFE4;
    r3 = r31 + (108);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = r3;
    r10 = (r11 & 0xFFFFFFFDu);
    r9 = (r10 & 0x00000004u);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    if (((r9) != (0))) goto L_829CEFD4;
    r3 = r29;
    r3 = (unsigned int)fn_829C9EF8(r3);
L_829CEFD4:
    r4 = r28;
    r3 = r31 + (108);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (276))) = (unsigned int)(r27);
L_829CEFE4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (280))));
    if (((r4) == (0))) goto L_829CEFF8;
    r3 = 4;
    fn_829CFB48(r3, r4);
L_829CEFF8:
    r11 = r31 + (9232);
    r10 = r31 + (10144);
    r9 = r30 - r11;
    r8 = (unsigned int)((int)r9 / (int)r20);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r10))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8980))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8980))) = (unsigned int)(r11);
L_829CF020:
    *(unsigned char *)(((char *)(r31) + (8823))) = (unsigned char)(r25);
    r5 = 120;
    *(unsigned char *)(((char *)(r31) + (8822))) = (unsigned char)(r25);
    r3 = r22;
    *(unsigned int *)(((char *)(r31) + (8824))) = (unsigned int)(r7);
    r4 = r31 + (8820);
    *(unsigned int *)(((char *)(r31) + (8828))) = (unsigned int)(r8);
    r11 = r25;
    r10 = r25;
    r3 = (unsigned int)fn_82A2ABE0(r3, r4, r5);
    if (((r26) != (0))) goto L_829CECA8;
    r3 = r31 + (9004);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8996))));
    r4 = r3;
    if (((r11) != (0))) goto L_829CF080;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (9000))));
    r30 = r27;
    if (((r11) == (0))) goto L_829CF084;
L_829CF080:
    r30 = r25;
L_829CF084:
    r3 = r31 + (9004);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (1))) goto L_829CF0A0;
    if (((r30) == (0))) goto L_829CF0C8;
L_829CF0A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) != (0))) goto L_829CF0B4;
    if (((r30) == (0))) goto L_829CF0FC;
L_829CF0B4:
    r5 = 0;
    r4 = 1;
    r3 = r31 + (52);
    r3 = (unsigned int)KeSetEvent(r3, r4, r5);
    goto L_829CECA8;
L_829CF0C8:
    r9 = r31 + (8988);
L_829CF0CC:
    if (0) goto L_829CF0CC;
    r3 = r11;
    if (((r11) == (0))) goto L_829CF0F4;
    fn_829CE110(r3);
L_829CF0F4:
    r24 = r25;
    goto L_829CF128;
L_829CF0FC:
    r9 = r31 + (8988);
L_829CF100:
    if (0) goto L_829CF100;
    r3 = r11;
    if (((r11) == (0))) goto L_829CF128;
    fn_829CE110(r3);
L_829CF128:
    *(unsigned int *)(((char *)(r31) + (9016))) = (unsigned int)(r27);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    fn_82657F78(r3);
    r3 = (unsigned int)fn_829CD010(r3, r4, r5);
L_829CF13C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r11) != (0))) goto L_829CF154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (640))));
    if (((r11) == (0))) goto L_829CF170;
L_829CF154:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 3;
    r3 = r31 + (1560);
    r3 = (unsigned int)KeWaitForSingleObject(r3, r4, r5);
    goto L_829CF13C;
L_829CF170:
    r3 = 0;
    fn_829D2868(r3);
    fn_829CFCC0();
    if (((r24) != (0))) goto L_829CF18C;
    goto L_829CEB58;
L_829CF188:
    r3 = (unsigned int)fn_829CD010(r3, r4, r5);
L_829CF18C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    fn_82645740(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_829CF1A4;
    fn_829F4D98();
L_829CF1A4:
    fn_829C5910();
    fn_829CB450();
    fn_829F5120();
    r3 = 0;
    return r3;
}
