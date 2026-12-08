#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82922700();
extern int fn_829229F8();
extern int memset();

void fn_82923268(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f12, f13, f29, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-144))) = (double)(f29);
    *(double *)((stack + (-136))) = (double)(f30);
    *(double *)((stack + (-128))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r19 = 0;
    r28 = r3;
    r22 = r19;
    r25 = r19;
    r20 = r19;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r18 = r19;
    if (((r10) != (1))) goto L_82923974;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (112))));
    if (((r9) != (1))) goto L_82923974;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (~(r9 | r9));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    r10 = (~(r9 | r9));
    r5 = ((r11 >> 16) & 0x00000001u);
    r31 = ((r10 >> 17) & 0x00000001u);
    r3 = (unsigned int)fn_82922700(r3, r4, r5);
    r23 = r3;
    if (((r23) == (0))) goto L_82923920;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r3 = (unsigned int)fn_82922700(r3, r4, r5);
    r22 = r3;
    if (((r22) == (0))) goto L_82923920;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r8 = 0x15550000u;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = -1;
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r8 = r8 | 0x5555u;
    r21 = r11 + r23;
    r24 = r10 + r22;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (108))));
    r11 = (unsigned int)((int)r31 * (12));
    if (((r31) <= (r8))) goto L_82923334;
    r11 = r3;
L_82923334:
    r10 = -5;
    if (((r11) > (r10))) goto L_82923344;
    r3 = r11 + (4);
L_82923344:
    r4 = 0x24810000u;
    fn_8265C940(r3, r4);
    if (((r3) == (0))) goto L_82923388;
    r11 = r31 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r9 = r3 + (4);
    if (((int)(r11) < (int)(0))) goto L_82923380;
    r10 = r11 + (1);
    r11 = r9 + (-4);
    ctr = r10;
L_82923370:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r19);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    if (--ctr != 0) goto L_82923370;
L_82923380:
    r25 = r9;
    goto L_8292338C;
L_82923388:
    r25 = r19;
L_8292338C:
    if (((r25) == (0))) goto L_82923914;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = 0x24810000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    r18 = r3;
    if (((r18) == (0))) goto L_82923914;
    r7 = r22 + (4);
    r10 = r7;
    if (((r7) >= (r24))) goto L_82923418;
L_829233C0:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r10 + (4);
    r8 = r9 + r10;
    if (((r11) >= (r8))) goto L_8292340C;
    r9 = r8 - r11;
    r10 = r11 + (-8);
    r11 = r9 + (-1);
    r11 = (r11 >> 3);
    r11 = r11 + (1);
    ctr = r11;
L_829233EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r25;
    r9 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_829233EC;
L_8292340C:
    r10 = r8;
    if (((r8) < (r24))) goto L_829233C0;
L_82923418:
    r26 = r19;
    r11 = r7;
    if (((r7) >= (r24))) goto L_8292390C;
L_82923440:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r29 = r11 + (4);
    r27 = r10 + r11;
    r30 = r29;
    if (((r29) >= (r27))) goto L_829234CC;
L_82923458:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r25))));
    if (((r11) != (0))) goto L_829234C0;
    if (((r20) == (0))) goto L_82923488;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    *(unsigned int *)(((const char *)(r31) + (int)(r25))) = (unsigned int)(r11);
    *(unsigned int *)((r20)) = (unsigned int)(r19);
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    goto L_829234A8;
L_82923488:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = 0x24810000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((const char *)(r31) + (int)(r25))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82923914;
L_829234A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r25))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
L_829234C0:
    r30 = r30 + (8);
    if (((r30) < (r27))) goto L_82923458;
L_829234CC:
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = r18;
    r5 = 0;
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r23 + (4);
    if (((r11) >= (r21))) goto L_829235E4;
    r8 = r18 + (8);
L_829234FC:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r29;
    r5 = r10 + r11;
    if (((r29) >= (r27))) goto L_829235D4;
    r4 = r11 + (4);
L_82923514:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    if (((r4) >= (r5))) goto L_829235C8;
    r9 = r5 - r4;
    r11 = r4 + (-8);
    r9 = r9 + (-1);
    r9 = (r9 >> 3);
    r9 = r9 + (1);
    ctr = r9;
L_82923540:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(float)(f13 * f0);
    r9 = (r9 << 4);
    f13 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (4);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (4))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)((r8)));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (8);
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (12);
    f12 = (double)(*(const float *)(((char *)(r9) + (12))));
    f0 = (double)(float)(f13 * f0 + f12);
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    if (--ctr != 0) goto L_82923540;
L_829235C8:
    r6 = r6 + (8);
    if (((r6) < (r27))) goto L_82923514;
