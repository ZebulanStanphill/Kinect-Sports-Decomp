#include "xdk/vectorintrinsics.h"

extern int fn_829E98F0();
extern int fn_829EAB30();
extern int fn_829EE260();
extern int fn_829EE270();
extern int memcpy();

unsigned int fn_829EAE90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r27 = 0;
    *(unsigned int *)((stack + (292))) = (unsigned int)(r5);
    r23 = r4;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r6);
    r22 = r5;
    *(unsigned int *)((stack + (324))) = (unsigned int)(r9);
    r24 = r6;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r20 = r7;
    r16 = r8;
    r18 = r9;
    r14 = r10;
    r17 = 36;
    r31 = r27;
    r30 = r7;
    r26 = -1;
    r25 = r8;
    if (((int)(r8) <= (int)(0))) goto L_829EAF84;
    r29 = r4 + (12);
L_829EAEEC:
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_829EE270(r3, r4);
    r28 = r3 + r30;
    if (((r14) == (0))) goto L_829EAF0C;
    r11 = r14;
    goto L_829EAF1C;
L_829EAF0C:
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
L_829EAF1C:
    if (((int)(r28) < (int)(r22))) goto L_829EAF34;
    r11 = r11 + r28;
    r11 = r11 + (-1);
    if (((int)(r11) < (int)(r24))) goto L_829EAF48;
L_829EAF34:
    r11 = (unsigned int)((int)r16 >> 1);
    if (((int)(r27) >= (int)(r11))) goto L_829EAF80;
    r26 = r27;
L_829EAF48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r31 = r31 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r17);
    if (((r31) < (r11))) goto L_829EAF70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r31 = 0;
    r30 = r11 + r30;
L_829EAF70:
    r27 = r27 + (1);
    if (((int)(r27) < (int)(r16))) goto L_829EAEEC;
    goto L_829EAF84;
L_829EAF80:
    r25 = r27;
L_829EAF84:
    r19 = r16 - r25;
    r15 = r26 + (1);
    r11 = r16 - r19;
    r21 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r24 = r11 - r15;
    r31 = 0;
    r28 = r20;
    r30 = 0;
    if (((int)(r15) <= (int)(0))) goto L_829EB010;
    r29 = r23 + (12);
    r26 = r15;
    r27 = r29 + (4);
    r30 = r15;
L_829EAFBC:
    if (((r14) == (0))) goto L_829EAFCC;
    r11 = r14;
    goto L_829EAFDC;
L_829EAFCC:
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
L_829EAFDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r21 = r11 + r21;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r31 = r31 + (1);
    r11 = r10 - r9;
    r11 = (unsigned int)((int)r11 / (int)r17);
    if (((r31) < (r11))) goto L_829EB008;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r31 = 0;
    r28 = r11 + r28;
L_829EB008:
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_829EAFBC;
L_829EB010:
    *(unsigned int *)(((char *)(r23) + (76))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r23) + (80))) = (unsigned int)(r31);
    if (((int)(r30) >= (int)(r25))) goto L_829EB050;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (24))));
    r11 = r25 - r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r30 = r11 + r30;
    r10 = r10 - r9;
    ctr = r11;
    r10 = (unsigned int)((int)r10 / (int)r17);
L_829EB03C:
    r11 = r31 + (1);
    r31 = (r9 & r11);
    if (--ctr != 0) goto L_829EB03C;
L_829EB050:
    r22 = 0;
    if (((int)(r30) >= (int)(r16))) goto L_829EB0B0;
    r29 = r23 + (16);
    r30 = r16 - r30;
L_829EB064:
    if (((r14) == (0))) goto L_829EB074;
    r10 = r14;
    goto L_829EB084;
L_829EB074:
    r3 = r23 + (12);
    r4 = r31;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
L_829EB084:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r22 = r10 + r22;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r31 + (1);
    r10 = r9 - r8;
    r10 = (unsigned int)((int)r10 / (int)r17);
    r30 = r30 + (-1);
    r31 = (r10 & r11);
    if (((r30) != (0))) goto L_829EB064;
L_829EB0B0:
    if (((r24) == (0))) goto L_829EB1F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (24))));
    r11 = r23 + (16);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r29 = r11 + (8);
    r28 = r11 + (4);
    r10 = r10 - r9;
    if (((r14) == (0))) goto L_829EB0E4;
    r4 = (unsigned int)((int)r10 / (int)r17);
    r30 = (unsigned int)((int)r4 * (int)r14);
    goto L_829EB128;
L_829EB0E4:
    r30 = 0;
    r31 = 0;
    if (((r30) == (0))) goto L_829EB128;
    r27 = r23 + (12);
L_829EB0F8:
    r4 = r31;
    r3 = r27;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = r31 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = r10 - r9;
    r30 = r11 + r30;
    r4 = (unsigned int)((int)r10 / (int)r17);
    if (((r31) < (r4))) goto L_829EB0F8;
