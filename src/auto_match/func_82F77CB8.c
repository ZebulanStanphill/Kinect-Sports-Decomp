#include "xdk/vectorintrinsics.h"

extern int fn_82F72948();
extern int fn_82F73308();
extern int fn_82F739E8();
extern int fn_82F75568();
extern int fn_82F76B80();
extern unsigned int lbl_832635A0[];
extern unsigned int lbl_832635C0[];
extern unsigned int lbl_832635C4[];
extern unsigned int lbl_832635C8[];
extern unsigned int lbl_832635CC[];
extern unsigned int lbl_832635D0[];

unsigned int fn_82F77CB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r9, r10, r11, r29, r30, r31;
    unsigned int ctr;

    r31 = (unsigned int)&lbl_832635C4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = 0;
    r11 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r30 = (unsigned int)&lbl_832635C0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_832635C4)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    if (((r4) == (0))) goto L_82F77D9C;
    r11 = (unsigned int)(*(const unsigned char *)((r4)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) != (63))) goto L_82F77D88;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    if (((r10) != (64))) goto L_82F77D44;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635C0)));
    r3 = ((unsigned int)stack) + (80);
    r11 = r11 + (2);
    *(unsigned int *)((&lbl_832635C0)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82F76B80(r3, r4);
    r5 = r3;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F739E8(r3, r4, r5);
    goto L_82F77D90;
L_82F77D44:
    if (((r11) != (63))) goto L_82F77D88;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    if (((r11) != (36))) goto L_82F77D88;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F75568(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r10 = 0x02000000u;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0xFF000000u);
    if (((r11) != (r10))) goto L_82F77D98;
L_82F77D88:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F76B80(r3, r4, r5);
L_82F77D90:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
L_82F77D98:
L_82F77D9C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)((int)r11 >> 24);
    if (((r11) != (3))) goto L_82F77DB4;
    r3 = 0;
    goto L_82F77EB4;
L_82F77DB4:
    if (((r11) == (2))) goto L_82F77DE8;
    r11 = (unsigned int)&lbl_832635D0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635D0)));
    r11 = ((r11) & 0x00001000u);
    if (((r11) != (0))) goto L_82F77DDC;
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) != (0))) goto L_82F77DE8;
L_82F77DDC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    goto L_82F77DF0;
L_82F77DE8:
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F73308(r3, r4, r5);
L_82F77DF0:
    r30 = (unsigned int)&lbl_832635C8;
    r31 = (unsigned int)&lbl_832635CC;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832635C8)));
    if (((r3) != (0))) goto L_82F77E54;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) != (0))) goto L_82F77E18;
    r3 = r29;
    goto L_82F77E28;
L_82F77E18:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F77E28:
    r11 = r3 + (1);
    r10 = (unsigned int)&lbl_832635A0;
    r11 = r11 + (7);
    r3 = (r11 & 0xFFFFFFF8u);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832635A0)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82F77EB4;
L_82F77E54:
    r4 = r3;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82F72948(r3, r4, r5);
    r9 = r11;
    goto L_82F77EA0;
L_82F77E70:
    if (((r8) != (32))) goto L_82F77E94;
    r10 = 32;
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r9 = r9 + (1);
L_82F77E84:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    if (((r10) == (32))) goto L_82F77E84;
    goto L_82F77EA0;
L_82F77E94:
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r9 = r9 + (1);
    r11 = r11 + (1);
L_82F77EA0:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(signed char)r10;
    if (((r8) != (0))) goto L_82F77E70;
    *(unsigned char *)((r9)) = (unsigned char)(r10);
L_82F77EB4:
    return r3;
}
