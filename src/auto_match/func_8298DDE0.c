#include "xdk/vectorintrinsics.h"

extern void fn_82930318();
extern void fn_829304E0();
extern int fn_82933088();
extern int fn_8297FD50();
extern int fn_82980C18();
extern int fn_82981598();
extern int fn_82983380();
extern int fn_82983718();
extern int fn_829846B0();
extern int fn_82984B00();
extern int fn_82986C50();
extern int fn_829873C0();
extern int fn_82988378();
extern int fn_829885C0();
extern int fn_829891B8();
extern int fn_829B4E30();
extern unsigned int lbl_82029A30[];
extern unsigned int lbl_82038EC0[];
extern unsigned int lbl_82196582[];

void fn_8298DDE0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r14 = 0;
    r26 = r3;
    r29 = r4;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r14);
    r17 = r5;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r14);
    r15 = r6;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r14);
    r16 = r14;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r14);
    if (((r4) == (0))) goto L_8298E420;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) != (3))) goto L_8298E420;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r18 = r4 + (16);
    if (((r11) == (0))) goto L_8298DE48;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    goto L_8298DE4C;
L_8298DE48:
    r6 = r14;
L_8298DE4C:
    r9 = 6;
    if (((r15) == (0))) goto L_8298DE5C;
    r9 = 22;
L_8298DE5C:
    r11 = ((unsigned int)stack) + (148);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r10 = ((unsigned int)stack) + (152);
    r7 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r5 = r18;
    r4 = 2;
    r3 = r26;
    r31 = r14;
    r3 = (unsigned int)fn_829873C0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298E408;
    if (((r3) != (0))) goto L_8298DE98;
    r31 = 1;
L_8298DE98:
    r11 = (unsigned int)&lbl_82038EC0;
    r30 = (unsigned int)&lbl_82038EC0;
    if (((r15) != (0))) goto L_8298DEEC;
    if (((r31) != (0))) goto L_8298DFD8;
    r4 = r30;
    r10 = ((unsigned int)stack) + (148);
    r9 = ((unsigned int)stack) + (144);
    r8 = r17;
    r7 = r18;
    r6 = 0;
    r5 = 101;
    r3 = r26;
    r3 = (unsigned int)fn_82983718(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298E408;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r3) != (0))) goto L_8298DEF4;
    r31 = 1;
L_8298DEEC:
    if (((r31) != (0))) goto L_8298DF34;
L_8298DEF4:
    r11 = ((unsigned int)stack) + (148);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r10 = ((unsigned int)stack) + (152);
    r9 = 2;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r7 = 0;
    r6 = 0;
    r5 = r18;
    r4 = 2;
    r3 = r26;
    r3 = (unsigned int)fn_829873C0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298E408;
    if (((r3) != (0))) goto L_8298DF34;
    r31 = 1;
L_8298DF34:
    if (((r15) != (0))) goto L_8298DF80;
    if (((r31) != (0))) goto L_8298DFCC;
    r4 = r30;
    r10 = ((unsigned int)stack) + (148);
    r9 = ((unsigned int)stack) + (144);
    r8 = 0;
    r7 = r18;
    r6 = 0;
    r5 = 101;
    r3 = r26;
    r3 = (unsigned int)fn_82983718(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298E408;
    if (((r3) != (0))) goto L_8298DF88;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r31 = 1;
L_8298DF80:
    if (((r31) != (0))) goto L_8298DFCC;
L_8298DF88:
    r6 = ((unsigned int)stack) + (164);
    r5 = r17;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_829B4E30(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298E408;
    if (((r3) == (0))) goto L_8298E418;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r5 = 3004;
    r4 = r18;
    r3 = r26;
    r3 = (unsigned int)fn_82980C18(r3, r4, r5);
    goto L_8298E408;
L_8298DFCC:
    r19 = r16;
    if (((r16) != (0))) goto L_8298DFDC;
L_8298DFD8:
    r19 = (unsigned int)(*(const unsigned int *)((stack + (152))));
L_8298DFDC:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    r23 = ((unsigned int)stack) + (156);
    r22 = ((unsigned int)stack) + (160);
    r25 = r17;
    if (((r24) == (0))) goto L_8298E238;
L_8298E004:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r10 = r14;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    if (((r11) == (0))) goto L_8298E030;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r9) != (12))) goto L_8298E030;
    r10 = 1;
    r24 = r11;
L_8298E030:
    if (((r15) == (0))) goto L_8298E048;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (r11 & 0x00000040u);
    if (((r11) == (0))) goto L_8298E22C;
L_8298E048:
    if (((r25) == (0))) goto L_8298E224;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    if (((r11) == (0))) goto L_8298E06C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_8298E070;
L_8298E06C:
    r29 = r14;
L_8298E070:
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E094;
    r6 = r20;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_8298E098;
L_8298E094:
    r3 = r14;
