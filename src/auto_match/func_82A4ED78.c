#include "xdk/vectorintrinsics.h"

extern int fn_82A3FF60();
extern unsigned int fn_82A49B30();
extern int fn_82A4E5A8();
extern void fn_82A4EBB0();
extern int fn_82A64020();
extern int fn_82A68B10();
extern int memcpy();
extern int memset();
extern unsigned int lbl_83219D50[];

void fn_82A4ED78(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (184))));
    r31 = r3;
    r18 = r4;
    r29 = r5;
    r27 = r6;
    r21 = r7;
    r20 = r8;
    r23 = r9;
    r22 = r10;
    if (((r11) == (0))) goto L_82A4EDB8;
    r3 = 0;
    goto L_82A4EE00;
L_82A4EDB8:
    if (((r29) < (1))) goto L_82A4EDEC;
    if (((r29) > (64))) goto L_82A4EDEC;
    if (((r27) < (1))) goto L_82A4EDEC;
    if (((r27) > (64))) goto L_82A4EDEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    if (((r11) == (0))) goto L_82A4EE08;
    if (((r18) == (3))) goto L_82A4EE08;
L_82A4EDEC:
    r25 = 0x88970000u;
    r25 = r25 | 0x1u;
L_82A4EDF4:
    r3 = r31;
    fn_82A4EBB0(r3);
L_82A4EDFC:
    r3 = r25;
L_82A4EE00:
    return;
L_82A4EE08:
    r11 = 0x3FFF0000u;
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r21);
    r19 = (unsigned int)((int)r29 * (int)r27);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r20);
    r26 = r11 | 0xFFFFu;
    r25 = -1;
    r4 = (r19 << 2);
    if (((r19) <= (r26))) goto L_82A4EE30;
    r4 = r25;
L_82A4EE30:
    r11 = (unsigned int)&lbl_83219D50;
    r10 = 0x20970000u;
    r30 = (unsigned int)&lbl_83219D50;
    r28 = r10 | 0xAu;
    r6 = 0;
    r5 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r4 = (r19 << 2);
    if (((r19) <= (r26))) goto L_82A4EE6C;
    r4 = r25;
L_82A4EE6C:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r4 = (r19 << 2);
    if (((r19) <= (r26))) goto L_82A4EE98;
    r4 = r25;
L_82A4EE98:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r4 = (r19 << 2);
    if (((r19) <= (r26))) goto L_82A4EEC4;
    r4 = r25;
L_82A4EEC4:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r4 = (r19 << 2);
    if (((r19) <= (r26))) goto L_82A4EEF0;
    r4 = r25;
L_82A4EEF0:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    if (((r11) == (0))) goto L_82A4EF58;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r11 = (unsigned int)((int)r29 * (int)r11);
    r4 = (r11 << 2);
    if (((r11) <= (r26))) goto L_82A4EF30;
    r4 = r25;
L_82A4EF30:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82A4EF58;
L_82A4EF4C:
    r25 = 0x80070000u;
    r25 = r25 | 0xEu;
    goto L_82A4EDF4;
L_82A4EF58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    if (((r11) == (0))) goto L_82A4EF9C;
    r4 = (r29 << 2);
    if (((r29) <= (r26))) goto L_82A4EF74;
    r4 = r25;
L_82A4EF74:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r5 = (r29 << 2);
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82A4EF9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    if (((r11) == (0))) goto L_82A4EFE0;
    r4 = (r29 << 2);
    if (((r29) <= (r26))) goto L_82A4EFB8;
    r4 = r25;
L_82A4EFB8:
    r3 = r30;
    r6 = 0;
    r5 = r28;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82A4EF4C;
    r5 = (r29 << 2);
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82A4EFE0:
    r24 = r31 + (112);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r27);
    if (((r23) != (0))) goto L_82A4F008;
    r3 = (r29 & 0xFFFFu);
    r3 = (unsigned int)fn_82A49B30(r3);
    r23 = r3;
L_82A4F008:
    if (((r22) != (0))) goto L_82A4F01C;
    r3 = (r27 & 0xFFFFu);
    r3 = (unsigned int)fn_82A49B30(r3);
    r22 = r3;
