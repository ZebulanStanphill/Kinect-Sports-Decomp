#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8217DC98[];
extern unsigned int lbl_8217DCB8[];

void fn_8304E748(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = r4;
    if (((r5) == (0))) goto L_8304E928;
    r10 = (unsigned int)&lbl_8217DC98;
    r9 = (unsigned int)&lbl_8217DCB8;
    r31 = (r7 << 1);
    r29 = r3 + (2);
    r28 = (unsigned int)&lbl_8217DC98;
    r30 = (unsigned int)&lbl_8217DCB8;
L_8304E774:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (-2))));
    r10 = 31;
    r7 = (unsigned int)(*(const unsigned char *)((r29)));
    r5 = r5 + (-1);
    r8 = (unsigned int)(short)r9;
    r3 = r29 + (2);
    *(unsigned short *)((r11)) = (unsigned short)(r8);
    ctr = r10;
    r4 = r31 + r11;
L_8304E79C:
    r10 = (unsigned int)(*(const unsigned char *)((r3)));
    r3 = r3 + (1);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r30))));
    r11 = ((r10 << 1) & 0x0000000Eu);
    r9 = (unsigned int)(short)r9;
    r11 = r11 + (1);
    r27 = ((r10) & 0x00000008u);
    r9 = (unsigned int)((int)r9 * (int)r11);
    r11 = (unsigned int)((int)r9 >> 3);
    r9 = r10;
    r10 = (r10 & 0xFu);
    r11 = r11;
    if (((r27) == (0))) goto L_8304E7D8;
    r11 = (unsigned int)(-(int)r11);
L_8304E7D8:
    r8 = r11 + r8;
    r11 = (unsigned int)(short)r8;
    if (((r11) == (r8))) goto L_8304E7F8;
    r8 = -32768;
    if (((int)(r8) < (int)(-32768))) goto L_8304E7F8;
    r8 = 32767;
L_8304E7F8:
    r11 = (r10 << 1);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r28))));
    r11 = (unsigned int)(short)r10;
    r11 = r11 + r7;
    if (((int)(r11) >= (int)(0))) goto L_8304E814;
    r11 = 0;
    goto L_8304E820;
L_8304E814:
    if (((int)(r11) < (int)(89))) goto L_8304E820;
    r11 = 88;
L_8304E820:
    r7 = (r11 << 1);
    *(unsigned short *)((r4)) = (unsigned short)(r8);
    r10 = ((((r9 << 29) | (r9 >> 3))) & 0x0000000Eu);
    r27 = ((((r9 << 28) | (r9 >> 4))) & 0x00000008u);
    r10 = r10 + (1);
    r4 = r31 + r4;
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r30))));
    r7 = (unsigned int)(short)r7;
    r10 = (unsigned int)((int)r7 * (int)r10);
    r7 = (unsigned int)((int)r10 >> 3);
    r9 = (r9 >> 4);
    r10 = r7;
    if (((r27) == (0))) goto L_8304E85C;
    r10 = (unsigned int)(-(int)r10);
L_8304E85C:
    r10 = r10 + r8;
    r7 = (unsigned int)(short)r10;
    if (((r7) == (r10))) goto L_8304E87C;
    r10 = -32768;
    if (((int)(r10) < (int)(-32768))) goto L_8304E87C;
    r10 = 32767;
L_8304E87C:
    r9 = (r9 << 1);
    r8 = r10;
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r9 = (unsigned int)(short)r7;
    r11 = r9 + r11;
    if (((int)(r11) >= (int)(0))) goto L_8304E89C;
    r11 = 0;
    goto L_8304E8A8;
L_8304E89C:
    if (((int)(r11) < (int)(89))) goto L_8304E8A8;
    r11 = 88;
L_8304E8A8:
    *(unsigned short *)((r4)) = (unsigned short)(r10);
    r7 = r11;
    r4 = r31 + r4;
    r9 = (r11 << 1);
    if (--ctr != 0) goto L_8304E79C;
    r9 = (unsigned int)(*(const unsigned char *)((r3)));
    r8 = (r11 << 1);
    r7 = (r9 & 0xFu);
    r11 = ((r7 << 1) & 0x0000000Eu);
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r30))));
    r9 = ((r7) & 0x00000008u);
    r8 = r11 + (1);
    r7 = (unsigned int)(short)r3;
    r3 = (unsigned int)((int)r7 * (int)r8);
    r11 = (unsigned int)((int)r3 >> 3);
    r11 = r11;
    if (((r9) == (0))) goto L_8304E8F4;
    r11 = (unsigned int)(-(int)r11);
L_8304E8F4:
    r11 = r11 + r10;
    r9 = (unsigned int)(short)r11;
    if (((r9) == (r11))) goto L_8304E914;
    r11 = -32768;
    if (((int)(r11) < (int)(-32768))) goto L_8304E914;
    r11 = 32767;
L_8304E914:
    *(unsigned short *)((r4)) = (unsigned short)(r11);
    r29 = r29 + r6;
    r11 = r31 + r4;
    if (((r5) != (0))) goto L_8304E774;
L_8304E928:
    r3 = 1;
    return;
}
