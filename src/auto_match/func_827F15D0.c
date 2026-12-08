#include "xdk/vectorintrinsics.h"

extern int fn_827F05E0();
extern void fn_827F08E8();
extern int fn_827F1250();
extern void fn_827F1B20();
extern unsigned int fn_827F1B90();
extern int fn_827F1DB0();
extern void fn_827F1F30();
extern void fn_827F3980();
extern unsigned int fn_827F3C20();
extern int fn_827F3C30();
extern unsigned int fn_827F3C48();
extern void fn_827F3C58();
extern unsigned int fn_827F4010();

void fn_827F15D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (234))));
    r31 = r3;
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_827F15F4;
    fn_827F08E8(r3);
L_827F15F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r25 = 0;
    r10 = 0x00000000u;
    r9 = 1;
    *(unsigned short *)(((char *)(r31) + (224))) = (unsigned short)(r25);
    r24 = r10 | 0xFFFFu;
    *(unsigned short *)(((char *)(r31) + (226))) = (unsigned short)(r25);
    r26 = r31 + (224);
    *(unsigned short *)(((char *)(r31) + (230))) = (unsigned short)(r25);
    r30 = r31 + (228);
    *(unsigned short *)(((char *)(r31) + (228))) = (unsigned short)(r9);
    if (((r11) == (65535))) goto L_827F17F4;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r24);
    r5 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (238))));
    r3 = ((unsigned int)stack) + (82);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (232))));
    r11 = (~(r11 | r11));
    r29 = (r11 & 0xFFFFu);
    fn_827F1F30(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r8 = r30;
    r11 = (~(r11 | r11));
    r7 = r26;
    r11 = (r11 & 0xFFFFu);
    r6 = r31 + (32);
    r11 = (r29 & r11);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    r4 = (r10 & 0xFFFFu);
    r3 = r31;
    r3 = (unsigned int)fn_827F1250(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned short *)(((char *)(r31) + (226))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = (unsigned int)(*(const unsigned short *)((r30)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFFFu);
    r11 = r11 + (1);
    if (((int)(r29) < (int)(r11))) goto L_827F16C8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFFFu);
    r29 = r11 + (1);
L_827F16C8:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    *(unsigned short *)((r30)) = (unsigned short)(r29);
    if (((r11) == (0))) goto L_827F1758;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (232))));
    r29 = r11 + (-1);
    if (((int)(r29) < (int)(0))) goto L_827F1758;
L_827F16E4:
    r11 = (((r29 << 29) | (r29 >> 3)) & 0x00001FFEu);
    r10 = ((unsigned int)stack) + (80);
    r9 = (r29 & 0xFu);
    r30 = (r29 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 >> (r9 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827F1750;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_827F05E0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827F1750;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (226))));
    r8 = ((unsigned int)stack) + (84);
    r7 = ((unsigned int)stack) + (82);
    r11 = r11 + (8);
    r5 = ((unsigned int)stack) + (80);
    r11 = (r11 << 2);
    r4 = r30;
    r3 = r31;
    r6 = r11 + r31;
    r3 = (unsigned int)fn_827F1250(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (226))));
    r11 = (unsigned int)(*(const unsigned short *)((stack + (82))));
    r11 = r10 + r11;
    *(unsigned short *)(((char *)(r31) + (226))) = (unsigned short)(r11);
L_827F1750:
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_827F16E4;
L_827F1758:
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    r28 = r11 + (-1);
    if (((int)(r28) < (int)(0))) goto L_827F17F4;
    r11 = r28 + (8);
    r11 = (r11 << 2);
    r27 = r11 + r31;
L_827F1770:
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    r30 = r11 + (-1);
    if (((int)(r30) <= (int)(r28))) goto L_827F17D8;
    r11 = r30 + (8);
    r11 = (r11 << 2);
    r29 = r11 + r31;
L_827F178C:
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    r23 = (unsigned int)(*(const unsigned short *)((r27)));
    r11 = r11 + (40);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r3 = (unsigned int)fn_827F3C20(r3);
    r11 = r23;
    r23 = r3;
    r11 = r11 + (40);
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r3 = (unsigned int)fn_827F3C20(r3);
    if (((r3) == (r23))) goto L_827F17D4;
    r30 = r30 + (-1);
    r29 = r29 + (-4);
    if (((int)(r30) > (int)(r28))) goto L_827F178C;
