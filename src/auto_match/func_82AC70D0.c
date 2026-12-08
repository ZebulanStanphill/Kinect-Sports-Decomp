#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern int fn_82AC63D0();
extern int fn_82AC64B8();
extern int fn_82AC6650();
extern int fn_82AC6740();
extern void fn_82AC68F0();
extern int fn_82AC6A10();
extern int fn_82AC6CD0();
extern int fn_82AC6D78();
extern int fn_82AC6EF0();
extern void fn_82ACB4F0();
extern void fn_82AD14F0();
extern void fn_82AD20C0();
extern void fn_82AD2128();
extern void fn_82B18F40();
extern void fn_82B44B88();
extern void fn_82B81180();
extern unsigned int fn_82B841E8();
extern int fn_82B8AC10();
extern int fn_82B8AE98();
extern void fn_82B8F170();
extern void fn_82B8F208();
extern void fn_82B8F328();

void fn_82AC70D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r21 = 0;
    r24 = r3;
    r20 = 1;
    r11 = ((r11) & 0x00000004u);
    r23 = r21;
    r22 = r21;
    if (((r11) == (0))) goto L_82AC72A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC72A4;
    r29 = r11;
    if (((r11) == (0))) goto L_82AC72A4;
L_82AC7114:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC7288;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82AC7288;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = ((r31 >> 7) & 0x0000007Fu);
    if (((r4) == (86))) goto L_82AC716C;
    if (((r4) == (87))) goto L_82AC716C;
    if (((r4) == (89))) goto L_82AC716C;
    if (((r4) == (90))) goto L_82AC716C;
    if (((r4) == (84))) goto L_82AC716C;
    r11 = r21;
    if (((r4) != (85))) goto L_82AC7170;
L_82AC716C:
    r11 = r20;
L_82AC7170:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7288;
    r6 = ((r31 >> 14) & 0x00000007u);
    r5 = ((r31 >> 19) & 0x00000007u);
    r3 = r24;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0x3u);
    if (((r9) != (0))) goto L_82AC7288;
    r5 = ((r10 >> 2) & 0x0000000Fu);
    if (((r5) == (9))) goto L_82AC71B0;
    if (((r5) != (8))) goto L_82AC7288;
L_82AC71B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82AC71B4:
    if (((r10) == (0))) goto L_82AC71D4;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) != (r9))) goto L_82AC71D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82AC71B4;
L_82AC71D4:
    r8 = r21;
L_82AC71D8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r7 = r8;
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = ((r9) & 0x00000002u);
    r10 = r6;
    if (((r4) == (0))) goto L_82AC71F8;
    r7 = r6;
    r10 = r8;
L_82AC71F8:
    r9 = ((r9 >> 2) & 0x00000001u);
    if (((r5) != (9))) goto L_82AC7210;
    r9 = (r9 & 0xFFu);
    r9 = ((r9 >> 5) & 0x00000001u);
L_82AC7210:
    r9 = (r9 & 0xFFu);
    if (((r9) != (0))) goto L_82AC721C;
    r10 = r7;
L_82AC721C:
    if (((r10) == (r6))) goto L_82AC7244;
    r10 = (~(r31 | r31));
    r10 = (r10 & 0x00040000u) | ((r31) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (~(r10 | r10));
    r9 = (r9 & 0x00000002u) | ((r10) & 0xFFFFFFFDu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r9);
L_82AC7244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r10 = ((r11 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82AC7288;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 23) & 0x000000FFu);
    r10 = (r10 >> 18);
    r11 = (r11 ^ r10);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC7288;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_82B81180(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (~(r11 | r11));
    r10 = (r10 & 0x00040000u) | ((r11) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
L_82AC7288:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC72A4;
    r29 = r11;
    if (((r11) != (0))) goto L_82AC7114;
L_82AC72A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r25 = r21;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7C68;
    r26 = r11;
    if (((r11) == (0))) goto L_82AC7C68;
L_82AC72C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r29 = r26 + (24);
    r10 = (r11 & 0x1u);
    r30 = r29 + (4);
    if (((r10) != (0))) goto L_82AC72F0;
    r3 = r11;
    if (((r11) == (0))) goto L_82AC72F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (16128))) goto L_82AC733C;
L_82AC72F0:
    r8 = 0;
    r7 = 0;
    r6 = 126;
    r5 = 0;
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (r3 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = r30 | 0x1u;
    r11 = r11 + (36);
    r10 = r11 + (4);
    r7 = r11 + (-36);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r10);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)((r30)) = (unsigned int)(r7);