L_829EB128:
    r26 = r23 + (84);
    r5 = r30;
    r3 = r26;
    r3 = (unsigned int)fn_829EAB30(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((int)(r3) < (int)(0))) goto L_829EB3EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (32))));
    r31 = 0;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (104))));
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = r11 - r10;
    if (((r3) == (0))) goto L_829EB1F4;
    r24 = r23 + (12);
    r26 = 0;
L_829EB170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (92))));
    r4 = r31;
    r3 = r24;
    r30 = r11 + r26;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r25 = r3;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_829EE270(r3, r4);
    r11 = (unsigned int)((int)r3 * (int)r18);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = r14;
    if (((r14) != (0))) goto L_829EB1AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
L_829EB1AC:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r3 = r27;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r27);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = r31 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r26 = r26 + (12);
    r10 = r11 - r10;
    r11 = (r9 << 2);
    r10 = (unsigned int)((int)r10 / (int)r17);
    r27 = r11 + r27;
    if (((r31) < (r10))) goto L_829EB170;
L_829EB1F4:
    if (((r15) == (0))) goto L_829EB218;
    r5 = r21;
    r4 = r15;
    r3 = r23 + (52);
    r3 = (unsigned int)fn_829EAB30(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((int)(r3) < (int)(0))) goto L_829EB3EC;
L_829EB218:
    if (((r19) == (0))) goto L_829EB23C;
    r5 = r22;
    r4 = r19;
    r3 = r23 + (108);
    r3 = (unsigned int)fn_829EAB30(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((int)(r3) < (int)(0))) goto L_829EB3EC;
L_829EB23C:
    if (((r15) != (0))) goto L_829EB24C;
    if (((r19) == (0))) goto L_829EB3EC;
L_829EB24C:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (72))));
    r25 = 0;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (60))));
    r19 = 0;
    if (((int)(r16) <= (int)(0))) goto L_829EB3EC;
    r21 = r23 + (12);
    r18 = r21 + (4);
L_829EB26C:
    if (((int)(r19) < (int)(r15))) goto L_829EB280;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r19) < (int)(r11))) goto L_829EB3B8;
L_829EB280:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r19) != (r11))) goto L_829EB294;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (128))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (116))));
L_829EB294:
    r4 = r25;
    r3 = r21;
    r3 = (unsigned int)fn_829EE260(r3, r4);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r22 = r3;
    r31 = r14;
    if (((r14) != (0))) goto L_829EB2B8;
    r31 = r27;
L_829EB2B8:
    r4 = r25;
    r3 = r21;
    r3 = (unsigned int)fn_829EE270(r3, r4);
    r29 = r3 + r20;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r6 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = (unsigned int)fn_829E98F0(r3, r4, r5, r6, r7);
    r11 = r29 + r31;
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = r11 + (-1);
    r3 = (unsigned int)fn_829E98F0(r3, r4, r5, r6, r7);
    r10 = r8;
    if (((int)(r8) < (int)(r3))) goto L_829EB308;
    r10 = r3;
    if (((int)(r8) > (int)(r3))) goto L_829EB30C;
L_829EB308:
    r8 = r3;
L_829EB30C:
    if (((r14) == (0))) goto L_829EB31C;
    r28 = r14;
    goto L_829EB324;
L_829EB31C:
    r11 = r8 - r10;
    r28 = r11 + (1);
L_829EB324:
    r11 = r8 - r28;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r30 = r11 + (1);
    if (((int)(r30) >= (int)(r9))) goto L_829EB33C;
    r30 = r10;
L_829EB33C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r8 = 0;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r28);
    r11 = (unsigned int)((int)r30 * (int)r11);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r26);
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    r24 = r24 + (12);
    if (((int)(r27) <= (int)(0))) goto L_829EB3B0;
    r31 = 0;
L_829EB364:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    r7 = ((unsigned int)stack) + (88);
    r3 = r8 + r29;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r6 = (unsigned int)(*(const unsigned int *)((r23)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    f0 = (double)(*(const float *)(((const char *)(r31) + (int)(r11))));
    *(float *)((stack + (88))) = (float)(f0);
    r3 = (unsigned int)fn_829E98F0(r3, r4, r5, r6, r7);
    r11 = r3 - r30;
    f0 = (double)(*(const float *)((stack + (88))));
    r8 = r8 + (1);
    r11 = (r11 << 2);
    r31 = r31 + (4);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((const char *)(r11) + (int)(r26))) = (float)(f0);
    if (((int)(r8) < (int)(r27))) goto L_829EB364;
L_829EB3B0:
    r11 = (r28 << 2);
    r26 = r11 + r26;
L_829EB3B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r25 = r25 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (4))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r17);
    if (((r25) < (r11))) goto L_829EB3E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r25 = 0;
    r20 = r11 + r20;
L_829EB3E0:
    r19 = r19 + (1);
    if (((int)(r19) < (int)(r16))) goto L_829EB26C;
L_829EB3EC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    return r3;
}
