#include "xdk/vectorintrinsics.h"

extern int fn_82A58520();
extern unsigned int fn_82A58620();
extern int fn_82A753E8();

void fn_82A58730(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (92))));
    r21 = r5;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (108))));
    r17 = r3;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (112))));
    r16 = r4;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r26 = r7;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (2))));
    r23 = 2;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    r22 = 0;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (32))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (24))));
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (44))));
    if (((r11) != (0))) goto L_82A5879C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    if (((r11) != (0))) goto L_82A5879C;
    if (((r28) == (0))) goto L_82A58E00;
L_82A5879C:
    r15 = 8;
    if (((r17) > (2))) goto L_82A58804;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r8 & 0x00000002u);
    r11 = r8;
    if (((r10) == (0))) goto L_82A587FC;
    r10 = (r8 & 0x00000004u);
    if (((r10) == (0))) goto L_82A587FC;
    r7 = r17;
    r6 = r25;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82A58620(r3, r4, r5, r6, r7, r8);
    r11 = (r3 / r31);
    if (((r11) < (4000))) goto L_82A587F4;
    r31 = (r15 << (r30 & 31));
    goto L_82A58858;
L_82A587F4:
    r31 = (r23 << (r30 & 31));
    goto L_82A58858;
L_82A587FC:
    r31 = 1;
    goto L_82A58858;
L_82A58804:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = 1;
    r11 = (r11 & 0x00000006u);
    r31 = (r10 << (r9 & 31));
    if (((r11) > (6))) goto L_82A58F68;
    ctr = r11;
    if (((r11) == (0))) goto L_82A58858;
    if (--ctr == 0) goto L_82A58F68;
    if (--ctr == 0) goto L_82A58844;
    if (--ctr == 0) goto L_82A58F68;
    if (--ctr == 0) goto L_82A5884C;
    if (--ctr == 0) goto L_82A58F68;
    goto L_82A58854;
L_82A58844:
    r23 = 1;
    goto L_82A58858;
L_82A5884C:
    r23 = 4;
    goto L_82A58858;
L_82A58854:
    r23 = r15;
L_82A58858:
    r11 = 0xCCCC0000u;
    r10 = 0xAAAA0000u;
    r5 = r11 | 0xCCCDu;
    r3 = 5;
    r6 = r10 | 0xAAABu;
    r4 = 3;
    if (((r17) != (3))) goto L_82A588D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    if (((r11) == (0))) goto L_82A588D8;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r11) != (0))) goto L_82A588D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (96))));
    if (((r11) >= (151))) goto L_82A588B8;
    r11 = (r24 >> 2);
    if (((r28) != (0))) goto L_82A588CC;
L_82A588A8:
    if (((r24) < (r11))) goto L_82A58AC8;
    r29 = r11;
    goto L_82A588E8;
L_82A588B8:
    if (((r11) >= (251))) goto L_82A588D8;
    r11 = (r24 >> 1);
    if (((r28) == (0))) goto L_82A588A8;
L_82A588CC:
    if (((r29) < (r11))) goto L_82A588D8;
    r29 = r11;
L_82A588D8:
    if (((r28) == (0))) goto L_82A58AC8;
    if (((r17) != (3))) goto L_82A58AC8;
L_82A588E8:
    if (((r29) == (r24))) goto L_82A58AC8;
    r11 = (r24 << 1);
    if (((r11) != (r29))) goto L_82A58A34;
    if (((r23) <= (1))) goto L_82A58A34;
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 >> 1);
    r24 = r11;
    r18 = (r18 >> 1);
    if (((r10) != (0))) goto L_82A5892C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82A58AC8;
L_82A5892C:
    r11 = (r27 >> 1);
    r27 = 1;
    if (((r11) < (1))) goto L_82A58940;
    r27 = r11;
L_82A58940:
    r11 = (r20 >> 1);
    r20 = 1;
    if (((r11) < (1))) goto L_82A58954;
    r20 = r11;
L_82A58954:
    if (((r27) > (5))) goto L_82A58964;
    r25 = r27;
    goto L_82A58AC8;
