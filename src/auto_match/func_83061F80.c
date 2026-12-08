#include "xdk/vectorintrinsics.h"

extern void fn_8265CAA0();
extern void fn_82810208();
extern int fn_82810968();
extern void fn_82810B78();
extern void fn_8305D5F0();
extern void fn_8305D5F8();
extern int fn_8305D618();
extern void fn_8305D660();
extern int fn_8305DC18();
extern void fn_8305E0F8();
extern void fn_8305EB60();
extern int fn_8305F828();
extern int fn_8305FAD8();
extern int fn_83060830();
extern void fn_83061790();
extern void fn_83061B30();
extern void fn_83065C40();
extern int fn_83065E50();
extern void fn_8306AB80();

void fn_83061F80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (240))) = (unsigned __int64)(r5);
    r29 = r3;
    *(unsigned __int64 *)((stack + (248))) = (unsigned __int64)(r6);
    r28 = r4;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    r22 = r7;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (252))));
    r23 = r9;
    if (((r31) == (r30))) goto L_830621DC;
    if (((r8) == (0))) goto L_83061FD4;
    r4 = r30;
    ctr = r8;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_830621DC;
L_83061FD4:
    r3 = r31;
    r3 = (unsigned int)fn_8305D618(r3);
    r27 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_8305D618(r3);
    r4 = r3;
    r3 = r27;
    r3 = (unsigned int)fn_82810968();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_830621DC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r8 = r30;
    r7 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = ((unsigned int)stack) + (84);
    r3 = r29;
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8305F828(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (84);
    r3 = r29;
    r3 = (unsigned int)fn_8305FAD8(r3, r4, r5);
    r3 = r29;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r21 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = r26;
    r4 = r21;
    r3 = (unsigned int)fn_83060830(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_83062064;
    r31 = 0;
L_83062054:
    r3 = r21;
    fn_8265CAA0(r3);
    r3 = r31;
    goto L_830621E0;
L_83062064:
    if (((int)(r26) >= (int)(3))) goto L_830620C4;
    r4 = r31;
    r3 = r29;
    fn_83061790(r3, r4);
    r4 = r30;
    r3 = r29;
    fn_83061790(r3, r4);
    r29 = r29 + (4);
    r4 = r31;
    r3 = r29;
    fn_8306AB80(r3, r4);
    r25 = 0;
L_83062098:
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r25);
    r4 = r30;
    r3 = r29;
    fn_8306AB80(r3, r4);
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r25);
    r3 = r31;
    fn_83065C40(r3);
    r3 = r30;
    fn_83065C40(r3);
    r31 = 1;
    goto L_83062054;
L_830620C4:
    r3 = (unsigned int)fn_83065E50();
    r28 = r3;
    fn_8305D5F0();
    r3 = r28;
    r4 = r29;
    fn_8305E0F8(r3, r4);
    r4 = r26;
    r3 = r28;
    fn_8305EB60(r3, r4);
    r25 = 0;
    r27 = r25;
    if (((int)(r26) <= (int)(0))) goto L_83062118;
    r24 = r21 + (-4);
L_830620FC:
    r4 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r24 = (unsigned int)(((char *)(r24) + (4)));
    r3 = r28;
    fn_8305D660(r3, r4, r5);
    r27 = r27 + (1);
    if (((int)(r27) < (int)(r26))) goto L_830620FC;
L_83062118:
    r3 = r30;
    r3 = (unsigned int)fn_8305D618(r3);
    r27 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_8305D618(r3);
    r4 = r27;
    r5 = ((unsigned int)stack) + (88);
    fn_82810208(r3, r4, r5);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (88);
    fn_82810B78(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    fn_8305D5F8(r3, r4);
    if (((r23) == (0))) goto L_8306216C;
    r5 = r28;
    ctr = r23;
    r4 = r30;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
L_8306216C:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_830621A4;
    r3 = r28;
    r3 = (unsigned int)fn_8305DC18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_830621A4;
    r4 = r28;
    r3 = r29 + (4);
    fn_8306AB80(r3, r4);
    *(unsigned int *)(((char *)(r28) + (40))) = (unsigned int)(r25);
    r3 = r28;
    fn_83065C40(r3);
    r31 = r25;
    goto L_83062054;
L_830621A4:
    r4 = r31;
    r3 = r29;
    fn_83061790(r3, r4);
    r4 = r30;
    r3 = r29;
    fn_83061790(r3, r4);
    r4 = r28;
    r3 = r29;
    fn_83061B30(r3, r4);
    r29 = r29 + (4);
    r4 = r31;
    r3 = r29;
    fn_8306AB80(r3, r4);
    goto L_83062098;
L_830621DC:
    r3 = 0;
L_830621E0:
    return;
}
