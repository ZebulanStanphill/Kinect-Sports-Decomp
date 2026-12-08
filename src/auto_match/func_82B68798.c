#include "xdk/vectorintrinsics.h"

extern int fn_82B684C8();
extern int memcpy();
extern int memset();
extern unsigned int lbl_820D8D8C[];

void fn_82B68798(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = r3;
    *(unsigned int *)((stack + (372))) = (unsigned int)(r3);
    r30 = r4;
    r27 = r5;
    r23 = r6;
    r20 = r7;
    r24 = r8;
    r19 = r9;
    if (((int)(r8) <= (int)(16))) goto L_82B687D4;
    r3 = -1;
    goto L_82B68BD0;
L_82B687D4:
    r11 = r19 + (6);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r17 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r4 = 0;
    r5 = (unsigned int)((int)r11 * (3));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r17);
    r3 = r20;
    r29 = r17;
    r31 = r17;
    r28 = r17;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = r20 + r19;
    r16 = r17;
    r18 = r11 + (6);
    r15 = r26 + (768);
    r11 = r18 + r19;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    r21 = r20;
    r14 = r11 + (6);
    r11 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
L_82B68834:
    r10 = 6;
    r9 = r17;
    r8 = 6;
    ctr = r10;
L_82B68844:
    r10 = 1;
    r10 = (r10 << (r9 & 31));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_82B68858;
    r8 = r8 + (-1);
L_82B68858:
    r9 = r9 + (1);
    if (--ctr != 0) goto L_82B68844;
    r10 = (unsigned int)((int)r8 * (7));
    r9 = 6;
    r10 = (unsigned int)((int)r10 / (int)r9);
    *(unsigned char *)(((const char *)(r11) + (int)(r15))) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (((int)(r11) < (int)(64))) goto L_82B68834;
    r10 = 64;
    r11 = r26 + (638);
    r8 = 16;
    ctr = r10;
L_82B6888C:
    *(unsigned short *)(((char *)(r11) + (-254))) = (unsigned short)(r17);
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r8);
    r11 = (unsigned int)(((char *)(r11) + (2)));
    if (--ctr != 0) goto L_82B6888C;
    r9 = -1;
    if (((int)(r27) > (int)(0))) goto L_82B688AC;
    r11 = r9;
    goto L_82B688D4;
L_82B688AC:
    r10 = (unsigned int)(*(const unsigned char *)((r30)));
    r30 = r30 + (1);
    r29 = 1;
    r31 = 6;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r28 = (r10 & 0x3Fu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r11 = (unsigned int)((int)r10 >> 6);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
L_82B688D4:
    if (((r11) < (1))) goto L_82B68A60;
    if (((r11) == (1))) goto L_82B68960;
    if (((r11) >= (3))) goto L_82B68A74;
    if (((r31) != (0))) goto L_82B6891C;
    r31 = 8;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    if (((int)(r29) < (int)(r27))) goto L_82B68908;
    r11 = r9;
    goto L_82B68940;
L_82B68908:
    r11 = r30 + (1);
    r28 = (unsigned int)(*(const unsigned char *)((r30)));
    r10 = r29 + (1);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
L_82B6891C:
    r11 = r31 + (-1);
    r10 = (unsigned int)&lbl_820D8D8C;
    r9 = (r11 << 2);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_820D8D8C;
    r11 = (unsigned int)((int)r28 >> (r11 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (r10 & r28);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
L_82B68940:
    r10 = 15;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (128);
    ctr = r10;
L_82B68950:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82B68950;
    goto L_82B68A74;
L_82B68960:
    r11 = 2;
    r6 = r17;
    ctr = r11;
    r11 = (unsigned int)&lbl_820D8D8C;
    r10 = (unsigned int)&lbl_820D8D8C;
L_82B68974:
    if (((int)(r29) < (int)(r27))) goto L_82B68984;
    r11 = r9;
    goto L_82B689AC;
L_82B68984:
    r5 = (r31 << 2);
    r7 = (unsigned int)(*(const unsigned char *)((r30)));
    r11 = (unsigned int)(8 - (int)r31);
    r4 = (unsigned int)((int)r7 >> (r31 & 31));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r10))));
    r11 = (r28 << (r11 & 31));
    r11 = (r11 | r4);
    r30 = r30 + (1);
    r28 = (r5 & r7);
    r29 = r29 + (1);
