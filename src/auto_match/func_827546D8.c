#include "xdk/vectorintrinsics.h"

extern int fn_8267BED0();
extern void fn_82687270();
extern void fn_82687E98();
extern int fn_8268A3E8();
extern void fn_8268AE50();
extern int fn_8268B330();
extern int fn_826C62B8();
extern void fn_827532F0();
extern void fn_827533C8();
extern void fn_82753598();
extern int fn_827538F8();
extern int fn_82753F50();
extern void fn_827543F0();
extern void fn_82754460();
extern int fn_8276A958();

void fn_827546D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r25 = 0;
    r28 = r3;
    *(unsigned int *)((stack + (444))) = (unsigned int)(r6);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r4);
    r23 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r20 = r5;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r27 = r6;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r26 = r7;
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r24 = r25;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8268B330(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r21 = r25;
    if (((r11) == (0))) goto L_827547C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (r10 & 0xFFFFFFFCu);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r9 & 0x7FFFFFFFu);
    if (((r9) != (0))) goto L_82754780;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82754784;
L_82754780:
    r3 = r10 + (8);
L_82754784:
    r4 = r23;
    fn_8268AE50();
    if (((r3) != (0))) goto L_827547C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + (1);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
L_827547A8:
    r3 = ((unsigned int)stack) + (120);
    fn_827543F0(r3);
    r3 = r31;
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
L_827547C4:
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
L_82754848:
    if (((r26) == (0))) goto L_82754874;
    r10 = ((unsigned int)stack) + (120);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r11 = r11 + (1);
    r10 = r9 + (1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    goto L_827548AC;
L_82754874:
    r31 = r28 + (8);
    r4 = ((unsigned int)stack) + (168);
    r3 = r31;
    r3 = (unsigned int)fn_827538F8(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_827548A0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r3 * (12));
    r11 = r10 + r11;
    r11 = r11 + (16);
    goto L_827548A4;
L_827548A0:
    r11 = r25;
L_827548A4:
    if (((r11) != (0))) goto L_82754F6C;
L_827548AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    if (((r11) == (0))) goto L_827548E0;
    r3 = (r11 & 0xFFFFFFFFu);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r5 = r20;
    r4 = r23;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    goto L_827548E4;
L_827548E0:
    r31 = r25;
L_827548E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r7 = ((unsigned int)stack) + (120);
    r5 = r20;
    r4 = r23;
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r11 + (-1);
    r3 = (unsigned int)fn_82753F50(r3, r4, r5);
    if (((r31) == (0))) goto L_82754994;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (~(r11 | r11));
    r11 = ((r11 >> 6) & 0x00000001u);
    if (((r11) == (0))) goto L_82754994;
    r11 = (r20 & 0x3u);
    if (((r11) == (0))) goto L_82754944;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82754F84;
L_82754944:
    r11 = 326;
    r5 = ((unsigned int)stack) + (156);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_8275498C;
    r11 = r26 + (-1);
    r8 = 0;
    r7 = 0;
    r4 = (r11 & r28);
    r6 = r23;
    r5 = r31;
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754990;
L_8275498C:
    r24 = r25;
L_82754990:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82754994:
    r25 = r23;
    f31 = f30;
    r27 = r20;
    r29 = 0;
    if (((r24) != (0))) goto L_82754D08;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r3) == (0))) goto L_82754B84;
    r31 = r28 + (28);
    r5 = r23;
    r4 = r31;
    r3 = (unsigned int)fn_8268A3E8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82754B84;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 & 0xFFFFFFFCu);
    r25 = r11 + (8);
    if (((r10) != (16))) goto L_827549EC;
    goto L_827549F8;
L_827549EC:
    r11 = ((r10) & 0xFFFFFFF3u);
    r9 = (r20 & 0xFFFFFFFCu);
    r27 = (r11 | r9);
L_827549F8:
    r11 = ((r10) & 0x0000000Cu);
    f31 = (double)(*(const float *)(((char *)(r28) + (32))));
    r11 = (unsigned int)((int)r10 >> 2);
    if (((r11) != (0))) goto L_82754A0C;
    r11 = 0;
