#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82AE60E8();
extern int fn_82B806D8();
extern int fn_82B81B40();
extern int fn_82B84820();
extern int fn_82B89838();
extern int fn_82F6DCE0();
extern unsigned int lbl_8316E130[];
extern unsigned int lbl_8316E230[];

void fn_82B89F88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r9, r10, r11, r27, r28, r29, r30, r31;

    r30 = r6;
    r6 = 0;
    r31 = r3;
    r29 = r5;
    r27 = r7;
    r3 = r6;
    if (((r4) == (-1))) goto L_82B8A00C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (536))));
    r11 = r6;
    if (((r7) == (0))) goto L_82B8A00C;
    r10 = r31 + (348);
L_82B89FC8:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = (r9 & 0x1Fu);
    if (((r4) != (r5))) goto L_82B89FE4;
    r9 = ((r9 >> 5) & 0x0000000Fu);
    if (((r29) == (r9))) goto L_82B89FF8;
L_82B89FE4:
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (r7))) goto L_82B89FC8;
    goto L_82B8A00C;
L_82B89FF8:
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r3) != (0))) goto L_82B8A1B8;
L_82B8A00C:
    r11 = (r8 & 0xFFu);
    if (((r11) == (0))) goto L_82B8A1B8;
    r11 = ((unsigned int)stack) + (108);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r28 = 0xFFFF0000u;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r6);
    r10 = (r10 & 0xFFFF0000u);
    *(unsigned char *)((stack + (96))) = (unsigned char)(r6);
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    if (((r10) == (r28))) goto L_82B8A04C;
    r11 = (unsigned int)&lbl_8316E130;
    r7 = 21;
    r6 = (unsigned int)&lbl_8316E130;
    goto L_82B8A058;
L_82B8A04C:
    r11 = (unsigned int)&lbl_8316E230;
    r7 = 20;
    r6 = (unsigned int)&lbl_8316E230;
L_82B8A058:
    if (((r30) == (0))) goto L_82B8A0A0;
    r8 = ((unsigned int)stack) + (100);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r10 = ((unsigned int)stack) + (104);
    r9 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r8 = 0;
    r5 = 0;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B81B40(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B8A190;
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B8A0A0:
    r11 = (unsigned int)((int)r7 * (12));
    r11 = r11 + r6;
    r30 = r6;
    if (((r6) >= (r11))) goto L_82B8A0D0;
L_82B8A0B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = ((r10 >> 23) & 0x0000001Fu);
    if (((r4) == (r10))) goto L_82B8A0D0;
    r30 = r30 + (12);
    if (((r30) < (r11))) goto L_82B8A0B4;
L_82B8A0D0:
    if (((r30) < (r11))) goto L_82B8A0E4;
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B8A0E4:
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r29) == (0))) goto L_82B8A164;
    r7 = r29;
    r4 = 100;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82F6DCE0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = r11;
L_82B8A110:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82B8A110;
    r11 = r11 - r10;
    r5 = 0;
    r11 = r11 + (-1);
    r3 = r31;
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = r11 + (4);
    r4 = (r11 & 0xFFFFFFFCu);
    r3 = (unsigned int)fn_82AE60E8(r3, r4, r5);
    r10 = ((unsigned int)stack) + (128);
    r6 = r3;
    r11 = ((unsigned int)stack) + (128);
    r10 = r3 - r10;
L_82B8A150:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82B8A150;
L_82B8A164:
    r8 = ((unsigned int)stack) + (100);
    r7 = ((unsigned int)stack) + (104);
    r5 = r29;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B806D8(r3, r4, r5, r6, r7, r8);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B8A190;
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B8A190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r6 = r27;
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r3 = r31;
    r11 = (r11 & 0xFFFF0000u);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r5 = (unsigned int)((unsigned __int64)r11 << 32);
    if (((r11) == (r28))) goto L_82B8A1C0;
    r3 = (unsigned int)fn_82B84820(r3, r4, r5);
L_82B8A1B8:
    return;
L_82B8A1C0:
    r9 = 0;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = 0;
    r3 = (unsigned int)fn_82B89838(r3, r4, r5);
    if (((r3) != (0))) goto L_82B8A1B8;
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