L_82AC733C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (68))));
    r11 = (r11 & 0x80000000u);
    if (((r11) == (0))) goto L_82AC7470;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r11) == (0))) goto L_82AC7364;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r20;
    if (((r11) != (0))) goto L_82AC7368;
L_82AC7364:
    r11 = r21;
L_82AC7368:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AC7470;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = r11 | 0x10000u;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC74C4;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_82AC73F0;
L_82AC7390:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (14976))) goto L_82AC73E0;
    r11 = ((r11 >> 17) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC73E0;
    r6 = 0;
    r5 = 0;
    r4 = 117;
    r3 = r24;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x7u);
    if (((r10) != (7))) goto L_82AC73E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (2))) goto L_82AC7400;
L_82AC73E0:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC74C4;
L_82AC73F0:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC7390;
    goto L_82AC74C4;
L_82AC7400:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r11) != (0))) goto L_82AC7414;
    r11 = r21;
    goto L_82AC7418;
L_82AC7414:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82AC7418:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r10 = (~(r10 | r10));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) != (0))) goto L_82AC7D30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC74C4;
    if (((r11) == (0))) goto L_82AC74C4;
L_82AC743C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = ((r10 >> 17) & 0x00000001u);
    if (((r9) == (0))) goto L_82AC7454;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r9 & 0x00040000u) | ((r10) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_82AC7454:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC74C4;
    if (((r11) != (0))) goto L_82AC743C;
    goto L_82AC74C4;
L_82AC7470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((r26) == (r11))) goto L_82AC74B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (76))));
    r10 = ((r11) & 0x00200000u);
    if (((r10) != (0))) goto L_82AC74B8;
    r11 = ((r11) & 0x10000000u);
    if (((r11) == (0))) goto L_82AC74C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (56))));
    if (((r11) == (0))) goto L_82AC74C4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00001000u);
    if (((r11) == (0))) goto L_82AC74C4;
L_82AC74B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = r11 | 0x10000u;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
L_82AC74C4:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = r21;
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFFFFFFEu);
    r29 = r11 + (-40);
    if (((r29) == (0))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) == (86))) goto L_82AC7520;
    if (((r10) == (87))) goto L_82AC7520;
    if (((r10) == (89))) goto L_82AC7520;
    if (((r10) == (90))) goto L_82AC7520;
    if (((r10) == (84))) goto L_82AC7520;
    r11 = r21;
    if (((r10) != (85))) goto L_82AC7524;
L_82AC7520:
    r11 = r20;
L_82AC7524:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7930;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r24;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r29 + (-16);
    r30 = r3 + r11;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x3u);
    if (((r11) != (0))) goto L_82AC7ABC;
    r4 = r24;
    r3 = r29;
    if (((r3) != (4))) goto L_82AC7578;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (76))));
    r11 = r11 | 0x4000000u;
    *(unsigned int *)(((char *)(r26) + (76))) = (unsigned int)(r11);
L_82AC7578:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r3 = r24;
    r27 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) != (0))) goto L_82AC75B8;
    r4 = r27;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = r3 | 0x1u;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10752))) goto L_82AC7ABC;
    r11 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AC7AA4;
L_82AC75B8:
    r6 = ((unsigned int)stack) + (84);
    r5 = r30;
    r4 = r29;
    r3 = (unsigned int)fn_82AC6650(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7640;
    r6 = 1;
    r5 = 0;
    r4 = r29;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r31) == (0))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (15360))) goto L_82AC7608;
    r4 = r31;
    goto L_82AC7A78;
L_82AC7608:
    r11 = ((r11 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AC7ABC;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (96))));
    if (((r5) == (0))) goto L_82AC762C;
    r6 = r24;
    r4 = 1;
    r3 = r31;
    fn_82AD2128(r3, r4, r5, r6);