L_82754A0C:
    r11 = (r11 & 0xFFFFFFDFu) | ((r10) & 0x00000020u);
    r29 = r11 & 0x23u;
    if (((r26) == (0))) goto L_82754A40;
    r9 = r27;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r7 = r25;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r5 = r23;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r3 = r26;
    fn_82753598(r3, r4, r5, r6, r7, r8, r9);
    goto L_82754B84;
L_82754A40:
    *(unsigned int *)((stack + (200))) = (unsigned int)(r25);
    r30 = r28 + (8);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (200);
    r3 = r30;
    r3 = (unsigned int)fn_827538F8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82754A74;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r3 * (12));
    r11 = r10 + r11;
    r31 = r11 + (16);
    goto L_82754A78;
L_82754A74:
    r31 = 0;
L_82754A78:
    if (((r31) == (0))) goto L_82754AE0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    if (((f0) == (f31))) goto L_82754F98;
    r11 = 326;
    r5 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754AD4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = r20;
    r6 = r23;
    r4 = r28;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754AD8;
L_82754AD4:
    r24 = 0;
L_82754AD8:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82754AE0:
    *(unsigned int *)((stack + (216))) = (unsigned int)(r23);
    r4 = ((unsigned int)stack) + (216);
    *(unsigned int *)((stack + (220))) = (unsigned int)(r27);
    r3 = r30;
    r3 = (unsigned int)fn_827538F8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82754B10;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r3 * (12));
    r11 = r10 + r11;
    r31 = r11 + (16);
    goto L_82754B14;
L_82754B10:
    r31 = 0;
L_82754B14:
    if (((r31) == (0))) goto L_82754B7C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    if (((f0) == (f31))) goto L_82754F98;
    r11 = 326;
    r5 = ((unsigned int)stack) + (148);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754B70;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = r20;
    r6 = r23;
    r4 = r28;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754B74;
L_82754B70:
    r24 = 0;
L_82754B74:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82754B7C:
    if (((r24) != (0))) goto L_82754D08;
L_82754B84:
    if (((r16) == (0))) goto L_82754D08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r30 = 0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r8 = r11 + (8);
    if (((r11) != (0))) goto L_82754BAC;
    r8 = r30;
L_82754BAC:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r6 = r27;
    r5 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r4 = ((unsigned int)stack) + (88);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r3 = r16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82754CE4;
    if (((r29) == (0))) goto L_82754C88;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r23);
    r31 = r28 + (8);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (208);
    r3 = r31;
    r3 = (unsigned int)fn_827538F8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82754C18;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r3 * (12));
    r11 = r10 + r11;
    r11 = r11 + (16);
    goto L_82754C1C;
L_82754C18:
    r11 = r30;
L_82754C1C:
    if (((r11) != (0))) goto L_82754FAC;
    r11 = 326;
    r5 = ((unsigned int)stack) + (184);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754C6C;
    r11 = r26 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r7 = r29;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = r23;
    r4 = (r11 & r28);
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754C70;
L_82754C6C:
    r24 = r30;
L_82754C70:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r8 = r19;
    r7 = r29;
    r5 = r23;
    goto L_82754CF0;
L_82754C88:
    r11 = 326;
    r5 = ((unsigned int)stack) + (132);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754CD0;
    r11 = r26 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = r23;
    r4 = (r11 & r28);
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754CD4;
L_82754CD0:
    r24 = r30;
L_82754CD4:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r8 = r19;
    goto L_82754CE8;
L_82754CE4:
    r8 = r17;
L_82754CE8:
    r5 = r25;
    r7 = r27;
L_82754CF0:
    r6 = r22;
    r4 = r18;
    r3 = r26;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
    r3 = ((unsigned int)stack) + (88);
    fn_82687E98(r3);
L_82754D08:
    r30 = (r21 & 0xFFu);
    if (((r30) != (0))) goto L_82754D40;
    if (((r26) == (0))) goto L_82754D40;
    if (((r24) != (0))) goto L_82754E10;
    if (((r16) != (0))) goto L_82754D48;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r11) != (2))) goto L_82754D48;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    fn_827532F0(r3, r4);
