#include "xdk/vectorintrinsics.h"

extern int fn_82641518();

void fn_82641EF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    unsigned int r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v11, v12, v13;

    r30 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r26 = r3;
    r31 = r6 + (-4);
    r22 = 4;
    r23 = 20;
    r24 = 36;
    r25 = 52;
L_82641F24:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (52))));
    r8 = (r10 & 0xFFFFFFFFu);
    r11 = (r10 << 6);
    r30 = (unsigned int)((unsigned __int64)r30 << (r8 & 63));
    r8 = (~(r30 | r30));
    r31 = r11 + r31;
    r10 = (r10 << 4);
    r29 = (r28 << 4);
    r27 = r10 + r5;
    r11 = r29 + (3);
    r11 = (r11 << 2);
    r11 = r11 + r4;
    if (((r11) < (r9))) goto L_82641F98;
    r8 = 16;
    r7 = r29;
    r6 = r31;
    r5 = r27;
    r3 = r26;
    r3 = (unsigned int)fn_82641518(r3, r4, r5);
    r11 = (r29 << 2);
    r10 = (r28 & 0xFFFFFFFFu);
    r4 = r3;
    r31 = r11 + r31;
    r5 = r29 + r27;
    r30 = (unsigned int)((unsigned __int64)r30 << (r10 & 63));
    goto L_82642034;
L_82641F98:
    r11 = (r4 & 0xFu);
    if (((r11) != (4))) goto L_82641FB0;
    r11 = 0x80000000u;
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    goto L_82641FEC;
L_82641FB0:
    if (((r11) != (0))) goto L_82641FCC;
    r11 = 0x80000000u;
    r10 = 0x80000000u;
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r10);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    goto L_82641FEC;
L_82641FCC:
    if (((r11) != (12))) goto L_82641FEC;
    r11 = 0x80000000u;
    r10 = 0x80000000u;
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    r9 = 0x80000000u;
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r10);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r9);
    r4 = (unsigned int)(((char *)(r4) + (4)));
L_82641FEC:
    r11 = r29 + (-1);
    r5 = r29 + r27;
    r11 = (r11 << 16);
    r11 = (r11 | r27);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
L_82642000:
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r22)));
    r28 = r28 + (-1);
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r23)));
    r30 = (unsigned int)((unsigned __int64)r30 << 1);
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    v11 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    r31 = r31 + (64);
    *(__vector4 *)(((const char *)(r4) + (int)(r22))) = v0;
    *(__vector4 *)(((const char *)(r4) + (int)(r23))) = v13;
    *(__vector4 *)(((const char *)(r4) + (int)(r24))) = v12;
    *(__vector4 *)(((const char *)(r4) + (int)(r25))) = v11;
    r4 = r4 + (64);
    if (((r28) != (0))) goto L_82642000;
L_82642034:
    if (((r11) != (12))) goto L_82641F24;
    *(unsigned int *)(((char *)(r26) + (48))) = (unsigned int)(r4);
    return;
}
