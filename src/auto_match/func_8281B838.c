#include "xdk/vectorintrinsics.h"

void fn_8281B838(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    unsigned int ctr = 0;

    r11 = r3;
    r10 = r4;
    r9 = (r3 & 0x3u);
    if (((r9) == (0))) goto L_8281B870;
    ctr = r9;
L_8281B84C:
    if (((r10) == (0))) goto L_8281B870;
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r9 = (r5 & 0xFFu);
    if (((r8) != (r9))) goto L_8281B8F4;
    r10 = r10 + (-1);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_8281B84C;
L_8281B870:
    r9 = (r5 & 0xFFu);
    r8 = ((r5 << 8) & 0x0000FF00u);
    r8 = (r8 | r9);
    r8 = (r8 << 8);
    r8 = (r8 | r9);
    r8 = (r8 << 8);
    r8 = (r8 | r9);
    goto L_8281B8A4;
L_8281B890:
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r5) != (r8))) goto L_8281B8D4;
    r10 = r10 + (-4);
    r11 = r11 + (4);
L_8281B8A4:
    if (((r10) > (3))) goto L_8281B890;
    if (((r10) == (0))) goto L_8281B8CC;
L_8281B8B4:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r8) != (r9))) goto L_8281B8F4;
    r10 = r10 + (-1);
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_8281B8B4;
L_8281B8CC:
    r3 = 0;
    return;
L_8281B8D4:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    goto L_8281B8EC;
L_8281B8DC:
    if (((r10) == (0))) goto L_8281B8F4;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r10 = r10 + (-1);
L_8281B8EC:
    if (((r8) == (r9))) goto L_8281B8DC;
L_8281B8F4:
    r8 = 0;
    *(unsigned int *)((r6)) = (unsigned int)(r11);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    if (((r10) == (0))) goto L_8281B92C;
L_8281B908:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r8) == (r9))) goto L_8281B92C;
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    r10 = r10 + (-1);
    r11 = r11 + (1);
    r8 = r8 + (1);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    if (((r10) != (0))) goto L_8281B908;
L_8281B92C:
    r3 = 1;
    return;
}
