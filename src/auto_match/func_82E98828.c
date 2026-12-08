#include "xdk/vectorintrinsics.h"

extern int fn_82E871A0();
extern int fn_82E94E58();
extern int fn_82E953A0();

void fn_82E98828(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r11 = r5 + (-1);
    *(unsigned int *)(((char *)(r3) + (796))) = (unsigned int)(r4);
    r9 = r4 + (-1);
    *(unsigned int *)(((char *)(r3) + (800))) = (unsigned int)(r5);
    r10 = ((((r11 << 1) | (r11 >> 31))) & 0x00000010u);
    r11 = ((r9) & 0x00000008u);
    r8 = (unsigned int)((int)r4 * (int)r5);
    *(unsigned int *)(((char *)(r3) + (804))) = (unsigned int)(r8);
    r7 = r10 + r11;
    r31 = r3;
    r6 = r7 ^ 0x18u;
    r11 = (unsigned int)((int)r6 >> 3);
    *(unsigned int *)(((char *)(r3) + (7996))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82E953A0();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r29 = 0;
    r9 = r29;
    r6 = r29;
    if (((r10) <= (0))) goto L_82E98918;
L_82E98884:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r11 = r29;
    if (((r10) <= (0))) goto L_82E98908;
    r10 = (unsigned int)((int)r9 * (276));
    r5 = ((r8 >> 5) & 0x00000001u);
L_82E988A0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = r9 + (1);
    r3 = r8 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7764))));
    r7 = r7 + (-1);
    r3 = r3 - r6;
    r7 = r7 - r11;
    r3 = ((((r3 << 28) | (r3 >> 4))) & 0x00000002u);
    r7 = ((r7 >> 5) & 0x00000001u);
    r8 = r10 + r8;
    r7 = (r3 | r7);
    r4 = ((r4 >> 5) & 0x00000001u);
    r3 = (r7 << 1);
    r11 = r11 + (1);
    r7 = (r3 | r5);
    r10 = r10 + (276);
    r3 = (r7 << 1);
    r7 = (r3 | r4);
    *(unsigned int *)(((char *)(r8) + (120))) = (unsigned int)(r7);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    if (((r11) < (r4))) goto L_82E988A0;
L_82E98908:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r6 = r6 + (1);
    if (((r6) < (r11))) goto L_82E98884;
L_82E98918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6864))));
    if (((r11) == (0))) goto L_82E989D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r9 = r29;
    r6 = r29;
    if (((r11) <= (0))) goto L_82E989D8;
L_82E98938:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r11 = r29;
    if (((r10) <= (0))) goto L_82E989C8;
    r10 = (unsigned int)((int)r9 * (276));
    r5 = ((r8 >> 5) & 0x00000001u);
L_82E98954:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = r9 + (1);
    r3 = r8 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7788))));
    r7 = r7 + (-1);
    r3 = r3 - r6;
    r7 = r7 - r11;
    r3 = ((((r3 << 28) | (r3 >> 4))) & 0x00000002u);
    r7 = ((r7 >> 5) & 0x00000001u);
    r8 = r10 + r8;
    r7 = (r3 | r7);
    r4 = ((r4 >> 5) & 0x00000001u);
    r3 = (r7 << 1);
    r11 = r11 + (1);
    r7 = (r3 | r5);
    r3 = (r7 << 1);
    r7 = (r3 | r4);
    *(unsigned int *)(((char *)(r8) + (120))) = (unsigned int)(r7);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7792))));
    r4 = r10 + r8;
    *(unsigned int *)(((char *)(r4) + (120))) = (unsigned int)(r7);
    r10 = r10 + (276);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    if (((r11) < (r3))) goto L_82E98954;
L_82E989C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r6 = r6 + (1);
    if (((r6) < (r11))) goto L_82E98938;
L_82E989D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2336))));
    if (((r11) == (0))) goto L_82E98A4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (796))));
    r11 = (r11 & 0xFu);
    if (((r11) != (0))) goto L_82E989FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    goto L_82E98A14;
L_82E989FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    if (((int)(r11) >= (int)(4))) goto L_82E98A10;
    r11 = r11 + (-2);
    goto L_82E98A14;
L_82E98A10:
    r11 = r11 + (-1);
L_82E98A14:
    *(unsigned int *)(((char *)(r31) + (7072))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (800))));
    r11 = (r11 & 0xFu);
    if (((r11) != (0))) goto L_82E98A30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    goto L_82E98A48;
L_82E98A30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    if (((int)(r11) >= (int)(4))) goto L_82E98A44;
    r11 = r11 + (-2);
    goto L_82E98A48;
L_82E98A44:
    r11 = r11 + (-1);
L_82E98A48:
    *(unsigned int *)(((char *)(r31) + (7076))) = (unsigned int)(r11);
L_82E98A4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r11 = 2;
    if (((r10) > (11))) goto L_82E98A60;
    r11 = 1;
L_82E98A60:
    *(unsigned int *)(((char *)(r31) + (7204))) = (unsigned int)(r11);
    r9 = (r10 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r3 = r31;
    r6 = r10 + r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2268))));
    r7 = r11 + (31);
    r10 = (unsigned int)((int)r7 >> 4);
    r11 = (unsigned int)((int)r11 >> 4);
    r5 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (2264))) = (unsigned int)(r8);
    r4 = r11 + (1);
    r11 = (r6 << 8);
    *(unsigned int *)(((char *)(r31) + (28152))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (2292))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (19452))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82E94E58(r3, r4, r5);
    r30 = r3;
    if (((r3) == (0))) goto L_82E98AC4;
    r3 = r31;
    r3 = (unsigned int)fn_82E871A0(r3, r4, r5);
    r3 = r30;
    return;
L_82E98AC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2940))));
    r3 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3116))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3908))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4080))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4084))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4876))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (5048))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (5052))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (5844))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6016))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6020))));
    *(unsigned int *)(((char *)(r31) + (2924))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (2928))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (2932))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (2936))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (3892))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (3896))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (3900))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (3904))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (4860))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (4864))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (4868))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (4872))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (5828))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (5832))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (5836))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (5840))) = (unsigned int)(r26);
    return;
}
