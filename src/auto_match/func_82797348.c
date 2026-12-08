#include "xdk/vectorintrinsics.h"

extern int fn_8278FD18();
extern int fn_8278FD68();
extern void fn_82790FA0();
extern int fn_82791138();
extern unsigned int fn_827912D8();
extern void fn_82795A28();
extern int fn_82796240();
extern int fn_82796498();
extern int fn_82796628();
extern int fn_82796740();
extern int fn_82796E58();
extern unsigned int lbl_82196582[];

void fn_82797348(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r21 = r3;
    r3 = r4;
    r18 = r4;
    r31 = r5;
    r17 = r6;
    r3 = (unsigned int)fn_827912D8(r3);
    if (((r17) == (-1))) goto L_8279737C;
    if (((r17) <= (r3))) goto L_82797380;
L_8279737C:
    r17 = r3;
L_82797380:
    if (((r17) == (0))) goto L_827977E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    if (((r11) == (0))) goto L_827977E8;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r10 = (unsigned int)&lbl_82196582;
    r5 = r17;
    r6 = (unsigned int)&lbl_82196582;
    r4 = r31;
    r3 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r19 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    r4 = r21;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82791138(r3, r4, r5);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r20) == (0))) goto L_827973FC;
    if (((int)(r24) < (int)(0))) goto L_827973FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r11 = r19;
    if (((int)(r24) < (int)(r11))) goto L_82797400;
L_827973FC:
    r11 = 1;
L_82797400:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82797438;
    r4 = 0;
    r3 = r21;
    r3 = (unsigned int)fn_82796498(r3, r4, r5);
    r11 = r21 + (12);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r19);
    r29 = r19;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    goto L_8279743C;
L_82797438:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8279743C:
    if (((r20) == (0))) goto L_8279745C;
    if (((int)(r24) < (int)(0))) goto L_8279745C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r11 = r19;
    if (((int)(r24) < (int)(r11))) goto L_82797460;
L_8279745C:
    r11 = 1;
L_82797460:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8279747C;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r10 = (r24 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_82797480;
L_8279747C:
    r22 = r19;
L_82797480:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r10 = (r24 << 2);
    if (((r11) != (1))) goto L_827974FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)((r20)));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r8) == (0))) goto L_827974C0;
    r3 = r31;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827974C0;
    r8 = r8 + (-1);
L_827974C0:
    r7 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r6 = 0;
    r5 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82796240(r3, r4, r5);
    if (((r29) != (0))) goto L_827974F0;
    r3 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    fn_82790FA0(r3, r4, r5);
L_827974F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r11 + r22;
    goto L_82797754;
L_827974FC:
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r26 = r18 + (12);
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r25 = r19;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    if (((int)(r24) >= (int)(r8))) goto L_82797528;
    r11 = r24 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_82797528:
    r4 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r21;
    r3 = (unsigned int)fn_82796628(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r6 = r29;
    r5 = r31;
    r8 = r11 - r29;
    r23 = r3;
    r3 = (unsigned int)fn_82796240(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = r10 - r29;
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r8) == (0))) goto L_82797588;
    r3 = r30;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82797588;
    r8 = r8 + (-1);
L_82797588:
    r7 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r6 = 0;
    r5 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82796240(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r8) == (0))) goto L_827975C0;
    r3 = r30;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827975C0;
    r8 = r8 + (-1);
L_827975C0:
    r27 = r17 - r8;
    if (((r29) != (0))) goto L_827975DC;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    fn_82790FA0(r3, r4, r5);
L_827975DC:
    if (((r28) == (0))) goto L_82797604;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r28;
    if (((r28) < (r5))) goto L_827975F8;
    r11 = r5;
L_827975F8:
    r3 = r31;
    r4 = r5 - r11;
    fn_82795A28(r3, r4, r5);
L_82797604:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r8) == (0))) goto L_82797624;
    r3 = r31;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82797624;
    r8 = r8 + (-1);
L_82797624:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r29 = r8 + r22;
    if (((int)(r24) >= (int)(r11))) goto L_8279763C;
    r24 = r24 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
L_8279763C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((int)(r11) <= (int)(0))) goto L_8279764C;
    r25 = 1;
L_8279764C:
    r28 = (r25 << 2);
L_82797650:
    if (((int)(r25) < (int)(0))) goto L_82797664;
    r11 = r19;
    if (((int)(r25) < (int)(r11))) goto L_82797668;
L_82797664:
    r11 = 1;
L_82797668:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8279772C;
    if (((r27) == (0))) goto L_8279772C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r31) == (0))) goto L_827976A0;
    r3 = r30;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827976A0;
    r31 = r31 + (-1);
L_827976A0:
    if (((r31) > (r27))) goto L_82797700;
    if (((r31) != (r27))) goto L_827976BC;
    r3 = r30;
    r3 = (unsigned int)fn_8278FD68(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82797700;
L_827976BC:
    r5 = r30;
    r4 = ((unsigned int)stack) + (88);
    r3 = r21;
    r3 = (unsigned int)fn_82796740(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r27 = r27 - r31;
    r29 = r31 + r29;
    if (((int)(r25) >= (int)(r11))) goto L_827976E8;
    r25 = r25 + (1);
    r28 = r28 + (4);
L_827976E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    if (((int)(r24) >= (int)(r10))) goto L_82797650;
    r24 = r24 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    goto L_82797650;
L_82797700:
    r8 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r7 = 0;
    r6 = 0;
    r5 = r30;
    r3 = r23;
    r3 = (unsigned int)fn_82796240(r3, r4, r5);
    r3 = r23;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    fn_82790FA0(r3, r4, r5);
L_8279772C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r23) + (28))) = (unsigned int)(r29);
    if (((r8) == (0))) goto L_82797750;
    r3 = r23;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82797750;
    r8 = r8 + (-1);
L_82797750:
    r10 = r8 + r29;
L_82797754:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    if (((int)(r24) >= (int)(r11))) goto L_82797764;
    r24 = r24 + (1);
L_82797764:
    r8 = (r24 << 2);
L_82797768:
    if (((int)(r24) < (int)(0))) goto L_8279777C;
    r11 = r19;
    if (((int)(r24) < (int)(r11))) goto L_82797780;
L_8279777C:
    r11 = 1;
L_82797780:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827977C0;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r9) == (r10))) goto L_827977C0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r10 = r9 + r10;
    if (((int)(r24) >= (int)(r11))) goto L_82797768;
    r24 = r24 + (1);
    r8 = r8 + (4);
    goto L_82797768;
L_827977C0:
    r3 = r21;
    r3 = (unsigned int)fn_82796E58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r18) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827977E0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r21) + (32))));
    r11 = r11 | 0x1u;
    *(unsigned char *)(((char *)(r21) + (32))) = (unsigned char)(r11);
L_827977E0:
    r3 = r17;
    goto L_827977EC;
L_827977E8:
    r3 = 0;
L_827977EC:
    return;
}
