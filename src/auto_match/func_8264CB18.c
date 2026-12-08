#include "xdk/vectorintrinsics.h"

extern int fn_82637550();
extern int fn_826417C8();
extern void fn_82641B60();
extern int fn_82641C20();
extern int fn_82641DA0();
extern int fn_82641EF8();
extern int fn_82642F50();
extern int fn_82643B08();
extern int fn_82644DF0();
extern int fn_82645110();
extern int fn_826452A8();
extern int fn_82647258();

void fn_8264CB18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r8, r9, r10, r11, r12, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r29 = r6;
    r20 = 0;
    if (((r4) == (0))) goto L_8264CB58;
    r11 = 5;
    r10 = ((unsigned int)stack) + (72);
    r9 = r4 + (-8);
    ctr = r11;
L_8264CB48:
    if (--ctr != 0) goto L_8264CB48;
    goto L_8264CB70;
L_8264CB58:
    r11 = ((unsigned int)stack) + (80);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r11) + (32))) = (unsigned __int64)(r20);
L_8264CB70:
    r11 = 5;
    r10 = ((unsigned int)stack) + (128);
    ctr = r11;
    if (((r5) == (0))) goto L_8264CB9C;
    r9 = r5 + (-8);
    r10 = r10 + (-8);
L_8264CB8C:
    if (--ctr != 0) goto L_8264CB8C;
    goto L_8264CBB4;
L_8264CB9C:
    r9 = ((unsigned int)stack) + (80);
    r8 = r10 + (-8);
    r10 = r9 + (-8);
L_8264CBA8:
    if (--ctr != 0) goto L_8264CBA8;
L_8264CBB4:
    r19 = (r29 & 0xFu);
    if (((r19) != (0))) goto L_8264CBC0;
    r19 = 1;
L_8264CBC0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24236))));
    r21 = ((r29 >> 4) & 0x00000001u);
    r11 = r30 + (1);
    *(unsigned int *)(((char *)(r31) + (24236))) = (unsigned int)(r11);
    if (((r11) < (63))) goto L_8264CBDC;
    *(unsigned int *)(((char *)(r31) + (24236))) = (unsigned int)(r20);
L_8264CBDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24240))));
    r11 = (unsigned int)((int)r30 * (20));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24232))));
    r26 = r10 + r11;
    r10 = r30 | 0xD1230000u;
    r11 = (r30 << 7);
    *(unsigned int *)((r7)) = (unsigned int)(r10);
    r22 = r9 + r11;
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r4) == (0))) goto L_8264CC18;
    r6 = 0;
    r5 = 20;
    r3 = r31;
    r3 = (unsigned int)fn_826452A8(r3, r4, r5);
L_8264CC18:
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r19);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24204))));
    if (((r11) != (0))) goto L_8264D1C0;
    *(unsigned int *)(((char *)(r22) + (108))) = (unsigned int)(r20);
    r23 = r22 + (108);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r3) <= (r11))) goto L_8264CC48;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_8264CC48:
    r11 = ((r29) & 0x20000000u);
    r11 = 1402;
    r10 = r30 | 0x18000000u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    if (((r11) != (0))) goto L_8264CC60;
    r10 = r30 | 0x10000000u;
L_8264CC60:
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r9 = 0xC0040000u;
    r10 = (r23 >> 20);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r11 = r3;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r9 = r9 | 0x3C00u;
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r5 = r10 + (512);
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r4 = 19;
    r29 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r10 = (r23 & 0x1FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = ((r5) & 0x00001000u);
    r24 = -1;
    r30 = r11;
    r11 = r9 + r10;
    r5 = 256;
    r11 = r11 | 0x2u;
    r27 = 1403;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r4);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r4 = 1402;
    r10 = r24;
    r9 = r24;
    r28 = r20;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r11 = r26 + (8);
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r24);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r24);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r5);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r4);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r20);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r27);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r25 = r30;
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
    r25 = (unsigned int)(((char *)(r25) + (4)));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (32))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (24))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = (r4 & r8);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r25);
    r27 = (r11 & r7);
    r28 = (r10 & r6);
    r30 = (r9 & r3);
    r29 = (r5 & r29);
    if (((r3) == (r11))) goto L_8264CD40;
    r6 = r31 + (1920);
    r5 = 16384;
    r3 = r31;
    r3 = (unsigned int)fn_82641EF8(r3, r4, r5);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r20);
L_8264CD40:
    if (((r3) == (r11))) goto L_8264CD60;
    r6 = r31 + (6016);
    r5 = 17408;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82641EF8(r3, r4, r5);
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r20);
L_8264CD60:
    if (((r3) == (r11))) goto L_8264CE40;
    r11 = ((r30) & 0x001E0000u);
    if (((r3) == (r11))) goto L_8264CD84;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82642F50(r3, r4, r5);
    r30 = r3;
