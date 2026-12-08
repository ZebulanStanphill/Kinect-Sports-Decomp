#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C4F0();
extern void fn_82683F88();
extern unsigned int fn_826861C8();
extern int fn_82686CA8();
extern void fn_82687270();
extern void fn_826874B8();
extern void fn_82687570();
extern int fn_82687AB8();
extern int fn_8268C590();
extern int fn_826D9298();
extern int fn_826DB5E8();
extern int fn_826DC518();
extern unsigned int lbl_82196582[];
extern unsigned int lbl_831E7E64[];

void fn_826E47B0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r23 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = r3;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r23);
    r29 = r5;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r23);
    r5 = r30;
    r3 = ((unsigned int)stack) + (112);
    r27 = r4;
    r22 = r6;
    r24 = r8;
    r28 = r9;
    r26 = r10;
    r3 = (unsigned int)fn_826D9298(r3, r5);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)fn_82687AB8(r3, r4, r5);
    if (((r3) != (3))) goto L_826E49A0;
    r25 = (unsigned int)&lbl_831E7E64;
    r5 = 0;
    r4 = 32;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826E4854;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = 0;
    r9 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r7 = r29;
    r5 = r30;
    r4 = r27;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    r3 = (unsigned int)fn_826DC518(r3, r4, r5);
    r30 = r3;
    goto L_826E4858;
L_826E4854:
    r30 = r23;
L_826E4858:
    if (((r26) == (0))) goto L_826E4868;
    r11 = 1;
    *(unsigned char *)((r26)) = (unsigned char)(r11);
L_826E4868:
    if (((r22) == (0))) goto L_826E48C0;
    r5 = 0;
    r4 = 52;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826E489C;
    r6 = r24;
    r5 = r30;
    r4 = r31;
    r3 = (unsigned int)fn_826DB5E8(r3, r4, r5);
    goto L_826E48A0;
L_826E489C:
    r3 = r23;
L_826E48A0:
    *(unsigned int *)((r22)) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_826E48C0;
    if (((r30) == (0))) goto L_826E48D8;
    r3 = r30;
    fn_82687270(r3);
    r30 = r23;
L_826E48C0:
    if (((r30) == (0))) goto L_826E48D8;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_826874B8(r3, r4);
    goto L_826E4A04;
L_826E48D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    r3 = (unsigned int)fn_8268C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    fn_82687570(r3, r4);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_826E4924:
    r9 = r11 + r10;
    if (((r3) != (0))) goto L_826E4924;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E4950;
    fn_8267BE38(r3);
L_826E4950:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_826E4970;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E4970:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) != (1))) goto L_826E4988;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_82687270(r3);
    goto L_826E4998;
L_826E4988:
    if (((int)(r11) < (int)(2))) goto L_826E4998;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_8267C4F0(r3);
L_826E4998:
    r3 = 0;
    goto L_826E4A50;
L_826E49A0:
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82686CA8(r3, r4, r5);
    r30 = r3;
    if (((r30) != (0))) goto L_826E49F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_826E4950;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((int)(r11) < (int)(2))) goto L_826E49D8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = (unsigned int)fn_826861C8(r3);
    r5 = r3;
    goto L_826E49E0;
L_826E49D8:
    r11 = (unsigned int)&lbl_82196582;
    r5 = (unsigned int)&lbl_82196582;
L_826E49E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r11 + (12);
    fn_82683F88(r3, r4);
    goto L_826E4950;
L_826E49F8:
    if (((r26) == (0))) goto L_826E4A04;
    *(unsigned char *)((r26)) = (unsigned char)(r23);
L_826E4A04:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_826E4A24;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E4A24:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) != (1))) goto L_826E4A3C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_82687270(r3);
    goto L_826E4A4C;
L_826E4A3C:
    if (((int)(r11) < (int)(2))) goto L_826E4A4C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_8267C4F0(r3);
L_826E4A4C:
    r3 = r30;
L_826E4A50:
    return;
}
