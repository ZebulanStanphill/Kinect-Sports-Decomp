#include "xdk/vectorintrinsics.h"

extern void fn_82231540();
extern int fn_82248AE8();
extern int fn_82365BD8();
extern int fn_8248EA08();
extern int fn_8248EB98();
extern void fn_8265CA20();

void fn_8248E0B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r30 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r11 = r10 - r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    r29 = r30 + (76);
    r4 = (unsigned int)((int)r11 >> 3);
    r3 = (unsigned int)fn_82248AE8(r3, r4);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8248E13C;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r31 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (r26))) goto L_8248E134;
    r27 = r11 - r28;
L_8248E110:
    if (((r31) == (0))) goto L_8248E124;
    r4 = r27 + r31;
    r3 = r31;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
L_8248E124:
    r31 = r31 + (8);
    r11 = r27 + r31;
    if (((r11) != (r26))) goto L_8248E110;
L_8248E134:
    r26 = r31;
    goto L_8248E140;
L_8248E13C:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_8248E140:
    r11 = ((unsigned int)stack) + (80);
    r10 = r26 - r28;
    r4 = r26;
    r5 = (unsigned int)((int)r10 >> 3);
    r3 = r28;
    *(unsigned char *)((r11)) = (unsigned char)(r25);
    r6 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r3 = (unsigned int)fn_8248EA08(r3, r4, r5);
    r4 = r26;
    r3 = r28;
    r3 = (unsigned int)fn_8248EB98(r3, r4, r5);
    r31 = r3;
    if (((r3) == (r26))) goto L_8248E184;
    r4 = r26;
    fn_82231540(r3, r4);
    r26 = r31;
L_8248E184:
    r11 = r26 - r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r11) >= (r10))) goto L_8248E244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    if (((r11) <= (r10))) goto L_8248E1AC;
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r11);
L_8248E1AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r27 = 12;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r31 = r30 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r10 = r9 - r10;
    r10 = (unsigned int)((int)r10 / (int)r27);
    if (((r11) >= (r10))) goto L_8248E244;
    r8 = (unsigned int)((int)r11 * (12));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r8 + r9;
    if (((r11) == (r10))) goto L_8248E290;
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
L_8248E1F0:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_8248E208;
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_8248E1F0;
L_8248E208:
    if (((r11) == (r10))) goto L_8248E290;
L_8248E210:
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 / (int)r27);
    if (((r11) < (r10))) goto L_8248E26C;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r11);
L_8248E244:
    if (((r28) == (0))) goto L_8248E260;
    r4 = r26;
    r3 = r28;
    fn_82231540(r3, r4);
    r3 = r28;
    fn_8265CA20(r3);
L_8248E260:
    r3 = 0;
L_8248E264:
    return;
L_8248E26C:
    if (((r28) == (0))) goto L_8248E288;
    r4 = r26;
    r3 = r28;
    fn_82231540(r3, r4);
    r3 = r28;
    fn_8265CA20(r3);
L_8248E288:
    r3 = 1;
    goto L_8248E264;
L_8248E290:
    r3 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8248E244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)((int)r11 * (12));
    r4 = r11 + r10;
    goto L_8248E210;
}
