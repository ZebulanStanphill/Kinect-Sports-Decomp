#include "xdk/vectorintrinsics.h"

extern void fn_822B2618();
extern int fn_8288B760();
extern void fn_828AB870();
extern void fn_82F63108();

void fn_822B20B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r31 = r3;
    r29 = r4;
    if (((r11) == (0))) goto L_822B2104;
    r10 = (r11 & 0xFFFFFFFFu);
    r11 = r3 + (24);
    if (((r10) != (0))) goto L_822B20EC;
    fn_82F63108();
L_822B20EC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822B2108;
L_822B2104:
    r3 = 0;
L_822B2108:
    if (((r29) != (r3))) goto L_822B2118;
    r3 = 0;
    goto L_822B2274;
L_822B2118:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (0))) goto L_822B2150;
    r10 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (24);
    if (((r10) != (0))) goto L_822B2138;
    fn_82F63108();
L_822B2138:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822B2154;
L_822B2150:
    r3 = 0;
L_822B2154:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    goto L_822B2170;
L_822B2160:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r3))) goto L_822B2178;
    r11 = r11 + (4);
L_822B2170:
    if (((r11) != (r10))) goto L_822B2160;
L_822B2178:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (316))));
    if (((r11) == (r10))) goto L_822B21D8;
    if (((r11) != (0))) goto L_822B2270;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = 1;
    *(unsigned char *)(((char *)(r31) + (316))) = (unsigned char)(r10);
    if (((r11) == (0))) goto L_822B21CC;
    r10 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (24);
    if (((r10) != (0))) goto L_822B21B4;
    fn_82F63108();
L_822B21B4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_822B21D0;
L_822B21CC:
    r3 = 0;
L_822B21D0:
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r3);
    goto L_822B2270;
L_822B21D8:
    if (((r11) == (0))) goto L_822B21E4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    goto L_822B2224;
L_822B21E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (0))) goto L_822B2220;
    r10 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (24);
    if (((r10) != (0))) goto L_822B2204;
    fn_82F63108();
L_822B2204:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    goto L_822B2224;
L_822B2220:
    r4 = 0;
L_822B2224:
    r30 = r31 + (132);
    r5 = 0;
    r3 = r30;
    fn_822B2618(r3, r4, r5);
    r3 = r30;
    r5 = 1;
    r4 = 1;
    fn_822B2618(r3, r4, r5);
    r5 = 2;
    r4 = 1;
    r3 = r30;
    fn_822B2618(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822B2270;
    r4 = r29;
    r3 = r31 + (216);
    fn_828AB870(r3, r4);
L_822B2270:
    r3 = 1;
L_822B2274:
    return;
}
