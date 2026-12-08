#include "xdk/vectorintrinsics.h"

extern int fn_826BCD88();
extern void fn_82791560();
extern void fn_827917E8();
extern unsigned int lbl_820083C8[];

void fn_827918F8(unsigned int r3)
{
    unsigned int r4, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r3;
    r25 = 1;
    r24 = 9;
    if (((r11) != (7))) goto L_827919C8;
    fn_827917E8(r3);
    r30 = r31 + (8);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r29) >= (r28))) goto L_8279197C;
    r11 = (unsigned int)&lbl_820083C8;
    r26 = (unsigned int)&lbl_820083C8;
L_8279193C:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r26;
    r4 = (r27 & 0xFFFFu);
    r3 = (unsigned int)fn_826BCD88(r3, r4);
    if (((r3) == (0))) goto L_82791974;
    if (((r27) == (61))) goto L_82791974;
    r3 = r30;
    fn_82791560(r3);
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r29) < (r28))) goto L_8279193C;
L_82791974:
    if (((r29) < (r28))) goto L_82791984;
L_8279197C:
    r11 = 1;
    goto L_82791A48;
L_82791984:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) != (61))) goto L_827919AC;
    r3 = r30;
    fn_82791560(r3);
    r3 = r31;
    fn_827917E8(r3);
    r11 = 8;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    goto L_827919C8;
L_827919AC:
    if (((r11) == (47))) goto L_827919C4;
    if (((r11) == (62))) goto L_827919C4;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    goto L_827919C8;
L_827919C4:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r24);
L_827919C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (8))) goto L_82791A54;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r29) == (34))) goto L_827919E8;
    if (((r29) != (39))) goto L_82791A18;
L_827919E8:
    r30 = r31 + (8);
L_827919EC:
    r3 = r30;
    fn_82791560(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) >= (r10))) goto L_82791A18;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r9) != (r29))) goto L_827919EC;
    if (((r11) < (r10))) goto L_82791A20;
L_82791A18:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    goto L_82791A54;
L_82791A20:
    r3 = r30;
    fn_82791560(r3);
    r3 = r31;
    fn_827917E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (62))) goto L_82791A50;
    if (((r11) == (47))) goto L_82791A50;
    r11 = 7;
L_82791A48:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    goto L_82791A54;
L_82791A50:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r24);
L_82791A54:
    return;
}
