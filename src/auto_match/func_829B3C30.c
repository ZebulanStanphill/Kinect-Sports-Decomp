#include "xdk/vectorintrinsics.h"

extern int fn_829B3A20();
extern int fn_829B3AC0();
extern int memcpy();

void fn_829B3C30(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r11 = (r4 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    r15 = r4;
    r14 = r4 + (1);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r11 = (r30 << 2);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) != (0))) goto L_829B43D0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r9 = (r9 << 2);
    r16 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r11 = (r7 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r5 = (r16 << 2);
    r4 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_829B3CCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r29 = 0;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    if (((r15) >= (r14))) goto L_829B3DC0;
    r11 = r14 - r15;
    r8 = (r15 << 2);
    ctr = r11;
L_829B3CF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r9) <= (0))) goto L_829B3D54;
    r9 = 0;
L_829B3D20:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = r9 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) < (r7))) goto L_829B3D20;
L_829B3D54:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r9 = 0;
    if (((r10) <= (0))) goto L_829B3D9C;
    r10 = 0;
L_829B3D68:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r9 = r9 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r9) < (r7))) goto L_829B3D68;
L_829B3D9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r8 = r8 + (4);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r29 = r11 + r29;
    if (--ctr != 0) goto L_829B3CF4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
L_829B3DC0:
    if (((r16) == (0))) goto L_829B3E00;
    r11 = 0;
    ctr = r16;
L_829B3DD0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (116))));
    *(unsigned int *)(((char *)(r10) + (48))) = (unsigned int)(r9);
    r9 = r8 - r30;
    *(unsigned int *)(((char *)(r10) + (84))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_829B3DD0;
L_829B3E00:
    if (((int)(r29) >= (int)(0))) goto L_829B3E1C;
    r11 = r15;
    r18 = r15;
    r17 = r15;
    r23 = -1;
    goto L_829B3E30;
L_829B3E1C:
    if (((int)(r29) <= (int)(0))) goto L_829B43A0;
    r11 = r14 + (-1);
    r18 = r14;
    r17 = r14;
    r23 = 1;
L_829B3E30:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r27 = r23 + r11;
    r26 = 0;
    r19 = 0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r20 = 0;
    if (((r27) >= (r10))) goto L_829B4018;
    r22 = (r27 << 2);
    r21 = (r23 << 2);
L_829B3E58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r25 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r24 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r11))));
    r30 = (r24 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    if (((r11) != (0))) goto L_829B3EE4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    goto L_829B3EC4;
L_829B3EA4:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r8) == (r11))) goto L_829B3ED8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
L_829B3EC4:
    if (((r11) != (-1))) goto L_829B3EA4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) != (r11))) goto L_829B43A0;
L_829B3ED8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) != (r9))) goto L_829B43A0;
L_829B3EE4:
    if (((r18) <= (r27))) goto L_829B3EF0;
    r18 = r27;
L_829B3EF0:
    if (((r17) > (r27))) goto L_829B3EFC;
    r17 = r27 + (1);
L_829B3EFC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (r26 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r30))));
    r11 = (r11 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r30))));
    r28 = r11 + r9;
    r5 = (r29 << 2);
    r4 = r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r30))));
    r26 = r11 + r26;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r30))));
    r19 = r10 + r19;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = r11 - r9;
    r20 = (r11 | r20);
    if (((r29) == (0))) goto L_829B3FD4;
    ctr = r29;
L_829B3F7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r9) != (r10))) goto L_829B3FAC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    if (((r24) != (r9))) goto L_829B3FCC;
L_829B3FAC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    r8 = -1;
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
    r10 = r9 - r24;
    r10 = r10 + (-1);
    r10 = (r10 & r8);
    *(unsigned int *)(((char *)(r11) + (84))) = (unsigned int)(r10);
L_829B3FCC:
    r28 = r28 + (4);
    if (--ctr != 0) goto L_829B3F7C;
L_829B3FD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r11) != (0))) goto L_829B4004;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) != (r11))) goto L_829B4004;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r10) == (r11))) goto L_829B4018;
L_829B4004:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r27 = r23 + r27;
    r22 = r21 + r22;
    if (((r27) < (r11))) goto L_829B3E58;
L_829B4018:
    if (((r18) >= (r17))) goto L_829B43A0;
    r11 = r18 + (1);
    if (((r11) >= (r17))) goto L_829B4040;
    r5 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31;
    r3 = (unsigned int)fn_829B3A20(r3, r4, r5);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_829B4040:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r20) != (0))) goto L_829B40F4;
    if (((int)(r29) >= (int)(0))) goto L_829B40A4;
    r8 = r19;
    if (((r26) == (0))) goto L_829B4098;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    ctr = r26;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
