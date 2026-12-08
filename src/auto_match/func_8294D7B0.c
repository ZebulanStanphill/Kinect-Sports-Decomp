#include "xdk/vectorintrinsics.h"

extern int _blkmov();
extern int fn_8294AC48();
extern int fn_829632A0();
extern int fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern void fn_82BA02A8();
extern int memcpy();
extern double lbl_82005710;
extern unsigned int lbl_820367D0[];

void fn_8294D7B0(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r11 = (unsigned int)&lbl_820367D0;
    r8 = 3;
    r29 = (unsigned int)&lbl_820367D0;
    r31 = 0;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r8);
    r27 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = 2;
    r5 = r29 + (-192);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    r30 = (r10 & 0xFFFFFu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r27);
    r8 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r7 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r6 = ((unsigned int)stack) + (304);
    r10 = r30;
    r28 = r3;
    r3 = (unsigned int)fn_8294AC48(r4, r5);
    if (((r3) != (0))) goto L_8294D908;
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294D838;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294D838:
    if (((r31) != (0))) goto L_8294D84C;
L_8294D840:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8294DBCC;
L_8294D84C:
    r4 = r30;
    r11 = 923;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 21) | (r11 >> 11))) & 0xFFF00000u);
L_8294D858:
    r7 = 0;
    r6 = r30;
    r5 = (r30 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r29 = r3;
    r3 = r31;
    if (((int)(r29) >= (int)(0))) goto L_8294D88C;
L_8294D878:
    fn_82BA02A8();
    r3 = r31;
    fn_829639F0(r3);
    r3 = r29;
    goto L_8294DBCC;
L_8294D88C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r29 = r3;
    if (((int)(r29) >= (int)(0))) goto L_8294D8A4;
L_8294D89C:
    r3 = r31;
    goto L_8294D878;
L_8294D8A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r30 = (r30 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (160);
L_8294D8D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r30;
    r3 = r30 + r11;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_82963D50(r3, r4);
    r30 = r3;
    r3 = r31;
    fn_82BA02A8();
    r3 = r31;
    fn_829639F0(r3);
    r3 = r30;
    goto L_8294DBCC;
L_8294D908:
    r5 = r29 + (-96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r10 = r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (304);
    r3 = r28;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
    if (((r3) != (0))) goto L_8294D968;
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294D950;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294D950:
    if (((r31) == (0))) goto L_8294D840;
    r4 = r30;
    r11 = 1845;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 20) | (r11 >> 12))) & 0xFFF00000u);
    goto L_8294D858;
L_8294D968:
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r10 = r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (304);
    r3 = r28;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
    if (((r3) != (0))) goto L_8294DBCC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r11 = 0x00080000u;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    if (((r10) != (r11))) goto L_8294DA04;
    if (((r30) == (0))) goto L_8294DA64;
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (112);
    r5 = (r30 << 2);
    r29 = r30;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = r31;
L_8294D9D8:
    r10 = ((unsigned int)stack) + (176);
    r9 = ((unsigned int)stack) + (128);
    r29 = r29 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (((r29) != (0))) goto L_8294D9D8;
    goto L_8294DA64;
L_8294DA04:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    if (((r10) != (r11))) goto L_8294DBC8;
    if (((r30) == (0))) goto L_8294DA64;
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (112);
    r5 = (r30 << 2);
    r29 = r30;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = r31;
L_8294DA3C:
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (128);
    r29 = r29 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (((r29) != (0))) goto L_8294DA3C;
L_8294DA64:
    r9 = r27;
    if (((r30) == (0))) goto L_8294DB34;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r7 = (unsigned int)&lbl_82005710;
    ctr = r30;
    r10 = ((unsigned int)stack) + (160);
    f13 = (double)(*(const double *)((&lbl_82005710)));
L_8294DA8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = ((r7) & 0x00000100u);
    if (((r7) != (0))) goto L_8294DAB8;
    r27 = r31;
    r9 = r31;
L_8294DAB8:
    f0 = (double)(*(const double *)(((char *)(r11) + (32))));
    if (((f0) == (f13))) goto L_8294DAC8;
    r27 = r31;
L_8294DAC8:
    if (((f0) == (f12))) goto L_8294DAD4;
    r9 = r31;
L_8294DAD4:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = ((r7) & 0x00000100u);
    if (((r7) != (0))) goto L_8294DB00;
    r27 = r31;
    r9 = r31;
L_8294DB00:
    f0 = (double)(*(const double *)(((char *)(r11) + (32))));
    if (((f0) == (f12))) goto L_8294DB10;
    r27 = r31;
L_8294DB10:
    if (((f0) == (f13))) goto L_8294DB1C;
    r9 = r31;
L_8294DB1C:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8294DA8C;
    if (((r27) != (0))) goto L_8294DB34;
    if (((r9) == (0))) goto L_8294DBC8;
L_8294DB34:
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294DB4C;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294DB4C:
    if (((r31) == (0))) goto L_8294D840;
    r11 = (r30 & 0xFFFFFu);
    r4 = r11 | 0x73600000u;
    if (((r27) != (0))) goto L_8294DB68;
    r4 = r11 | 0x73500000u;
L_8294DB68:
    r7 = 0;
    r6 = r30;
    r5 = (r30 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r29 = r3;
    r3 = r31;
    if (((int)(r29) < (int)(0))) goto L_8294D878;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_8294D89C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r30 = (r30 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (128);
    goto L_8294D8D0;
L_8294DBC8:
    r3 = 1;
L_8294DBCC:
    return;
}