L_82AC762C:
    *(unsigned int *)(((char *)(r26) + (96))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    goto L_82AC7ABC;
L_82AC7640:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 | 0x2000u;
    *(unsigned int *)(((char *)(r24) + (44))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (21))) goto L_82AC766C;
    r11 = r20;
    if (((r11) <= (24))) goto L_82AC7670;
L_82AC766C:
    r11 = r21;
L_82AC7670:
    r11 = (r11 & 0xFFu);
    r3 = r24;
    if (((r11) != (0))) goto L_82AC7824;
    r4 = r27;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = r3 | 0x1u;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (76))));
    r11 = ((r11 >> 22) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (112))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82AC76D4;
    goto L_82AC76B8;
L_82AC76AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82AC76C4;
L_82AC76B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82AC76AC;
L_82AC76C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) != (0))) goto L_82AC76B8;
    *(unsigned int *)(((char *)(r27) + (112))) = (unsigned int)(r11);
L_82AC76D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (112))));
    if (((r11) != (r26))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r30 = r20;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7774;
    r11 = ((r11) & 0x00000002u);
    if (((r11) == (0))) goto L_82AC7770;
    r6 = 1;
    r5 = 0;
    r4 = r29;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) != (15360))) goto L_82AC7738;
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    goto L_82AC7774;
L_82AC7738:
    r11 = ((r11 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AC7774;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (96))));
    if (((r5) == (0))) goto L_82AC775C;
    r6 = r24;
    r4 = 1;
    r3 = r31;
    fn_82AD2128(r3, r4, r5, r6);
L_82AC775C:
    *(unsigned int *)(((char *)(r26) + (96))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    goto L_82AC7774;
L_82AC7770:
    r30 = r21;
L_82AC7774:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7ABC;
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AC7794;
    r30 = r21;
    goto L_82AC779C;
L_82AC7794:
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-4);
L_82AC779C:
    if (((r30) == (r26))) goto L_82AC7ABC;
    r8 = 0;
    r7 = 0;
    r6 = 90;
    r5 = r30 + (24);
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x20000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r10 = ((r10 >> 23) & 0x000000FFu);
    r11 = (r11 & 0xFFFBFFFFu) | ((((r10 << 18) | (r10 >> 14))) & 0x00040000u);
    r6 = ((r11 >> 14) & 0x00000007u);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = r31 + (-16);
    r31 = r3 + r10;
    r4 = r21;
    if (((r11) == (0))) goto L_82AC7810;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
L_82AC7810:
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = r3 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_82AC7ABC;
L_82AC7824:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r21);
    r6 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    fn_82AD14F0(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_82AC7868;
    if (((r4) != (0))) goto L_82AC7868;
    r4 = r27;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = r3 | 0x1u;
    goto L_82AC7928;
L_82AC7868:
    r31 = r21;
    if (((r4) == (0))) goto L_82AC7884;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6D78(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r3;
L_82AC7884:
    if (((r11) == (0))) goto L_82AC7924;
    r4 = r11;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6D78(r3, r4, r5);
    r11 = r3 | 0x1u;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = 0;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r7 = 0;
    r6 = 90;
    r3 = r24;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r5 = r4 + (24);
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r30 = r3;
    if (((r31) != (0))) goto L_82AC78F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (0))) goto L_82AC78E8;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
L_82AC78E8:
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r31 = r3;
L_82AC78F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r24;
    r11 = (r11 & 0xFFF9FFFFu) | ((((r20 << 17) | (r20 >> 15))) & 0x00060000u);
    r6 = ((r11 >> 14) & 0x00000007u);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-16);
    r10 = r31 | 0x1u;
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r10);
    goto L_82AC7ABC;
L_82AC7924:
    r11 = r31 | 0x1u;
L_82AC7928:
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    goto L_82AC7ABC;
L_82AC7930:
    if (((r10) != (83))) goto L_82AC7ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (76))));
    r11 = ((r11 >> 22) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC7A8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (112))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82AC7980;
    goto L_82AC7964;
L_82AC7958:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82AC7970;
L_82AC7964:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82AC7958;
L_82AC7970:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) != (0))) goto L_82AC7964;
    *(unsigned int *)(((char *)(r26) + (112))) = (unsigned int)(r11);
L_82AC7980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (112))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (0))) goto L_82AC79A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r20;
    if (((r11) != (0))) goto L_82AC79A4;
L_82AC79A0:
    r11 = r21;
