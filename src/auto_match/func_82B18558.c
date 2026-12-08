#include "xdk/vectorintrinsics.h"

extern void fn_82ABE650();
extern void fn_82AD20C0();
extern int fn_82B8AC10();
extern void fn_82B8F1B0();

void fn_82B18558(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r26 = r3;
    r24 = r4;
    r25 = 0;
L_82B18570:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r9 = r25;
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    goto L_82B185D0;
L_82B1858C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) == (r24))) goto L_82B185D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 19) & 0x00000001u);
    if (((r10) != (0))) goto L_82B185D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82B185A8:
    if (((r10) == (0))) goto L_82B185C8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    if (((r8) != (r24))) goto L_82B185D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    goto L_82B185A8;
L_82B185C8:
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r24);
    r9 = 1;
L_82B185D0:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B185E8;
    if (((r11) != (0))) goto L_82B1858C;
L_82B185E8:
    r11 = (r9 & 0xFFu);
    if (((r11) != (0))) goto L_82B18570;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B187E8;
    r27 = r11;
    if (((r11) == (0))) goto L_82B187E8;
L_82B18608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    if (((r11) != (r24))) goto L_82B187CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r10 = ((r11 >> 20) & 0x00000001u);
    if (((r10) == (0))) goto L_82B1862C;
    r11 = ((r11) & 0xFFEFFFFFu);
    *(unsigned int *)(((char *)(r27) + (48))) = (unsigned int)(r11);
    goto L_82B18644;
L_82B1862C:
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B18644;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (116))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r25);
L_82B18644:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B18674;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B18668;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r29 = r27 + (32);
    goto L_82B1867C;
L_82B18668:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r29 = r27 + (24);
    goto L_82B1867C;
L_82B18674:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r29 = r27 + (16);
L_82B1867C:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r30 = (r10 & r11);
    goto L_82B18724;
L_82B18690:
    r28 = r30 + (4);
L_82B18694:
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r31) == (0))) goto L_82B186CC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_82B186B8;
    r5 = r26;
    r4 = r31;
    fn_82AD20C0(r3, r4, r5);
L_82B186B8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r31))) goto L_82B18694;
    r28 = r31 + (8);
    goto L_82B18694;
L_82B186CC:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82B186E4;
    if (((r30) != (0))) goto L_82B18690;
L_82B186E4:
    r10 = r27 + (32);
    if (((r29) == (r10))) goto L_82B1872C;
    r11 = r27 + (24);
    if (((r29) == (r11))) goto L_82B18714;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B18714;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r11;
    goto L_82B1871C;
L_82B18714:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r29 = r10;
L_82B1871C:
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82B1872C;
L_82B18724:
    if (((r30) != (0))) goto L_82B18690;
L_82B1872C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r29 = r27 + (12);
L_82B18734:
    if (((r30) == (0))) goto L_82B187CC;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r26;
    r3 = r27;
    r4 = r31;
    fn_82B8F1B0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = ((r10 >> 21) & 0x00000001u);
    if (((r11) == (0))) goto L_82B187B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (r24))) goto L_82B187B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B187B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
    if (((r11) == (0))) goto L_82B187B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B187A0;
    r11 = r25;
    if (((r11) != (87))) goto L_82B187A4;
L_82B187A0:
    r11 = 1;
L_82B187A4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B187B4;
    r11 = ((r10) & 0xFFDFFFFFu);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82B187B4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B187C4;
    r29 = r30 + (8);
L_82B187C4:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_82B18734;
L_82B187CC:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B187E8;
    r27 = r11;
    if (((r11) != (0))) goto L_82B18608;
L_82B187E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r28 = r25;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = r11 | 0x1000u;
    r9 = (r30 & 0x1u);
    r27 = ((r11 >> 12) & 0x00000001u);
    *(unsigned int *)(((char *)(r26) + (40))) = (unsigned int)(r10);
    if (((r9) != (0))) goto L_82B189A8;
    if (((r30) == (0))) goto L_82B189A8;
L_82B18810:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r11) != (r24))) goto L_82B1892C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B1884C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B18840;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r29 = r30 + (16);
    goto L_82B18854;
L_82B18840:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r29 = r30 + (24);
    goto L_82B18854;
L_82B1884C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = r30 + (32);
L_82B18854:
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B188E4;
    r31 = r25;
    goto L_82B188F0;
L_82B18864:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = 1;
    r5 = 0;
    r11 = ((r11) & 0xFDFFFFFFu);
    r4 = r31;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r3 = r26;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B188A0;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82B18864;
L_82B188A0:
    r10 = r30 + (16);
    if (((r29) == (r10))) goto L_82B188F8;
    r11 = r30 + (24);
    if (((r29) == (r11))) goto L_82B188D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B188D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r11;
    r11 = (r10 & 0x1u);
    goto L_82B188E0;
L_82B188D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r29 = r10;
    r11 = (r11 & 0x1u);
L_82B188E0:
    if (((r11) != (0))) goto L_82B188F8;
L_82B188E4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
L_82B188F0:
    if (((r31) != (0))) goto L_82B18864;
L_82B188F8:
    r11 = (r30 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = r11 | 0x400000u;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r25);
L_82B1892C:
    if (((r28) == (0))) goto L_82B18960;
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r30) == (r10))) goto L_82B1897C;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B189A8;
    goto L_82B1899C;
L_82B18960:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r30) != (r9))) goto L_82B18994;
L_82B1897C:
    r11 = (r30 & 0xFFFFFFFEu);
    r28 = r30;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82B189A8;
    goto L_82B189A0;
L_82B18994:
    if (((r10) != (0))) goto L_82B189A8;
L_82B1899C:
    r30 = r11;
L_82B189A0:
    if (((r30) != (0))) goto L_82B18810;
L_82B189A8:
    r4 = r27;
    r3 = r26;
    fn_82ABE650(r3, r4);
    return;
}