L_829235D4:
    r8 = r8 + (16);
    r11 = r5;
    if (((r5) < (r21))) goto L_829234FC;
L_829235E4:
    r30 = r29;
    if (((r29) >= (r27))) goto L_829238FC;
L_829235F0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (12));
    r31 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_829238F0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (1))) goto L_829237EC;
    if (((r11) == (2))) goto L_8292370C;
    if (((r11) != (3))) goto L_829238C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_829238C8;
    r11 = r19;
L_82923644:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f30))) goto L_8292365C;
    f0 = f30;
    goto L_82923668;
L_8292365C:
    if (((f0) < (f31))) goto L_82923668;
    f0 = f31;
L_82923668:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f30))) goto L_82923688;
    f0 = f30;
    goto L_82923694;
L_82923688:
    if (((f0) < (f31))) goto L_82923694;
    f0 = f31;
L_82923694:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f30))) goto L_829236B4;
    f0 = f30;
    goto L_829236C0;
L_829236B4:
    if (((f0) < (f31))) goto L_829236C0;
    f0 = f31;
L_829236C0:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f30))) goto L_829236E0;
    f0 = f30;
    goto L_829236EC;
L_829236E0:
    if (((f0) < (f31))) goto L_829236EC;
    f0 = f31;
L_829236EC:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82923644;
    goto L_829238C8;
L_8292370C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_829238C8;
    r11 = r19;
L_82923724:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f30))) goto L_8292373C;
    f0 = f30;
    goto L_82923748;
L_8292373C:
    if (((f0) < (f31))) goto L_82923748;
    f0 = f31;
L_82923748:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f30))) goto L_82923768;
    f0 = f30;
    goto L_82923774;
L_82923768:
    if (((f0) < (f31))) goto L_82923774;
    f0 = f31;
L_82923774:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f30))) goto L_82923794;
    f0 = f30;
    goto L_829237A0;
L_82923794:
    if (((f0) < (f31))) goto L_829237A0;
    f0 = f31;
L_829237A0:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f29))) goto L_829237C0;
    f0 = f29;
    goto L_829237CC;
L_829237C0:
    if (((f0) < (f31))) goto L_829237CC;
    f0 = f31;
L_829237CC:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82923724;
    goto L_829238C8;
L_829237EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) <= (0))) goto L_829238C8;
    r11 = r19;
L_82923804:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    if (((f0) >= (f29))) goto L_8292381C;
    f0 = f29;
    goto L_82923828;
L_8292381C:
    if (((f0) < (f31))) goto L_82923828;
    f0 = f31;
L_82923828:
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) >= (f29))) goto L_82923848;
    f0 = f29;
    goto L_82923854;
L_82923848:
    if (((f0) < (f31))) goto L_82923854;
    f0 = f31;
L_82923854:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) >= (f29))) goto L_82923874;
    f0 = f29;
    goto L_82923880;
L_82923874:
    if (((f0) < (f31))) goto L_82923880;
    f0 = f31;
L_82923880:
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) >= (f29))) goto L_829238A0;
    f0 = f29;
    goto L_829238AC;
L_829238A0:
    if (((f0) < (f31))) goto L_829238AC;
    f0 = f31;
L_829238AC:
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r9 + (1);
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    if (((r9) < (r10))) goto L_82923804;
L_829238C8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r20);
    r20 = r31;
L_829238F0:
    r30 = r30 + (8);
    if (((r30) < (r27))) goto L_829235F0;
L_829238FC:
    r26 = r26 + (1);
    r11 = r27;
    if (((r27) < (r24))) goto L_82923440;
L_8292390C:
    r31 = r19;
    goto L_82923928;
L_82923914:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82923928;
L_82923920:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
L_82923928:
    if (((r25) == (0))) goto L_8292393C;
    r4 = 3;
    r3 = r25;
    r3 = (unsigned int)fn_829229F8(r3, r4, r5);
L_8292393C:
    r4 = 0x24810000u;
    r3 = r22;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r23;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r18;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = 0;
    fn_8265C990(r3, r4);
    r3 = r31;
    goto L_8292397C;
L_82923974:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_8292397C:
    f29 = (double)(*(const double *)((stack + (-144))));
    f30 = (double)(*(const double *)((stack + (-136))));
    f31 = (double)(*(const double *)((stack + (-128))));
    return;
}