L_82AC79A4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7A8C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82AC7A74;
    r8 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r7 = 0;
    r6 = 117;
    r5 = 0;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (r29 & 0xFFFFFFFEu);
    r10 = (r3 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r7 = r11 + (-36);
    r5 = r10 + (-36);
    r9 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r29;
    *(unsigned int *)((r10)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 | 0x3000000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_82AC7A1C:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AC7A74;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_82AC7A3C;
L_82AC7A34:
    r9 = r10 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
L_82AC7A3C:
    if (((r10) != (r11))) goto L_82AC7A34;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (4);
    *(unsigned int *)((r9)) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r3);
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r9) != (r11))) goto L_82AC7A1C;
    r8 = r10;
    goto L_82AC7A1C;
L_82AC7A74:
    r4 = r29;
L_82AC7A78:
    r5 = 0;
    r6 = 1;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AC7ABC;
L_82AC7A8C:
    r11 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7ABC;
    if (((r11) == (0))) goto L_82AC7ABC;
L_82AC7AA4:
    r10 = (r11 & 0x1u);
    r3 = r24;
    r10 = r10 + (-1);
    r4 = (r10 & r11);
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
L_82AC7ABC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r29 = r26 + (12);
    r28 = r21;
L_82AC7AC8:
    if (((r11) == (0))) goto L_82AC7AE8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r27))) goto L_82AC7AE0;
    r28 = r10;
L_82AC7AE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AC7AC8;
L_82AC7AE8:
    if (((r28) == (0))) goto L_82AC7C1C;
    r31 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r28) == (r10))) goto L_82AC7C1C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r9 = ((r10 >> 27) & 0x00000001u);
    if (((r9) == (0))) goto L_82AC7B38;
    r9 = (r11 & 0x1u);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) != (0))) goto L_82AC7C1C;
L_82AC7B38:
    r11 = ((r10 >> 23) & 0x00000001u);
    r30 = r26;
    if (((r11) == (0))) goto L_82AC7BC8;
    r3 = r24;
    fn_82AC68F0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r3 & 0xFFFFFFFEu);
    r10 = r31 + (4);
    r9 = r11 + (4);
    r30 = r3;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82AC7B78:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82AC7BB4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (r28))) goto L_82AC7BA0;
    r5 = r30;
    r4 = r31;
    r3 = r26;
    fn_82B8F170(r3, r4, r5);
L_82AC7BA0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82AC7B78;
    r29 = r31 + (8);
    goto L_82AC7B78;
L_82AC7BB4:
    r5 = r24;
    r4 = r28;
    r3 = r30;
    fn_82B8F328(r3, r4, r5);
    r22 = r20;
L_82AC7BC8:
    r8 = 0;
    r7 = 0;
    r6 = 89;
    r5 = r30 + (24);
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-16);
    r4 = r28;
    r31 = r3 + r11;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = r3 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82AC7C1C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (48))));
    r10 = (r23 & 0xFFu);
    r11 = (r11 & 0x1u);
    r23 = (r11 | r10);
    if (((r25) == (0))) goto L_82AC7CFC;
    r11 = (r25 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r26) != (r10))) goto L_82AC7C60;
L_82AC7C54:
    r11 = (r26 & 0xFFFFFFFEu);
    r25 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AC7C60:
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AC7D20;
L_82AC7C68:
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7D8C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AC7D8C;
    if (((r30) == (0))) goto L_82AC7D8C;
L_82AC7C84:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (48))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC7D74;
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = (r30 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC7D8C;
    if (((r31) == (0))) goto L_82AC7D8C;
L_82AC7CB4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (48))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC7D40;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82AC63D0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC7D40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11) & 0x00200000u);
    if (((r11) != (0))) goto L_82AC7D3C;
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC7D8C;
    if (((r31) != (0))) goto L_82AC7CB4;
    goto L_82AC7D40;
L_82AC7CFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r26) == (r9))) goto L_82AC7C54;
    if (((r10) != (0))) goto L_82AC7C68;
L_82AC7D20:
    r26 = r11;
    if (((r11) != (0))) goto L_82AC72C0;
    goto L_82AC7C68;
L_82AC7D30:
    r4 = 4800;
    r3 = r24;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AC7D3C:
    r31 = r21;
