#include "xdk/vectorintrinsics.h"

extern void fn_82F65B18();
extern int fn_82F728D0();
extern int fn_82F72948();
extern int fn_82F72F40();
extern int fn_82F73228();
extern int fn_82F732B0();
extern int fn_82F735D8();
extern int fn_82F73680();
extern int fn_82F739E8();
extern int fn_82F746F0();
extern int fn_82F75708();
extern int fn_82F76B80();
extern unsigned int lbl_82024A3C[];
extern unsigned int lbl_832635C0[];
extern unsigned int lbl_832635D0[];
extern unsigned int lbl_832635D4[];

void fn_82F74778(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_832635C0;
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_832635C0)));
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    r30 = (unsigned int)(signed char)r9;
    *(unsigned int *)((&lbl_832635C0)) = (unsigned int)(r10);
    if (((int)(r30) > (int)(68))) goto L_82F74920;
    if (((r30) == (68))) goto L_82F74968;
    if (((r30) == (0))) goto L_82F74908;
    if (((r30) == (48))) goto L_82F748FC;
    if (((r30) == (49))) goto L_82F7489C;
    if (((r30) != (50))) goto L_82F74820;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F746F0(r3);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F746F0(r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = 0x01000000u;
    r10 = (r10 & 0xFF000000u);
    if (((int)(r10) > (int)(r11))) goto L_82F74910;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (r10 & 0xFF000000u);
    if (((int)(r10) > (int)(r11))) goto L_82F74910;
    r5 = 100;
    r4 = ((unsigned int)stack) + (193);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F72948(r3, r4, r5);
    if (((r3) != (0))) goto L_82F74838;
L_82F74820:
    r11 = 0;
    r10 = 2;
    *(unsigned char *)(((char *)(r31) + (5))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r31) + (4))) = (unsigned char)(r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_82F74ADC;
L_82F74838:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (193))));
    *(unsigned char *)((stack + (192))) = (unsigned char)(r11);
    if (((r11) != (45))) goto L_82F74858;
    r10 = 46;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (194))));
    *(unsigned char *)((stack + (194))) = (unsigned char)(r10);
    goto L_82F7485C;
L_82F74858:
    r11 = 46;
L_82F7485C:
    *(unsigned char *)((stack + (193))) = (unsigned char)(r11);
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (152);
    r3 = (unsigned int)fn_82F72F40(r3, r4);
    r11 = r3;
    r4 = 101;
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r4 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r11);
L_82F74890:
    r3 = r31;
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    goto L_82F74ADC;
L_82F7489C:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    if (((r9) != (64))) goto L_82F748C4;
    r10 = r10 + (1);
    r9 = (unsigned int)&lbl_82024A3C;
    r4 = (unsigned int)&lbl_82024A3C;
L_82F748B8:
    r3 = r31;
    r3 = (unsigned int)fn_82F72F40(r3, r4);
    goto L_82F74ADC;
L_82F748C4:
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_82F76B80(r3, r4, r5);
    r30 = r3;
    r3 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)fn_82F72F40(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r3;
    r4 = r30;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    goto L_82F74890;
L_82F748FC:
    r3 = r31;
    r3 = (unsigned int)fn_82F746F0(r3);
    goto L_82F74ADC;
L_82F74908:
    r10 = r10 + (-1);
L_82F74910:
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82F728D0(r3, r4, r5);
    goto L_82F74ADC;
L_82F74920:
    if (((r30) == (69))) goto L_82F74AD4;
    if (((int)(r30) <= (int)(69))) goto L_82F74820;
    if (((int)(r30) <= (int)(74))) goto L_82F74A04;
    if (((r30) == (81))) goto L_82F74968;
    if (((r30) != (82))) goto L_82F74820;
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82F75708(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F746F0(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r11);
    goto L_82F74ADC;
L_82F74968:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F746F0(r3);
    r11 = (unsigned int)&lbl_832635D0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635D0)));
    r11 = (r11 & 0x00004000u);
    if (((r11) == (0))) goto L_82F749B0;
    r5 = 16;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F72948(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82F65B18(r3);
    r11 = (unsigned int)&lbl_832635D4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635D4)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    if (((r4) != (0))) goto L_82F748B8;
L_82F749B0:
    r5 = ((unsigned int)stack) + (80);
    if (((r30) != (68))) goto L_82F749F4;
    r3 = ((unsigned int)stack) + (120);
L_82F749C8:
    r3 = (unsigned int)fn_82F739E8(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82F73680(r3, r4, r5);
    goto L_82F74ADC;
L_82F749F4:
    r3 = ((unsigned int)stack) + (184);
    goto L_82F749C8;
L_82F74A04:
    r4 = 123;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F732B0(r3, r4, r5);
    if (((int)(r30) < (int)(72))) goto L_82F74A40;
    if (((int)(r30) > (int)(74))) goto L_82F74A40;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82F76B80(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    r4 = 44;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
L_82F74A40:
    if (((r30) == (70))) goto L_82F74A88;
    if (((r30) == (71))) goto L_82F74A68;
    if (((r30) == (72))) goto L_82F74AA8;
    if (((r30) == (73))) goto L_82F74A88;
    if (((r30) != (74))) goto L_82F74ABC;
L_82F74A68:
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82F746F0(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    r4 = 44;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
L_82F74A88:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82F746F0(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    r4 = 44;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
L_82F74AA8:
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82F746F0(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
L_82F74ABC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r4 = 125;
    r3 = r31;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
    goto L_82F74ADC;
L_82F74AD4:
    r3 = r31;
    r3 = (unsigned int)fn_82F76B80(r3, r4, r5);
L_82F74ADC:
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
