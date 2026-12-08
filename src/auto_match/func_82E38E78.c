#include "xdk/vectorintrinsics.h"

extern int fn_82A753E8();
extern int fn_82E38C18();
extern unsigned int fn_82E38D58();

void fn_82E38E78(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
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
    if (((r11) != (0))) goto L_82E38EE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    if (((r11) != (0))) goto L_82E38EE4;
    if (((r28) == (0))) goto L_82E39570;
L_82E38EE4:
    r15 = 8;
    if (((r17) > (2))) goto L_82E38F58;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r8 & 0x00000002u);
    r11 = r8;
    if (((r10) == (0))) goto L_82E38F50;
    r10 = (r8 & 0x00000004u);
    if (((r10) == (0))) goto L_82E38F50;
    r7 = r17;
    r6 = r25;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82E38D58(r3, r4, r5, r6, r7, r8);
    r11 = r3 + (7);
    r10 = (r11 >> 3);
    r9 = (r10 / r31);
    if (((r9) < (4000))) goto L_82E38F48;
    r31 = (r15 << (r30 & 31));
    goto L_82E38FAC;
L_82E38F48:
    r31 = (r23 << (r30 & 31));
    goto L_82E38FAC;
L_82E38F50:
    r31 = 1;
    goto L_82E38FAC;
L_82E38F58:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = 1;
    r11 = (r11 & 0x00000006u);
    r31 = (r10 << (r9 & 31));
    if (((r11) > (6))) goto L_82E396E0;
    ctr = r11;
    if (((r11) == (0))) goto L_82E38FAC;
    if (--ctr == 0) goto L_82E396E0;
    if (--ctr == 0) goto L_82E38F98;
    if (--ctr == 0) goto L_82E396E0;
    if (--ctr == 0) goto L_82E38FA0;
    if (--ctr == 0) goto L_82E396E0;
    goto L_82E38FA8;
L_82E38F98:
    r23 = 1;
    goto L_82E38FAC;
L_82E38FA0:
    r23 = 4;
    goto L_82E38FAC;
L_82E38FA8:
    r23 = r15;
L_82E38FAC:
    r11 = 0xCCCC0000u;
    r10 = 0xAAAA0000u;
    r5 = r11 | 0xCCCDu;
    r3 = 5;
    r6 = r10 | 0xAAABu;
    r4 = 3;
    if (((r17) != (3))) goto L_82E3902C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    if (((r11) == (0))) goto L_82E3902C;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r11) != (0))) goto L_82E3902C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (96))));
    if (((r11) >= (151))) goto L_82E3900C;
    r11 = (r24 >> 2);
    if (((r28) != (0))) goto L_82E39020;
L_82E38FFC:
    if (((r24) < (r11))) goto L_82E3921C;
    r29 = r11;
    goto L_82E3903C;
L_82E3900C:
    if (((r11) >= (251))) goto L_82E3902C;
    r11 = (r24 >> 1);
    if (((r28) == (0))) goto L_82E38FFC;
L_82E39020:
    if (((r29) < (r11))) goto L_82E3902C;
    r29 = r11;
L_82E3902C:
    if (((r28) == (0))) goto L_82E3921C;
    if (((r17) != (3))) goto L_82E3921C;
L_82E3903C:
    if (((r29) == (r24))) goto L_82E3921C;
    r11 = (r24 << 1);
    if (((r11) != (r29))) goto L_82E39188;
    if (((r23) <= (1))) goto L_82E39188;
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 >> 1);
    r24 = r11;
    r18 = (r18 >> 1);
    if (((r10) != (0))) goto L_82E39080;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82E3921C;
L_82E39080:
    r11 = (r27 >> 1);
    r27 = 1;
    if (((r11) < (1))) goto L_82E39094;
    r27 = r11;
L_82E39094:
    r11 = (r20 >> 1);
    r20 = 1;
    if (((r11) < (1))) goto L_82E390A8;
    r20 = r11;
L_82E390A8:
    if (((r27) > (5))) goto L_82E390B8;
    r25 = r27;
    goto L_82E3921C;
