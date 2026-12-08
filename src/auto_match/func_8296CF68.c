#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern void fn_82968610();
extern void fn_829686B0();
extern int fn_82968730();
extern int memset();

void fn_8296CF68(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = 0;
    r31 = r3;
    r25 = -1;
    r11 = r27;
    if (((r10) <= (0))) goto L_8296CFC0;
    r10 = r27;
L_8296CF94:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (40))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r9) + (44))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r9) + (48))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r9) + (32))) = (unsigned int)(r27);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) < (r9))) goto L_8296CF94;
L_8296CFC0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r27;
    if (((r10) <= (0))) goto L_8296D00C;
    r10 = r27;
L_8296CFD4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (52))) = (unsigned int)(r11);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r9) + (84))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r9) + (88))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r9) + (92))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r9) + (72))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r9) + (76))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r9) + (80))) = (unsigned int)(r25);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) < (r9))) goto L_8296CFD4;
L_8296D00C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r26 = r27;
    if (((r11) == (0))) goto L_8296D194;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r27;
    if (((r11) <= (0))) goto L_8296D050;
    r11 = r27;
L_8296D030:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = r11 + (4);
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r27);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) < (r9))) goto L_8296D030;
L_8296D050:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r27;
    if (((r11) <= (0))) goto L_8296D0BC;
    r8 = r27;
L_8296D064:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (r9 & 0x00000040u);
    if (((r6) != (0))) goto L_8296D0A8;
    r9 = (r9 & 0x00000002u);
    if (((r9) == (0))) goto L_8296D0A8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 + (1);
    if (((r9) >= (r10))) goto L_8296D0A8;
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
L_8296D0A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((r7) < (r11))) goto L_8296D064;
L_8296D0BC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r27;
    r10 = r27;
    if (((r8) == (0))) goto L_8296D0F4;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r27;
L_8296D0D8:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r10 = r10 + (1);
    r11 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r9 = r7 + r9;
    if (((r10) < (r8))) goto L_8296D0D8;
L_8296D0F4:
    r30 = (r9 << 4);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r26 = r3;
    if (((r26) != (0))) goto L_8296D118;
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8296D428;
L_8296D118:
    r5 = r30;
    r4 = 255;
    r3 = r26;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r27;
    r8 = r27;
    if (((r11) <= (0))) goto L_8296D194;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r27;
L_8296D144:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    if (((r7) == (0))) goto L_8296D164;
    r7 = (r9 << 4);
    r7 = r7 + r26;
    goto L_8296D168;
L_8296D164:
    r7 = r27;
L_8296D168:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r9 = r7 + r9;
    if (((r8) < (r10))) goto L_8296D144;
L_8296D194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = r27;
    if (((r11) <= (0))) goto L_8296D2F4;
    r28 = r27;
L_8296D1A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    if (((r6) == (0))) goto L_8296D2E0;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (0))) goto L_8296D2E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r30 = r27;
    if (((r11) <= (0))) goto L_8296D1FC;
    r7 = r27;
L_8296D1D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    fn_82968610(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r30 = r30 + (1);
    r7 = r7 + (4);
    if (((r30) < (r11))) goto L_8296D1D8;
L_8296D1FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r30 = r27;
    if (((r11) == (0))) goto L_8296D234;
    r29 = r27;
L_8296D210:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    fn_829686B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_8296D210;
L_8296D234:
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r9 = 0x10000000u;
    r10 = (r10 & 0xFFF00000u);
    if (((r10) != (r9))) goto L_8296D2E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (r10 & 0x00000004u);
    if (((r10) != (0))) goto L_8296D2E0;
    r7 = r27;
    if (((r11) == (0))) goto L_8296D2E0;
    r11 = r27;
L_8296D264:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r10 = (r10 << 2);
    r8 = (r8 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r4 = r9 & 0x1020u;
    if (((r4) != (0))) goto L_8296D2CC;
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_8296D2CC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (60))));
    if (((r9) != (0))) goto L_8296D2CC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    *(unsigned int *)(((char *)(r10) + (52))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r8) + (52))) = (unsigned int)(r4);
L_8296D2CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r7 = r7 + (1);
    r11 = r11 + (4);
    if (((r7) < (r10))) goto L_8296D264;
L_8296D2E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = r5 + (1);
    r28 = r28 + (4);
    if (((r5) < (r11))) goto L_8296D1A8;
L_8296D2F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r27;
    if (((r11) == (0))) goto L_8296D35C;
    r8 = r27;
L_8296D308:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    if (((r6) <= (r10))) goto L_8296D334;
    *(unsigned int *)(((char *)(r11) + (84))) = (unsigned int)(r10);
L_8296D334:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r9) >= (r10))) goto L_8296D348;
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r10);
L_8296D348:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((r7) < (r11))) goto L_8296D308;
L_8296D35C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    if (((r10) == (0))) goto L_8296D404;
    r7 = r27;
    if (((r11) == (0))) goto L_8296D404;
    r8 = r27;
L_8296D378:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r9) == (-1))) goto L_8296D3B4;
    r9 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (88))));
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r9) > (r10))) goto L_8296D3B8;
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r10);
    goto L_8296D3B8;
L_8296D3B4:
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r27);
L_8296D3B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r10) == (-1))) goto L_8296D3EC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r9) <= (r10))) goto L_8296D3F0;
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r10);
    goto L_8296D3F0;
L_8296D3EC:
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r25);
L_8296D3F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((r7) < (r11))) goto L_8296D378;
L_8296D404:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    if (((r11) == (0))) goto L_8296D418;
    r3 = r31;
    r3 = (unsigned int)fn_82968730(r3, r4, r5);
L_8296D418:
    r4 = 0x24810000u;
    r3 = r26;
    fn_8265C990(r3, r4);
    r3 = 0;
L_8296D428:
    return;
}
