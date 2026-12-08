#include "xdk/vectorintrinsics.h"

extern int fn_822B17A8();
extern void fn_8255B740();

void fn_822B1860(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r28 = r3;
    r26 = r4;
    r27 = 1;
    if (((r4) < (1))) goto L_822B194C;
L_822B1880:
    r4 = 0;
    r31 = 0;
    if (((r27) == (1))) goto L_822B18E0;
    if (((r27) == (2))) goto L_822B18D4;
    if (((r27) == (3))) goto L_822B18C8;
    if (((r27) == (4))) goto L_822B18BC;
    if (((r27) != (5))) goto L_822B18E8;
    r4 = 9;
    r31 = 59;
    goto L_822B18E8;
L_822B18BC:
    r4 = 8;
    r31 = 58;
    goto L_822B18E8;
L_822B18C8:
    r4 = 7;
    r31 = 57;
    goto L_822B18E8;
L_822B18D4:
    r4 = 6;
    r31 = 56;
    goto L_822B18E8;
L_822B18E0:
    r4 = 5;
    r31 = 55;
L_822B18E8:
    r5 = 1;
    r3 = r28;
    r3 = (unsigned int)fn_822B17A8(r3, r4, r5);
    r10 = 1;
    r11 = (r31 & 0x7u);
    r30 = (r31 >> 3);
    r11 = (r10 << (r11 & 31));
    r29 = (r11 & 0xFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r11 = (r11 & r29);
    if (((r11) != (0))) goto L_822B1940;
    r4 = r31 + (-54);
    r3 = r28;
    fn_8255B740(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
    r10 = (r29 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r10 = (r9 | r10);
    *(unsigned char *)(((const char *)(r11) + (int)(r30))) = (unsigned char)(r10);
L_822B1940:
    r27 = r27 + (1);
    if (((r27) <= (r26))) goto L_822B1880;
L_822B194C:
    return;
}