L_8264CD84:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (40))));
    r11 = (r11 & r30);
    if (((r3) == (r11))) goto L_8264CDA8;
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10560))));
    r3 = r31;
    r3 = (unsigned int)fn_826417C8(r3, r4, r5);
    r30 = r3;
L_8264CDA8:
    r11 = (r30 & 0x00000FFFu);
    if (((r3) == (r11))) goto L_8264CDC8;
    r6 = r31 + (10548);
    r5 = 8704;
    r4 = (unsigned int)((unsigned __int64)r30 << 52);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CDC8:
    r11 = ((r30) & 0x0001F000u);
    if (((r3) == (r11))) goto L_8264CDE8;
    r6 = r31 + (10528);
    r5 = 8576;
    r4 = (unsigned int)((unsigned __int64)r30 << 47);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CDE8:
    r12 = 0x00000000u;
    r12 = r12 | 0xFFFFu;
    r12 = (unsigned int)((unsigned __int64)r12 << 42);
    r11 = (r30 & r12);
    if (((r3) == (r11))) goto L_8264CE14;
    r6 = r31 + (10368);
    r5 = 8192;
    r4 = (unsigned int)((unsigned __int64)r30 << 6);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CE14:
    r12 = 0xFFE00000u;
    r12 = (r12 & 0xFFFFFFFFu);
    r11 = (r30 & r12);
    if (((r3) == (r11))) goto L_8264CE3C;
    r6 = r31 + (10444);
    r5 = 8448;
    r4 = (unsigned int)((unsigned __int64)r30 << 22);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CE3C:
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r20);
L_8264CE40:
    if (((r3) == (r11))) goto L_8264CE90;
    r11 = (r28 & 0xFFFFFFFFu);
    if (((r3) == (r11))) goto L_8264CE60;
    r4 = (unsigned int)((unsigned __int64)r28 << 32);
    r3 = r31;
    r3 = (unsigned int)fn_82641DA0(r3, r4, r5);
L_8264CE60:
    r12 = 0x001F0000u;
    r12 = r12 | 0xFFFFu;
    r12 = (unsigned int)((unsigned __int64)r12 << 34);
    r11 = (r28 & r12);
    if (((r3) == (r11))) goto L_8264CE8C;
    r6 = r31 + (10596);
    r5 = 8832;
    r4 = (unsigned int)((unsigned __int64)r28 << 9);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CE8C:
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r20);
L_8264CE90:
    if (((r3) == (r11))) goto L_8264CF54;
    r12 = 255;
    r12 = (unsigned int)((unsigned __int64)r12 << 38);
    r11 = (r27 & r12);
    if (((r3) == (r11))) goto L_8264CEC0;
    r6 = r31 + (10832);
    r5 = 9088;
    r4 = (unsigned int)((unsigned __int64)r27 << 18);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CEC0:
    r12 = 63;
    r12 = (unsigned int)((unsigned __int64)r12 << 49);
    r11 = (r27 & r12);
    if (((r3) == (r11))) goto L_8264CEE0;
    r4 = (unsigned int)((unsigned __int64)r27 << 9);
    r3 = r31;
    r3 = (unsigned int)fn_82641C20(r3, r4, r5);
L_8264CEE0:
    r12 = 1;
    r12 = (unsigned int)((unsigned __int64)r12 << 56);
    r11 = (r27 & r12);
    if (((r3) == (r11))) goto L_8264CF08;
    r6 = r31 + (10112);
    r5 = 18688;
    r4 = 0xFF000000u;
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CF08:
    r11 = (r27 & 0xFFFFFFFFu);
    if (((r3) == (r11))) goto L_8264CF28;
    r6 = r31 + (10680);
    r5 = 8960;
    r4 = (unsigned int)((unsigned __int64)r27 << 26);
    r3 = r31;
    fn_82641B60(r3, r4, r5, r6);
L_8264CF28:
    r11 = (unsigned int)((unsigned __int64)r27 << 0);
    if (((r3) == (r11))) goto L_8264CF50;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10944))));
    r10 = (r11 & 0xFFFFFF80u);
    if (((r10) != (0))) goto L_8264CF48;
    r11 = ((r11) & 0x00000040u);
    if (((r11) == (0))) goto L_8264CF50;
L_8264CF48:
    r3 = r31;
    r3 = (unsigned int)fn_82647258(r3, r4, r5);
L_8264CF50:
    *(unsigned __int64 *)(((char *)(r31) + (32))) = (unsigned __int64)(r20);
