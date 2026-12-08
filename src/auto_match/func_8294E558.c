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
extern unsigned int lbl_82036C50[];

void fn_8294E558(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r11 = (unsigned int)&lbl_82036C50;
    r8 = 3;
    r30 = (unsigned int)&lbl_82036C50;
    r31 = 0;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r8);
    r26 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = 2;
    r5 = r30 + (-96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    r29 = (r10 & 0xFFFFFu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r8 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r7 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r6 = ((unsigned int)stack) + (304);
    r10 = r29;
    r28 = r3;
    r3 = (unsigned int)fn_8294AC48(r4, r5);
    if (((r3) != (0))) goto L_8294E67C;
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294E5E0;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294E5E0:
    if (((r31) != (0))) goto L_8294E5F4;
L_8294E5E8:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8294EA04;
L_8294E5F4:
    r4 = r29;
    r11 = 931;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 21) | (r11 >> 11))) & 0xFFF00000u);
    goto L_8294E6D8;
L_8294E604:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r30 = r3;
    if (((int)(r30) >= (int)(0))) goto L_8294E62C;
L_8294E614:
    r3 = r31;
L_8294E618:
    fn_82BA02A8();
    r3 = r31;
    fn_829639F0(r3);
    r3 = r30;
    goto L_8294EA04;
L_8294E62C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r30 = (r29 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (160);
L_8294E658:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r30;
    r3 = r30 + r11;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_82963D50(r3, r4);
    r30 = r3;
    goto L_8294E614;
L_8294E67C:
    r5 = r30 + (-192);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r10 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (304);
    r3 = r28;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
    if (((r3) != (0))) goto L_8294E6FC;
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294E6C4;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294E6C4:
    if (((r31) == (0))) goto L_8294E5E8;
    r4 = r29;
    r11 = 1863;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 20) | (r11 >> 12))) & 0xFFF00000u);
L_8294E6D8:
    r7 = 0;
    r6 = r29;
    r5 = (r29 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r30 = r3;
    r3 = r31;
    if (((int)(r30) < (int)(0))) goto L_8294E618;
    goto L_8294E604;
L_8294E6FC:
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r10 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (304);
    r3 = r28;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
    if (((r3) != (0))) goto L_8294EA04;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r11 = 0x00080000u;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (r4 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    if (((r7) != (r11))) goto L_8294E798;
    if (((r29) == (0))) goto L_8294E898;
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (112);
    r5 = (r29 << 2);
    r30 = r29;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = r31;
L_8294E76C:
    r10 = ((unsigned int)stack) + (176);
    r9 = ((unsigned int)stack) + (128);
    r30 = r30 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (((r30) != (0))) goto L_8294E76C;
    goto L_8294E898;
L_8294E798:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r9 = (r6 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r27))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (60))));
    if (((r5) != (r11))) goto L_8294E7FC;
    if (((r29) == (0))) goto L_8294E898;
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (112);
    r5 = (r29 << 2);
    r30 = r29;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = r31;
L_8294E7D0:
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (128);
    r30 = r30 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (((r30) != (0))) goto L_8294E7D0;
    goto L_8294E898;
L_8294E7FC:
    if (((r29) != (1))) goto L_8294EA00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    r9 = 0x10100000u;
    if (((r11) == (-1))) goto L_8294E84C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = (r11 & 0xFFF00000u);
    if (((r3) != (r9))) goto L_8294E84C;
    r11 = (r11 & 0xFFFFFu);
    if (((r11) != (1))) goto L_8294E84C;
    if (((r7) != (0))) goto L_8294E84C;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r6);
    goto L_8294E88C;
L_8294E84C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (72))));
    if (((r11) == (-1))) goto L_8294EA00;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (r11 & 0xFFF00000u);
    if (((r8) != (r9))) goto L_8294EA00;
    r11 = (r11 & 0xFFFFFu);
    if (((r11) != (1))) goto L_8294EA00;
    if (((r5) != (0))) goto L_8294EA00;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r4);
L_8294E88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
L_8294E898:
    r9 = r26;
    r30 = r26;
    if (((r29) == (0))) goto L_8294E96C;
    r11 = (unsigned int)&lbl_82005710;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    ctr = r29;
    r10 = ((unsigned int)stack) + (160);
    f12 = (double)(*(const double *)((&lbl_82005710)));
L_8294E8C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = ((r7) & 0x00000100u);
    if (((r7) != (0))) goto L_8294E8F0;
    r30 = r31;
    r9 = r31;
L_8294E8F0:
    f0 = (double)(*(const double *)(((char *)(r11) + (32))));
    if (((f0) == (f13))) goto L_8294E900;
    r30 = r31;
L_8294E900:
    if (((f0) == (f12))) goto L_8294E90C;
    r9 = r31;
L_8294E90C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = ((r7) & 0x00000100u);
    if (((r7) != (0))) goto L_8294E938;
    r30 = r31;
    r9 = r31;
L_8294E938:
    f0 = (double)(*(const double *)(((char *)(r11) + (32))));
    if (((f0) == (f12))) goto L_8294E948;
    r30 = r31;
L_8294E948:
    if (((f0) == (f13))) goto L_8294E954;
    r9 = r31;
L_8294E954:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8294E8C4;
    if (((r30) != (0))) goto L_8294E96C;
    if (((r9) == (0))) goto L_8294EA00;
L_8294E96C:
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_8294E984;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r31 = r3;
L_8294E984:
    if (((r31) == (0))) goto L_8294E5E8;
    r11 = (r29 & 0xFFFFFu);
    r4 = r11 | 0x74600000u;
    if (((r30) != (0))) goto L_8294E9A0;
    r4 = r11 | 0x74700000u;
L_8294E9A0:
    r7 = 0;
    r6 = r29;
    r5 = (r29 << 1);
    r3 = r31;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r30 = r3;
    r3 = r31;
    if (((int)(r30) < (int)(0))) goto L_8294E618;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8294E614;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r30 = (r29 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (128);
    goto L_8294E658;
L_8294EA00:
    r3 = 1;
L_8294EA04:
    return;
}
