#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int XMemSet();
extern int fn_82520218();
extern int fn_82522ED8();
extern int fn_82530948();
extern int fn_82531118();
extern void fn_825315E0();
extern void fn_8254B590();
extern int fn_8254C1A0();
extern int fn_8254C3A8();
extern int fn_825602B8();
extern int fn_8257ECD0();
extern int fn_825F2A38();
extern int fn_825F98C8();
extern unsigned int lbl_831C01B8[];
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8326B900[];
extern unsigned int lbl_8328114C[];
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

double fn_82596240(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (484))));
    r25 = r3;
    r11 = r3 + (432);
    if (((r10) == (0))) goto L_82596288;
    r10 = 48;
    r9 = 16;
    r8 = 32;
    v0 = __lvlx((const void *)(r11), (int)(48));
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
L_82596288:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2188))));
    r11 = r25 + (2140);
    r9 = (unsigned int)&lbl_831C01B8;
    r10 = (unsigned int)((int)r10 * (12));
    r11 = r10 + r11;
    r21 = (unsigned int)&lbl_831C01B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_825962F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (92))));
    if (((r10) != (0))) goto L_825962F4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_825962EC;
L_825962C4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r21 + (-3896);
    r4 = r31;
    r11 = r11 + (4);
    r10 = (r10 << 3);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r31 + (28);
L_825962EC:
    if (((r31) < (r30))) goto L_825962C4;
L_825962F4:
    r23 = r25 + (1956);
    r3 = r23;
    r3 = (unsigned int)fn_8257ECD0(r3, r4);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_8328114C;
    f0 = (double)(*(const float *)(((char *)(r25) + (2104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (772))));
    r20 = r25 + (2076);
    r22 = (unsigned int)&lbl_8328114C;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f31))) goto L_8259632C;
    f30 = f31;
    goto L_82596338;
L_8259632C:
    f13 = (double)(*(const float *)(((char *)(r20) + (4))));
    f0 = (double)(*(const float *)(((char *)(r22) + (-6328))));
    f30 = (double)(float)(f13 * f0);
L_82596338:
    r24 = 0;
    if (((r3) == (0))) goto L_825963A4;
L_82596344:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f0 = (double)(*(const float *)(((char *)(r3) + (32))));
    r31 = r10;
    if (((f0) == (f31))) goto L_82596398;
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r3) + (32))) = (float)(f0);
    if (((f0) >= (f31))) goto L_82596398;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_82596378;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82596378:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_8259638C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_8259638C:
    *(unsigned int *)((r3)) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_82522ED8(r3, r4);
L_82596398:
    r3 = r31;
    if (((r31) != (0))) goto L_82596344;
L_825963A4:
    r11 = r22 + (-1476);
    r10 = r22 + (-1476);
    r29 = r11 + (24);
    r11 = (unsigned int)&lbl_83296890;
    r27 = r24;
    r28 = r10 + (16);
    r26 = (unsigned int)&lbl_8320A898;
    r31 = (unsigned int)&lbl_83296890;
L_825963C4:
    r3 = r27;
    r3 = (unsigned int)fn_825602B8(r3);
    if (((r3) != (0))) goto L_825963E8;
    r5 = 168;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    goto L_8259644C;
L_825963E8:
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r9) == (0))) goto L_8259641C;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (592))) = (unsigned int)(r9);
    r10 = 1;
    *(unsigned int *)(((char *)(r31) + (796))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (800))) = (unsigned int)(r11);
    r9 = r24;
    *(unsigned int *)(((char *)(r31) + (804))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (808))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (812))) = (unsigned int)(r10);
    goto L_82596424;
L_8259641C:
    r11 = r31 + (208);
    *(unsigned int *)(((char *)(r31) + (592))) = (unsigned int)(r11);
L_82596424:
    r3 = r30;
    r3 = (unsigned int)fn_82530948(r3, r4, r5);
    r3 = r30;
    fn_825315E0(r3);
    r3 = (unsigned int)fn_82531118(r3, r4, r5);
    r5 = 168;
    r3 = r29;
    r4 = r31 + (596);
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
L_8259644C:
    r11 = r22 + (-1476);
    r28 = r28 + (4);
    r11 = r11 + (24);
    r27 = r27 + (1);
    r29 = r29 + (168);
    if (((int)(r28) < (int)(r11))) goto L_825963C4;
    r11 = (unsigned int)&lbl_8326B900;
    r30 = (unsigned int)&lbl_8326B900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-24316))));
    if (((r11) == (0))) goto L_8259648C;
    r11 = (r11 & 0xFFFFFFFFu);
    r3 = r25;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8259648C:
    r3 = r23;
    r3 = (unsigned int)fn_8257ECD0(r3, r4, r5);
    r3 = (unsigned int)fn_82520218();
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r9 = 1;
    r11 = r25 + (3352);
    *(unsigned int *)(((char *)(r25) + (3356))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_825964B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_825964B8:
    f0 = (double)(*(const float *)(((char *)(r20) + (28))));
    if (((f0) <= (f31))) goto L_825964CC;
    f1 = f31;
    goto L_825964D8;
L_825964CC:
    f0 = (double)(*(const float *)(((char *)(r20) + (4))));
    f13 = (double)(*(const float *)(((char *)(r22) + (-6328))));
    f1 = (double)(float)(f0 * f13);
L_825964D8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2348))));
    if (((r3) == (0))) goto L_825964E8;
    r3 = (unsigned int)fn_825F98C8(r3, r4, r5);
L_825964E8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2480))));
    goto L_825964FC;
L_825964F0:
    r3 = r31;
    r3 = (unsigned int)fn_825F2A38(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
L_825964FC:
    if (((r31) != (0))) goto L_825964F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2256))));
    if (((r11) == (0))) goto L_825965CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2252))));
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r30 = r10 - r11;
    if (((r11) == (0))) goto L_8259653C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (48))));
    if (((r11) == (0))) goto L_82596564;
L_8259653C:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82596558;
L_82596544:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82596558:
    if (((r31) != (0))) goto L_82596544;
    goto L_82596588;
L_82596564:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82596580;
L_8259656C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82596580:
    if (((r31) != (0))) goto L_8259656C;
L_82596588:
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2252))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_825965C4;
L_82596598:
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    goto L_825965B4;
L_825965A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (380))));
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_825965B4:
    if (((r29) != (0))) goto L_825965A0;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r28);
    r31 = r31 + (52);
L_825965C4:
    if (((r31) < (r30))) goto L_82596598;
L_825965CC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2248))));
    if (((r31) == (0))) goto L_8259661C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_8259661C;
    f0 = (double)(*(const float *)(((char *)(r20) + (28))));
    if (((f0) > (f31))) goto L_825965FC;
    f0 = (double)(*(const float *)(((char *)(r20) + (4))));
    f13 = (double)(*(const float *)(((char *)(r22) + (-6328))));
    f31 = (double)(float)(f0 * f13);
L_825965FC:
    r3 = r31;
    f1 = f31;
    fn_8254B590(r3, f1);
    r3 = r31;
    r3 = (unsigned int)fn_8254C1A0(r3, r4, r5);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_8254C3A8(r3, r4, r5);
L_8259661C:
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return f1;
}
