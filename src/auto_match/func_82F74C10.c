#include "xdk/vectorintrinsics.h"

extern void fn_82F65B18();
extern int fn_82F72948();
extern int fn_82F72B00();
extern void fn_82F72BA8();
extern int fn_82F73228();
extern int fn_82F73308();
extern int fn_82F735D8();
extern int fn_82F73680();
extern int fn_82F739E8();
extern int fn_82F746F0();
extern int fn_82F74778();
extern int fn_82F78540();
extern unsigned int lbl_8202F48C[];
extern unsigned int lbl_832635BC[];
extern unsigned int lbl_832635C0[];
extern unsigned int lbl_832635D0[];
extern unsigned int lbl_832635D4[];
extern unsigned int lbl_832635D9[];

void fn_82F74C10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r4, r5, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r21 = (unsigned int)&lbl_832635D9;
    r27 = 0;
    r11 = 1;
    *(unsigned char *)(((char *)(r3) + (4))) = (unsigned char)(r27);
    r30 = r3;
    *(unsigned char *)(((char *)(r3) + (5))) = (unsigned char)(r27);
    r20 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    *(unsigned char *)((&lbl_832635D9)) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0xFF000000u);
    if (((r11) != (0))) goto L_82F74E20;
    r11 = (unsigned int)&lbl_8202F48C;
    r22 = (unsigned int)&lbl_832635D0;
    r23 = (unsigned int)&lbl_832635D4;
    r28 = (unsigned int)&lbl_832635BC;
    r31 = (unsigned int)&lbl_832635C0;
    r24 = (unsigned int)&lbl_8202F48C;
L_82F74C74:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (0))) goto L_82F74E20;
    if (((r10) == (64))) goto L_82F74E20;
    if (((r20) == (0))) goto L_82F74C9C;
    r20 = r27;
    goto L_82F74CAC;
L_82F74C9C:
    r4 = 44;
    r3 = r30;
    r3 = (unsigned int)fn_82F735D8(r3, r4);
L_82F74CAC:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (unsigned int)(signed char)r10;
    r5 = r10 + (-48);
    if (((int)(r5) < (int)(0))) goto L_82F74CE0;
    if (((int)(r5) > (int)(9))) goto L_82F74CE0;
    r11 = r11 + (1);
    r3 = ((unsigned int)stack) + (104);
    fn_82F72BA8(r3, r4, r5);
    r4 = r3;
    goto L_82F74E0C;
L_82F74CE0:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    if (((r10) != (88))) goto L_82F74D14;
    r11 = r11 + (1);
    r4 = r24;
L_82F74D08:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73308(r3, r4, r5);
    goto L_82F74DE0;
L_82F74D14:
    if (((r10) != (36))) goto L_82F74D3C;
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r9) == (36))) goto L_82F74D3C;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82F74778(r3, r4, r5);
    goto L_82F74DD8;
L_82F74D3C:
    if (((r10) != (63))) goto L_82F74DBC;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F746F0(r3);
    r11 = ((r11) & 0x00004000u);
    if (((r11) == (0))) goto L_82F74DB4;
    r5 = 16;
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F72948(r3, r4, r5);
    r3 = ((unsigned int)stack) + (144);
    fn_82F65B18(r3);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    if (((r4) != (0))) goto L_82F74D08;
    r3 = ((unsigned int)stack) + (120);
L_82F74D88:
    r5 = ((unsigned int)stack) + (88);
    r4 = r25;
    r3 = (unsigned int)fn_82F739E8(r3, r4, r5);
    r11 = r3;
    r4 = r26;
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82F73680(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    goto L_82F74DDC;
L_82F74DB4:
    r3 = ((unsigned int)stack) + (128);
    goto L_82F74D88;
L_82F74DBC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (136);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82F78540(r3, r4, r5);
L_82F74DD8:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
L_82F74DDC:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
L_82F74DE0:
    r11 = r11 - r29;
    if (((int)(r11) <= (int)(1))) goto L_82F74E08;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (9))) goto L_82F74E08;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F72B00(r3, r4, r5);
L_82F74E08:
    r4 = ((unsigned int)stack) + (80);
L_82F74E0C:
    r3 = r30;
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 & 0xFF000000u);
    if (((r11) == (0))) goto L_82F74C74;
L_82F74E20:
    r11 = r27;
    r3 = r30;
    return;
}