L_827F17D4:
L_827F17D8:
    if (((r30) != (r28))) goto L_827F17E8;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (230))));
    r11 = r11 + (1);
    *(unsigned short *)(((char *)(r31) + (230))) = (unsigned short)(r11);
L_827F17E8:
    r28 = r28 + (-1);
    r27 = r27 + (-4);
    if (((int)(r28) >= (int)(0))) goto L_827F1770;
L_827F17F4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (232))));
    r10 = ((unsigned int)stack) + (104);
    r9 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r8 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r7 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r27 = r11 + (-1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r7);
    if (((int)(r27) < (int)(0))) goto L_827F1994;
    r11 = r27 + (40);
    r11 = (r11 << 2);
    r30 = r11 + r31;
L_827F1838:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_827F4010(r3);
    *(unsigned int *)(((char *)(r30) + (-64))) = (unsigned int)(r3);
    r10 = (r27 & 0xFu);
    r11 = r11 + (119);
    r11 = (r11 << 1);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r31))));
    r11 = (r11 >> (r10 & 31));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827F18B4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (r4))) goto L_827F1898;
L_827F1878:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r10))) goto L_827F1890;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) != (r4))) goto L_827F1878;
L_827F1890:
    if (((r11) != (r4))) goto L_827F1988;
L_827F1898:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r5 = r30;
    r3 = ((unsigned int)stack) + (96);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_827F1DB0(r3, r4, r5);
    goto L_827F1988;
L_827F18B4:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_827F3C30(r3);
    r11 = (r3 & 0xFFFFu);
    r28 = r11 + (-1);
    if (((int)(r28) < (int)(0))) goto L_827F1988;
L_827F18C8:
    r29 = (r28 & 0xFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29;
    r3 = (unsigned int)fn_827F3C48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r11) == (r10))) goto L_827F1908;
L_827F18E8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r3))) goto L_827F1900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) != (r10))) goto L_827F18E8;
L_827F1900:
    if (((r11) != (r10))) goto L_827F1980;
L_827F1908:
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_827F3C48(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (232))));
    r11 = r11 + (-1);
    if (((int)(r11) < (int)(0))) goto L_827F1944;
    r10 = r11 + (40);
    r10 = (r10 << 2);
    r10 = r10 + r31;
L_827F192C:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) == (r3))) goto L_827F19C4;
    r11 = r11 + (-1);
    r10 = r10 + (-4);
    if (((int)(r11) >= (int)(0))) goto L_827F192C;
L_827F1944:
    r11 = r24;
L_827F1948:
    r11 = (r11 & 0xFFFFu);
    if (((r11) != (65535))) goto L_827F1980;
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_827F3C48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r5 = ((unsigned int)stack) + (84);
    r11 = r11 + (1);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_827F1DB0(r3, r4, r5);
L_827F1980:
    r28 = r28 + (-1);
    if (((int)(r28) >= (int)(0))) goto L_827F18C8;
L_827F1988:
    r27 = r27 + (-1);
    r30 = r30 + (-4);
    if (((int)(r27) >= (int)(0))) goto L_827F1838;
L_827F1994:
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r3 = (unsigned int)fn_827F3C30(r3);
    r11 = (r3 & 0xFFFFu);
    if (((r30) == (r11))) goto L_827F19F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r5 = 0;
    r3 = r31;
    r4 = (r11 & 0xFFFFu);
    fn_827F3980(r3, r4, r5);
    goto L_827F19F4;
L_827F19C4:
    r11 = (r11 & 0xFFFFu);
    goto L_827F1948;
L_827F19CC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = r10 + (-1);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_827F1B90(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r5 = r3;
    r4 = (r11 & 0xFFFFu);
    r3 = r31;
    fn_827F3C58(r3, r4, r5);
L_827F19F4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r10) != (r11))) goto L_827F19CC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (234))));
    r11 = r11 | 0x1u;
    *(unsigned short *)(((char *)(r31) + (234))) = (unsigned short)(r11);
    fn_827F1B20(r3);
    return;
}