L_8264CF54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r30 = r20;
    r11 = (r11 & 0x7FFFFFFFu) | ((((r21 << 31) | (r21 >> 1))) & 0x80000000u);
    *(unsigned int *)(((char *)(r26) + (16))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r10 = (r10 >> 5);
    r11 = (r11 & 0xBFFFFFFFu) | ((((r10 << 30) | (r10 >> 2))) & 0x40000000u);
    *(unsigned int *)(((char *)(r26) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8264CFD0;
    if (((r21) == (0))) goto L_8264CFD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13436))));
    r3 = r31 + (13424);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13440))));
    r9 = r11 + (16);
    if (((r9) <= (r10))) goto L_8264CFA8;
    r3 = (unsigned int)fn_82643B08(r3, r4, r5);
    r11 = r3;
L_8264CFA8:
    r10 = r25;
    *(unsigned int *)((r11)) = (unsigned int)(r25);
    r9 = 0xC0000000u;
    r8 = r11 + (16);
    r9 = r9 | 0x6000u;
    *(unsigned int *)(((char *)(r31) + (13436))) = (unsigned int)(r8);
    r8 = r24;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r30 = r11;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r24);
    r10 = (unsigned int)(((char *)(r10) + (4)));
L_8264CFD0:
    r11 = 0x0BAD0000u;
    r11 = r11 | 0xD00Du;
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24204))));
    if (((r11) == (0))) goto L_8264D010;
    r11 = 0x00030000u;
    r11 = (unsigned int)((int)r19 * (int)r11);
    r11 = r11 + (65536);
    r11 = r11 | 0xC0000000u;
    r11 = r11 | 0x1000u;
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    *(unsigned int *)((r23)) = (unsigned int)(r24);
    goto L_8264D1C0;
L_8264D010:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15140))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 + (-4);
    if (((r10) == (r11))) goto L_8264D02C;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_8264D02C:
    r11 = (r22 >> 20);
    r6 = r19 + (1);
    r10 = r11 + (512);
    r11 = (r22 & 0x1FFFFFFFu);
    r10 = ((r10) & 0x00001000u);
    r9 = 1;
    r8 = r31 + (13568);
    r7 = 0;
    r6 = (unsigned int)((int)r6 * (3));
    r5 = r10 + r11;
    r4 = r22 + (112);
    r3 = r31;
    r3 = (unsigned int)fn_82644DF0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_8264D09C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13556))));
    r3 = r31 + (13544);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13560))));
    r9 = r11 + (4);
    if (((r9) <= (r10))) goto L_8264D08C;
    r3 = (unsigned int)fn_82643B08(r3, r4, r5);
    r11 = r3;
L_8264D08C:
    r10 = r11 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (13556))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r11);
L_8264D09C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10908))));
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) <= (r11))) goto L_8264D0BC;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_8264D0BC:
    r11 = r3;
    if (((r30) == (0))) goto L_8264D128;
    r11 = 0xC0000000u;
    r9 = 0x80000000u;
    r11 = r11 | 0x6000u;
    r10 = 0xC0010000u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = r30 + (4);
    r8 = r10 | 0x5A01u;
    r10 = (r11 >> 20);
    r11 = ((r11) & 0x1FFFFFFEu);
    r10 = r10 + (512);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r7 = 26;
    r10 = ((r10) & 0x00001000u);
    r9 = 0xC0000000u;
    r11 = r10 + r11;
    r10 = r9 | 0x4601u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r8);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = r11 | 0x1u;
    r9 = 25;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = r3;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_8264D128:
    r10 = 1403;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (160))));
    r12 = 7;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = 7;
    r12 = (unsigned int)((unsigned __int64)r12 << 46);
    r10 = (unsigned int)((unsigned __int64)r10 << 46);
    r9 = (r30 & r12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r20);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_8264D188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10440))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10436))));
    r9 = (r11 << 1);
    r11 = (r11 << 17);
    r8 = (r10 << 1);
    r7 = (unsigned int)((int)r9 >> 17);
    r10 = (r10 << 17);
    r6 = (unsigned int)((int)r11 >> 17);
    r5 = (unsigned int)((int)r8 >> 17);
    r4 = (unsigned int)((int)r10 >> 17);
    r3 = (unsigned int)fn_82637550(r3, r4, r5);
L_8264D188:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r10 = (~(r30 | r30));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    r11 = (~(r11 | r11));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (144))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (152))));
    r9 = (~(r9 | r9));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r11);
    r8 = (~(r8 | r8));
    r11 = (~(r7 | r7));
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)(((char *)(r31) + (32))) = (unsigned __int64)(r10);
L_8264D1C0:
    return;
}
