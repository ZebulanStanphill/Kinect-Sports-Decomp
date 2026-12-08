#include "xdk/vectorintrinsics.h"

extern void fn_82670230();
extern int fn_8267B890();
extern void fn_8267C498();
extern void fn_8267C4F0();
extern int fn_82684338();
extern void fn_826895E8();
extern void fn_82689650();
extern int fn_826896B8();
extern unsigned int lbl_831E7E64[];

void fn_82684730(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r27 = r3;
    r31 = r4;
    if (((r11) == (0))) goto L_82684758;
    r26 = r11;
    goto L_82684760;
L_82684758:
    r11 = (unsigned int)&lbl_831E7E64;
    r26 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
L_82684760:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (1))) goto L_8268481C;
    if (((r11) == (2))) goto L_8268479C;
    r5 = 0;
    r4 = 36;
    r3 = r26;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8268498C;
    r5 = 0;
    r4 = 0;
    fn_826895E8(r3, r4, r5);
    goto L_82684990;
L_8268479C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r6 = 438;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = 33;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 & 0xFFFFFFFCu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = r11 + (8);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r30) == (0))) goto L_8268498C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_82684338(r3, r4, r5);
    r28 = r3;
    r3 = r30;
    if (((r28) != (0))) goto L_82684808;
    fn_8267C4F0(r3);
    goto L_8268498C;
L_82684808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (20))));
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (22))));
    fn_8267C4F0(r3);
    goto L_82684840;
L_8268481C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82684834;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82684834:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r28 = r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
L_82684840:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (12))));
    if (((r11) == (0))) goto L_82684894;
L_8268484C:
    r5 = 0;
    r4 = 36;
    r3 = r26;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8268487C;
    r7 = 0;
L_82684868:
    r6 = r29;
    r5 = r30;
    r4 = r28;
    fn_82689650(r3, r4, r5, r6, r7);
    goto L_82684880;
L_8268487C:
    r3 = 0;
L_82684880:
    r31 = r3;
L_82684884:
    r3 = r28;
    fn_8267C498(r3);
    r3 = r31;
    goto L_82684990;
L_82684894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (0))) goto L_82684984;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r3) == (0))) goto L_82684984;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (r11 & 0x00010000u);
    if (((r10) != (0))) goto L_8268484C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (44))));
    if (((r10) == (0))) goto L_826848EC;
    r11 = (r11 & 0x00100000u);
    if (((r11) != (0))) goto L_826848EC;
    r5 = 0;
    r4 = 36;
    r3 = r26;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8268487C;
    r7 = 1;
    goto L_82684868;
L_826848EC:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((r31) == (0))) goto L_8268497C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r28 + (8);
    r5 = 1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82684974;
    r5 = 0;
    r4 = 36;
    r3 = r26;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_82684958;
    r6 = r29;
    r5 = r30;
    r4 = r31;
    r3 = (unsigned int)fn_826896B8(r3, r4, r5);
    r30 = r3;
    goto L_8268495C;
L_82684958:
    r30 = 0;
L_8268495C:
    r3 = r31;
    fn_82670230(r3);
    r3 = r28;
    fn_8267C498(r3);
    r3 = r30;
    goto L_82684990;
L_82684974:
    r3 = r31;
    fn_82670230(r3);
L_8268497C:
    r31 = 0;
    goto L_82684884;
L_82684984:
    r3 = r28;
    fn_8267C498(r3);
L_8268498C:
    r3 = 0;
L_82684990:
    return;
}