L_82E390B8:
    r11 = (r11 >> 2);
    r10 = (r11 << 2);
    r10 = r11 + r10;
    r8 = r27 - r10;
    if (((r8) != (0))) goto L_82E390D8;
    r25 = (r27 / r3);
    goto L_82E3921C;
L_82E390D8:
    if (((r27) <= (4))) goto L_82E390F4;
    r11 = (r27 & 0x3u);
    if (((r11) != (0))) goto L_82E390F4;
    r25 = (r27 >> 2);
    goto L_82E3921C;
L_82E390F4:
    if (((r27) <= (3))) goto L_82E3911C;
    r11 = (r11 >> 1);
    r10 = (r11 << 1);
    r10 = r11 + r10;
    r9 = r27 - r10;
    if (((r9) != (0))) goto L_82E3911C;
    r25 = (r27 / r4);
    goto L_82E3921C;
L_82E3911C:
    r10 = (r11 >> 1);
    r11 = (r27 & 0x3u);
    r9 = (r10 << 1);
    r10 = r10 + r9;
    r10 = r27 - r10;
    if (((r10) < (r11))) goto L_82E39158;
    if (((r11) > (r8))) goto L_82E39150;
    r27 = r27 - r11;
    r25 = (r27 >> 2);
    goto L_82E39174;
L_82E39150:
    if (((r10) > (r11))) goto L_82E3916C;
L_82E39158:
    if (((r10) > (r8))) goto L_82E3916C;
    r27 = r27 - r10;
    r25 = (r27 / r4);
    goto L_82E39174;
L_82E3916C:
    r27 = r27 - r8;
    r25 = (r27 / r3);
L_82E39174:
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82E3921C;
    r20 = r11;
    goto L_82E3921C;
L_82E39188:
    r11 = (r29 << 1);
    if (((r24) != (r11))) goto L_82E391D4;
    if (((r23) >= (8))) goto L_82E391D4;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    r18 = (r18 << 1);
    if (((r11) != (0))) goto L_82E391C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82E3921C;
L_82E391C4:
    r27 = (r27 << 1);
    r20 = (r20 << 1);
    r25 = (r25 << 1);
    goto L_82E3921C;
L_82E391D4:
    r11 = (r29 << 2);
    if (((r24) != (r11))) goto L_82E3921C;
    if (((r23) >= (4))) goto L_82E3921C;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r22 = 1;
    r23 = (r23 << 2);
    r24 = (r24 >> 2);
    r18 = (r18 << 2);
    if (((r11) != (0))) goto L_82E39210;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_82E3921C;
L_82E39210:
    r27 = (r27 << 2);
    r20 = (r20 << 2);
    r25 = (r25 << 2);
L_82E3921C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (92))));
    r7 = 1000;
    if (((r11) == (0))) goto L_82E39404;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r11 = (unsigned int)((int)r11 * (int)r19);
    r9 = r11 + (999);
    r10 = (r9 / r7);
    if (((r10) != (0))) goto L_82E39398;
L_82E39248:
    r11 = (r24 << 1);
    r11 = r24 + r11;
    if (((r11) <= (r10))) goto L_82E39274;
    if (((r17) < (3))) goto L_82E396E0;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    r22 = 1;
    if (((r23) < (16))) goto L_82E39248;
L_82E39274:
    r11 = r27 + (2);
    r9 = (unsigned int)((int)r11 * (int)r24);
    if (((r10) >= (r9))) goto L_82E39404;
    r11 = (r10 / r24);
    r11 = (r11 & 0xFFFFu);
    r22 = 1;
    if (((r11) <= (1))) goto L_82E396E0;
    r27 = r11 + (-2);
    if (((r27) < (1))) goto L_82E396E0;
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82E392B8;
    r20 = r11;
L_82E392B8:
    if (((r27) > (5))) goto L_82E392C8;
    r25 = r27;
    goto L_82E39404;
L_82E392C8:
    r11 = (r11 >> 2);
    r10 = (r11 << 2);
    r10 = r11 + r10;
    r8 = r27 - r10;
    if (((r8) != (0))) goto L_82E392E8;
    r25 = (r27 / r3);
    goto L_82E39404;
