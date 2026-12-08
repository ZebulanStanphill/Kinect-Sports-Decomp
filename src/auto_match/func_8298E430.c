#include "xdk/vectorintrinsics.h"

extern void fn_82930318();
extern void fn_829304E0();
extern int fn_82933088();
extern int fn_82980C18();
extern int fn_82981598();
extern int fn_82981820();
extern int fn_82983380();
extern int fn_82983718();
extern int fn_829846B0();
extern int fn_82984B00();
extern int fn_82988378();
extern int fn_829885C0();
extern int fn_829891B8();
extern unsigned int lbl_82029A30[];
extern unsigned int lbl_8203E8B8[];
extern unsigned int lbl_82196582[];

void fn_8298E430(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[816];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r19 = r3;
    r16 = r4;
    r18 = r6;
    if (((r5) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    if (((r11) != (3))) goto L_8298EA38;
    if (((r4) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) != (14))) goto L_8298EA38;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r17 = 0;
    r20 = r5 + (16);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r17);
    r31 = r17;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r17);
    r30 = r17;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r17);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r17);
    if (((int)(r11) > (int)(30))) goto L_8298E544;
    if (((r11) == (30))) goto L_8298E530;
    if (((r11) == (25))) goto L_8298E51C;
    if (((r11) == (26))) goto L_8298E508;
    if (((r11) == (27))) goto L_8298E4F4;
    if (((r11) == (28))) goto L_8298E4E0;
    if (((r11) != (29))) goto L_8298E5B0;
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 14;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (15048);
    goto L_8298E5B0;
L_8298E4E0:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 14;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (11856);
    goto L_8298E5B0;
L_8298E4F4:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 18;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (7752);
    goto L_8298E5B0;
L_8298E508:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 14;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (4560);
    goto L_8298E5B0;
L_8298E51C:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 18;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (456);
    goto L_8298E5B0;
L_8298E530:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 12;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (18240);
    goto L_8298E5B0;
L_8298E544:
    if (((r11) == (31))) goto L_8298E5A0;
    if (((r11) == (32))) goto L_8298E590;
    if (((r11) == (39))) goto L_8298E57C;
    if (((int)(r11) <= (int)(50))) goto L_8298E5B0;
    if (((int)(r11) > (int)(53))) goto L_8298E5B0;
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 2;
    r31 = (unsigned int)&lbl_8203E8B8;
    goto L_8298E5B0;
L_8298E57C:
    r11 = (unsigned int)&lbl_8203E8B8;
    r30 = 1;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (20976);
    goto L_8298E5B0;
L_8298E590:
    r11 = (unsigned int)&lbl_8203E8B8;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (22120);
    goto L_8298E5AC;
L_8298E5A0:
    r11 = (unsigned int)&lbl_8203E8B8;
    r11 = (unsigned int)&lbl_8203E8B8;
    r31 = r11 + (21208);
L_8298E5AC:
    r30 = 4;
L_8298E5B0:
    r6 = r29;
    r5 = 255;
    r4 = ((unsigned int)stack) + (160);
    r3 = r19;
    r3 = (unsigned int)fn_82981820(r3, r4, r5);
    r3 = r19;
    if (((r31) != (0))) goto L_8298E5E0;
    r5 = 3087;
    goto L_8298E668;
L_8298E5E0:
    r10 = ((unsigned int)stack) + (148);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r9 = ((unsigned int)stack) + (144);
    r8 = r18;
    r7 = r20;
    r5 = r30;
    r4 = r31;
    r3 = (unsigned int)fn_82983718(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298EA38;
    if (((r3) == (0))) goto L_8298E67C;
    r10 = ((unsigned int)stack) + (148);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r9 = ((unsigned int)stack) + (144);
    r8 = 0;
    r7 = r20;
    r5 = r30;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82983718(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8298EA38;
    r5 = 3088;
    r3 = r19;
    if (((r3) != (0))) goto L_8298E660;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r8 = ((unsigned int)stack) + (160);
    goto L_8298E670;
L_8298E660:
L_8298E668:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r7 = ((unsigned int)stack) + (160);
L_8298E670:
    r4 = r20;
    r3 = (unsigned int)fn_82980C18(r3, r4, r5);
    goto L_8298EA38;
L_8298E67C:
    r21 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r25 = ((unsigned int)stack) + (152);
    r24 = ((unsigned int)stack) + (156);
    r28 = r18;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    if (((r26) == (0))) goto L_8298E870;
L_8298E6A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = r17;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r11) == (0))) goto L_8298E6D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r9) != (12))) goto L_8298E6D4;
    r10 = 1;
    r26 = r11;