L_82B689AC:
    r7 = (r6 << 8);
    r6 = (r7 | r11);
    if (--ctr != 0) goto L_82B68974;
    r11 = 2;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    r7 = r17;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    ctr = r11;
L_82B689D0:
    if (((int)(r29) < (int)(r27))) goto L_82B689E0;
    r11 = r9;
    goto L_82B68A08;
L_82B689E0:
    r4 = (r31 << 2);
    r5 = (unsigned int)(*(const unsigned char *)((r30)));
    r11 = (unsigned int)(8 - (int)r31);
    r3 = (unsigned int)((int)r5 >> (r31 & 31));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r10))));
    r11 = (r28 << (r11 & 31));
    r11 = (r11 | r3);
    r30 = r30 + (1);
    r28 = (r4 & r5);
    r29 = r29 + (1);
L_82B68A08:
    r7 = (r7 << 8);
    r7 = (r7 | r11);
    if (--ctr != 0) goto L_82B689D0;
    r10 = 0x00000000u;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    r11 = ((unsigned int)stack) + (188);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r10 = r10 | 0x8000u;
    ctr = r8;
L_82B68A30:
    r8 = (r6 & r10);
    if (((r8) == (0))) goto L_82B68A4C;
    r8 = (r7 & r10);
    r5 = r8 + (-1);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    goto L_82B68A50;
L_82B68A4C:
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_82B68A50:
    r11 = r11 + (-4);
    r10 = (r10 >> 1);
    if (--ctr != 0) goto L_82B68A30;
    goto L_82B68A74;
L_82B68A60:
    r10 = ((unsigned int)stack) + (124);
    ctr = r8;
    r11 = r8;
L_82B68A6C:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82B68A6C;
L_82B68A74:
    if (((int)(r24) <= (int)(0))) goto L_82B68BCC;
    r25 = ((unsigned int)stack) + (128);
L_82B68A80:
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r22 = r21 + (3);
    if (((int)(r10) < (int)(0))) goto L_82B68AB4;
    r11 = 0;
    if (((int)(r19) <= (int)(0))) goto L_82B68BAC;
    r10 = (r10 & 0xFFu);
    ctr = r19;
L_82B68AA4:
    *(unsigned char *)(((const char *)(r11) + (int)(r22))) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82B68AA4;
    goto L_82B68BAC;
L_82B68AB4:
    r26 = r19 + (3);
    r31 = 3;
    if (((int)(r26) <= (int)(3))) goto L_82B68B68;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = r21 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r11 + (1);
    r27 = r10 + (1);
L_82B68AD8:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r31))));
    r11 = ((r17 << 1) & 0x00000002u);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r31))));
    r9 = (r16 & 0xFu);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r27) + (int)(r31))));
    r17 = r10 + r11;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r10 = r8 + r9;
    r16 = (r10 << 1);
    r11 = r11 + r17;
    r4 = ((unsigned int)stack) + (96);
    r30 = r11 + r16;
    r3 = r30;
    r3 = (unsigned int)fn_82B684C8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r15))));
    r10 = (r3 & 0xFFu);
    r11 = (r11 >> 2);
    r11 = (unsigned int)(1 - (int)r11);
    r11 = (r11 ^ r10);
    r10 = ((r11 << 1) & 0x000001FEu);
    *(unsigned char *)(((const char *)(r31) + (int)(r21))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r15))));
    r11 = r11 - r10;
    r11 = r11 + (1);
    r10 = (r11 >> 31);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((int)(r11) <= (int)(7))) goto L_82B68B58;
    r11 = 7;
L_82B68B58:
    r31 = r31 + (1);
    *(unsigned char *)(((const char *)(r30) + (int)(r15))) = (unsigned char)(r11);
    if (((int)(r31) < (int)(r26))) goto L_82B68AD8;
L_82B68B68:
    if (((r21) != (r20))) goto L_82B68B80;
    r21 = r14;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    goto L_82B68BAC;
L_82B68B80:
    if (((r21) != (r14))) goto L_82B68B98;
    r21 = r18;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    goto L_82B68BAC;
L_82B68B98:
    if (((r21) != (r18))) goto L_82B68BAC;
    r21 = r20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
L_82B68BAC:
    r5 = r19;
    r4 = r22;
    r3 = r23;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r24 = r24 + (-1);
    r25 = r25 + (4);
    r23 = r23 + r19;
    if (((r24) != (0))) goto L_82B68A80;
L_82B68BCC:
    r3 = 0;
L_82B68BD0:
    return;
}