L_82AC7D40:
    if (((r31) == (0))) goto L_82AC7D8C;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6CD0(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AC7D6C;
    r30 = r21;
    goto L_82AC7D74;
L_82AC7D6C:
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-4);
L_82AC7D74:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AC7D8C;
    if (((r30) != (0))) goto L_82AC7C84;
L_82AC7D8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7F20;
    r26 = r11;
    if (((r11) == (0))) goto L_82AC7F20;
L_82AC7DA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC7F04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r11 = (r11 & 0xFFFFFFFEu);
    r28 = r11 + (-40);
    if (((r28) == (0))) goto L_82AC7F04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (90))) goto L_82AC7DD8;
    if (((r11) != (89))) goto L_82AC7F04;
L_82AC7DD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = r24;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (r26 & 0xFFFFFFFEu);
    r10 = r28 + (-16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r9 = (r11 & 0x1u);
    r27 = (r10 & 0xFFFFFFFCu);
    if (((r9) != (0))) goto L_82AC7F04;
    r30 = r11;
    if (((r11) == (0))) goto L_82AC7F04;
L_82AC7E18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r11 = ((r11) & 0x00200000u);
    if (((r11) != (0))) goto L_82AC7EEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC7E4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r29 = r30 + (24);
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
    goto L_82AC7E64;
L_82AC7E4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r29 = r30 + (16);
    r9 = (r10 & 0x1u);
    r11 = r9 + (-1);
    r31 = (r11 & r10);
L_82AC7E64:
    if (((r31) == (0))) goto L_82AC7ED0;
L_82AC7E6C:
    if (((r31) == (r27))) goto L_82AC7EC4;
    r3 = r31;
    r3 = (unsigned int)fn_82AC6740(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC7EC8;
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC7E9C;
    if (((r31) != (0))) goto L_82AC7E6C;
L_82AC7E9C:
    r11 = r30 + (24);
    if (((r29) == (r11))) goto L_82AC7ED0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r11;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC7ED0;
    if (((r31) != (0))) goto L_82AC7E6C;
    goto L_82AC7ED0;
L_82AC7EC4:
    r30 = r21;
L_82AC7EC8:
    if (((r31) != (0))) goto L_82AC7EEC;
L_82AC7ED0:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AC7EF4;
    if (((r30) != (0))) goto L_82AC7E18;
    goto L_82AC7EF4;
L_82AC7EEC:
    if (((r30) != (0))) goto L_82AC7F04;
L_82AC7EF4:
    r4 = r28;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    goto L_82AC7DA4;
L_82AC7F04:
    r11 = (r26 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7F20;
    r26 = r11;
    if (((r11) != (0))) goto L_82AC7DA4;
L_82AC7F20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r10 = (r22 & 0xFFu);
    r11 = r11 | 0x4000u;
    *(unsigned int *)(((char *)(r24) + (44))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82AC7F3C;
    r3 = r24;
    fn_82B44B88(r3);
L_82AC7F3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    if (((r11) != (r10))) goto L_82AC8694;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7F94;
    if (((r11) == (0))) goto L_82AC7F94;
L_82AC7F64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (r11 & 0xFFFFFFFEu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = ((r10) & 0xBFFFFFFFu);
    r8 = (r8 & 0x9FFFFFFFu) | ((((r20 << 29) | (r20 >> 3))) & 0x60000000u);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC7F94;
    if (((r11) != (0))) goto L_82AC7F64;
L_82AC7F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r29 = r21;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8130;
    r31 = r11;
    if (((r11) == (0))) goto L_82AC8130;
L_82AC7FB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_82AC8118;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82AC7FC0:
    if (((r11) == (0))) goto L_82AC8010;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (40))));
    r9 = (r20 << (r9 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r10 = (r10 & r9);
    if (((r10) != (0))) goto L_82AC8000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82AC7FC0;
L_82AC8000:
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6EF0(r3, r4, r5);
    r29 = r20;
L_82AC8010:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC80A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = r21;
L_82AC8024:
    if (((r11) == (0))) goto L_82AC804C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (76))));
    r9 = ((r9) & 0x20000000u);
    if (((r9) == (0))) goto L_82AC8048;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82AC8024;
L_82AC8048:
    r10 = 2;
L_82AC804C:
    if (((r10) <= (1))) goto L_82AC80A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r30 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_82AC80A0;
L_82AC8068:
    if (((r30) == (0))) goto L_82AC80A0;
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (48))));
    r10 = ((r11 >> 22) & 0x00000001u);
    if (((r10) != (0))) goto L_82AC8098;
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC8098;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6EF0(r3, r4, r5);
    r29 = r20;
