#include "xdk/vectorintrinsics.h"

extern int fn_828F0170();
extern void fn_828FA8D8();
extern int fn_82934408();
extern int fn_82934720();
extern int fn_82934858();
extern int fn_829352D0();
extern int fn_82958638();
extern int fn_829873C0();
extern void fn_82F65B18();
extern int isdigit();
extern int tolower();
extern unsigned int lbl_8202C724[];
extern unsigned int lbl_8202C728[];
extern unsigned int lbl_8202C72C[];
extern unsigned int lbl_8202C730[];

void fn_829348F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_8202C730;
    r20 = 0;
    r11 = (unsigned int)&lbl_8202C730;
    r24 = r8 | 0x80000000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
    r21 = r3;
    r23 = r4;
    r22 = r5;
    r25 = r6;
    r16 = r7;
    r10 = r6;
    r8 = r11 + (2);
L_8293492C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_8293494C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_8293492C;
L_8293494C:
    r11 = (unsigned int)&lbl_8202C728;
    r10 = (unsigned int)&lbl_8202C724;
    r17 = 1;
    r18 = (unsigned int)&lbl_8202C728;
    r19 = (unsigned int)&lbl_8202C724;
    if (((r9) == (0))) goto L_82934A58;
    r11 = r19;
    r10 = r25;
    r8 = r19 + (2);
L_82934974:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82934994;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82934974;
L_82934994:
    if (((r9) == (0))) goto L_82934A58;
    r11 = r18;
    r10 = r25;
    r8 = r18 + (2);
L_829349A8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_829349C8;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_829349A8;
L_829349C8:
    if (((r9) == (0))) goto L_82934A58;
    r11 = (unsigned int)&lbl_8202C72C;
    r10 = r25;
    r11 = (unsigned int)&lbl_8202C72C;
    r8 = r11 + (2);
L_829349E0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82934A00;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_829349E0;
L_82934A00:
    if (((r9) == (0))) goto L_82934A58;
    r11 = 3;
    *(unsigned short *)((stack + (128))) = (unsigned short)(r17);
    r10 = 4;
    *(unsigned short *)((stack + (132))) = (unsigned short)(r17);
    *(unsigned short *)((stack + (130))) = (unsigned short)(r11);
    r8 = 4;
    *(unsigned short *)((stack + (134))) = (unsigned short)(r10);
    r7 = r22 + (12);
    *(unsigned short *)((stack + (136))) = (unsigned short)(r17);
    r6 = 6;
    *(unsigned short *)((stack + (138))) = (unsigned short)(r20);
    r5 = 16;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r20);
    r4 = ((unsigned int)stack) + (128);
    r3 = r23;
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82934E30;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r17);
    goto L_82934D80;
L_82934A58:
    r11 = 10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r26 = r25 + (2);
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r9 = 2;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r26);
    r7 = 0;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r20);
    r6 = 0;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r20);
    r5 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    r4 = 1;
    r3 = (unsigned int)fn_829873C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = ((unsigned int)stack) + (104);
    r4 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r3 = (unsigned int)fn_82934408(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82934E30;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r10) == (0))) goto L_82934C90;
    r30 = (r10 & 0xFFFFFFFFu);
    r29 = r20;
    r28 = r20;
    r27 = r20;
    if (((r30) == (0))) goto L_82934BC4;
L_82934ADC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r11) != (18))) goto L_82934BAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r3 = r20;
    if (((r11) == (0))) goto L_82934B00;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
L_82934B00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r31 = r20;
    if (((r11) == (0))) goto L_82934B14;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
L_82934B14:
    if (((r3) == (0))) goto L_82934B84;
    r5 = ((unsigned int)stack) + (112);
    r4 = 0;
    r3 = (unsigned int)fn_828F0170(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82934BAC;
    if (((r31) == (0))) goto L_82934BAC;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)tolower(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r25)));
    r11 = (unsigned int)(signed char)r11;
    if (((r3) != (r11))) goto L_82934BAC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r24) != (r11))) goto L_82934B68;
    r29 = r31;
    goto L_82934BAC;
L_82934B68:
    r10 = (r11 ^ r24);
    r10 = (r10 & 0xFFFF0000u);
    if (((r10) != (0))) goto L_82934BAC;
    r11 = (r11 & 0xFFFFu);
    if (((r11) != (0))) goto L_82934BAC;
    r28 = r31;
    goto L_82934BAC;
