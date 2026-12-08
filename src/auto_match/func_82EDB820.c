#include "xdk/vectorintrinsics.h"

extern int memcpy();

unsigned int fn_82EDB820(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r21 = r8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r19 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r24 = r6;
    if (((r8) != (0))) goto L_82EDB854;
    if (((r19) == (0))) goto L_82EDB860;
    if (((r19) == (3))) goto L_82EDB860;
L_82EDB854:
    r11 = (unsigned int)((int)r7 >> 31);
    r7 = (r7 ^ r11);
    r7 = r7 - r11;
L_82EDB860:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    if (((r31) != (0))) goto L_82EDB87C;
    if (((r19) == (0))) goto L_82EDB888;
    if (((r19) == (3))) goto L_82EDB888;
L_82EDB87C:
    r11 = (unsigned int)((int)r9 >> 31);
    r9 = (r9 ^ r11);
    r9 = r9 - r11;
L_82EDB888:
    r11 = 0x50310000u;
    r6 = 0x32310000u;
    r11 = r11 | 0x3459u;
    r20 = r6 | 0x5659u;
    r6 = 0;
    r3 = 0;
    if (((r19) > (r11))) goto L_82EDBB4C;
    if (((r19) == (r11))) goto L_82EDBC08;
    if (((r19) > (r20))) goto L_82EDBA88;
    if (((r19) == (r20))) goto L_82EDB8D8;
    if (((r19) == (0))) goto L_82EDBA38;
    if (((r19) == (3))) goto L_82EDBA38;
    r11 = 0x30320000u;
    r11 = r11 | 0x3449u;
    if (((r19) != (r11))) goto L_82EDBAB8;
L_82EDB8D8:
    r8 = (unsigned int)((int)r24 >> 1);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r11 = 20;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r6 = (unsigned int)((int)r21 >> 1);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r3 = (unsigned int)((int)r17 >> 1);
    r8 = (unsigned int)((int)r16 >> 1);
    r6 = (unsigned int)((int)r10 >> 1);
    r3 = (unsigned int)((int)r29 >> 1);
    r3 = (unsigned int)((int)r28 >> 1);
    r3 = (unsigned int)((int)r26 >> 1);
L_82EDB92C:
L_82EDB930:
    r7 = (unsigned int)((int)r24 * (int)r7);
    r23 = (unsigned int)((int)r11 * (int)r7);
    r3 = (unsigned int)((int)r21 * (int)r9);
    r9 = (unsigned int)((int)r23 >> 4);
    r11 = (unsigned int)((int)r11 * (int)r3);
    r9 = (unsigned int)((int)r27 * (int)r31);
    r27 = (unsigned int)((int)r11 >> 4);
    r11 = (unsigned int)((int)r25 * (int)r30);
    r25 = r9 + r7;
    r7 = r22 + r9;
    r9 = r11 + r3;
    r27 = (unsigned int)((int)r21 * (int)r26);
    r28 = (unsigned int)((int)r24 * (int)r28);
    r11 = r23 + r11;
    r3 = r25 + r8;
    r7 = r7 + r8;
    r28 = r28 + r5;
    r8 = r27 + r4;
    r9 = r9 + r6;
    r11 = r11 + r6;
    r25 = r28 + r10;
    r23 = r8 + r29;
    r28 = r3 + r5;
    r27 = r7 + r5;
    r29 = r9 + r4;
    r26 = r11 + r4;
    if (((r19) != (r20))) goto L_82EDB9C0;
    r11 = r28;
    r10 = r29;
    r28 = r27;
    r29 = r26;
    r27 = r11;
    r26 = r10;
L_82EDB9C0:
    if (((int)(r16) <= (int)(0))) goto L_82EDB9EC;
    r22 = r16;
L_82EDB9CC:
    r5 = r17;
    r4 = r25;
    r3 = r23;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r22 = r22 + (-1);
    r25 = r25 + r24;
    r23 = r23 + r21;
    if (((r22) != (0))) goto L_82EDB9CC;
L_82EDB9EC:
    if (((int)(r15) <= (int)(0))) goto L_82EDBD40;
    r25 = r15;
L_82EDB9F8:
    r5 = r18;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r18;
    r4 = r27;
    r3 = r26;
    r28 = r31 + r28;
    r29 = r30 + r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r25 = r25 + (-1);
    r27 = r31 + r27;
    r26 = r30 + r26;
    if (((r25) != (0))) goto L_82EDB9F8;
    return r3;
L_82EDBA38:
    if (((r8) == (0))) goto L_82EDBA50;
    if (((int)(r24) > (int)(0))) goto L_82EDBA5C;
    r6 = -1;
    goto L_82EDBA60;
L_82EDBA50:
    r6 = -1;
    if (((int)(r7) > (int)(0))) goto L_82EDBA60;
L_82EDBA5C:
    r6 = 1;
L_82EDBA60:
    if (((r31) == (0))) goto L_82EDBA78;
    if (((int)(r21) <= (int)(0))) goto L_82EDBA80;
L_82EDBA70:
    r3 = 1;
    goto L_82EDBAB8;
L_82EDBA78:
    if (((int)(r9) <= (int)(0))) goto L_82EDBA70;
L_82EDBA80:
    r3 = -1;
    goto L_82EDBAB8;
L_82EDBA88:
    r11 = 0x32590000u;
    r11 = r11 | 0x5559u;
    if (((r19) == (r11))) goto L_82EDBC08;
    r11 = 0x39550000u;
    r11 = r11 | 0x5659u;
    if (((r19) == (r11))) goto L_82EDBAF4;
    r11 = 0x41590000u;
    r11 = r11 | 0x5556u;
L_82EDBAB0:
    if (((r19) == (r11))) goto L_82EDBC08;
L_82EDBAB8:
    r30 = (unsigned int)((int)r24 >> 31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r8 = (r24 ^ r30);
    r8 = r8 - r30;
    r8 = (unsigned int)((int)r8 * (int)r11);
    r8 = r8 + (31);
    r8 = (r8 & 0xFFFFFFE0u);
    r8 = (unsigned int)((int)r8 >> 3);
    r26 = (unsigned int)((int)r8 * (int)r6);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    if (((r8) == (0))) goto L_82EDBC38;
    r8 = (unsigned int)((int)r26 * (int)r8);
    goto L_82EDBC6C;
L_82EDBAF4:
    r8 = (unsigned int)((int)r24 >> 2);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r16 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r11 = 17;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r6 = (unsigned int)((int)r21 >> 2);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r3 = (unsigned int)((int)r17 >> 2);
    r8 = (unsigned int)((int)r16 >> 2);
    r6 = (unsigned int)((int)r10 >> 2);
    r3 = (unsigned int)((int)r29 >> 2);
    r3 = (unsigned int)((int)r28 >> 2);
    r3 = (unsigned int)((int)r26 >> 2);
    goto L_82EDB92C;
L_82EDBB4C:
    r11 = 0x55590000u;
    r11 = r11 | 0x5659u;
    if (((r19) > (r11))) goto L_82EDBBDC;
    if (((r19) == (r11))) goto L_82EDBC08;
    r11 = 0x50340000u;
    r11 = r11 | 0x3232u;
    if (((r19) == (r11))) goto L_82EDBB8C;
    r11 = 0x54310000u;
    r11 = r11 | 0x3459u;
    if (((r19) == (r11))) goto L_82EDBC08;
    r11 = 0x54320000u;
    r11 = r11 | 0x3459u;
    goto L_82EDBAB0;
L_82EDBB8C:
    r8 = (unsigned int)((int)r24 >> 1);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r11 = 24;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r6 = (unsigned int)((int)r21 >> 1);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r15 = r16;
    r3 = (unsigned int)((int)r17 >> 1);
    r27 = r28;
    r8 = (unsigned int)((int)r10 >> 1);
    r25 = r26;
    r6 = (unsigned int)((int)r29 >> 1);
    goto L_82EDB930;
L_82EDBBDC:
    r11 = 0x56320000u;
    r11 = r11 | 0x3136u;
    if (((r19) == (r11))) goto L_82EDBC08;
    r11 = 0x56550000u;
    r11 = r11 | 0x5949u;
    if (((r19) == (r11))) goto L_82EDB8D8;
    r11 = 0x59560000u;
    r11 = r11 | 0x5955u;
    goto L_82EDBAB0;
L_82EDBC08:
    if (((r8) == (0))) goto L_82EDBC1C;
    r6 = -1;
    if (((int)(r24) <= (int)(0))) goto L_82EDBC20;
L_82EDBC1C:
    r6 = 1;
L_82EDBC20:
    if (((r31) == (0))) goto L_82EDBA70;
    if (((int)(r21) <= (int)(0))) goto L_82EDBA80;
    r3 = 1;
    goto L_82EDBAB8;
L_82EDBC38:
    if (((r6) != (1))) goto L_82EDBC48;
    r8 = (unsigned int)((int)r26 * (int)r8);
    goto L_82EDBC6C;
L_82EDBC48:
    r30 = (unsigned int)((int)r7 >> 31);
    r6 = (unsigned int)(-1 - (int)r8);
    r29 = (unsigned int)((int)r26 >> 31);
    r7 = (r7 ^ r30);
    r28 = (r26 ^ r29);
    r8 = r7 - r30;
    r7 = r28 - r29;
    r6 = r8 + r6;
    r8 = (unsigned int)((int)r6 * (int)r7);
L_82EDBC6C:
    r10 = (unsigned int)((int)r10 * (int)r11);
    r10 = (unsigned int)((int)r10 >> 3);
    r7 = (unsigned int)((int)r21 >> 31);
    r8 = r10 + r8;
    r6 = (r21 ^ r7);
    r10 = r6 - r7;
    r10 = (unsigned int)((int)r10 * (int)r11);
    r7 = r10 + (31);
    r6 = (r7 & 0xFFFFFFE0u);
    r10 = (unsigned int)((int)r6 >> 3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r27 = (unsigned int)((int)r7 * (int)r3);
    if (((r31) == (0))) goto L_82EDBCB0;
    r9 = (unsigned int)((int)r27 * (int)r10);
    goto L_82EDBCE4;
L_82EDBCB0:
    if (((r3) != (1))) goto L_82EDBCC0;
    r9 = (unsigned int)((int)r27 * (int)r10);
    goto L_82EDBCE4;
L_82EDBCC0:
    r6 = (unsigned int)((int)r9 >> 31);
    r7 = (unsigned int)(-1 - (int)r10);
    r3 = (unsigned int)((int)r27 >> 31);
    r10 = (r9 ^ r6);
    r9 = (r27 ^ r3);
    r10 = r10 - r6;
    r6 = r9 - r3;
    r3 = r10 + r7;
    r9 = (unsigned int)((int)r3 * (int)r6);
L_82EDBCE4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r31 = r8 + r5;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r10 = (unsigned int)((int)r10 * (int)r11);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r7 = (unsigned int)((int)r8 * (int)r11);
    r6 = r10 + (31);
    r11 = (unsigned int)((int)r7 >> 3);
    r5 = (r6 & 0xFFFFFFE0u);
    r11 = r11 + r9;
    r3 = (unsigned int)((int)r5 >> 3);
    r30 = r11 + r4;
    if (((int)(r29) <= (int)(0))) goto L_82EDBD40;
L_82EDBD20:
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r29 = r29 + (-1);
    r31 = r26 + r31;
    r30 = r27 + r30;
    if (((r29) != (0))) goto L_82EDBD20;
L_82EDBD40:
    return r3;
}