L_82AC8098:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AC8068;
L_82AC80A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8118;
    r10 = r11;
    if (((r11) == (0))) goto L_82AC8118;
L_82AC80B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r11 >> 7) & 0x0000007Fu);
    if (((r9) < (91))) goto L_82AC80D4;
    r11 = r20;
    if (((r9) <= (94))) goto L_82AC80D8;
L_82AC80D4:
    r11 = r21;
L_82AC80D8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC80E8;
    if (((r9) != (93))) goto L_82AC8108;
L_82AC80E8:
    r11 = (r10 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8118;
    r10 = r11;
    if (((r11) != (0))) goto L_82AC80B8;
    goto L_82AC8118;
L_82AC8108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r29 = r20;
    r11 = (r11 & 0x9FFFFFFFu) | ((((r20 << 30) | (r20 >> 2))) & 0x60000000u);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
L_82AC8118:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC8130;
    if (((r31) != (0))) goto L_82AC7FB0;
L_82AC8130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC81E4;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    goto L_82AC81D8;
L_82AC8144:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) == (0))) goto L_82AC81C8;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6A10(r3, r4, r5);
    if (((r3) == (0))) goto L_82AC817C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r10 = ((r11) & 0x40000000u);
    if (((r10) != (0))) goto L_82AC817C;
    r11 = (r11 & 0x9FFFFFFFu) | ((((r20 << 30) | (r20 >> 2))) & 0x60000000u);
    r29 = r20;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r11);
L_82AC817C:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r21);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    *(unsigned char *)((stack + (120))) = (unsigned char)(r20);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r21);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82B8F208(r3, r4);
    goto L_82AC81B8;
L_82AC81A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r10 = ((r11) & 0x40000000u);
    if (((r10) != (0))) goto L_82AC81B8;
    r11 = (r11 & 0x9FFFFFFFu) | ((((r20 << 30) | (r20 >> 2))) & 0x60000000u);
    r29 = r20;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r11);
L_82AC81B8:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    if (((r3) != (0))) goto L_82AC81A0;
L_82AC81C8:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC81E4;
L_82AC81D8:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-4);
    if (((r31) != (0))) goto L_82AC8144;
L_82AC81E4:
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_82AC7F94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8694;
    r25 = r11;
    if (((r11) == (0))) goto L_82AC8694;
L_82AC8204:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8678;
    r27 = r11;
    if (((r11) == (0))) goto L_82AC8678;
L_82AC821C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (11904))) goto L_82AC8238;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_82AC8258;
L_82AC8238:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8678;
    r27 = r11;
    if (((r11) != (0))) goto L_82AC821C;
    goto L_82AC8678;
L_82AC8258:
    r11 = (r27 & 0xFFFFFFFEu);
    r26 = r25;
    r30 = r11 + (36);
    goto L_82AC8318;
L_82AC8268:
    r11 = (r11 & 0xFFFFFFFEu);
    r28 = r11 + (-40);
L_82AC8270:
    if (((r28) != (0))) goto L_82AC82CC;
L_82AC8278:
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_82AC6A10(r3, r4, r5);
    r26 = r3;
    if (((r26) == (0))) goto L_82AC8678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (76))));
    r10 = ((r11) & 0x40000000u);
    if (((r10) != (0))) goto L_82AC82A4;
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_82AC8278;
    goto L_82AC82A8;
L_82AC82A4:
    r26 = r21;
L_82AC82A8:
    if (((r26) == (0))) goto L_82AC8678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC82C4;
L_82AC82BC:
    r28 = r21;
    goto L_82AC8270;
L_82AC82C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    goto L_82AC8268;
L_82AC82CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) < (96))) goto L_82AC82E8;
    r11 = r20;
    if (((r10) <= (102))) goto L_82AC82EC;
L_82AC82E8:
    r11 = r21;
