#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern void fn_826EB280();
extern void fn_826EB298();
extern int fn_826EC108();
extern void fn_826EC578();
extern void fn_826EE050();
extern int fn_82782E98();
extern unsigned int fn_82782F20();

void fn_82783728(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r25 = r3;
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (308))) = (unsigned int)(r5);
    r27 = r4;
    f31 = f1;
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    r26 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82782E98(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r17 = 0;
    r23 = -1;
    r24 = r17;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r17);
    r28 = r17;
    if (((r11) <= (0))) goto L_827839C0;
L_8278377C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r8 = (((r28 << 26) | (r28 >> 6)) & 0x03FFFFFCu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r9 = (r28 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r7 = 0;
    r9 = (unsigned int)((int)r9 * (12));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r10 * (int)r28);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r9))));
    f1 = (double)(float)(f0 * f31);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    ctr = r6;
    r29 = r8 + r9;
    r30 = r10 + r11;
    r3 = r31;
    r4 = r30;
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    f2 = (double)(float)(f0 * f31);
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (132))));
    r11 = (r9 & 0xFFFFFFu);
    r7 = (r8 >> 31);
    r10 = (unsigned int)((int)r11 >> 31);
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82783814;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (128))));
    r7 = (unsigned int)((int)r11 * (40));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r8 = r17;
    if (((r8) != (0))) goto L_82783818;
L_82783814:
    r8 = 1;
L_82783818:
    r9 = (r9 & 0x80000000u);
    r29 = (r8 & 0xFFu);
    if (((r9) == (0))) goto L_82783918;
    if (((r26) != (3))) goto L_82783890;
    if (((r10) == (0))) goto L_82783848;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_82783990;
L_82783848:
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_827839A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned char *)((stack + (91))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (89))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (87))) = (unsigned char)(r10);
    *(unsigned char *)((stack + (85))) = (unsigned char)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (r11 & 0xFFFFFFu);
    goto L_82783994;
L_82783890:
    r4 = r30;
    r3 = r31;
    if (((r10) == (0))) goto L_827838BC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
L_827838B0:
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (140))));
    goto L_82783988;
L_827838BC:
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_82783900;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (91))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (89))));
    *(unsigned char *)((stack + (87))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (85))) = (unsigned char)(r10);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_827838B0;
L_82783900:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    goto L_8278399C;
L_82783918:
    if (((r10) == (0))) goto L_82783934;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    goto L_82783974;
L_82783934:
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_82783980;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (91))));
    *(unsigned char *)((stack + (85))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (89))));
    *(unsigned char *)((stack + (87))) = (unsigned char)(r11);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82783974:
    r4 = r30;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
L_82783980:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (140))));
    r5 = r10 | 0xFF000000u;
L_82783988:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82783990:
    ctr = r11;
L_82783994:
    r4 = r30;
    r3 = r31;
L_8278399C:
    r3 = ((unsigned int (*)())ctr)();
L_827839A0:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r29 & 0xFFu);
    r9 = (r24 & 0xFFu);
    r28 = r28 + (1);
    r24 = (r10 | r9);
    if (((r28) < (r11))) goto L_8278377C;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r24);
L_827839C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (92))));
    r14 = -1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r17);
    r18 = r14;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
    if (((r11) <= (0))) goto L_82783F7C;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r20 = 0x40000000u;
L_827839E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (104))));
    r9 = (((r17 << 26) | (r17 >> 6)) & 0x03FFFFFCu);
    r11 = (r17 & 0xFFu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r5 = (r18 & 0xFFFFFFu);
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r31 = r10 + r11;
    r11 = (((r9 << 26) | (r9 >> 6)) & 0x03FFFFFCu);
    r10 = (r9 & 0xFFu);
    r7 = (unsigned int)((int)r10 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (((r10 << 26) | (r10 >> 6)) & 0x03FFFFFCu);
    r3 = (((r4 << 26) | (r4 >> 6)) & 0x03FFFFFCu);
    r10 = (r10 & 0xFFu);
    r22 = r8 + r7;
    r9 = (unsigned int)((int)r10 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r6))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r6 = (r4 & 0xFFu);
    r24 = r10 + r9;
    r10 = (unsigned int)((int)r6 * (12));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r23 = r11 + r10;
    r11 = (r8 & 0xC0000000u);
    r10 = (r4 & 0xC0000000u);
    r11 = r20 - r11;
    r10 = r20 - r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r9 = (r7 & 0xC0000000u);
    r9 = r20 - r9;
    r3 = (r11 | r10);
    r6 = (r8 & 0xFFFFFFu);
    r3 = (r3 | r9);
    r19 = r9;
    r15 = r10;
    r16 = r11;
    r27 = (r3 & 0xFFu);
    if (((r5) == (r6))) goto L_82783AB4;
    if (((r11) != (0))) goto L_82783BD0;
L_82783AB4:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r4 ^ r30);
    r11 = (r11 & 0xFFFFFFu);
    if (((r11) == (0))) goto L_82783ACC;
    if (((r15) != (0))) goto L_82783BD4;