L_82934B84:
    if (((r31) == (0))) goto L_82934BAC;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)tolower(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r25)));
    r11 = (unsigned int)(signed char)r11;
    if (((r3) != (r11))) goto L_82934BAC;
    r27 = r31;
L_82934BAC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r30) != (0))) goto L_82934ADC;
    if (((r29) != (0))) goto L_82934BDC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82934BC4:
    r29 = r28;
    if (((r28) != (0))) goto L_82934BDC;
    r29 = r27;
    if (((r27) == (0))) goto L_82934C90;
L_82934BDC:
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)tolower(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r25)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) != (r3))) goto L_82934C8C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (1))));
    r30 = r29 + (1);
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)isdigit(r3, r4, r5);
    if (((r3) == (0))) goto L_82934C8C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r31 = r29 + (2);
    goto L_82934C20;
L_82934C1C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r31 = (unsigned int)(((char *)(r31) + (1)));
L_82934C20:
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)isdigit(r3, r4, r5);
    if (((r3) != (0))) goto L_82934C1C;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    if (((r11) != (0))) goto L_82934C8C;
    r3 = r30;
    fn_82F65B18(r3);
    r8 = r3;
    if (((r3) <= (8191))) goto L_82934C78;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r7 = r26;
    r5 = 2902;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r11 + (24);
    fn_828FA8D8(r3, r4, r5, r6);
    goto L_82934D28;
L_82934C78:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (10))));
    r9 = (r8 << 2);
    r10 = (r9 | r10);
    r10 = r10 | 0x2u;
    *(unsigned short *)(((char *)(r22) + (10))) = (unsigned short)(r10);
L_82934C8C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82934C90:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = (r10 & 0x00000002u);
    if (((r10) == (0))) goto L_82934CA8;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (10))));
    r10 = r10 | 0x1u;
    *(unsigned short *)(((char *)(r22) + (10))) = (unsigned short)(r10);
L_82934CA8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r10) != (0))) goto L_82934D3C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r9) != (0))) goto L_82934D34;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (10))));
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_82934CE8;
    r5 = r22 + (16);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = r23;
    r3 = (unsigned int)fn_82934858(r3, r4, r5);
L_82934CDC:
    if (((int)(r3) < (int)(0))) goto L_82934E30;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82934CE8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) != (9))) goto L_82934D60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r10) != (33))) goto L_82934D60;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r7 = r26;
    r5 = 2905;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r11 + (24);
    fn_828FA8D8(r3, r4, r5, r6);
L_82934D28:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    goto L_82934E30;
L_82934D34:
    if (((r10) == (0))) goto L_82934D44;
L_82934D3C:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    goto L_82934D48;
L_82934D44:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
L_82934D48:
    r7 = r22 + (16);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = r23;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)fn_82934720(r3, r4, r5, r6, r7);
    goto L_82934CDC;
L_82934D60:
    r7 = r22 + (12);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r6 = 0;
    r5 = 1;
    r3 = r23;
    r3 = (unsigned int)fn_82958638(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82934E30;
L_82934D80:
    r8 = 1;
    r7 = r22;
    r6 = 7;
    r5 = -1;
    r4 = r25;
    r3 = r23;
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82934E30;
    r11 = r19;
    r10 = r25;
    r8 = r19 + (2);
L_82934DB0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82934DD0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82934DB0;
L_82934DD0:
    if (((r9) != (0))) goto L_82934DE0;
    *(unsigned short *)(((char *)(r22) + (4))) = (unsigned short)(r20);
    goto L_82934E24;
L_82934DE0:
    r11 = r18;
    r10 = r25;
    r8 = r18 + (2);
L_82934DEC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82934E0C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82934DEC;
L_82934E0C:
    if (((r9) != (0))) goto L_82934E1C;
    *(unsigned short *)(((char *)(r22) + (4))) = (unsigned short)(r17);
    goto L_82934E24;
L_82934E1C:
    r11 = 2;
    *(unsigned short *)(((char *)(r22) + (4))) = (unsigned short)(r11);
L_82934E24:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned short *)(((char *)(r22) + (6))) = (unsigned short)(r16);
    *(unsigned short *)(((char *)(r22) + (8))) = (unsigned short)(r11);
L_82934E30:
    return;
}