L_82A4F01C:
    r6 = r22;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r5 = r23;
    r4 = r27;
    r3 = r29;
    r3 = (unsigned int)fn_82A4E5A8(r3, r4, r5);
    r25 = r3;
    if (((int)(r25) < (int)(0))) goto L_82A4EDF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r26 = 0;
    r30 = r26;
    r28 = r26;
    if (((r11) == (0))) goto L_82A4F05C;
    r30 = 4;
    r28 = 4;
L_82A4F05C:
    if (((r29) != (r27))) goto L_82A4F0E4;
    r30 = r30 | 0x3u;
    r8 = r26;
    if (((r27) == (0))) goto L_82A4F0E4;
    r9 = r26;
L_82A4F080:
    r11 = r26;
    if (((r29) == (0))) goto L_82A4F0D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    ctr = r29;
L_82A4F094:
    r7 = r9 + r11;
    r7 = (r7 << 2);
    if (((r11) == (r8))) goto L_82A4F0B8;
    f13 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f13) == (f0))) goto L_82A4F0CC;
    r30 = (r30 & 0xFFFFFFFCu);
    goto L_82A4F0CC;
L_82A4F0B8:
    f13 = (double)(*(const float *)((r10)));
    f12 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f12) == (f13))) goto L_82A4F0CC;
    r30 = (r30 & 0xFFFFFFFEu);
L_82A4F0CC:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82A4F094;
L_82A4F0D4:
    r8 = r8 + (1);
    r9 = r9 + r29;
    if (((r8) < (r27))) goto L_82A4F080;
L_82A4F0E4:
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r30);
    r6 = r30;
    r5 = r27;
    r4 = r29;
    if (((r18) != (1))) goto L_82A4F250;
    if (((r21) != (4))) goto L_82A4F18C;
    if (((r20) != (32))) goto L_82A4F134;
    r3 = 6;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 6;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 6;
    goto L_82A4F218;
L_82A4F134:
    if (((r20) != (24))) goto L_82A4F164;
    r3 = 5;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 5;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 5;
    goto L_82A4F218;
L_82A4F164:
    r3 = 3;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 3;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 3;
    goto L_82A4F218;
L_82A4F18C:
    if (((r21) != (3))) goto L_82A4F1EC;
    if (((r20) != (24))) goto L_82A4F1C4;
    r3 = 4;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 4;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 4;
    goto L_82A4F218;
L_82A4F1C4:
    r3 = 2;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 2;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 2;
    goto L_82A4F218;
L_82A4F1EC:
    if (((r21) != (2))) goto L_82A4F224;
    r3 = 1;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 1;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = 1;
L_82A4F218:
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    goto L_82A4F29C;
L_82A4F224:
    r3 = 0;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 0;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r26);
    goto L_82A4F29C;
L_82A4F250:
    r3 = 7;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r3);
    r6 = r28;
    r5 = r27;
    r4 = r29;
    r3 = 7;
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r10 = 7;
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82A4F294;
    r3 = r29;
    r3 = (unsigned int)fn_82A68B10(r3);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r3);
L_82A4F294:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (248))) = (unsigned int)(r11);
L_82A4F29C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r30);
    r30 = (r19 << 2);
    *(unsigned int *)((r24)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r26);
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r10);
    *(float *)((stack + (80))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)(((char *)(r31) + (116))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (120))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    f0 = (double)(*(const float *)(((char *)(r31) + (116))));
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    f13 = (double)(*(const float *)(((char *)(r31) + (120))));
    *(float *)(((char *)(r31) + (140))) = (float)(f0);
    r5 = r30;
    *(float *)(((char *)(r31) + (144))) = (float)(f13);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    f0 = (double)(*(const float *)(((char *)(r31) + (116))));
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    f13 = (double)(*(const float *)(((char *)(r31) + (120))));
    *(float *)(((char *)(r31) + (164))) = (float)(f0);
    *(float *)(((char *)(r31) + (168))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (160))) = (unsigned int)(r9);
    goto L_82A4EDFC;
}
