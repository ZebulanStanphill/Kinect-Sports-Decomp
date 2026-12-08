#include "xdk/vectorintrinsics.h"

extern int fn_82C07C18();
extern void fn_82C08550();
extern int fn_82C08638();
extern int fn_82C10F40();
extern int memset();

void fn_82C08E70(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[816];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r31 = r3;
    r30 = r4;
    r24 = 0;
    r5 = 508;
    r4 = 0;
    *(unsigned int *)((stack + (224))) = (unsigned int)(r24);
    r3 = ((unsigned int)stack) + (228);
    r29 = r24;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 127;
    r4 = 0;
    *(unsigned char *)((stack + (96))) = (unsigned char)(r24);
    r3 = ((unsigned int)stack) + (97);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r25 = r24;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    if (((r31) == (0))) goto L_82C09228;
    if (((r30) == (0))) goto L_82C09228;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r28) == (0))) goto L_82C09228;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (528))));
    if (((r11) == (0))) goto L_82C09228;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r23 = 1;
    r11 = r30;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (36))));
    r8 = (unsigned int)(short)r9;
    if (((int)(r8) <= (int)(0))) goto L_82C08F60;
    r9 = r24;
    r7 = 2;
L_82C08F0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = ((unsigned int)stack) + (224);
    if (((r10) != (1))) goto L_82C08F2C;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r23);
    goto L_82C08F48;
L_82C08F2C:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r10) != (2))) goto L_82C08F44;
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r7);
    goto L_82C08F48;
L_82C08F44:
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r24);
L_82C08F48:
    r10 = r9 + (1);
    r11 = r11 + (8);
    r10 = (r10 & 0xFFu);
    r9 = r10;
    if (((int)(r10) < (int)(r8))) goto L_82C08F0C;
L_82C08F60:
    r11 = r24;
    r8 = r24;
    r9 = (r24 << 2);
    r10 = ((unsigned int)stack) + (224);
L_82C08F70:
    r7 = r11 + (3);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r6 = (r7 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r28))));
    if (((r10) == (r9))) goto L_82C08FB0;
    if (((r10) != (1))) goto L_82C08F98;
    if (((r9) == (2))) goto L_82C09228;
L_82C08F98:
    if (((r10) != (2))) goto L_82C08FA8;
    if (((r9) == (1))) goto L_82C09228;
L_82C08FA8:
    r10 = ((unsigned int)stack) + (96);
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r8);
L_82C08FB0:
    r11 = r11 + (1);
    r10 = ((unsigned int)stack) + (224);
    r8 = (r11 & 0xFFu);
    r11 = r8;
    r9 = (r8 << 2);
    if (((r8) < (128))) goto L_82C08F70;
    r30 = r23;
    r26 = r23;
    r11 = ((unsigned int)stack) + (96);
L_82C08FD8:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r26) + (int)(r11))));
    if (((r11) != (r26))) goto L_82C091D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = ((unsigned int)stack) + (84);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C10F40(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C09218;
    r11 = r26 + (1);
    r31 = (r11 & 0xFFu);
    if (((r31) >= (128))) goto L_82C09120;
L_82C09014:
    r27 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r27))));
    if (((r11) != (r31))) goto L_82C09110;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C10F40(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C09218;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) != (r8))) goto L_82C09110;
    r11 = r26 + (3);
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    if (((r10) == (1))) goto L_82C09078;
    if (((r10) != (2))) goto L_82C090BC;
L_82C09078:
    r11 = (r26 << 2);
    r9 = ((unsigned int)stack) + (224);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r8) != (0))) goto L_82C090BC;
    r11 = r31 + (3);
    r9 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    if (((r8) != (0))) goto L_82C090BC;
    r11 = (r31 << 2);
    r9 = ((unsigned int)stack) + (224);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r11) == (1))) goto L_82C0913C;
    if (((r11) == (2))) goto L_82C0913C;
L_82C090BC:
    if (((r10) != (0))) goto L_82C09110;
    r11 = (r26 << 2);
    r10 = ((unsigned int)stack) + (224);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (1))) goto L_82C090E0;
    if (((r10) != (2))) goto L_82C09110;
L_82C090E0:
    r11 = r31 + (3);
    r9 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    if (((r11) == (1))) goto L_82C090FC;
    if (((r11) != (2))) goto L_82C09110;
L_82C090FC:
    r11 = (r31 << 2);
    r9 = ((unsigned int)stack) + (224);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r8) == (0))) goto L_82C09170;
L_82C09110:
    r11 = r31 + (1);
    r31 = (r11 & 0xFFu);
    if (((r31) < (128))) goto L_82C09014;
L_82C09120:
    r11 = (r26 << 2);
    r10 = ((unsigned int)stack) + (224);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) != (0))) goto L_82C091A4;
    r5 = r24;
    goto L_82C091B4;
L_82C0913C:
    r11 = r11 + (-1);
    r5 = r31;
    r4 = r30;
    r25 = ((r10 >> 5) & 0x00000001u);
    r3 = r28;
    r6 = r25;
    r3 = (unsigned int)fn_82C08638(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C09218;
    *(unsigned char *)(((const char *)(r31) + (int)(r27))) = (unsigned char)(r24);
    goto L_82C091D0;
L_82C09170:
    r11 = r10 + (-1);
    r5 = r30;
    r4 = r31;
    r25 = ((r10 >> 5) & 0x00000001u);
    r3 = r28;
    r6 = r25;
    r3 = (unsigned int)fn_82C08638(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C09218;
    *(unsigned char *)(((const char *)(r31) + (int)(r27))) = (unsigned char)(r24);
    goto L_82C091D0;
L_82C091A4:
    r11 = r11 + (-1);
    r5 = r23;
    r25 = ((r10 >> 5) & 0x00000001u);
L_82C091B4:
    r6 = r25;
    r4 = r30;
    r3 = r28;
    fn_82C08550(r3, r4, r5, r6);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C09218;
L_82C091D0:
    r10 = r26 + (1);
    r11 = ((unsigned int)stack) + (96);
    r30 = (r10 & 0xFFu);
    r26 = r30;
    if (((r30) < (128))) goto L_82C08FD8;
    r11 = r24;
    r9 = ((unsigned int)stack) + (224);
    r10 = (r24 << 2);
L_82C091F4:
    r8 = r11 + (3);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r6 = r11 + (1);
    r5 = (r8 << 2);
    r11 = (r6 & 0xFFu);
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r28))) = (unsigned int)(r7);
    if (((r11) < (128))) goto L_82C091F4;
L_82C09218:
    r3 = r29;
    r3 = (unsigned int)fn_82C07C18(r3);
    return;
L_82C09228:
    r3 = 4;
    return;
}
