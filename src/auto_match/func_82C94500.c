#include "xdk/vectorintrinsics.h"

extern void fn_82C93EF8();
extern void fn_82C94128();
extern int fn_82C942F0();

void fn_82C94500(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r23 = r9;
    r22 = r10;
    r9 = (unsigned int)((int)r11 * (int)r8);
    r10 = (r11 << 1);
    r27 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (288))));
    r24 = 0;
    r11 = (r9 << 1);
    r26 = r6;
    r31 = r3;
    r25 = 1;
    r29 = r24;
    r6 = r10;
    r9 = r11 + r7;
    if (((r4) != (2))) goto L_82C94574;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20684))));
    if (((r11) != (0))) goto L_82C94574;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r9 = (unsigned int)((int)r8 >> 1);
    r6 = (unsigned int)((int)r7 >> 1);
    r9 = (unsigned int)((int)r9 * (int)r11);
    r9 = r9 + r6;
    r6 = r11;
L_82C94574:
    r30 = r24;
    r28 = r24;
    if (((r4) != (2))) goto L_82C9459C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20684))));
    if (((r11) != (0))) goto L_82C9459C;
    r11 = (r8 & 0x1u);
    if (((r11) != (0))) goto L_82C945CC;
L_82C9459C:
    if (((r8) == (0))) goto L_82C94600;
    if (((r4) == (0))) goto L_82C945CC;
    if (((r4) == (4))) goto L_82C945CC;
    r11 = r9 - r6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r11 = (r11 << 1);
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r3))));
    if (((r3) != (16384))) goto L_82C94600;
L_82C945CC:
    r11 = (r8 & 0x1u);
    if (((r11) == (1))) goto L_82C945F0;
    r11 = (unsigned int)((int)r8 >> 1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21968))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r3) != (0))) goto L_82C94600;
L_82C945F0:
    r11 = (r10 << 5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1932))));
    r30 = r5 - r11;
    r28 = r30;
L_82C94600:
    if (((r4) != (2))) goto L_82C94620;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20684))));
    if (((r11) != (0))) goto L_82C94620;
    r11 = (r7 & 0x1u);
    if (((r11) != (0))) goto L_82C94650;
L_82C94620:
    if (((r7) == (0))) goto L_82C94754;
    if (((r4) == (0))) goto L_82C94650;
    if (((r4) == (4))) goto L_82C94650;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r10 = (r9 << 1);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-2))));
    if (((r10) != (16384))) goto L_82C94754;
L_82C94650:
    r10 = r5 + (-32);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    r28 = r10;
    if (((r10) == (0))) goto L_82C947AC;
    if (((r30) == (0))) goto L_82C94754;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    if (((r4) != (2))) goto L_82C94690;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20684))));
    if (((r11) != (0))) goto L_82C94690;
    r11 = (r7 | r8);
    r8 = (r11 & 0x1u);
    if (((r8) != (0))) goto L_82C946BC;
L_82C94690:
    if (((r4) == (0))) goto L_82C946BC;
    if (((r4) == (4))) goto L_82C946BC;
    r11 = r9 - r6;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1776))));
    r8 = r11 + (-1);
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r9))));
    if (((r6) != (16384))) goto L_82C946D4;
L_82C946BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1924))));
    r11 = r11 + (-16);
    r9 = (r11 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r30))));
    r7 = (unsigned int)(short)r8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
L_82C946D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1924))));
    r8 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1920))));
    r7 = ((unsigned int)stack) + (84);
    r3 = (r11 << 1);
    r11 = (r9 << 1);
    r6 = ((unsigned int)stack) + (88);
    r5 = r27;
    r4 = r26;
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r30))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(short)r9;
    r9 = (unsigned int)(short)r11;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82C942F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = r11 - r8;
    r5 = r11 - r7;
    r4 = (unsigned int)((int)r6 >> 31);
    r3 = (unsigned int)((int)r5 >> 31);
    r11 = (r6 ^ r4);
    r10 = (r5 ^ r3);
    r9 = r11 - r4;
    r8 = r10 - r3;
    if (((int)(r9) >= (int)(r8))) goto L_82C94754;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1932))));
    r28 = r30;
L_82C94754:
    if (((r28) == (0))) goto L_82C947AC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r24 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    r5 = r28;
    r9 = ((r11) & 0x00000018u);
    r8 = (unsigned int)(0 - (int)r9);
    r4 = r26;
    r7 = r27;
    r30 = (r6 & r25);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r3 = r31;
    if (((r29) != (r10))) goto L_82C9479C;
    fn_82C94128(r3, r4, r5, r6, r7);
    goto L_82C947A0;
L_82C9479C:
    fn_82C93EF8(r3, r4, r5, r6, r7);
L_82C947A0:
    if (((r30) != (0))) goto L_82C947AC;
    r29 = -1;
L_82C947AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1932))));
    r3 = r24;
    r10 = r11 - r29;
    r8 = ((r9 >> 5) & 0x00000001u);
    *(unsigned int *)((r22)) = (unsigned int)(r8);
    *(unsigned int *)((r23)) = (unsigned int)(r29);
    return;
}