L_829B4074:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (84))));
    if (((r7) != (1))) goto L_829B4090;
    r8 = r8 + (-1);
L_829B4090:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829B4074;
L_829B4098:
    if (((int)(r29) <= (int)(r8))) goto L_829B40F4;
    goto L_829B40F0;
L_829B40A4:
    r8 = r29;
    if (((r16) == (0))) goto L_829B40E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    ctr = r16;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
L_829B40C4:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (84))));
    if (((r7) != (-1))) goto L_829B40E0;
    r8 = r8 + (-1);
L_829B40E0:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829B40C4;
L_829B40E8:
    if (((int)(r8) >= (int)(r19))) goto L_829B40F4;
L_829B40F0:
    r20 = 1;
L_829B40F4:
    r7 = r15;
    if (((r15) < (r18))) goto L_829B4104;
    r7 = r18;
L_829B4104:
    r8 = r14;
    if (((r14) > (r17))) goto L_829B4114;
    r8 = r17;
L_829B4114:
    if (((r20) == (0))) goto L_829B4264;
    r15 = r7;
    r14 = r8;
    if (((r26) == (0))) goto L_829B4168;
    ctr = r26;
    r11 = 0;
L_829B4134:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    r10 = r10 + (0);
    r8 = r10 + (-1);
    *(unsigned int *)(((char *)(r9) + (84))) = (unsigned int)(r10);
    if (--ctr != 0) goto L_829B4134;
L_829B4168:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r16 << 2);
    r5 = (r26 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r10 + r11;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = r26 + r16;
    r29 = r19 + r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (88);
    r3 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_829B3A20(r3, r4, r5);
    r11 = r17 - r18;
    r8 = (r18 << 2);
    ctr = r11;
L_829B41AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r9) <= (0))) goto L_829B420C;
    r9 = 0;
L_829B41D8:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = r9 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) < (r7))) goto L_829B41D8;
L_829B420C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r9 = 0;
    if (((r10) <= (0))) goto L_829B4254;
    r10 = 0;
L_829B4220:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r9 = r9 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r9) < (r7))) goto L_829B4220;
L_829B4254:
    r8 = r8 + (4);
    if (--ctr != 0) goto L_829B41AC;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    goto L_829B3E00;
L_829B4264:
    r11 = r14 - r15;
    r9 = r14 + (-1);
    r10 = (r11 >> 1);
    if (((r10) == (0))) goto L_829B42A4;
    ctr = r10;
    r11 = (r15 << 2);
    r10 = (r9 << 2);
L_829B4280:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r6);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r5);
    r10 = r10 + (-4);
    if (--ctr != 0) goto L_829B4280;
L_829B42A4:
    r30 = r17 - r18;
    r9 = r17 + (-1);
    r10 = (r30 >> 1);
    if (((r10) == (0))) goto L_829B42E4;
    ctr = r10;
    r11 = (r18 << 2);
    r10 = (r9 << 2);
L_829B42C0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r6);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r5);
    r10 = r10 + (-4);
    if (--ctr != 0) goto L_829B42C0;
L_829B42E4:
    r11 = r8 - r7;
    r9 = r8 + (-1);
    r10 = (r11 >> 1);
    if (((r10) == (0))) goto L_829B4324;
    ctr = r10;
    r11 = (r7 << 2);
    r10 = (r9 << 2);
L_829B4300:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r8);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r7);
    r10 = r10 + (-4);
    if (--ctr != 0) goto L_829B4300;
L_829B4324:
    r5 = ((unsigned int)stack) + (104);
    r4 = ((unsigned int)stack) + (100);
    r3 = r31;
    r3 = (unsigned int)fn_829B3AC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r10) >= (r11))) goto L_829B4358;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r9) <= (r8))) goto L_829B4398;
L_829B4358:
    if (((r10) > (r11))) goto L_829B4368;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r9) < (r11))) goto L_829B4398;
L_829B4368:
    if (((int)(r29) >= (int)(0))) goto L_829B4380;
    r11 = r18 - r17;
    r15 = r11 + r15;
    r14 = r11 + r14;
    goto L_829B4388;
L_829B4380:
    r15 = r30 + r15;
    r14 = r30 + r14;
L_829B4388:
    r11 = 1;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_829B3CCC;
L_829B4398:
    r3 = 0;
    goto L_829B43D4;
L_829B43A0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (0))) goto L_829B43D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = 0;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_829B3AC0(r3, r4, r5);
L_829B43D0:
    r3 = 1;
L_829B43D4:
    return;
}
