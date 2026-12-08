#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82BD4650();
extern void fn_82BD6FD0();
extern void fn_82BDA4A8();
extern unsigned int lbl_83171E00[];
extern unsigned int lbl_83171E20[];
extern unsigned int lbl_83172474[];

void fn_82BD4DA8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r24 = r3 + (344);
    r28 = r3;
    r22 = 0;
    r3 = r24;
    r5 = 48;
    r4 = 0;
    r21 = r22;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r25 = r28 + (80);
    r30 = r24;
    r31 = r25;
    r29 = 4;
L_82BD4DE4:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82BD4DF8;
    r4 = r30;
    fn_82BD6FD0(r3, r4);
L_82BD4DF8:
    r29 = r29 + (-1);
    r31 = r31 + (4);
    r30 = r30 + (12);
    if (((r29) != (0))) goto L_82BD4DE4;
    r23 = r28 + (800);
    r5 = 408;
    r4 = 0;
    r3 = r23;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r29 = r22;
    if (((r11) <= (0))) goto L_82BD4F64;
    r31 = r28 + (96);
    r26 = r23;
    r27 = -1;
L_82BD4E38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (276))));
    if (((r11) != (1))) goto L_82BD4F34;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = r29;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    if (((r11) == (1))) goto L_82BD4E88;
    r10 = 4;
    r11 = r27;
    r9 = r3 + (36);
    ctr = r10;
L_82BD4E68:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) < (r10))) goto L_82BD4E78;
    r11 = r10;
L_82BD4E78:
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82BD4E68;
    r4 = r11;
    goto L_82BD4E8C;
L_82BD4E88:
    r4 = r27;
L_82BD4E8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r6 = r29 + (1);
    if (((r6) >= (r11))) goto L_82BD4F34;
    r5 = (r11 & 0xFFFFFFFFu);
    r7 = r31 + (4);
L_82BD4EA4:
    r9 = 4;
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r27;
    r8 = r10 + (36);
    ctr = r9;
L_82BD4EB8:
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) < (r9))) goto L_82BD4EC8;
    r11 = r9;
L_82BD4EC8:
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82BD4EB8;
    r10 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    if (((r11) == (r9))) goto L_82BD4EEC;
    if (((r11) >= (r4))) goto L_82BD4EEC;
    r30 = r6;
    r4 = r11;
L_82BD4EEC:
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r5))) goto L_82BD4EA4;
    if (((r30) == (r29))) goto L_82BD4F34;
    r11 = r30 + (24);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = (r10 ^ r3);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 ^ r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r28))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r10 ^ r11);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82BD4F34:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    if (((r30) == (r29))) goto L_82BD4F4C;
    r4 = r26;
    fn_82BDA4A8(r3, r4);
L_82BD4F4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r29 = r29 + (1);
    r31 = r31 + (4);
    r26 = r26 + (12);
    if (((r29) < (r11))) goto L_82BD4E38;
L_82BD4F64:
    r11 = (unsigned int)&lbl_83172474;
    *(unsigned int *)(((char *)(r28) + (276))) = (unsigned int)(r22);
    r6 = r28 + (296);
    r10 = (unsigned int)&lbl_83172474;
    r8 = r6 + (48);
    r9 = r22;
    r11 = r6;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r6) >= (r8))) goto L_82BD4FC8;
    r5 = r24 + (48);
    r4 = r24 - r6;
L_82BD4F94:
    r10 = r4 + r11;
    if (((r10) >= (r5))) goto L_82BD4FBC;
    r3 = (r7 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r9 = r10 + r9;
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r10);
    r11 = r11 + (12);
    if (((r11) < (r8))) goto L_82BD4F94;
L_82BD4FBC:
    if (((r9) == (0))) goto L_82BD4FC8;
    r21 = r9;
L_82BD4FC8:
    r10 = (unsigned int)&lbl_83171E00;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (288))));
    r11 = 4;
    r8 = (unsigned int)&lbl_83171E00;
    r31 = 2;
    r30 = r22;
    r9 = r22;
    ctr = r11;
    r10 = r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r11 = r8 + (86);
    r11 = (r11 << 2);
    r11 = r11 + r28;