L_82AC82EC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AC8328;
    if (((r10) < (91))) goto L_82AC8308;
    r11 = r20;
    if (((r10) <= (94))) goto L_82AC830C;
L_82AC8308:
    r11 = r21;
L_82AC830C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AC8678;
    r11 = (r28 & 0xFFFFFFFEu);
L_82AC8318:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AC8268;
    goto L_82AC82BC;
L_82AC8328:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r4 = 1;
    r3 = r24;
    r11 = r11 | 0x40000000u;
    *(unsigned int *)(((char *)(r26) + (48))) = (unsigned int)(r11);
    fn_82B18F40(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r29 = r21;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC842C;
    r31 = r11;
    if (((r11) == (0))) goto L_82AC842C;
L_82AC835C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = ((r11 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82AC840C;
    r11 = ((r11) & 0xBFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    if (((r25) == (r31))) goto L_82AC840C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r20 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) != (0))) goto L_82AC840C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC840C;
    if (((r11) == (0))) goto L_82AC840C;
L_82AC83B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) == (11904))) goto L_82AC83E4;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC840C;
    if (((r11) != (0))) goto L_82AC83B8;
    goto L_82AC840C;
L_82AC83E4:
    r4 = r31;
L_82AC83E8:
    r3 = r24;
    r3 = (unsigned int)fn_82AC6A10(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82AC8400;
    if (((r4) != (r26))) goto L_82AC83E8;
L_82AC8400:
    if (((r4) == (r26))) goto L_82AC840C;
    r29 = r31;
L_82AC840C:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC8424;
    if (((r31) != (0))) goto L_82AC835C;
L_82AC8424:
    if (((r29) != (0))) goto L_82AC8678;
L_82AC842C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r28 & 0xFFFFFFFEu);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r30 + (4);
    r7 = (r9 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r6 = r30 + (-36);
    r9 = r11 + (4);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r7);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r10);
    *(unsigned int *)((r30)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r27) + (28))) = (unsigned int)(r26);
    if (((r25) == (r26))) goto L_82AC84FC;
    r29 = r27 + (4);
L_82AC848C:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82AC84FC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AC84E8;
    r5 = r24;
    r4 = r30;
    r3 = r31;
    fn_82AD20C0(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC84E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r24;
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14976))) goto L_82AC869C;
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AC84E8:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82AC848C;
    r29 = r30 + (8);
    goto L_82AC848C;
L_82AC84FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8658;
    r28 = r11;
    if (((r11) == (0))) goto L_82AC8658;
L_82AC8514:
    if (((r26) == (r28))) goto L_82AC863C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC863C;
    r27 = r11;
    if (((r11) == (0))) goto L_82AC863C;
L_82AC8534:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (11904))) goto L_82AC8564;
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC863C;
    r27 = r11;
    if (((r11) != (0))) goto L_82AC8534;
    goto L_82AC863C;
L_82AC8564:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r20 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) != (0))) goto L_82AC85B4;
    r4 = r28;
L_82AC8594:
    r3 = r24;
    r3 = (unsigned int)fn_82AC6A10(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82AC85AC;
    if (((r4) != (r26))) goto L_82AC8594;
L_82AC85AC:
    if (((r4) != (r26))) goto L_82AC863C;
L_82AC85B4:
    r29 = r27 + (4);
L_82AC85B8:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82AC8628;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AC8614;
    r5 = r24;
    r4 = r30;
    r3 = r31;
    fn_82AD20C0(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC8614;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r24;
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14976))) goto L_82AC86A4;
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AC8614:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82AC85B8;
    r29 = r30 + (8);
    goto L_82AC85B8;
L_82AC8628:
    r6 = 1;
    r5 = 0;
    r4 = r27;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AC863C:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8658;
    r28 = r11;
    if (((r11) != (0))) goto L_82AC8514;
L_82AC8658:
    r5 = 0;
    r4 = r25;
    r3 = r24;
    fn_82ACB4F0(r3, r4, r5);
    r5 = 0;
    r4 = r26;
    r3 = r24;
    fn_82ACB4F0(r3, r4, r5);
L_82AC8678:
    r11 = (r25 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC8694;
    r25 = r11;
    if (((r11) != (0))) goto L_82AC8204;
L_82AC8694:
    return;
L_82AC869C:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AC86A4:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
