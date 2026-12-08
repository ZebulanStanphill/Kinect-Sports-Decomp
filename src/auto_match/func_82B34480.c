#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82AD1A40();
extern int fn_82AD21B8();
extern void fn_82AD6090();
extern int fn_82B206A0();
extern unsigned int fn_82B841E8();
extern int fn_82B88A48();

void fn_82B34480(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r25 = r3;
    r17 = 1;
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_82B345F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B345F0;
    r29 = r11;
    if (((r11) == (0))) goto L_82B345F0;
L_82B344B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B345D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82B345D4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = ((r31 >> 7) & 0x0000007Fu);
    if (((r4) == (86))) goto L_82B34510;
    if (((r4) == (87))) goto L_82B34510;
    if (((r4) == (89))) goto L_82B34510;
    if (((r4) == (90))) goto L_82B34510;
    if (((r4) == (84))) goto L_82B34510;
    r11 = 0;
    if (((r4) != (85))) goto L_82B34514;
L_82B34510:
    r11 = r17;
L_82B34514:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B345D4;
    r6 = ((r31 >> 14) & 0x00000007u);
    r5 = ((r31 >> 19) & 0x00000007u);
    r3 = r25;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0x3u);
    if (((r9) != (0))) goto L_82B345D4;
    r8 = ((r10 >> 2) & 0x0000000Fu);
    if (((r8) == (9))) goto L_82B34554;
    if (((r8) != (8))) goto L_82B345D4;
L_82B34554:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82B34558:
    if (((r9) == (0))) goto L_82B34578;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r7))) goto L_82B3457C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    goto L_82B34558;
L_82B34578:
    r10 = 0;
L_82B3457C:
    r9 = r8 + (-8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = ((r8 >> 1) & 0x00000001u);
    r9 = ((r9 >> 5) & 0x00000001u);
    if (((r8) == (r9))) goto L_82B345B8;
    r8 = (~(r31 | r31));
    r8 = (r8 & 0x00040000u) | ((r31) & 0xFFFBFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r7 = (~(r8 | r8));
    r7 = (r7 & 0x00000002u) | ((r8) & 0xFFFFFFFDu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
L_82B345B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 18) & 0x00000001u);
    if (((r11) == (r9))) goto L_82B345D4;
    r4 = r30;
    r3 = r25;
    r3 = (unsigned int)fn_82AD21B8(r3, r4, r5);
L_82B345D4:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B345F0;
    r29 = r11;
    if (((r11) != (0))) goto L_82B344B8;
L_82B345F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    r11 = ((r11) & 0x00000200u);
    if (((r11) == (0))) goto L_82B347BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (620))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (616))));
    r10 = (unsigned int)((int)r10 * (68));
    r10 = r10 + r11;
    if (((r11) >= (r10))) goto L_82B347BC;
    r31 = r11 + (4);
L_82B34618:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r11 = ((r11) & 0x00000400u);
    if (((r11) == (0))) goto L_82B3479C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82B3465C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82B3465C;
    goto L_82B3464C;
L_82B34640:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82B34658;
L_82B3464C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82B34640;
L_82B34658:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82B3465C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82B34694;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82B34694;
    goto L_82B34684;
L_82B34678:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82B34690;
L_82B34684:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82B34678;
L_82B34690:
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82B34694:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82B346CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    if (((r10) == (0))) goto L_82B346CC;
    goto L_82B346BC;
L_82B346B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82B346C8;
L_82B346BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82B346B0;
L_82B346C8:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82B346CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82B3479C;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r10) == (0))) goto L_82B3479C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82B3479C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82B3479C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
    if (((r11) == (0))) goto L_82B3479C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10880))) goto L_82B3479C;
    r4 = r31 + (-4);
    r3 = r25;
    r3 = (unsigned int)fn_82B206A0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3479C;
    r29 = r30 + (24);
    r8 = 0;
    r5 = r29;
    r7 = 0;
    r6 = 117;
    r4 = r30;
    r3 = r25;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r28 = r3;
    r11 = r11 | 0x2000000u;
    r8 = 0;
    r7 = 0;
    r6 = 117;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    r5 = r29;
    r4 = r30;
    r3 = r25;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r5 = r25;
    r11 = r11 | 0x2000000u;
    r4 = r28;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AD1A40(r3, r4, r5);
