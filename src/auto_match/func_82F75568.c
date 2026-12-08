#include "xdk/vectorintrinsics.h"

extern int fn_82F73228();
extern int fn_82F735D8();
extern int fn_82F73928();
extern int fn_82F74C10();
extern int fn_82F74E38();
extern int fn_82F75708();
extern unsigned int lbl_832635B4[];
extern unsigned int lbl_832635B8[];
extern unsigned int lbl_832635BC[];
extern unsigned int lbl_832635C0[];
extern unsigned int lbl_832635D8[];

void fn_82F75568(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[352];
    unsigned int r5, r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = (unsigned int)&lbl_832635C0;
    r24 = r3;
    r23 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635C0)));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (63))) goto L_82F756E8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    if (((r10) != (36))) goto L_82F756E8;
    r10 = -1;
    r30 = (unsigned int)&lbl_832635B4;
    r29 = (unsigned int)&lbl_832635B8;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r31 = (unsigned int)&lbl_832635BC;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r10);
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (208);
    r27 = (unsigned int)(*(const unsigned int *)((&lbl_832635B4)));
    r26 = (unsigned int)(*(const unsigned int *)((&lbl_832635B8)));
    r22 = 0;
    r25 = (unsigned int)(*(const unsigned int *)((&lbl_832635BC)));
    r4 = 1;
    *(unsigned int *)((&lbl_832635B4)) = (unsigned int)(r9);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((&lbl_832635B8)) = (unsigned int)(r10);
    *(unsigned int *)((&lbl_832635BC)) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    *(unsigned char *)((stack + (80))) = (unsigned char)(r22);
    *(unsigned int *)((&lbl_832635C0)) = (unsigned int)(r11);
    if (((r10) != (63))) goto L_82F75610;
    r11 = r11 + (1);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((&lbl_832635C0)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82F74E38(r3, r4, r5);
    goto L_82F75618;
L_82F75610:
    r5 = 1;
    r3 = (unsigned int)fn_82F75708(r3, r4, r5);
L_82F75618:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_82F75638;
    r10 = (unsigned int)&lbl_832635D8;
    r11 = 1;
    *(unsigned char *)((&lbl_832635D8)) = (unsigned char)(r11);
L_82F75638:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) != (0))) goto L_82F756D0;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82F74C10(r3, r4, r5);
    r5 = r3;
    r4 = 60;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F73928(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F73228(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) != (0))) goto L_82F7567C;
    r3 = r22;
    goto L_82F7568C;
L_82F7567C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F7568C:
    r11 = (unsigned int)(signed char)r3;
    if (((r11) != (62))) goto L_82F756A4;
    r4 = 32;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
L_82F756A4:
    r4 = 62;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F735D8(r3, r4, r5);
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82F756D0;
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) == (0))) goto L_82F756D0;
    r11 = r11 + (1);
L_82F756D0:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((r24)) = (unsigned __int64)(r11);
    goto L_82F756FC;
L_82F756E8:
    r22 = 0;
    r11 = 2;
    *(unsigned char *)(((char *)(r24) + (5))) = (unsigned char)(r22);
    *(unsigned char *)(((char *)(r24) + (4))) = (unsigned char)(r11);
    *(unsigned int *)((r24)) = (unsigned int)(r22);
L_82F756FC:
    r3 = r24;
    return;
}
