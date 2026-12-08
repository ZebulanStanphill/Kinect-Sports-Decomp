#include "xdk/vectorintrinsics.h"

extern unsigned int fn_823AA970();
extern void fn_8265CA20();
extern void fn_8265CA60();
extern void fn_8265CAA0();
extern int fn_82888A50();
extern int fn_82888AD8();
extern int fn_82888E40();
extern int fn_82889760();
extern void fn_828E9D28();
extern int fn_828E9D78();
extern int memcpy();
extern unsigned int lbl_83159A50[];
extern unsigned int lbl_83213E58[];

void fn_82889888(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)&lbl_83159A50;
    r23 = r3;
    r22 = (unsigned int)&lbl_83159A50;
    r30 = r4;
    r28 = r5;
    r27 = r6;
    r26 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r29 = r8;
    r25 = r9;
    r24 = r10;
    if (((r11) != (0))) goto L_82889A20;
    r21 = 0;
    r5 = 0;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r21);
    r4 = 0;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r21);
    r3 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r21);
    fn_828E9D28(r3, r4, r5);
    r11 = (r29 & 0xFFu);
    r3 = r30;
    if (((r11) == (0))) goto L_82889908;
    r3 = (unsigned int)fn_828E9D78(r3);
    goto L_8288990C;
L_82889908:
    r3 = (unsigned int)fn_823AA970(r3);
L_8288990C:
    r31 = r3;
    fn_8265CA60(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    if (((r4) != (0))) goto L_82889928;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
L_82889928:
    r5 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    r5 = r31;
    r3 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r4);
    fn_828E9D28(r3, r4, r5);
    r10 = (unsigned int)&lbl_83213E58;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r26);
    *(unsigned char *)((stack + (152))) = (unsigned char)(r29);
    r11 = (unsigned int)(*(const unsigned short *)((&lbl_83213E58)));
    *(unsigned char *)((stack + (153))) = (unsigned char)(r25);
    r31 = r11;
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r24);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    if (((r11) != (65535))) goto L_82889980;
    r11 = r21;
    goto L_82889984;
L_82889980:
    r11 = r31 + (1);
L_82889984:
    r4 = ((unsigned int)stack) + (80);
    r3 = r23;
    r3 = (unsigned int)fn_82889760(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82888AD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    if (((r11) != (1))) goto L_828899B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)(((char *)(r23) + (16))) = (unsigned int)(r9);
L_828899B4:
    if (((r11) <= (2400))) goto L_82889A0C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (16))));
    if (((r11) != (65535))) goto L_828899D4;
    r11 = r21;
    goto L_828899D8;
L_828899D4:
    r11 = r11 + (1);
L_828899D8:
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    r5 = ((unsigned int)stack) + (80);
    r4 = r23;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82888A50(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r23) + (16))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    fn_8265CAA0(r3);
    r5 = r30;
    r4 = r23;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82888E40(r3, r4, r5);
L_82889A0C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    *(unsigned int *)((r22)) = (unsigned int)(r31);
    if (((r3) == (0))) goto L_82889A20;
    fn_8265CA20(r3);
L_82889A20:
    return;
}