L_82A58964:
    r11 = (r11 >> 2);
    r10 = (r11 << 2);
    r10 = r11 + r10;
    r8 = r27 - r10;
    if (((r8) != (0))) goto L_82A58984;
    r25 = (r27 / r3);
    goto L_82A58AC8;
L_82A58984:
    if (((r27) <= (4))) goto L_82A589A0;
    r11 = (r27 & 0x3u);
    if (((r11) != (0))) goto L_82A589A0;
    r25 = (r27 >> 2);
    goto L_82A58AC8;
L_82A589A0:
    if (((r27) <= (3))) goto L_82A589C8;
    r11 = (r11 >> 1);
    r10 = (r11 << 1);
    r10 = r11 + r10;
    r9 = r27 - r10;
    if (((r9) != (0))) goto L_82A589C8;
    r25 = (r27 / r4);
    goto L_82A58AC8;
L_82A589C8:
    r10 = (r11 >> 1);
    r11 = (r27 & 0x3u);
    r9 = (r10 << 1);
    r10 = r10 + r9;
    r10 = r27 - r10;
    if (((r10) < (r11))) goto L_82A58A04;
    if (((r11) > (r8))) goto L_82A589FC;
    r27 = r27 - r11;
    r25 = (r27 >> 2);
    goto L_82A58A20;
L_82A589FC:
    if (((r10) > (r11))) goto L_82A58A18;
L_82A58A04:
    if (((r10) > (r8))) goto L_82A58A18;
    r27 = r27 - r10;
    r25 = (r27 / r4);
    goto L_82A58A20;
L_82A58A18:
    r27 = r27 - r8;
    r25 = (r27 / r3);
L_82A58A20:
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82A58AC8;
    r20 = r11;
    goto L_82A58AC8;
L_82A58A34:
    r11 = (r29 << 1);
    if (((r24) != (r11))) goto L_82A58A80;
    if (((r23) >= (8))) goto L_82A58A80;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    r18 = (r18 << 1);
    if (((r11) != (0))) goto L_82A58A70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82A58AC8;
L_82A58A70:
    r27 = (r27 << 1);
    r20 = (r20 << 1);
    r25 = (r25 << 1);
    goto L_82A58AC8;
L_82A58A80:
    r11 = (r29 << 2);
    if (((r24) != (r11))) goto L_82A58AC8;
    if (((r23) >= (4))) goto L_82A58AC8;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 << 2);
    r24 = (r24 >> 2);
    r18 = (r18 << 2);
    if (((r11) != (0))) goto L_82A58ABC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82A58AC8;
L_82A58ABC:
    r27 = (r27 << 2);
    r20 = (r20 << 2);
    r25 = (r25 << 2);
L_82A58AC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    r7 = 1000;
    if (((r11) == (0))) goto L_82A58CA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r11 = (unsigned int)((int)r11 * (int)r19);
    r9 = r11 + (999);
    r10 = (r9 / r7);
    if (((r10) != (0))) goto L_82A58C40;
L_82A58AF4:
    r11 = (r24 << 1);
    r11 = r24 + r11;
    if (((r11) <= (r10))) goto L_82A58B20;
    if (((r17) < (3))) goto L_82A58F68;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    r22 = 1;
    if (((r23) < (16))) goto L_82A58AF4;
L_82A58B20:
    r11 = r27 + (2);
    r9 = (unsigned int)((int)r11 * (int)r24);
    if (((r10) >= (r9))) goto L_82A58CA8;
    r11 = (r10 / r24);
    r22 = 1;
    r11 = (r11 & 0xFFFFu);
    if (((r11) <= (1))) goto L_82A58F68;
    r27 = r11 + (-2);
    if (((r27) < (1))) goto L_82A58F68;
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82A58B60;
    r20 = r11;
L_82A58B60:
    if (((r27) > (5))) goto L_82A58B70;
    r25 = r27;
    goto L_82A58CA8;
L_82A58B70:
    r11 = (r11 >> 2);
    r10 = (r11 << 2);
    r10 = r11 + r10;
    r8 = r27 - r10;
    if (((r8) != (0))) goto L_82A58B90;
    r25 = (r27 / r3);
    goto L_82A58CA8;