L_82783ACC:
    r11 = (r7 ^ r14);
    r11 = (r11 & 0xFFFFFFu);
    if (((r11) == (0))) goto L_82783AE0;
    if (((r19) != (0))) goto L_82783BD4;
L_82783AE0:
    if (((r17) == (0))) goto L_82783BD4;
L_82783AE8:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (308))));
L_82783AEC:
    r11 = (r27 & 0xFFu);
    if (((r11) == (0))) goto L_82783F3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)((int)r11 * (int)r29);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r4 = r11 + r10;
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r28 = (r3 & 0xFF000000u);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)((int)r11 * (int)r30);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r4 = r11 + r10;
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r27 = (r3 & 0xFF000000u);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)((int)r11 * (int)r31);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r4 = r11 + r10;
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r26 = (r3 & 0xFF000000u);
    if (((r19) == (0))) goto L_82783E20;
    r10 = 0x00FF0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r8 = r10 | 0xFFFFu;
    r10 = (r11 & 0xFFFFFFu);
    r11 = (r9 & 0xFFFFFFu);
    r26 = (r26 | r8);
    if (((r11) == (r10))) goto L_82783E00;
    r9 = (r9 >> 31);
    if (((r9) != (0))) goto L_82783E00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r9 = (r11 & 0xFFFFFFu);
    if (((r9) == (r10))) goto L_82783E1C;
    r11 = (r11 >> 31);
    goto L_82783E18;
L_82783BD0:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82783BD4:
    r11 = (r27 & 0xFFu);
    r28 = 0;
    if (((r11) == (0))) goto L_82783C28;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r11 = r11 ^ 0x1u;
    r28 = r11 + (1);
    if (((r16) == (0))) goto L_82783C28;
    if (((r15) == (0))) goto L_82783C28;
    if (((r19) == (0))) goto L_82783C28;
    r11 = (r7 & 0xFFFFFFu);
    r10 = (r4 & 0xFFFFFFu);
    if (((r11) != (r10))) goto L_82783C24;
    if (((r11) == (r6))) goto L_82783C28;
L_82783C24:
    r28 = 3;
L_82783C28:
    r3 = 0;
    if (((r28) == (2))) goto L_82783C44;
    if (((r28) == (1))) goto L_82783C44;
    if (((r28) != (3))) goto L_82783CE8;
L_82783C44:
    r10 = (r18 & 0xC0000000u);
    r11 = (r7 & 0xFFFFFFu);
    r9 = r20 - r10;
    r10 = (r14 & 0xFFFFFFu);
    if (((r10) != (r11))) goto L_82783CE8;
    if (((r5) == (r6))) goto L_82783C8C;
    if (((r6) == (r11))) goto L_82783C8C;
    if (((r28) != (2))) goto L_82783CE8;
    if (((r16) == (0))) goto L_82783C8C;
    r29 = (r9 & 0xFFu);
    if (((r29) != (0))) goto L_82783CE8;
L_82783C8C:
    if (((r15) == (0))) goto L_82783CD4;
    r10 = (r4 & 0xFFFFFFu);
    if (((r10) == (r11))) goto L_82783CA8;
    if (((r10) != (r6))) goto L_82783CE8;
L_82783CA8:
    r10 = (r30 & 0xC0000000u);
    if (((r10) != (r20))) goto L_82783CE4;
    r10 = (r30 & 0xFFFFFFu);
    if (((r10) == (r11))) goto L_82783CE4;
    if (((r10) == (r6))) goto L_82783CE4;
    if (((r28) == (3))) goto L_82783CE8;
    goto L_82783CE4;
L_82783CD4:
    r11 = (r9 & 0xFFu);
    if (((r11) != (0))) goto L_82783CE8;
    if (((r5) != (r10))) goto L_82783CE8;
