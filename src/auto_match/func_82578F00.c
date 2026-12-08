#include "xdk/vectorintrinsics.h"

extern int fn_82577FB0();
extern void fn_82578308();
extern int fn_82578430();
extern int fn_82578538();
extern int fn_82578668();
extern void fn_825787A8();
extern int fn_825C8590();
extern int fn_8262FEC8();
extern int fn_8263CBB0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_8265CA60();
extern void fn_82A938E8();
extern void fn_82A93F70();
extern unsigned int lbl_8320A898[];

void fn_82578F00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r23 = r3;
    r22 = r4;
    r21 = r5;
    r26 = r6;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 / (int)r8);
    if (((int)(r4) >= (int)(r10))) goto L_8257927C;
    r10 = (r8 & 0xFFFFu);
    r11 = (r9 & 0xFFFFFFFFu);
    r10 = (unsigned int)((int)r10 * (int)r4);
    r11 = r10 + r11;
    r31 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (0))) goto L_8257927C;
    r20 = 0;
    r24 = -1;
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (304))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r20);
    if (((r6) == (0))) goto L_825790C4;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r25 = r20;
    if (((int)(r9) <= (int)(0))) goto L_82578FBC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r11 = r20;
L_82578F90:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r8) == (r22))) goto L_82578FB0;
    r25 = r25 + (1);
    r11 = r11 + (160);
    if (((int)(r25) < (int)(r9))) goto L_82578F90;
    goto L_82578FBC;
L_82578FB0:
    r24 = r25;
    if (((r25) != (-1))) goto L_82578FC4;
L_82578FBC:
    r26 = r20;
    goto L_825790C4;
L_82578FC4:
    r27 = (unsigned int)((int)r25 * (160));
    r11 = r10 + r27;
    r10 = 0x3FFF0000u;
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r11);
    r10 = r10 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r31) + (300))) = (unsigned int)(r11);
    r3 = (r11 << 2);
    if (((r11) <= (r10))) goto L_82578FF0;
    r3 = -1;
L_82578FF0:
    fn_8265CA60(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    *(unsigned int *)(((char *)(r31) + (304))) = (unsigned int)(r3);
    r28 = r20;
    if (((int)(r11) <= (int)(0))) goto L_8257908C;
    r30 = r20;
    r29 = r20;
L_82579010:
    r3 = 32;
    fn_8265C9E0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r6 = 0;
    r5 = 0;
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = r11 + r27;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r11 + r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)((int)r10 * (36));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    fn_82A938E8(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (unsigned int)((int)r19 * (12));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r9))));
    r11 = r11 + r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = r11 + r10;
    fn_82A93F70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    r28 = r28 + (1);
    r29 = r29 + (36);
    r30 = r30 + (4);
    if (((int)(r28) < (int)(r11))) goto L_82579010;
L_8257908C:
    r11 = 4;
    r10 = (unsigned int)((int)r25 * (10));
    ctr = r11;
    r9 = r10 + (2);
    r11 = r20;
    r10 = r31 + (32);
L_825790A4:
    r8 = r9 + r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = r11 + (1);
    r8 = (r8 << 4);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r7)));
    *(__vector4 *)(r10) = v0;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_825790A4;
L_825790C4:
    if (((r21) == (0))) goto L_825790F4;
    r9 = 4;
    r11 = r21;
    r10 = r31 + (32);
    ctr = r9;
L_825790DC:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    *(__vector4 *)(r10) = v0;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_825790DC;
    goto L_82579134;
L_825790F4:
    if (((r26) == (0))) goto L_8257927C;
    r11 = 4;
    r10 = (unsigned int)((int)r24 * (10));
    ctr = r11;
    r9 = r10 + (2);
    r11 = r20;
    r10 = r31 + (32);
L_82579114:
    r8 = r9 + r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = r11 + (1);
    r8 = (r8 << 4);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r7)));
    *(__vector4 *)(r10) = v0;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_82579114;
L_82579134:
    if (((r21) != (0))) goto L_82579144;
    if (((r26) == (0))) goto L_8257927C;
L_82579144:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (52))));
    r10 = r21 + (-1);
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)((int)r9 * (int)r22);
    r11 = r11 + r10;
    r31 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (0))) goto L_825791C4;
    r10 = r26 + (-1);
    r4 = r30;
    r3 = r31;
    r29 = r11 + (336);
    r3 = (unsigned int)fn_82577FB0(r3, r4, r5);
    r4 = r29;
    r5 = r30;
    r3 = r31;
    fn_825787A8(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82578668(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82578538(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82578430(r3, r4, r5);
    r4 = r29;
    r3 = r31;
    fn_82578308(r3, r4);
    r11 = 1;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_825791C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (52))));
    r3 = 144;
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)((int)r9 * (int)r22);
    r31 = r11 + r10;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8257920C;
    r11 = r26 + (-1);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r7 = r30;
    r6 = r31;
    r5 = r23;
    r3 = (unsigned int)fn_825C8590(r3, r4, r5);
    r31 = r3;
    goto L_82579210;
L_8257920C:
    r31 = r20;
L_82579210:
    if (((r31) == (0))) goto L_8257927C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82579260;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r11) == (0))) goto L_82579254;
    r11 = (unsigned int)&lbl_8320A898;
    r6 = 0x02000000u;
    r5 = 0;
    r4 = 6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r20);
L_82579254:
    r3 = r31;
    fn_8265CA20(r3);
    goto L_8257927C;
L_82579260:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = r11 + (3);
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r23))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r11);
L_8257927C:
    return;
}