L_82B3479C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (620))));
    r31 = r31 + (68);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (616))));
    r10 = (unsigned int)((int)r10 * (68));
    r11 = r10 + r11;
    r10 = r31 + (-4);
    if (((r10) < (r11))) goto L_82B34618;
L_82B347BC:
    r5 = 6;
    r4 = 8;
    r3 = r25;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r20 = r3 + (4);
    r11 = r3 | 0x1u;
    r10 = r20 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r24 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r5 = 6;
    r4 = 8;
    r3 = r25;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r18 = r3 + (4);
    r11 = r3 | 0x1u;
    r10 = r18 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r21 = r25 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r19 = r25 | 0x1u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (108))));
    r10 = r21 | 0x1u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r8 = (r9 & 0x1u);
    r8 = r8 + (-1);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r19);
    r22 = r11 + (1);
    *(unsigned int *)((r25)) = (unsigned int)(r10);
    r23 = r3;
    *(unsigned int *)(((char *)(r25) + (108))) = (unsigned int)(r22);
    r28 = (r11 & r9);
L_82B34840:
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r28 & 0xFFFFFFFEu);
    r26 = 0;
    r10 = r11 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r19);
    *(unsigned int *)((r25)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r28) + (44))) = (unsigned int)(r22);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    r11 = ((r30) & 0x00000004u);
    if (((r11) == (0))) goto L_82B34978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B34978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B348D0;
    if (((r11) == (87))) goto L_82B348D0;
    if (((r11) == (89))) goto L_82B348D0;
    if (((r11) == (90))) goto L_82B348D0;
    if (((r11) == (84))) goto L_82B348D0;
    r11 = 0;
    if (((r11) != (85))) goto L_82B348D4;
L_82B348D0:
    r11 = r17;
L_82B348D4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B34978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r25;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-16);
    r9 = r3 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r10 = (r11 & 0x3u);
    if (((r10) != (0))) goto L_82B34978;
    r8 = ((r11 >> 2) & 0x0000000Fu);
    if (((r8) == (9))) goto L_82B3491C;
    if (((r8) != (8))) goto L_82B34978;
L_82B3491C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
L_82B34920:
    if (((r10) == (0))) goto L_82B34940;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) != (r7))) goto L_82B34944;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82B34920;
L_82B34940:
    r11 = 0;
L_82B34944:
    r10 = r8 + (-8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r8 = ((r8 >> 1) & 0x00000001u);
    r10 = ((r10 >> 5) & 0x00000001u);
    if (((r8) != (r10))) goto L_82B35084;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (r10))) goto L_82B35084;
    r26 = r11;
    if (((r11) != (0))) goto L_82B34B7C;
L_82B34978:
    r11 = ((r30) & 0x00000200u);
    if (((r11) == (0))) goto L_82B34B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B349F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B349F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10752))) goto L_82B349F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r25;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r31 + (-16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
L_82B349D0:
    if (((r11) == (0))) goto L_82B349EC;
    r26 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r26) != (r10))) goto L_82B34B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B349D0;
L_82B349EC:
    r26 = 0;
    goto L_82B34B7C;
L_82B349F4:
    r3 = r28 + (84);
    r11 = 0;
    r10 = r3;
L_82B34A00:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) != (0))) goto L_82B34B14;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (1))) goto L_82B34A00;
    r11 = 0;
L_82B34A20:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B34B7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    if (((r11) == (0))) goto L_82B34A44;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r17;
    if (((r10) != (0))) goto L_82B34A48;
L_82B34A44:
    r10 = 0;
L_82B34A48:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82B34B7C;
    r4 = 0;
    r5 = 0;
    r6 = 0;
    r7 = r11;
L_82B34A60:
    if (((r7) == (0))) goto L_82B34B40;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = 0;
    r10 = r3;
    r8 = r11 - r28;
L_82B34A78:
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r30 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r31) != (r30))) goto L_82B34B1C;
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(1))) goto L_82B34A78;
    r10 = r17;
L_82B34A9C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82B34B34;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r8 = (r10 & 0x7FFFFu);
    r10 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r8 = (r17 << (r8 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r10 & r8);
    if (((r10) != (0))) goto L_82B34B38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_82B34AD4:
    if (((r10) == (0))) goto L_82B34B2C;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (48))));
    r31 = (r9 & 0x7FFFFu);
    r9 = (r31 >> 5);
    r31 = (r31 & 0x1Fu);
    r9 = r9 + (1);
    r31 = (r17 << (r31 & 31));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = (r9 & r31);
    if (((r9) != (0))) goto L_82B34B24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82B34AD4;