L_82783CE4:
    r3 = 1;
L_82783CE8:
    r11 = (r3 & 0xFFu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    r18 = r8;
    r14 = r7;
    if (((r11) != (0))) goto L_82783AE8;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r4 = r26;
    r3 = r26;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r29 = r30 + (1);
    r5 = r29;
    fn_826EE050(r3, r4, r5);
    if (((r29) <= (r30))) goto L_82783D34;
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r30 * (40));
    r4 = r29 - r30;
    r3 = r11 + r10;
    fn_826EC578(r3, r4);
L_82783D34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r4 = r28;
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r11 + r10;
    r10 = r9 + (1);
    r3 = r11 + (-40);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    fn_826EB298(r3, r4);
    if (((int)(r28) <= (int)(0))) goto L_82783DEC;
    if (((int)(r28) <= (int)(2))) goto L_82783DB4;
    if (((r28) != (3))) goto L_82783DEC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (r14 & 0xFFFFFFu);
    r10 = (r11 & 0xFFFFFFu);
    if (((r5) != (r10))) goto L_82783D8C;
    r11 = r18;
L_82783D8C:
    r7 = -1;
    r10 = (r11 >> 31);
    r6 = r7;
    if (((r10) != (0))) goto L_82783DA0;
    r6 = (r11 & 0xFFFFFFu);
L_82783DA0:
    r11 = (r14 >> 31);
    if (((r11) == (0))) goto L_82783DAC;
    r5 = r7;
L_82783DAC:
    r4 = 2;
    goto L_82783DD0;
L_82783DB4:
    r7 = -1;
    r11 = (r14 >> 31);
    r5 = r7;
    if (((r11) != (0))) goto L_82783DC8;
    r5 = (r14 & 0xFFFFFFu);
L_82783DC8:
    r6 = r7;
    r4 = 1;
L_82783DD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r11 * (40));
    r11 = r11 + r10;
    r3 = r11 + (-40);
    fn_826EB280(r3, r4, r5, r6, r7);
    goto L_82783AEC;
L_82783DEC:
    r7 = -1;
    r4 = 0;
    r6 = r7;
    r5 = r7;
    goto L_82783DD0;
L_82783E00:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r27 = (r27 | r8);
    r9 = (r10 & 0xFFFFFFu);
    if (((r9) == (r11))) goto L_82783E1C;
    r11 = (r10 >> 31);
L_82783E18:
    if (((r11) == (0))) goto L_82783E20;
L_82783E1C:
    r28 = (r28 | r8);
L_82783E20:
    if (((r16) == (0))) goto L_82783E44;
    r5 = r28;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82782F20(r3, r4, r5);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = r3;
    goto L_82783E74;
L_82783E44:
    if (((r15) == (0))) goto L_82783E5C;
    r5 = r29;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
L_82783E5C:
    if (((r19) == (0))) goto L_82783E74;
    r5 = r29;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
L_82783E74:
    if (((r15) == (0))) goto L_82783E98;
    r5 = r27;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82782F20(r3, r4, r5);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r3;
    goto L_82783EC8;
L_82783E98:
    if (((r16) == (0))) goto L_82783EB0;
    r5 = r30;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
L_82783EB0:
    if (((r19) == (0))) goto L_82783EEC;
    r5 = r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
L_82783EC8:
    if (((r19) == (0))) goto L_82783EEC;
    r5 = r26;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82782F20(r3, r4, r5);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r3;
    goto L_82783F1C;
L_82783EEC:
    if (((r16) == (0))) goto L_82783F04;
    r5 = r31;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
L_82783F04:
    if (((r15) == (0))) goto L_82783F1C;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
L_82783F1C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r6 = (r31 & 0xFFFFu);
    r5 = (r30 & 0xFFFFu);
    r4 = (r29 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)((int)r9 * (40));
    goto L_82783F60;
L_82783F3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r11 * (40));
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = (r9 & 0xFFFFu);
    r5 = (r8 & 0xFFFFu);
    r4 = (r7 & 0xFFFFu);
L_82783F60:
    r11 = r11 + r10;
    r3 = r11 + (-40);
    r3 = (unsigned int)fn_826EC108(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (92))));
    r17 = r17 + (1);
    if (((r17) < (r11))) goto L_827839E4;
L_82783F7C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    fn_8267BE38(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