L_82E392E8:
    if (((r27) <= (4))) goto L_82E39304;
    r11 = (r27 & 0x3u);
    if (((r11) != (0))) goto L_82E39304;
    r25 = (r27 >> 2);
    goto L_82E39404;
L_82E39304:
    if (((r27) <= (3))) goto L_82E3932C;
    r11 = (r11 >> 1);
    r10 = (r11 << 1);
    r10 = r11 + r10;
    r9 = r27 - r10;
    if (((r9) != (0))) goto L_82E3932C;
    r25 = (r27 / r4);
    goto L_82E39404;
L_82E3932C:
    r10 = (r11 >> 1);
    r11 = (r27 & 0x3u);
    r9 = (r10 << 1);
    r10 = r10 + r9;
    r10 = r27 - r10;
    if (((r10) < (r11))) goto L_82E39368;
    if (((r11) > (r8))) goto L_82E39360;
    r27 = r27 - r11;
    r25 = (r27 >> 2);
    goto L_82E39384;
L_82E39360:
    if (((r10) > (r11))) goto L_82E3937C;
L_82E39368:
    if (((r10) > (r8))) goto L_82E3937C;
    r27 = r27 - r10;
    r25 = (r27 / r4);
    goto L_82E39384;
L_82E3937C:
    r27 = r27 - r8;
    r25 = (r27 / r3);
L_82E39384:
    r11 = r27 + (1);
    if (((r20) < (r11))) goto L_82E39404;
    r20 = r11;
    goto L_82E39404;
L_82E39398:
    r9 = (unsigned int)(*(const unsigned short *)((r26)));
L_82E3939C:
    if (((r9) == (355))) goto L_82E393B0;
    r11 = (r24 << 1);
    if (((r9) != (359))) goto L_82E393B4;
L_82E393B0:
    r11 = r24;
L_82E393B4:
    if (((r11) <= (r10))) goto L_82E393D8;
    r22 = 1;
    r23 = (r23 << 1);
    r24 = (r24 >> 1);
    if (((r17) < (3))) goto L_82E396E0;
    if (((r23) < (16))) goto L_82E3939C;
L_82E393D8:
    r11 = (unsigned int)((int)r20 * (int)r24);
    if (((r10) >= (r11))) goto L_82E39404;
    r20 = (r10 / r24);
    r22 = 1;
    if (((r25) < (r20))) goto L_82E393FC;
    r25 = r20;
L_82E393FC:
    if (((r20) < (1))) goto L_82E396E0;
L_82E39404:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    if (((r11) != (0))) goto L_82E39568;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (84))));
    if (((r11) == (0))) goto L_82E39568;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (88))));
    r11 = r18 + r25;
    r10 = (unsigned int)((int)r10 * (int)r19);
    r9 = r10 + (999);
    r11 = r11 + (3);
    r10 = (r9 / r7);
    r8 = (unsigned int)((int)r11 * (int)r24);
    if (((r8) <= (r10))) goto L_82E39568;
    r9 = (r10 / r24);
    if (((r9) >= (5))) goto L_82E39460;
    if (((r17) == (2))) goto L_82E396E0;
    if (((r23) == (8))) goto L_82E396E0;
L_82E39460:
    if (((r9) >= (6))) goto L_82E3948C;
    if (((r17) != (3))) goto L_82E3948C;
    if (((r23) == (8))) goto L_82E3948C;
    r9 = (r15 / r23);
    r23 = r15;
    r24 = (r24 / r9);
L_82E3948C:
    r8 = (unsigned int)((int)r11 * (int)r24);
    r9 = (r10 / r24);
    if (((r20) < (r11))) goto L_82E394A4;
    r20 = r11;
L_82E394A4:
    if (((r8) <= (r10))) goto L_82E394E0;
    if (((r9) < (5))) goto L_82E396E0;
    r11 = r25 + (4);
    if (((r9) <= (r11))) goto L_82E39534;
    r11 = r9 - r25;
    r11 = r11 + (253);
    r18 = (r11 & 0xFFu);
    r11 = r18 + r25;
    r11 = r11 + (3);