L_8298E098:
    *(unsigned int *)((r23)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298E408;
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E0C8;
    r6 = r21;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_8298E0CC;
L_8298E0C8:
    r3 = r14;
L_8298E0CC:
    *(unsigned int *)((r22)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298E408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r11 = (r11 & 0x00000010u);
    if (((r11) == (0))) goto L_8298E174;
    r6 = 0;
    r5 = r29;
    r4 = r30;
    r3 = r26;
    r3 = (unsigned int)fn_829846B0(r3, r4, r5);
    r3 = r26;
    if (((r3) == (0))) goto L_8298E288;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r6 = 0;
    r4 = r30;
    r3 = (unsigned int)fn_829885C0(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_8298E408;
    if (((r16) == (0))) goto L_8298E134;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r31);
    goto L_8298E174;
L_8298E134:
    r5 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r3 = r26;
    r3 = (unsigned int)fn_82988378(r3, r4, r5);
    r5 = r3;
    if (((r5) == (0))) goto L_8298E408;
    r8 = 1;
    r7 = 1;
    r6 = r31;
    r4 = 27;
    r3 = r26;
    r3 = (unsigned int)fn_829891B8(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E408;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r3);
L_8298E174:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_8298E20C;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_82981598(r3, r4, r5);
    if (((r3) != (0))) goto L_8298E294;
    r6 = 0;
    r5 = r30;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_829846B0(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E294;
    r5 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r3 = r26;
    r3 = (unsigned int)fn_82988378(r3, r4, r5);
    r5 = r3;
    if (((r5) == (0))) goto L_8298E408;
    r7 = 0;
    r6 = 0;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_829885C0(r3, r4, r5);
    r6 = r3;
    if (((r6) == (0))) goto L_8298E408;
    r8 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r7 = 1;
    r4 = 27;
    r3 = r26;
    r3 = (unsigned int)fn_829891B8(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E408;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r3);
L_8298E20C:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r23 = r11 + (12);
    r22 = r10 + (12);
    goto L_8298E22C;
L_8298E224:
    if (((r10) == (0))) goto L_8298E240;
L_8298E22C:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    if (((r24) != (0))) goto L_8298E004;
L_8298E238:
    if (((r25) != (0))) goto L_8298E380;
L_8298E240:
    if (((r24) != (0))) goto L_8298E380;
    r3 = 80;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E2B4;
    r9 = r18;
    r8 = 1;
    r11 = r11 ^ 0x1u;
    r7 = 0;
    r6 = 0;
    r5 = r11 + (31);
    r4 = 0;
    r3 = (unsigned int)fn_82933088(r3, r4, r5);
    r31 = r3;
    goto L_8298E2B8;
L_8298E288:
    r7 = r29;
    r6 = r30;
    goto L_8298E2A0;
L_8298E294:
    r7 = r30;
    r6 = r29;
    r3 = r26;
L_8298E2A0:
    r4 = r18;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r8 = 0;
    r3 = (unsigned int)fn_82984B00(r3, r4, r5);
    goto L_8298E408;
L_8298E2B4:
    r31 = r14;
L_8298E2B8:
    if (((r31) == (0))) goto L_8298E408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    if (((r11) == (0))) goto L_8298E2EC;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298E408;
L_8298E2EC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r3 = 20;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E31C;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_8298E320;
L_8298E31C:
    r3 = r14;
L_8298E320:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298E408;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r4 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82983380(r3, r4, r5);
    r5 = 1;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_8297FD50(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E40C;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_82986C50(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E40C;
    r31 = r3;
    goto L_8298E40C;
L_8298E380:
    r8 = r14;
    r11 = r17;
    if (((r17) == (0))) goto L_8298E3A0;
L_8298E390:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r8 + (1);
    if (((r11) != (0))) goto L_8298E390;
L_8298E3A0:
    if (((r16) != (0))) goto L_8298E3D0;
    if (((r8) == (1))) goto L_8298E3BC;
    r11 = (unsigned int)&lbl_82029A30;
    r9 = (unsigned int)&lbl_82029A30;
    goto L_8298E3C4;
L_8298E3BC:
    r11 = (unsigned int)&lbl_82196582;
    r9 = (unsigned int)&lbl_82196582;
L_8298E3C4:
    goto L_8298E3F4;
L_8298E3D0:
    if (((r8) == (1))) goto L_8298E3E4;
    r11 = (unsigned int)&lbl_82029A30;
    r9 = (unsigned int)&lbl_82029A30;
    goto L_8298E3EC;
L_8298E3E4:
    r11 = (unsigned int)&lbl_82196582;
    r9 = (unsigned int)&lbl_82196582;
L_8298E3EC:
L_8298E3F4:
    r5 = 3013;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r4 = r18;
    r3 = r26;
    r3 = (unsigned int)fn_82980C18(r3, r4, r5);
L_8298E408:
    r31 = r14;
L_8298E40C:
    r3 = r31;
    if (((r31) != (0))) goto L_8298E424;
L_8298E418:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    goto L_8298E424;
L_8298E420:
    r3 = 0;
L_8298E424:
    return;
}