L_82A58B90:
    if (((r27) <= (4))) goto L_82A58BAC;
    r11 = (r27 & 0x3u);
    if (((r11) != (0))) goto L_82A58BAC;
    r25 = (r27 >> 2);
    goto L_82A58CA8;
L_82A58BAC:
    if (((r27) <= (3))) goto L_82A58BD4;
    r11 = (r11 >> 1);
    r10 = (r11 << 1);
    r10 = r11 + r10;
    r9 = r27 - r10;
    if (((r9) != (0))) goto L_82A58BD4;
    r25 = (r27 / r4);
    goto L_82A58CA8;
L_82A58BD4:
    r10 = (r11 >> 1);
    r11 = (r27 & 0x3u);
    r9 = (r10 << 1);
    r10 = r10 + r9;
    r10 = r27 - r10;
    if (((r10) < (r11))) goto L_82A58C10;
    if (((r11) > (r8))) goto L_82A58C08;
    r27 = r27 - r11;
    r25 = (r27 >> 2);
    goto L_82A58C2C;
L_82A58C08:
    if (((r10) > (r11))) goto L_82A58C24;
L_82A58C10:
    if (((r10) > (r8))) goto L_82A58C24;
    r27 = r27 - r10;
    r25 = (r27 / r4);
    goto L_82A58C2C;
L_82A58C24:
    r27 = r27 - r8;
    r25 = (r27 / r3);
L_82A58C2C:
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82A58CA8;
    r20 = r11;
    goto L_82A58CA8;
L_82A58C40:
    r9 = (unsigned int)(*(const unsigned short *)((r26)));
L_82A58C44:
    if (((r9) == (355))) goto L_82A58C58;
    r11 = (r24 << 1);
    if (((r9) != (359))) goto L_82A58C5C;
L_82A58C58:
    r11 = r24;
L_82A58C5C:
    if (((r11) <= (r10))) goto L_82A58C80;
    r22 = 1;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    if (((r17) < (3))) goto L_82A58F68;
    if (((r23) < (16))) goto L_82A58C44;
L_82A58C80:
    r11 = (unsigned int)((int)r20 * (int)r24);
    if (((r10) >= (r11))) goto L_82A58CA8;
    r20 = (r10 / r24);
    r22 = 1;
    if (((r25) < (r20))) goto L_82A58CA0;
    r25 = r20;
L_82A58CA0:
    if (((r20) < (1))) goto L_82A58F68;
L_82A58CA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    if (((r11) != (0))) goto L_82A58DF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    if (((r11) == (0))) goto L_82A58DF8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (88))));
    r11 = r18 + r25;
    r10 = (unsigned int)((int)r10 * (int)r19);
    r9 = r10 + (999);
    r11 = r11 + (3);
    r10 = (r9 / r7);
    r8 = (unsigned int)((int)r11 * (int)r24);
    if (((r8) <= (r10))) goto L_82A58DF8;
    r9 = (r10 / r24);
    if (((r9) >= (5))) goto L_82A58D00;
    if (((r17) == (2))) goto L_82A58F68;
    if (((r23) == (8))) goto L_82A58F68;
L_82A58D00:
    if (((r9) >= (6))) goto L_82A58D24;
    if (((r17) != (3))) goto L_82A58D24;
    if (((r23) == (8))) goto L_82A58D24;
    r9 = (r15 / r23);
    r23 = r15;
    r24 = (r24 / r9);
L_82A58D24:
    r8 = (unsigned int)((int)r11 * (int)r24);
    r9 = (r10 / r24);
    if (((r20) < (r11))) goto L_82A58D38;
    r20 = r11;
L_82A58D38:
    if (((r8) <= (r10))) goto L_82A58D74;
    if (((r9) < (5))) goto L_82A58F68;
    r11 = r25 + (4);
    if (((r9) <= (r11))) goto L_82A58DC8;
    r11 = r9 - r25;
    r11 = r11 + (253);
    r18 = (r11 & 0xFFu);
    r11 = r18 + r25;
    r11 = r11 + (3);