L_82E394D4:
    if (((r20) < (r11))) goto L_82E394E0;
    r20 = r11;
L_82E394E0:
    if (((r27) != (1))) goto L_82E39500;
    if (((r17) > (2))) goto L_82E39500;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
L_82E39500:
    r11 = r23 + (-1);
    if (((r11) > (7))) goto L_82E396E0;
    ctr = r11;
    if (((r11) == (0))) goto L_82E3957C;
    if (--ctr == 0) goto L_82E39594;
    if (--ctr == 0) goto L_82E396E0;
    if (--ctr == 0) goto L_82E395B0;
    if (--ctr == 0) goto L_82E396E0;
    if (--ctr == 0) goto L_82E396E0;
    if (--ctr == 0) goto L_82E396E0;
    goto L_82E395FC;
L_82E39534:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r18 = 1;
    r25 = r9 + (-4);
    if (((r11) != (0))) goto L_82E39560;
    r11 = (r25 & 0xFFFFu);
    r10 = (r27 / r11);
    r9 = (unsigned int)((int)r10 * (int)r11);
    r8 = r27 - r9;
    r27 = r27 - r8;
L_82E39560:
    r11 = r25 + (4);
    goto L_82E394D4;
L_82E39568:
    if (((r22) != (0))) goto L_82E394E0;
L_82E39570:
    r3 = 1;
    return;
L_82E3957C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    r9 = r10 | 0x2u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r9);
    goto L_82E3964C;
L_82E39594:
    if (((r17) != (3))) goto L_82E3964C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    goto L_82E3964C;
L_82E395B0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r10 = (r11 & 0xFFFFu);
    r10 = (r10 & 0xFFFFFFF9u);
    r11 = r10 | 0x4u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r11);
    if (((r31) <= (8))) goto L_82E395D0;
    r31 = r15;
L_82E395D0:
    r10 = (r11 & 0xFFFFu);
    r11 = 0;
    r10 = (r10 & 0xFFFFFFC7u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    if (((r31) <= (1))) goto L_82E3963C;
L_82E395E8:
    r11 = r11 + (1);
    r9 = (r31 >> (r11 & 31));
    if (((r9) > (1))) goto L_82E395E8;
    goto L_82E3963C;
L_82E395FC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r11 = r11 | 0x6u;
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r11);
    if (((r31) <= (4))) goto L_82E39614;
    r31 = 4;
L_82E39614:
    r10 = (r11 & 0xFFFFu);
    r11 = 0;
    r10 = (r10 & 0xFFFFFFC7u);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r10);
    if (((r31) <= (1))) goto L_82E3963C;
L_82E3962C:
    r11 = r11 + (1);
    r9 = (r31 >> (r11 & 31));
    if (((r9) > (1))) goto L_82E3962C;
L_82E3963C:
    r10 = (r10 & 0xFFFFu);
    r11 = (r11 << 3);
    r9 = (r11 | r10);
    *(unsigned short *)(((char *)(r26) + (20))) = (unsigned short)(r9);
L_82E3964C:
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
    r3 = (unsigned int)fn_82E38D58(r3, r4, r5, r6, r7, r8);
    r11 = r3 + (7);
    r10 = (r11 >> 3);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (20))));
    r7 = r17;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r10);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = (unsigned int)fn_82E38C18(r3, r4, r5, r6, r7, r8);
    *(unsigned short *)(((char *)(r26) + (12))) = (unsigned short)(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    if (((r9) == (0))) goto L_82E396CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = ((r11 << 2) & 0x0000FFFCu);
    if (((r11) != (4096))) goto L_82E396C8;
    r11 = 8192;
L_82E396C8:
    *(unsigned short *)(((char *)(r26) + (12))) = (unsigned short)(r11);
L_82E396CC:
    r3 = (unsigned int)(*(const unsigned short *)((r26)));
    r3 = (unsigned int)fn_82A753E8(r3);
    r3 = 1;
    return;
L_82E396E0:
    r3 = 0;
    return;
}
