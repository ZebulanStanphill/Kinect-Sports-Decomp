#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E76390();
extern unsigned int fn_82E76450();
extern int fn_82E769A8();
extern int fn_82E76C40();
extern int fn_82EE5E28();
extern int fn_82EE5F60();

void fn_82E77600(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r3;
    r26 = r4;
    if (((r4) != (0))) goto L_82E77628;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82E77998;
L_82E77628:
    r28 = 0;
    *(unsigned int *)((r26)) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (568))));
    r11 = (r11 & 0x1u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    if (((r11) != (0))) goto L_82E7767C;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82E769A8(r3, r4);
    if (((r3) == (0))) goto L_82E7766C;
    if (((int)(r3) < (int)(0))) goto L_82E77998;
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r10 + r11;
    goto L_82E77980;
L_82E7766C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r11 + r10;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82E7767C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (316))));
    if (((r11) == (0))) goto L_82E77690;
    r3 = r28;
    goto L_82E7798C;
L_82E77690:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    if (((r30) >= (2))) goto L_82E776B4;
L_82E7769C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = 0x400D0000u;
    r11 = r11 + r30;
    r3 = r3 | 0x3A98u;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    goto L_82E77998;
L_82E776B4:
    r25 = r31 + (536);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r28);
    r3 = ((unsigned int)stack) + (80);
    r4 = r25;
    r3 = (unsigned int)fn_82E76390(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82E77984;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r27 = 4;
    *(unsigned char *)(((char *)(r31) + (344))) = (unsigned char)(r27);
    r8 = (r11 & 0x1u);
    *(unsigned char *)(((char *)(r31) + (339))) = (unsigned char)(r7);
    *(unsigned int *)(((char *)(r31) + (340))) = (unsigned int)(r8);
    r9 = (r11 >> 8);
    *(unsigned char *)(((char *)(r31) + (338))) = (unsigned char)(r6);
    *(unsigned char *)(((char *)(r31) + (337))) = (unsigned char)(r7);
    r10 = (r9 & 0x3u);
    *(unsigned char *)(((char *)(r31) + (345))) = (unsigned char)(r8);
    r7 = (r11 >> 14);
    *(unsigned char *)(((char *)(r31) + (346))) = (unsigned char)(r10);
    r5 = r10;
    *(unsigned char *)(((char *)(r31) + (349))) = (unsigned char)(r6);
    *(unsigned char *)(((char *)(r31) + (348))) = (unsigned char)(r7);
    r11 = r28;
    if (((r10) == (1))) goto L_82E77750;
    if (((r10) == (2))) goto L_82E77748;
    if (((r10) != (3))) goto L_82E77754;
    r11 = r27;
    goto L_82E77754;
L_82E77748:
    r11 = 2;
    goto L_82E77754;
L_82E77750:
    r11 = 1;
L_82E77754:
    *(unsigned char *)(((char *)(r31) + (347))) = (unsigned char)(r11);
    if (((r9) == (93))) goto L_82E777B4;
    r11 = (r7 & 0xFFu);
    if (((r11) == (1))) goto L_82E77778;
L_82E7776C:
    r3 = 0xC00D0000u;
    r3 = r3 | 0x3A9Au;
    goto L_82E77998;
L_82E77778:
    r11 = (r6 & 0xFFu);
    if (((r11) != (1))) goto L_82E7776C;
    r11 = (r8 & 0xFFu);
    if (((r11) == (0))) goto L_82E7776C;
    if (((r11) >= (3))) goto L_82E7779C;
    *(unsigned char *)(((char *)(r31) + (344))) = (unsigned char)(r8);
    goto L_82E777A0;
L_82E7779C:
    *(unsigned char *)(((char *)(r31) + (344))) = (unsigned char)(r27);
L_82E777A0:
    if (((r5) == (1))) goto L_82E777B4;
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    goto L_82E77998;
L_82E777B4:
    r3 = r31;
    r3 = (unsigned int)fn_82E76C40(r3);
    r29 = r3;
    if (((r30) < (r3))) goto L_82E7769C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    if (((r11) >= (r3))) goto L_82E77820;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    if (((r3) == (0))) goto L_82E777E4;
    fn_82E4FE40(r3);
L_82E777E4:
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r28);
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r29;
    fn_82E50BE8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82E7781C;
    r3 = 0x80070000u;
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r28);
    r3 = r3 | 0xEu;
    goto L_82E77998;
L_82E7781C:
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r29);
L_82E77820:
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r3 = r25;
    r3 = (unsigned int)fn_82EE5F60(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82E77984;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (337))));
    r11 = 2;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r4) == (0))) goto L_82E77868;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r6 = ((unsigned int)stack) + (80);
    r3 = r31;
    r5 = r11 + (2);
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (352))) = (unsigned int)(r3);
    goto L_82E7786C;
L_82E77868:
    *(unsigned int *)(((char *)(r31) + (352))) = (unsigned int)(r28);
L_82E7786C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    if (((r11) != (0))) goto L_82E7787C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
L_82E7787C:
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r6 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (339))));
    r5 = r30 + r11;
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (356))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = ((unsigned int)stack) + (80);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (338))));
    r5 = r30 + r11;
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    *(unsigned int *)(((char *)(r31) + (360))) = (unsigned int)(r3);
    r11 = r11 + (4);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r30) + (int)(r11))));
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    r11 = r11 + (2);
    *(unsigned short *)(((char *)(r31) + (324))) = (unsigned short)(r9);
    if (((r10) == (0))) goto L_82E7795C;
    r10 = r29 + (-1);
    if (((r11) == (r10))) goto L_82E77904;
    r3 = 0x80000000u;
    r3 = r3 | 0xFFFFu;
    goto L_82E77998;
L_82E77904:
    r11 = r30 + r29;
    r10 = r28;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    r11 = (r9 >> 6);
    r9 = (r9 & 0x3Fu);
    *(unsigned char *)(((char *)(r31) + (368))) = (unsigned char)(r11);
    *(unsigned short *)(((char *)(r31) + (326))) = (unsigned short)(r9);
    if (((r11) == (1))) goto L_82E77948;
    if (((r11) == (2))) goto L_82E77940;
    if (((r11) != (3))) goto L_82E7794C;
    r10 = r27;
    goto L_82E7794C;
L_82E77940:
    r10 = 2;
    goto L_82E7794C;
L_82E77948:
    r10 = 1;
L_82E7794C:
    r11 = (r9 & 0xFFFFu);
    *(unsigned char *)(((char *)(r31) + (369))) = (unsigned char)(r10);
    if (((r11) != (0))) goto L_82E77964;
    goto L_82E7776C;
L_82E7795C:
    r11 = 1;
    *(unsigned short *)(((char *)(r31) + (326))) = (unsigned short)(r11);
L_82E77964:
    r4 = r29;
    r3 = r25;
    r3 = (unsigned int)fn_82EE5E28(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82E77984;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r11 + r29;
L_82E77980:
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82E77984:
    if (((r3) != (0))) goto L_82E77998;
L_82E7798C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (568))));
    r11 = r11 | 0x2u;
    *(unsigned char *)(((char *)(r31) + (568))) = (unsigned char)(r11);
L_82E77998:
    return;
}
