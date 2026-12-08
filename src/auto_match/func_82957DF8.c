#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_8294B508();
extern int fn_829579B8();
extern int fn_82957C28();
extern unsigned int fn_829636A8();
extern int fn_82969030();
extern int fn_8296CE60();
extern int fn_8296D430();
extern int fn_829750C8();
extern int fn_8297AE90();
extern int memcpy();
extern int memset();

void fn_82957DF8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    r31 = r3;
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82957E1C;
    r3 = 1;
    goto L_829581E0;
L_82957E1C:
    r3 = r31;
    r3 = (unsigned int)fn_82969030(r3);
    if (((int)(r3) < (int)(0))) goto L_829581E0;
    r3 = r31;
    r3 = (unsigned int)fn_8296D430(r3);
    if (((int)(r3) < (int)(0))) goto L_829581E0;
    r5 = 100;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r26 = 0;
    r24 = 0;
    r23 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 100;
    r4 = 0;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_82957F44;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r6) == (0))) goto L_82957EB4;
    r4 = ((unsigned int)stack) + (192);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r3 = r31;
    r3 = (unsigned int)fn_829750C8(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82958194;
    r5 = 0;
    r4 = ((unsigned int)stack) + (192);
    r3 = r31;
    r3 = (unsigned int)fn_8297AE90(r3, r4, r5);
    r11 = (r3 >> 31);
    r23 = r11 ^ 0x1u;
L_82957EB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r6 = r11 + (-1);
    r3 = (unsigned int)fn_829750C8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82957EEC;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_8297AE90(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82957F44;
L_82957EEC:
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_8296CE60(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r3 = (unsigned int)fn_829750C8(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82957F2C;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_8297AE90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) >= (int)(0))) goto L_82957F44;
L_82957F2C:
    r11 = 0x80070000u;
    r11 = r11 | 0xEu;
    if (((r30) == (r11))) goto L_82958194;
    r30 = 1;
    goto L_82958194;
L_82957F44:
    r25 = (r29 << 2);
    r4 = 0x24810000u;
    r3 = r25;
    fn_8265C940(r3, r4);
    r26 = r3;
    if (((r26) == (0))) goto L_82957F70;
    r4 = 0x24810000u;
    r3 = r25;
    fn_8265C940(r3, r4);
    r24 = r3;
    if (((r24) != (0))) goto L_82957F7C;
L_82957F70:
    r30 = 0x80070000u;
    r30 = r30 | 0xEu;
    goto L_82958194;
L_82957F7C:
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r24;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r25;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    if (((r29) == (0))) goto L_82957FC8;
    ctr = r29;
    r11 = 0;
L_82957FAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = -1;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = r11 + (4);
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82957FAC;
L_82957FC8:
    r29 = r29 + (-1);
    if (((int)(r29) < (int)(0))) goto L_82958190;
    r27 = (r29 << 2);
L_82957FD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (r11 & 0xFFF00000u);
    if (((r10) == (0))) goto L_82958184;
    r11 = (r11 & 0xF0000000u);
    r10 = 0x60000000u;
    if (((r11) == (r10))) goto L_82958184;
    r3 = (unsigned int)fn_829636A8(r3);
    if (((r3) != (0))) goto L_82958184;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r11 = 0x11000000u;
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) == (r11))) goto L_82958184;
    r6 = r29;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_8294B508(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r11 = (r11 & 0x08000000u);
    if (((r11) == (0))) goto L_8295813C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r11 = 0x50000000u;
    r28 = 0;
    r30 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) != (r11))) goto L_82958060;
    r30 = 1;
L_82958060:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r3 = 0;
    if (((r11) <= (0))) goto L_829580FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r11 = (r11 << 29);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = (unsigned int)((int)r11 >> 31);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_82958090:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r7) != (0))) goto L_829580D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r22) != (r10))) goto L_829580D4;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r22 << 2);
    r11 = r11 + r10;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r5))));
    goto L_829580D8;
L_829580D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
L_829580D8:
    if (((r11) != (3))) goto L_829580E8;
    r28 = 1;
    goto L_829580EC;
L_829580E8:
    r30 = 1;
L_829580EC:
    r3 = r3 + (1);
    r9 = r9 + (4);
    if (((r3) < (r4))) goto L_82958090;
L_829580FC:
    if (((r30) != (0))) goto L_82958128;
    r9 = 1;
    r8 = 0;
L_8295810C:
    r7 = r29;
    r6 = r24;
    r5 = r26;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_829579B8(r3, r4, r5);
    goto L_8295815C;
L_82958128:
    if (((r28) != (0))) goto L_82958184;
    r9 = 0;
    r8 = 1;
    goto L_8295810C;
L_8295813C:
    r9 = r23;
    r8 = r29;
    r7 = r24;
    r6 = r26;
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82957C28(r3, r4, r5);
L_8295815C:
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82958194;
    if (((r30) != (0))) goto L_82958184;
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r26;
    r29 = r29 + (-1);
    r27 = r27 + (-4);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82958184:
    r29 = r29 + (-1);
    r27 = r27 + (-4);
    if (((int)(r29) >= (int)(0))) goto L_82957FD4;
L_82958190:
    r30 = 0;
L_82958194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_829581C4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_8296CE60(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) == (0))) goto L_829581C4;
    r4 = ((unsigned int)stack) + (192);
    r3 = r31;
    r3 = (unsigned int)fn_8296CE60(r3, r4);
L_829581C4:
    r4 = 0x24810000u;
    r3 = r24;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r26;
    fn_8265C990(r3, r4);
    r3 = r30;
L_829581E0:
    return;
}
