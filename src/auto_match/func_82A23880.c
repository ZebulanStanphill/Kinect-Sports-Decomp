#include "xdk/vectorintrinsics.h"

extern int fn_82A21368();
extern void fn_82A214B0();
extern int fn_82A23408();
extern int fn_82A234F0();
extern unsigned int lbl_83219B90[];

void fn_82A23880(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r10, r11, r27, r28, r29, r30, r31;

    r11 = (unsigned int)&lbl_83219B90;
    r31 = (unsigned int)&lbl_83219B90;
    r7 = 0;
    r5 = r29;
    r6 = 6;
    r4 = 0;
    r28 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r27 = 0;
    r3 = (unsigned int)fn_82A23408(r3, r4, r5, r6, r7);
    r30 = r3;
    if (((r30) != (0))) goto L_82A23904;
    r5 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = 6;
    r4 = 0;
    r3 = (unsigned int)fn_82A234F0(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82A238FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r4 = r30;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r27);
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82A21368(r3, r4, r5);
L_82A238FC:
    if (((r30) == (0))) goto L_82A23974;
L_82A23904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = 16;
    r5 = r28;
    r11 = r11 + (1);
    r4 = 0;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r27 = (r11 & 0xFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82A234F0(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_82A23950;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r10 = (r27 & 0xFFu);
    r4 = r29;
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82A21368(r3, r4, r5);
L_82A23950:
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82A21368(r3, r4, r5);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82A214B0(r3, r4);
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82A214B0(r3, r4);
L_82A23974:
    r3 = r27;
    return;
}