L_82B34B14:
    r11 = r17;
    goto L_82B34A20;
L_82B34B1C:
    r10 = 0;
    goto L_82B34A9C;
L_82B34B24:
    r5 = r11;
    goto L_82B34B38;
L_82B34B2C:
    r6 = r11;
    goto L_82B34B38;
L_82B34B34:
    r4 = r11;
L_82B34B38:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    goto L_82B34A60;
L_82B34B40:
    if (((r5) != (0))) goto L_82B34B50;
    if (((r6) == (0))) goto L_82B34B7C;
L_82B34B50:
    if (((r6) == (0))) goto L_82B34B70;
    if (((r5) != (0))) goto L_82B34B68;
    if (((r4) == (0))) goto L_82B34B7C;
L_82B34B68:
    r26 = r6;
    goto L_82B34B7C;
L_82B34B70:
    if (((r4) == (0))) goto L_82B34B7C;
    r26 = r5;
L_82B34B7C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r30 = 0;
    r27 = 0;
L_82B34B88:
    if (((r29) == (0))) goto L_82B34D24;
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (r22))) goto L_82B34CDC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r8 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B34C68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = ((r10) & 0x3FFF8000u);
    if (((r9) != (0))) goto L_82B34BE8;
    r10 = (r10 & 0xFFFF8000u);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82B34BC8:
    if (((r10) == (0))) goto L_82B34BE8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r8 = r9 + (1);
    r8 = (r8 & 0x00007FFFu) | ((r9) & 0xFFFF8000u);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    goto L_82B34BC8;
L_82B34BE8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = (r10 & 0xFFFF8000u);
    r9 = r9 + (65536);
    r9 = r9 + (-32768);
    r9 = (r9 & 0x3FFF8000u) | ((r10) & 0xC0007FFFu);
    r10 = (r9 >> 15);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r9);
    r11 = (r10 ^ r9);
    r11 = (r11 & 0x7FFFu);
    if (((r11) != (0))) goto L_82B34CDC;
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34C40;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B34C40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B34C4C;
L_82B34C40:
    r4 = 1;
    r3 = r23;
    fn_82AD6090(r3, r4);
L_82B34C4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
    goto L_82B34CDC;
L_82B34C68:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82B34C6C:
    if (((r9) == (0))) goto L_82B34CB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) == (r22))) goto L_82B34CA8;
    r10 = ((r8 >> 5) & 0x00003FFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r7 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r7 = (r17 << (r7 & 31));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r11 & r7);
    if (((r11) == (0))) goto L_82B34CDC;
L_82B34CA8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_82B34C6C;
L_82B34CB0:
    if (((r26) != (r31))) goto L_82B34CC4;
    r27 = r26;
    r30 = 0x10000000u;
    goto L_82B34CDC;
L_82B34CC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (r11 & 0xFFFFFFFu);
    if (((r11) <= (r30))) goto L_82B34CE4;
    r30 = r11;
L_82B34CD8:
    r27 = r31;
L_82B34CDC:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82B34B88;
L_82B34CE4:
    if (((r11) != (r30))) goto L_82B34CDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
L_82B34CEC:
    if (((r11) == (0))) goto L_82B34CDC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = ((r8 >> 5) & 0x00003FFFu);
    r7 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r7 = (r17 << (r7 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r10 & r7);
    if (((r10) != (0))) goto L_82B34CD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82B34CEC;
L_82B34D24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34DF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B34DF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10752))) goto L_82B34DF8;
    r6 = 0;
    r5 = 0;
    r4 = 84;
    r3 = r25;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r31 + (-20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (616))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r10 = ((r10 >> 5) & 0x0000001Fu);
    r10 = (unsigned int)((int)r10 * (68));
    r11 = r10 + r11;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r11 >> 22) & 0x00000001u);
    goto L_82B34D94;
L_82B34D8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r11) & 0x00400000u);
L_82B34D94:
    if (((r11) == (0))) goto L_82B34DA4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r31) != (0))) goto L_82B34D8C;