L_82754D40:
    if (((r24) != (0))) goto L_82754E10;
L_82754D48:
    if (((r14) == (0))) goto L_82754E10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    if (((r11) == (0))) goto L_82754D68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    goto L_82754D6C;
L_82754D68:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_82754D6C:
    r5 = r14;
    r4 = r27;
    r3 = r25;
    r3 = (unsigned int)fn_8276A958(r3, r4, r5);
    r31 = r3;
    r6 = r22;
    r4 = r15;
    r7 = r27;
    r5 = r25;
    r3 = r26;
    if (((r31) == (0))) goto L_82754DF8;
    r8 = r19;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
    r11 = 326;
    r5 = ((unsigned int)stack) + (164);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754DE8;
    r11 = r26 + (-1);
    r8 = 0;
    r7 = 0;
    r4 = (r11 & r28);
    r6 = r23;
    r5 = r31;
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754DEC;
L_82754DE8:
    r24 = 0;
L_82754DEC:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    goto L_82754E00;
L_82754DF8:
    r8 = r17;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
L_82754E00:
    if (((r31) == (0))) goto L_82754E10;
    r3 = r31;
    fn_82687270(r3);
L_82754E10:
    if (((r30) != (0))) goto L_82754E48;
    if (((r26) == (0))) goto L_82754E48;
    if (((r24) != (0))) goto L_82754FCC;
    if (((r14) != (0))) goto L_82754E50;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r11) != (2))) goto L_82754E50;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    fn_827532F0(r3, r4);
L_82754E48:
    if (((r24) != (0))) goto L_82754FCC;
L_82754E50:
    if (((r16) == (0))) goto L_82754F38;
    r11 = ((r27) & 0x00000010u);
    if (((r11) == (0))) goto L_82754F38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r8 = 0;
    r31 = ((r27) & 0xFFFFFFEFu);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82754E80;
    r8 = r11 + (8);
L_82754E80:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r9 = 0;
    r6 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r5 = r25;
    r4 = ((unsigned int)stack) + (104);
    r3 = r16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82754F0C;
    r11 = 326;
    r5 = ((unsigned int)stack) + (136);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r4 = 28;
    r3 = r28;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82754EF8;
    r11 = r26 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = 16;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r6 = r23;
    r4 = (r11 & r28);
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r24 = r3;
    goto L_82754EFC;
L_82754EF8:
    r24 = 0;
L_82754EFC:
    *(float *)(((char *)(r24) + (16))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r8 = r19;
    goto L_82754F10;
L_82754F0C:
    r8 = r17;
L_82754F10:
    r7 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r6 = r22;
    r5 = r25;
    r3 = r26;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
    r3 = ((unsigned int)stack) + (104);
    fn_82687E98(r3);
    if (((r24) != (0))) goto L_82754FCC;
L_82754F38:
    r11 = ((r20) & 0x00000010u);
    if (((r11) == (0))) goto L_82754FFC;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    fn_827532F0(r3, r4);
    r25 = 0;
    r20 = ((r20) & 0xFFFFFFEFu);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (444))));
    r14 = r25;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r20);
    r16 = r25;
    r21 = 1;
    goto L_82754848;
L_82754F6C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = r10 + (1);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_827547A8;
L_82754F84:
    if (((r27) == (0))) goto L_82754F90;
    *(unsigned int *)((r27)) = (unsigned int)(r31);
L_82754F90:
    r31 = r25;
    goto L_827547A8;
L_82754F98:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (1);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    goto L_827547A8;
L_82754FAC:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = r10 + (1);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82687E98(r3);
    goto L_827547A8;
L_82754FCC:
    if (((r26) == (0))) goto L_82754FE8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 - r10;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    goto L_82754FF4;
L_82754FE8:
    r3 = r28 + (8);
    r4 = ((unsigned int)stack) + (80);
    fn_82754460(r3, r4);
L_82754FF4:
    r31 = r24;
    goto L_827547A8;
L_82754FFC:
    if (((r26) == (0))) goto L_82755014;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 - r10;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82755014:
    r31 = 0;
    goto L_827547A8;
}
