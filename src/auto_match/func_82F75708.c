#include "xdk/vectorintrinsics.h"

extern void fn_82F65B18();
extern int fn_82F72948();
extern int fn_82F72A98();
extern int fn_82F72B00();
extern void fn_82F72BA8();
extern int fn_82F72FB0();
extern int fn_82F73228();
extern int fn_82F73308();
extern int fn_82F73680();
extern int fn_82F739E8();
extern int fn_82F746F0();
extern int fn_82F75568();
extern unsigned int lbl_82169E84[];
extern unsigned int lbl_82169E94[];
extern unsigned int lbl_832635B8[];
extern unsigned int lbl_832635C0[];
extern unsigned int lbl_832635D0[];
extern unsigned int lbl_832635D4[];

void fn_82F75708(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_832635C0;
    r29 = r3;
    r31 = (unsigned int)&lbl_832635C0;
    r28 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635C0)));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(signed char)r10;
    r10 = r7 + (-48);
    if (((int)(r10) < (int)(0))) goto L_82F7575C;
    if (((int)(r10) > (int)(9))) goto L_82F7575C;
    r11 = r11 + (1);
    r9 = (unsigned int)&lbl_832635B8;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r5 = r10;
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_832635B8)));
    fn_82F72BA8(r3, r4, r5);
    goto L_82F7598C;
L_82F7575C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = 0;
    r10 = (r10 & 0xFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r7) != (63))) goto L_82F757C8;
    r4 = 0;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F75568(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r9) == (64))) goto L_82F75960;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    r11 = (unsigned int)(((char *)(r11) + (-1)));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = r10 ^ 0x1u;
    r4 = r11 + (1);
    r3 = (unsigned int)fn_82F72A98(r3, r4);
    goto L_82F75960;
L_82F757C8:
    r9 = (unsigned int)&lbl_82169E94;
    r8 = 18;
    r30 = (unsigned int)&lbl_82169E94;
    r10 = r11;
    r9 = r30;
    ctr = r8;
L_82F757E0:
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = (unsigned int)(signed char)r8;
    if (((r8) == (0))) goto L_82F75808;
    r4 = (unsigned int)(*(const unsigned char *)((r9)));
    r4 = (unsigned int)(signed char)r4;
    if (((r8) != (r4))) goto L_82F75808;
    r10 = r10 + (1);
    r9 = r9 + (1);
    if (--ctr != 0) goto L_82F757E0;
L_82F75808:
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r10 = r10 - r9;
    if (((r10) != (0))) goto L_82F75820;
    r11 = r11 + (19);
    goto L_82F75874;
L_82F75820:
    r9 = (unsigned int)&lbl_82169E84;
    r8 = 12;
    r30 = (unsigned int)&lbl_82169E84;
    r10 = r11;
    r9 = r30;
    ctr = r8;
L_82F75838:
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = (unsigned int)(signed char)r8;
    if (((r8) == (0))) goto L_82F75860;
    r4 = (unsigned int)(*(const unsigned char *)((r9)));
    r4 = (unsigned int)(signed char)r4;
    if (((r8) != (r4))) goto L_82F75860;
    r10 = r10 + (1);
    r9 = r9 + (1);
    if (--ctr != 0) goto L_82F75838;
L_82F75860:
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r10 = r10 - r9;
    if (((r10) != (0))) goto L_82F75918;
    r11 = r11 + (13);
L_82F75874:
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F746F0(r3);
    r11 = (unsigned int)&lbl_832635D0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635D0)));
    r11 = (r11 & 0x00004000u);
    if (((r11) == (0))) goto L_82F758CC;
    r5 = 16;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F72948(r3, r4, r5);
    r3 = ((unsigned int)stack) + (112);
    fn_82F65B18(r3);
    r11 = (unsigned int)&lbl_832635D4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635D4)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    if (((r4) == (0))) goto L_82F758D0;
    r3 = (unsigned int)fn_82F73308(r3, r4, r5);
    goto L_82F75960;
L_82F758CC:
    r3 = ((unsigned int)stack) + (80);
L_82F758D0:
    r3 = (unsigned int)fn_82F73308(r3, r4, r5);
    r5 = ((unsigned int)stack) + (88);
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F739E8(r3, r4, r5);
    r11 = r3;
    r3 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82F73680(r3, r4, r5);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    goto L_82F75960;
L_82F75918:
    r10 = (r5 & 0xFFu);
    if (((r10) == (0))) goto L_82F75948;
    if (((r7) != (64))) goto L_82F75948;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r6);
    r10 = (r10 & 0xFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    goto L_82F7595C;
L_82F75948:
    r4 = r31;
    r5 = 64;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F72FB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
L_82F7595C:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
L_82F75960:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_82F75984;
    r11 = (unsigned int)&lbl_832635B8;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832635B8)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (9))) goto L_82F75984;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F72B00(r3, r4, r5);
L_82F75984:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((r29)) = (unsigned __int64)(r11);
L_82F7598C:
    r3 = r29;
    return;
}