L_82B34DA4:
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34DD4;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B34DD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B34DE0;
L_82B34DD4:
    r4 = 1;
    r3 = r24;
    fn_82AD6090(r3, r4);
L_82B34DE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B34DF8:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
L_82B34DFC:
    if (((r29) == (0))) goto L_82B34FAC;
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r11) == (r22))) goto L_82B34FA4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = ((r9 >> 19) & 0x00000001u);
    if (((r11) != (0))) goto L_82B34FA4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
L_82B34E24:
    if (((r8) == (0))) goto L_82B34E68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) == (r22))) goto L_82B34E60;
    r10 = ((r9 >> 5) & 0x00003FFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r7 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r7 = (r17 << (r7 & 31));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r11 & r7);
    if (((r11) == (0))) goto L_82B34FA4;
L_82B34E60:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    goto L_82B34E24;
L_82B34E68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34F48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B34F48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10880))) goto L_82B34F48;
    r6 = 0;
    r5 = 0;
    r4 = 85;
    r3 = r25;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-20);
    r6 = 0;
    r5 = 0;
    r4 = 84;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r3 = r25;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r31 + (-20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (616))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r3))));
    r10 = ((r10 >> 5) & 0x0000001Fu);
    r10 = (unsigned int)((int)r10 * (68));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 22) & 0x00000001u);
    goto L_82B34EF4;
L_82B34EEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10) & 0x00400000u);
L_82B34EF4:
    if (((r10) == (0))) goto L_82B34F04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82B34EEC;
L_82B34F04:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
L_82B34F08:
    if (((r10) == (0))) goto L_82B34F2C;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (r9))) goto L_82B34F24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82B34F08;
L_82B34F24:
    r11 = r17;
    goto L_82B34F30;
L_82B34F2C:
    r11 = 0;
L_82B34F30:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B34F48;
    if (((r30) != (r27))) goto L_82B34FA4;
    r27 = 0;
    goto L_82B34FA4;
L_82B34F48:
    if (((r30) == (r27))) goto L_82B34FA4;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B34F80;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B34F80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B34F8C;
L_82B34F80:
    r4 = 1;
    r3 = r24;
    fn_82AD6090(r3, r4);
L_82B34F8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r30);
L_82B34FA4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82B34DFC;
L_82B34FAC:
    r28 = r27;
    if (((r27) != (0))) goto L_82B34840;
L_82B34FB8:
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B34FCC;
    if (((r11) != (0))) goto L_82B35010;
L_82B34FCC:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B35090;
    if (((r11) == (0))) goto L_82B35090;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B35070;
    r3 = r23;
    goto L_82B3503C;
L_82B35010:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B35070;
    r3 = r24;
L_82B3503C:
    r11 = (r4 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B35070:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r28 = r31;
    if (((r11) == (r22))) goto L_82B34FB8;
    goto L_82B34840;
L_82B35084:
    r4 = 4800;
    r3 = r25;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B35090:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B3520C;
    r29 = r11;
    if (((r11) == (0))) goto L_82B3520C;
L_82B350A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r11) == (0))) goto L_82B350C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r17;
    if (((r11) != (0))) goto L_82B350C8;
L_82B350C4:
    r11 = 0;
L_82B350C8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (11520))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r25;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (r29 & 0xFFFFFFFEu);
    r10 = r30 + (-16);
    r31 = r3 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((r9) != (r11))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r11 & 0x3u);
    if (((r10) != (0))) goto L_82B35160;
    r11 = ((r11 >> 2) & 0x0000000Fu);
    if (((int)(r11) < (int)(8))) goto L_82B35160;
    if (((int)(r11) <= (int)(9))) goto L_82B351F0;
L_82B35160:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_82B88A48(r3, r4, r5);
    if (((r3) == (0))) goto L_82B351F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82B3517C:
    if (((r11) == (0))) goto L_82B3519C;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) != (r10))) goto L_82B351A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B3517C;
L_82B3519C:
    r8 = 0;
L_82B351A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82B351BC;
L_82B351B4:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82B351BC:
    if (((r9) != (r11))) goto L_82B351B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (~(r11 | r11));
    r10 = (r10 & 0x00000002u) | ((r11) & 0xFFFFFFFDu);
    *(unsigned int *)((r31)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
L_82B351F0:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B3520C;
    r29 = r11;
    if (((r11) != (0))) goto L_82B350A8;
L_82B3520C:
    return;
}
