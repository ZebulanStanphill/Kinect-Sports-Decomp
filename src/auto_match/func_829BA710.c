#include "xdk/vectorintrinsics.h"

extern int d3dx_inflate();
extern int d3dx_inflateReset();
extern void fn_829AB0F0();
extern void fn_829AB2C8();
extern int fn_829B5130();
extern int fn_829B9B60();
extern int png_calculate_crc();
extern int png_read_data();
extern unsigned int lbl_82054B24[];

void fn_829BA710(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1492))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1472))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (1492))) = (unsigned int)(r11);
    if (((r11) < (r10))) goto L_829BAA84;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1555))));
    r11 = (unsigned int)&lbl_82054B24;
    r25 = 0;
    r29 = (unsigned int)&lbl_82054B24;
    if (((r10) == (0))) goto L_829BA84C;
    *(unsigned int *)(((char *)(r3) + (1492))) = (unsigned int)(r25);
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1480))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1496))));
    r6 = r11 + (1);
    r3 = (unsigned int)fn_829B5130(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1556))));
L_829BA76C:
    r11 = r11 + (1);
    r11 = (r11 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (1556))) = (unsigned char)(r11);
    if (((r11) >= (7))) goto L_829BA840;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1556))));
    r11 = (r11 & 0xFFu);
    r10 = r29 + (28);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1561))));
    r6 = r9;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1464))));
    r8 = r29 + (28);
    r4 = ((r4) & 0x00000002u);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r29))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r10 = r10 - r7;
    r11 = r10 + r11;
    r11 = r11 + (-1);
    r10 = (r11 / r9);
    r11 = (unsigned int)((int)r5 * (int)r10);
    *(unsigned int *)(((char *)(r31) + (1488))) = (unsigned int)(r10);
    r11 = r11 + (7);
    r11 = (r11 >> 3);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (1484))) = (unsigned int)(r11);
    if (((r4) != (0))) goto L_829BA840;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1556))));
    r10 = r29 + (56);
    r8 = r29 + (84);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1488))));
    r9 = r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1468))));
    r5 = r29 + (84);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r10 = r8 - r10;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r5))));
    r10 = r10 + r9;
    r10 = r10 + (-1);
    r10 = (r10 / r8);
    *(unsigned int *)(((char *)(r31) + (1472))) = (unsigned int)(r10);
    if (((r4) == (0))) goto L_829BA76C;
L_829BA840:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1556))));
    if (((r11) < (7))) goto L_829BAA84;
L_829BA84C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) != (0))) goto L_829BAA48;
    r11 = ((unsigned int)stack) + (80);
    r10 = 1;
    *(unsigned int *)(((char *)(r31) + (1392))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1396))) = (unsigned int)(r10);
L_829BA880:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    if (((r11) != (0))) goto L_829BA9AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    if (((r11) != (0))) goto L_829BA958;
    r30 = r31 + (1548);
L_829BA89C:
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_829B9B60(r3, r4);
    r5 = 4;
    r4 = ((unsigned int)stack) + (84);
    r3 = r31;
    r3 = (unsigned int)png_read_data(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (86))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    r11 = r11 + r10;
    r11 = (r11 << 8);
    r11 = r11 + r9;
    r11 = (r11 << 8);
    r11 = r11 + r8;
    *(unsigned int *)(((char *)(r31) + (1532))) = (unsigned int)(r11);
    fn_829AB2C8(r3);
    r5 = 4;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)png_read_data(r3, r4, r5);
    r5 = 4;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)png_calculate_crc(r3, r4, r5);
    r10 = r29 + (112);
    r11 = r30;
    r9 = r30 + (4);
L_829BA918:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = r8 - r7;
    if (((r8) != (0))) goto L_829BA938;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r9))) goto L_829BA918;
L_829BA938:
    if (((r8) == (0))) goto L_829BA94C;
    r4 = r27;
    r3 = r31;
    fn_829AB0F0(r3, r4);
L_829BA94C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    if (((r11) == (0))) goto L_829BA89C;
L_829BA958:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1440))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1436))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    *(unsigned int *)(((char *)(r31) + (1384))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (1380))) = (unsigned int)(r30);
    if (((r10) <= (r11))) goto L_829BA978;
    *(unsigned int *)(((char *)(r31) + (1384))) = (unsigned int)(r11);
L_829BA978:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r4 = r30;
    r3 = r31;
    r5 = r24;
    r3 = (unsigned int)png_read_data(r3, r4, r5);
    r5 = r24;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)png_calculate_crc(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r11 = r11 - r10;
    *(unsigned int *)(((char *)(r31) + (1532))) = (unsigned int)(r11);
L_829BA9AC:
    r4 = 1;
    r3 = r31 + (1380);
    r3 = (unsigned int)d3dx_inflate(r3, r4, r5);
    if (((r3) == (1))) goto L_829BA9FC;
    if (((r3) == (0))) goto L_829BA9E0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    if (((r4) != (0))) goto L_829BA9D8;
    r4 = r28;
L_829BA9D8:
    r3 = r31;
    fn_829AB0F0(r3, r4);
L_829BA9E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    if (((r11) != (0))) goto L_829BA880;
    r4 = r26;
    r3 = r31;
    fn_829AB0F0(r3, r4);
    goto L_829BA880;
L_829BA9FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    if (((r11) == (0))) goto L_829BAA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    if (((r11) != (0))) goto L_829BAA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    if (((r11) == (0))) goto L_829BAA2C;
L_829BAA20:
    r4 = r26;
    r3 = r31;
    fn_829AB0F0(r3, r4);
L_829BAA2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    r11 = r11 | 0x20u;
    *(unsigned int *)(((char *)(r31) + (1396))) = (unsigned int)(r25);
    r10 = r10 | 0x8u;
    *(unsigned int *)(((char *)(r31) + (1372))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1368))) = (unsigned int)(r10);
L_829BAA48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1532))));
    if (((r11) != (0))) goto L_829BAA60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    if (((r11) == (0))) goto L_829BAA70;
L_829BAA60:
    r3 = r31;
    fn_829AB0F0(r3, r4);
L_829BAA70:
    r3 = r31 + (1380);
    r3 = (unsigned int)d3dx_inflateReset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    r11 = r11 | 0x8u;
    *(unsigned int *)(((char *)(r31) + (1368))) = (unsigned int)(r11);
L_829BAA84:
    return;
}