L_82BD4FFC:
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r7) == (0))) goto L_82BD5018;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r7) == (0))) goto L_82BD5018;
    r9 = r9 + (1);
L_82BD5018:
    r10 = r10 + (4);
    r11 = r11 + (12);
    if (--ctr != 0) goto L_82BD4FFC;
    if (((r9) == (0))) goto L_82BD503C;
    r11 = (r5 / r9);
    r11 = (unsigned int)((int)r11 * (int)r9);
    r5 = r5 - r11;
L_82BD503C:
    r3 = r6 + (48);
    r11 = r6;
    if (((r6) >= (r3))) goto L_82BD506C;
    r9 = (r8 << 2);
L_82BD5050:
    r10 = r9 + r11;
    r11 = r11 + (12);
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(-(int)r7);
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    if (((r11) < (r3))) goto L_82BD5050;
L_82BD506C:
    r4 = r22;
    r7 = r22;
L_82BD5074:
    if (((r31) == (0))) goto L_82BD50CC;
    r11 = r7 + r5;
    r9 = (r8 << 2);
    r11 = (r11 & 0x3u);
    r10 = (unsigned int)((int)r11 * (3));
    r10 = r10 + r8;
    r11 = (unsigned int)((int)r11 * (12));
    r29 = (r10 << 2);
    r11 = r11 + r6;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((int)(r10) >= (int)(r29))) goto L_82BD50C0;
    r10 = r10 + (1);
    r4 = r4 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r10);
    if (((int)(r10) <= (int)(0))) goto L_82BD50C0;
    r31 = r31 + (-1);
L_82BD50C0:
    r7 = r7 + (1);
    if (((r7) < (4))) goto L_82BD5074;
L_82BD50CC:
    if (((r4) == (0))) goto L_82BD50DC;
    if (((r31) != (0))) goto L_82BD506C;
L_82BD50DC:
    r11 = r6;
    if (((r6) >= (r3))) goto L_82BD511C;
    r10 = (r8 << 2);
L_82BD50EC:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((int)(r9) >= (int)(0))) goto L_82BD50FC;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r22);
L_82BD50FC:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (12);
    r30 = r9 + r30;
    if (((r11) < (r3))) goto L_82BD50EC;
    if (((r30) <= (r21))) goto L_82BD511C;
    r21 = r30;
L_82BD511C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (292))));
    if (((r11) != (0))) goto L_82BD5130;
    r11 = 2;
    *(unsigned int *)(((char *)(r28) + (292))) = (unsigned int)(r11);
L_82BD5130:
    r11 = (unsigned int)&lbl_83171E20;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (292))));
    r30 = r23 + (408);
    r10 = (unsigned int)&lbl_83171E20;
    r31 = r28 + (392);
    r11 = r23;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r23) >= (r30))) goto L_82BD5178;
    r10 = (r5 << 2);
L_82BD5158:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r9) <= (1))) goto L_82BD516C;
    r9 = 1;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
L_82BD516C:
    r11 = r11 + (12);
    if (((r11) < (r30))) goto L_82BD5158;
L_82BD5178:
    r4 = 0;
    r3 = r28;
    r3 = (unsigned int)fn_82BD4650(r3, r4, r5, r6);
    r10 = r31 + (408);
    r11 = r23;
    if (((r31) >= (r10))) goto L_82BD51C0;
    r8 = r31 - r23;
L_82BD5198:
    if (((r11) >= (r30))) goto L_82BD51C0;
    r9 = (r5 << 2);
    r7 = r9 + r8;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r7);
    r11 = r11 + (12);
    r9 = r8 + r11;
    if (((r9) < (r10))) goto L_82BD5198;
L_82BD51C0:
    if (((r3) <= (r21))) goto L_82BD51CC;
    r21 = r3;
L_82BD51CC:
    if (((r21) == (0))) goto L_82BD51E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (288))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r28) + (288))) = (unsigned int)(r11);
L_82BD51E0:
    r3 = r21;
    return;
}
