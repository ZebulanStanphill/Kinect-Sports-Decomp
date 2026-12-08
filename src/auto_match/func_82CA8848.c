#include "xdk/vectorintrinsics.h"

void fn_82CA8848(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = r6 + (-1);
    r11 = r4;
    if (((int)(r28) <= (int)(1))) goto L_82CA88A4;
    r10 = r28 + (-2);
    r9 = (r7 << 1);
    r8 = (r10 >> 1);
    r10 = r5 + (-4);
    r8 = r8 + (1);
    ctr = r8;
L_82CA8878:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r7))));
    r11 = r9 + r11;
    r31 = r31 + r8;
    r31 = (unsigned int)((int)r31 * (-406));
    r31 = (unsigned int)((int)r31 >> 4);
    r8 = r31 + r8;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    r10 = (unsigned int)(((char *)(r10) + (8)));
    if (--ctr != 0) goto L_82CA8878;
L_82CA88A4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r6 << 2);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r7))));
    r30 = r5 + (4);
    r11 = (unsigned int)((int)r9 * (-406));
    r29 = r10 + r5;
    r11 = (unsigned int)((int)r11 >> 3);
    r10 = r10 + r11;
    *(unsigned int *)(((char *)(r29) + (-4))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned char *)((r4)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r11 = (unsigned int)((int)r8 * (-217));
    r11 = (unsigned int)((int)r11 >> 10);
    r10 = r11 + r10;
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    if (((int)(r6) <= (int)(2))) goto L_82CA8930;
    r11 = r6 + (-3);
    r31 = (r7 << 1);
    r10 = (r11 >> 1);
    r11 = r5;
    r10 = r10 + (1);
    ctr = r10;
L_82CA8908:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r9 + r8;
    r10 = (unsigned int)((int)r8 * (-217));
    r10 = (unsigned int)((int)r10 >> 11);
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA8908;
L_82CA8930:
    if (((int)(r28) <= (int)(1))) goto L_82CA8974;
    r10 = r28 + (-2);
    r11 = r30;
    r10 = (r10 >> 1);
    r10 = r10 + (1);
    ctr = r10;
L_82CA894C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r8;
    r8 = (unsigned int)((int)r10 * (226));
    r10 = (unsigned int)((int)r8 >> 9);
    r4 = r10 + r9;
    *(unsigned int *)((r11)) = (unsigned int)(r4);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82CA894C;
L_82CA8974:
    r11 = r6 + (-2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r9 = r3;
    r8 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r5))));
    r4 = (unsigned int)((int)r5 * (226));
    r11 = (unsigned int)((int)r4 >> 8);
    r3 = r11 + r10;
    *(unsigned int *)(((char *)(r29) + (-4))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((int)(r6) <= (int)(0))) goto L_82CA8A10;
    r11 = r6 + (-1);
    r5 = (r7 << 1);
    r8 = (r11 >> 1);
    r11 = r30 + (-8);
    r8 = r8 + (1);
    r3 = 255;
    r4 = 0;
    ctr = r8;
L_82CA89C4:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r6 + r10;
    r6 = (unsigned int)((int)r10 * (227));
    r10 = (unsigned int)((int)r6 >> 8);
    r10 = r10 + r8;
    r10 = r10 + (20);
    r8 = (unsigned int)((int)r10 * (26));
    r10 = (unsigned int)((int)r8 >> 10);
    if (((r10) <= (255))) goto L_82CA89FC;
    r10 = (r10 >> 31);
    r10 = r10 + (-1);
    r10 = (r10 & r3);
L_82CA89FC:
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    *(unsigned char *)(((const char *)(r9) + (int)(r7))) = (unsigned char)(r4);
    r9 = r5 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA89C4;
L_82CA8A10:
    return;
}