L_8298E6D4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    if (((r28) == (0))) goto L_8298E85C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    if (((r11) == (0))) goto L_8298E6F8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_8298E6FC;
L_8298E6F8:
    r31 = r17;
L_8298E6FC:
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E720;
    r6 = r22;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_8298E724;
L_8298E720:
    r3 = r17;
L_8298E724:
    *(unsigned int *)((r25)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298EA38;
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E754;
    r6 = r23;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_8298E758;
L_8298E754:
    r3 = r17;
L_8298E758:
    *(unsigned int *)((r24)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r11 = (r11 & 0x00000010u);
    if (((r11) == (0))) goto L_8298E7AC;
    r6 = 0;
    r5 = r31;
    r4 = r30;
    r3 = r19;
    r3 = (unsigned int)fn_829846B0(r3, r4, r5);
    r3 = r19;
    if (((r3) == (0))) goto L_8298E8B4;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r6 = 0;
    r4 = r30;
    r3 = (unsigned int)fn_829885C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r3);
L_8298E7AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_8298E844;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82981598(r3, r4, r5);
    if (((r3) != (0))) goto L_8298E8C0;
    r6 = 0;
    r5 = r30;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_829846B0(r3, r4, r5);
    if (((r3) == (0))) goto L_8298E8C0;
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r3 = r19;
    r3 = (unsigned int)fn_82988378(r3, r4, r5);
    r5 = r3;
    if (((r5) == (0))) goto L_8298EA38;
    r7 = 0;
    r6 = 0;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_829885C0(r3, r4, r5);
    r6 = r3;
    if (((r6) == (0))) goto L_8298EA38;
    r8 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r7 = 1;
    r4 = 27;
    r3 = r19;
    r3 = (unsigned int)fn_829891B8(r3, r4, r5);
    if (((r3) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r3);
L_8298E844:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r25 = r11 + (12);
    r24 = r10 + (12);
    goto L_8298E864;
L_8298E85C:
    if (((r10) == (0))) goto L_8298E878;
L_8298E864:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r26) != (0))) goto L_8298E6A8;
L_8298E870:
    if (((r28) != (0))) goto L_8298E9E0;
L_8298E878:
    if (((r26) != (0))) goto L_8298E9E0;
    r3 = 80;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E8E0;
    r9 = r20;
    r8 = 1;
    r7 = 0;
    r6 = 0;
    r5 = 33;
    r4 = 0;
    r3 = (unsigned int)fn_82933088(r3, r4, r5);
    r30 = r3;
    goto L_8298E8E4;
L_8298E8B4:
    r7 = r31;
    r6 = r30;
    goto L_8298E8CC;
L_8298E8C0:
    r7 = r30;
    r6 = r31;
    r3 = r19;
L_8298E8CC:
    r4 = r20;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r8 = 0;
    r3 = (unsigned int)fn_82984B00(r3, r4, r5);
    goto L_8298EA38;
L_8298E8E0:
    r30 = r17;
L_8298E8E4:
    if (((r30) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    if (((r11) == (0))) goto L_8298E918;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298EA38;
L_8298E918:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8298EA38;
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E964;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    r31 = r3;
    goto L_8298E968;
L_8298E964:
    r31 = r17;
L_8298E968:
    if (((r31) == (0))) goto L_8298EA38;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = 20;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
    fn_82930318(r3);
    if (((r3) == (0))) goto L_8298E9AC;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    r11 = r3;
    goto L_8298E9B0;
L_8298E9AC:
    r11 = r17;
L_8298E9B0:
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_8298EA38;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r4 = r30;
    r3 = r19;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
    r3 = (unsigned int)fn_82983380(r3, r4, r5);
    r3 = r30;
    goto L_8298EA3C;
L_8298E9E0:
    r8 = r17;
    r11 = r18;
    if (((r18) == (0))) goto L_8298EA08;
L_8298E9F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r8 + (1);
    if (((r11) != (0))) goto L_8298E9F0;
    if (((r8) == (1))) goto L_8298EA14;
L_8298EA08:
    r11 = (unsigned int)&lbl_82029A30;
    r9 = (unsigned int)&lbl_82029A30;
    goto L_8298EA1C;
L_8298EA14:
    r11 = (unsigned int)&lbl_82196582;
    r9 = (unsigned int)&lbl_82196582;
L_8298EA1C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r5 = 3013;
    r4 = r20;
    r3 = r19;
    r3 = (unsigned int)fn_82980C18(r3, r4, r5);
L_8298EA38:
    r3 = 0;
L_8298EA3C:
    return;
}