L_82A58D68:
    if (((r20) < (r11))) goto L_82A58D74;
    r20 = r11;
L_82A58D74:
    if (((r27) != (1))) goto L_82A58D94;
    if (((r17) > (2))) goto L_82A58D94;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
L_82A58D94:
    r11 = r23 + (-1);
    if (((r11) > (7))) goto L_82A58F68;
    ctr = r11;
    if (((r11) == (0))) goto L_82A58E0C;
    if (--ctr == 0) goto L_82A58E24;
    if (--ctr == 0) goto L_82A58F68;
    if (--ctr == 0) goto L_82A58E40;
    if (--ctr == 0) goto L_82A58F68;
    if (--ctr == 0) goto L_82A58F68;
    if (--ctr == 0) goto L_82A58F68;
    goto L_82A58E8C;
L_82A58DC8:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r18 = 1;
    r25 = r9 + (-4);
    if (((r11) != (0))) goto L_82A58DF0;
    r11 = (r25 & 0xFFFFu);
    r10 = (r27 / r11);
    r9 = (unsigned int)((int)r10 * (int)r11);
    r8 = r27 - r9;
    r27 = r27 - r8;
L_82A58DF0:
    r11 = r25 + (4);
    goto L_82A58D68;
L_82A58DF8:
    if (((r22) != (0))) goto L_82A58D74;
L_82A58E00:
    r3 = 1;
    return;
L_82A58E0C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    r9 = r10 | 0x2u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r9);
    goto L_82A58EDC;
L_82A58E24:
    if (((r17) != (3))) goto L_82A58EDC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    goto L_82A58EDC;
L_82A58E40:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    r11 = r10 | 0x4u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r11);
    if (((r31) <= (8))) goto L_82A58E60;
    r31 = r15;
L_82A58E60:
    r10 = (r11 & 0xFFFFu);
    r11 = 0;
    r10 = (r10 & 0xFFFFFFC7u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    if (((r31) <= (1))) goto L_82A58ECC;
L_82A58E78:
    r11 = r11 + (1);
    r9 = (r31 >> (r11 & 31));
    if (((r9) > (1))) goto L_82A58E78;
    goto L_82A58ECC;
L_82A58E8C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r11 = r11 | 0x6u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r11);
    if (((r31) <= (4))) goto L_82A58EA4;
    r31 = 4;
L_82A58EA4:
    r10 = (r11 & 0xFFFFu);
    r11 = 0;
    r10 = (r10 & 0xFFFFFFC7u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    if (((r31) <= (1))) goto L_82A58ECC;
L_82A58EBC:
    r11 = r11 + (1);
    r9 = (r31 >> (r11 & 31));
    if (((r9) > (1))) goto L_82A58EBC;
L_82A58ECC:
    r10 = (r10 & 0xFFFFu);
    r11 = (r11 << 3);
    r9 = (r11 | r10);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r9);
L_82A58EDC:
    *(unsigned int *)(((char *)(r26) + (28))) = (unsigned int)(r24);
    r7 = r17;
    *(unsigned int *)(((char *)(r26) + (44))) = (unsigned int)(r18);
    r6 = r25;
    *(unsigned int *)(((char *)(r26) + (40))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r26) + (32))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r26) + (36))) = (unsigned int)(r20);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = (unsigned int)fn_82A58620(r3, r4, r5, r6, r7, r8);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r3);
    r7 = r17;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = (unsigned int)fn_82A58520(r3, r4, r5, r6, r7, r8);
    *(unsigned short *)(((char *)(r26) + (12))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    if (((r11) == (0))) goto L_82A58F54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = ((r11 << 2) & 0x0000FFFCu);
    if (((r11) != (4096))) goto L_82A58F50;
    r11 = 8192;
L_82A58F50:
    *(unsigned short *)(((char *)(r26) + (12))) = (unsigned short)(r11);
L_82A58F54:
    r3 = (unsigned int)(*(const unsigned short *)((r26)));
    r3 = (unsigned int)fn_82A753E8(r3);
    r3 = 1;
    return;
L_82A58F68:
    r3 = 0;
    return;
}
