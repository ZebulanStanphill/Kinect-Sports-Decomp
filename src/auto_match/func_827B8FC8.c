#include "xdk/vectorintrinsics.h"

extern void fn_827B7AE0();
extern void fn_827B7BF8();
extern int fn_827B7D10();
extern void fn_827B8C60();

void fn_827B8FC8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r30 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r27 = r4;
    r25 = r5;
    r29 = 0;
    r26 = r3 + (48);
    r28 = (r11 >> 1);
L_827B8FF4:
    if (((r31) == (r26))) goto L_827B9068;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (32))));
    r11 = (r11 & 0xFFFF8000u);
    if (((r11) != (0))) goto L_827B9028;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (36))));
    r4 = r31;
    r3 = r30;
    if (((r11) >= (r27))) goto L_827B903C;
    r3 = (unsigned int)fn_827B7D10(r3, r4);
    r6 = r3;
    if (((r6) != (0))) goto L_827B9058;
L_827B9028:
    r29 = r29 + (1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r29) <= (r28))) goto L_827B8FF4;
    goto L_827B9068;
L_827B903C:
    fn_827B7AE0(r3, r4);
    r6 = r31;
L_827B9044:
    r5 = r25;
    r4 = r27;
    r3 = r30;
    fn_827B8C60(r3, r4, r5, r6);
    goto L_827B9148;
L_827B9058:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (28))));
    if (((r11) >= (r27))) goto L_827B9044;
L_827B9068:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    goto L_827B913C;
L_827B9070:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (32))));
    r11 = (r11 & 0xFFFF8000u);
    if (((r11) != (0))) goto L_827B9138;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r6 = 0;
    r31 = r29;
    r8 = r9 + (8);
    if (((r29) == (r8))) goto L_827B9138;
L_827B9094:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (32))));
    r11 = (r11 & 0xFFFF8000u);
    if (((r11) != (0))) goto L_827B9138;
    if (((r31) == (r29))) goto L_827B90E4;
    r10 = r31;
    r11 = r31;
    if (((r31) == (r26))) goto L_827B90D0;
L_827B90B8:
    if (((r11) == (r26))) goto L_827B90D8;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (r26))) goto L_827B90B8;
L_827B90D0:
    r11 = 1;
    goto L_827B90DC;
L_827B90D8:
    r11 = 0;
L_827B90DC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_827B9138;
L_827B90E4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (36))));
    if (((r11) >= (r27))) goto L_827B9150;
    r6 = r11 + r6;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (6))));
    if (((r11) == (0))) goto L_827B9124;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r31) != (r10))) goto L_827B9124;
    r11 = r11 + r6;
    if (((r11) < (r27))) goto L_827B9124;
    r10 = 0;
    r6 = r11;
    *(unsigned short *)(((char *)(r9) + (6))) = (unsigned short)(r10);
L_827B9124:
    if (((r6) >= (r27))) goto L_827B915C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r31) != (r8))) goto L_827B9094;
L_827B9138:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_827B913C:
    if (((r29) != (r26))) goto L_827B9070;
    r3 = 0;
L_827B9148:
    return;
L_827B9150:
    r4 = r31;
    r3 = r30;
    goto L_827B903C;
L_827B915C:
    r5 = r31;
    r4 = r29;
    r3 = r30;
    fn_827B7BF8(r3, r4, r5, r6);
    r6 = r29;
    goto L_827B9044;
}
